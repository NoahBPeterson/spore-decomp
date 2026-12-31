#if _MSC_VER >= 1400
#include "vector_copy.h"
#include "SP/cStarRecord.h"
#include "EA/Variant.h"
#include "SP/cStar.h"
#include <new>
#include <string.h>
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(::EA::Messaging::Server *, ::EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { ::EA::Swarm::cIEffectsManager * EffectsManager(); }
namespace SP { void * TribeRelationshipManager(); }
// src/game/SPGonzago/_at_00f10000.cpp -- migrated from slice(s) s00f1ef90, s00f1c690, s00f19e70, s00f19530, s00f1faa0, s00f1e020, s00f1bcf0, s00f1ae10, s00f18eb0, s00f17f70, s00f170c0, s00f16580, s00f15890, s00f145a0, s00f13330, s00f12340, s00f114a0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00f10000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_15ad8a4[];
extern "C" char g_148c08c[];
extern "C" char g_148c09c[];
extern "C" char g_148c0ec[];
extern "C" char g_148c0fc[];
extern "C" char g_148c10c[];
extern "C" char g_148c114[];
extern "C" char g_148be68[];
extern "C" char g_148be50[];
extern "C" char g_148be34[];
extern "C" char g_148be24[];
extern "C" char g_148be14[];

#include "game/types.h"
#include "SP/cSPPaletteItem.h"
#include "SP/cSPPaletteItemUI.h"
#include "SP/cSPPaletteCategoryUI.h"
#include "cSPUIPropertyLayout.h"
#include "SP/cString.h"
#include "eastl/fixed_string.h"
using SP::cString;
#include <intrin.h>
#include "sse_helpers.h"
#include "SP/cSPCreatureBase.h"
#include "cSPUILayout.h"
#include "SP/cSPPalette.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/RectT.h"
#include "SP/cSPPaletteCategory.h"
#include "EA/UTFWin/CustomWindow.h"
#include "EA/UTFWinControls/IWinButton.h"
#include "SP/cGameNounManager.h"
#include "SP/cCombatant.h"
#include "SPGonzago/ApproachCallees.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Stopwatch.h"
#include "EA/DateTime/DateTime.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include <math.h>
#include <stdlib.h>
#include "EA/ResourceMan/Key.h"
#include "SP/EditorBaseHelpers.h"
#include "SPEditors/EditorHelpers.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "SP/cCivData.h"
#include "SP/cPollinator.h"
#include "Spui/SPUIHelpers.h"
#include "SPEditors/EditorHelpers.h"
#include "SP/EditorAccessors.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
#include "SP/cGameTimeManager.h"
#include "eastl/map.h"
#include "Simulator/cSpatialObject.h"
#include "EA/Messaging/IHandler.h"
#include "EA/UTFWin/AllocAligned.h"
#include "SP/SPUISpaceFuncs.h"
#include "SP/GlobalProperty.h"
struct cDescNode;
struct IntVecNode;
namespace App { class PropertyList_s005b_eaf0; }
namespace SP { unsigned __int64 MakeItemId(unsigned int, unsigned int); }
void FormatCurrencyAlt(double, wchar_t *, int, wchar_t const *);
namespace App { class PropertyList_s005beaf0; }
namespace Simulator { class cCollectableItems_s005beaf0; }
void SaveCollectableItems(App::PropertyList_s005beaf0 *, Simulator::cCollectableItems_s005beaf0 *);
bool LanguageEquals(void const *, wchar_t const *);
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
namespace SP { namespace W1G2_55 { struct SimpleVectorU32_s555cc0; }}
namespace SP { namespace W1G2_55 { void GetPartPropertyVector(unsigned int, SP::W1G2_55::SimpleVectorU32_s555cc0 *); }}
namespace SP { namespace Pollen { class IAuthManager; }}
namespace SP { namespace Pollen { SP::Pollen::IAuthManager * AuthManager(); }}
namespace UI { void cScenarioPlayProgressBar_Link(void *, void *); }
using SP::cGameTimeManager;
typedef SP::Audio::cCityMusicNoteEditor::Vec2 Vec2;
int GetRecorderState();  // 0x00435e90
namespace UI { void cScenarioPlayProgressBar_SetAttr(void*); }  // 0x00f19530
void FUN_00ef73c0();  // 0x00ef73c0
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0
using SP::cSPPaletteItem;
using EA::ResourceMan::Key;

// unnamed retail callees and globals (address in the comment)
extern const char g_148bfc8[] = "TriggerConfigScenarioMode";                // 0x0148bfc8 "TriggerConfigScenarioMode"
extern const char g_1477758[] = "TriggerConfigWASD_fr-fr";                // 0x01477758 "TriggerConfigWASD_fr-fr"
extern const char g_1477770[] = "TriggerConfigWASD";                // 0x01477770 "TriggerConfigWASD"
extern const char g_148bfb0[] = "UIMachineScenarioMode";                // 0x0148bfb0 "UIMachineScenarioMode"
extern const wchar_t g_1403c98[];             // 0x01403c98 L"fr-fr"
extern const wchar_t g_147a7d4[];             // "cursor-target"
extern const wchar_t g_1476df0[];             // "cursor-mate"
extern const wchar_t g_1476ef8[];             // "cursor-heal"
extern const wchar_t g_1476eac[];             // "cursor-eat-fruit"
extern const wchar_t g_1476ed0[];             // "cursor-eat-carcass"
extern const wchar_t g_1476e24[];             // "cursor_atk"
extern const wchar_t g_147a7b8[];             // "cursor-evolve"
extern const wchar_t g_147a798[];             // "cursor-validate"
extern const wchar_t g_1476d30[];             // "cursor_social"
extern const wchar_t g_147a77c[];             // "cursor_friend"
extern const wchar_t g_147a75c[];             // "cursor_socialNo"
extern const wchar_t g_147a734[];             // "cursor-crg-addposse"
extern const wchar_t g_13fecec[];             // "cursor-crg-pickup"
extern const wchar_t g_147a70c[];             // "cursor-crg-putdown"
extern const wchar_t g_147a6f0[];             // "cur_ClaimNest"
extern const wchar_t g_147a6d0[];             // "cursor-crg-give"
extern const wchar_t g_13fecc8[];             // "cursor-crg-throw"
extern const wchar_t g_147a6a0[];             // "cursor-target-creature"
extern const wchar_t g_147a67c[];             // "cursor_skeleton2"
extern const wchar_t g_148bf94[];             // "cursor-talkto"
extern const wchar_t g_148bf70[];             // "cursor-talktoGoal"
extern const wchar_t g_148bf34[];             // "cursor-target-creature-friend"
extern const wchar_t g_148bef8[];             // "cursor-target-creature-enemy"
extern "C" void FUN_00efcae0();                       // ScenarioTutorials_CloseWindow
extern "C" void __fastcall FUN_00d37b60(void*);       // base dtor

// ---- items of slice s00f114a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  u32;
typedef unsigned char u8;
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
struct CObj {
    PV
    virtual int AddRef();       // +0x04
    virtual int Release();      // +0x08
};
struct WindowSize_s00f1_18e0 : Vec2 {
    WindowSize_s00f1_18e0(float w, float h) { x = w; y = h; }
    WindowSize_s00f1_18e0(const WindowSize_s00f1_18e0& other) { x = other.x; y = other.y; }
};
struct IWin {
    PV8 PV4 PV2                                  // 0x00 .. 0x34
    virtual float* GetRect();                    // +0x38
    PV16                                         // 0x3c .. 0x78
    virtual void SetVisible(int group, bool on); // +0x7c
    virtual void SetText(const wchar_t* text);   // +0x80
    PV8 PV4 PV2 PV                               // 0x84 .. 0xbc
    virtual WindowSize_s00f1_18e0 FUN_c0(WindowSize_s00f1_18e0 size);  // +0xc0
};
struct InputManager {
    PV PV PV PV
    virtual void SetTriggerConfig(const char* name, int a, int b); // +0x10
    PV PV PV
    virtual void FUN_slot20(void* out, int a, int b);              // +0x20
    PV PV PV PV PV PV
    virtual void SetUIMachine(const char* name);                   // +0x3c
};
struct DevMgr {
    PV8 PV4 PV2
    virtual void AddSub(void* sub, int on);   // +0x38
    PV
    virtual void RemoveSub(void* sub);        // +0x40
};
struct Loc {
    PV PV PV PV PV
    virtual void* FUN_slot14();               // +0x14
};
struct CursorTableView {
    bool AddCursor(unsigned int id, wchar_t const *name, bool a, int b, int c); // 0x00802050
};
struct MsgServer {
    PV8 PV
    virtual void AddHandler(void* target, u32 msgId); // +0x24
};
struct EList {                       // empty eastl list header
    void* next;                      // +0x00
    void* prev;                      // +0x04
    u32   n;                         // +0x08
    u8    b;                         // +0x0c
    u8    pad[3];
    u32   f10;                       // +0x10
};
struct cDescTree { public: void Free(cDescNode*);  void FUN_00e4b990(cDescNode *arg); };   // 0x00e4b990
struct IntVecMap { void DoNuke(IntVecNode *arg); };   // 0x00b1b830
struct cCreatureModeInputStrategy {
    void* volatile mpVt;              // +0x00
    char  pad04[0x3c - 4];
    void* volatile mpVt3c;            // +0x3c
    char  pad40[4];
    void* volatile mpVt44;            // +0x44
    void* volatile mpVt48;            // +0x48
    void* volatile mpVt4c;            // +0x4c
    char  pad50[4];
    u8    mActive;                    // +0x54
    char  pad55[0x108 - 0x55];
    void* volatile m108;              // +0x108 (messaging server)
    u32   volatile m10c;              // +0x10c (handler object)
    void* volatile m110;              // +0x110 (message table)
    u32   volatile m114;              // +0x114 (message count)
    u32   volatile m118;              // +0x118

    void*  FUN_00f11b60();            // ctor-equivalent (returns this)
    void   FUN_00f11c30();            // dtor-equivalent
    void   FUN_00f11ca0();
    void   FUN_00f11f90();
    void   FUN_00f11ac0(int arg);
    bool   FUN_00f11b10(u32 msg, u32 arg);
    bool   HandleMessage(u32 msg, u32 arg);       // 0x00d35190
    void   FUN_00d342d0();                        // 0x00d342d0
    void FUN_00d32fb0(unsigned int arg);                 // 0x00d32fb0
    void   SetInputPriorityStrategy(int s);       // 0x00d33ec0
};
class cSPUILayout_s00f1_14a0 : public CObj { public:
    void* ctor();                                              // 0x00810000
    bool Init(const Key& key, bool b, u32 id);                 // 0x008120d0
    bool SetParentWin(IWin* parent, bool b, u32 id);           // 0x008121b0
    IWin* FindWindowByID(u32 id, bool recursive);              // 0x008105b0
    char pad[0x18 - 0x0c];
};
struct PIB2 { void SetPaletteItem(void* item); };       // 0x5c6ec0
struct PIB : PIB2 { void Dtor(); };                     // 0x5c6c50
struct cSPPaletteItemUI : PIB {
    const void* mpVtbl;          // +0x00
    cSPPaletteItem* mpPaletteItem; // +0x04
    uint32_t    mField08;        // +0x08
    const void* mpVtbl0c;        // +0x0c
    const void* mpVtbl10;        // +0x10
    uint32_t    mField14[3];     // +0x14 .. +0x1f
    void Init(void* a, void* b, void* c, void* d);   // 0x005c6ca0
    void Shutdown();                                 // 0x005c6d20
    cSPPaletteItemUI();                              // 0x005c6bf0
};
template <class T> struct AutoRefCount {
    T* mp;
    T* operator->() const { return mp; }
    AutoRefCount& operator=(T* p)
    {
        T* old = mp;
        if (p != old) {
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
};
struct cScenarioUnlockItemUI : cSPPaletteItemUI {
    AutoRefCount<cSPUILayout_s00f1_14a0>     mpLayout;    // +0x20
    AutoRefCount<cSPPaletteItem>  mpItem;      // +0x24
    EA::ResourceMan::Key mAssetKey;            // +0x28

    void Init(void* a, void* b, void* c, cSPPaletteItem* d);   // 0x00f12140
    void Shutdown();                                            // 0x00f12270
    cScenarioUnlockItemUI* FUN_00f12b00(unsigned flags);        // 0x00f12b00
    void SetPaletteItem(cSPPaletteItem* item);                  // 0x00f12b50
};
extern const u32 kRegisteredMessageIds[26] = { 0x017daefb, 0xd02dcc68, 0x019edcf3, 0x019d5174, 0x05f629ec, 0x051893a3, 0x01c41da1, 0x01c38e3b, 0x03c7560d, 0x53c4bde7, 0x940666d2, 0x064d50e0, 0x13cdf6fa, 0x02c4bfda, 0x02c4bfde, 0xb332763d, 0xf3327645, 0x0639939b, 0x537f0b4c, 0x044eaa93, 0x0452e0ca, 0x0620222b, 0x0620271c, 0x062663dc, 0x062663dd, 0xd33b6aa2 };   // 0x0148be90 message ids the owner registers with the message server
extern const wchar_t g_1403c98[];             // 0x01403c98 L"fr-fr"
extern const wchar_t g_147a7d4[];             // "cursor-target"
extern const wchar_t g_1476df0[];             // "cursor-mate"
extern const wchar_t g_1476ef8[];             // "cursor-heal"
extern const wchar_t g_1476eac[];             // "cursor-eat-fruit"
extern const wchar_t g_1476ed0[];             // "cursor-eat-carcass"
extern const wchar_t g_1476e24[];             // "cursor_atk"
extern const wchar_t g_147a7b8[];             // "cursor-evolve"
extern const wchar_t g_147a798[];             // "cursor-validate"
extern const wchar_t g_1476d30[];             // "cursor_social"
extern const wchar_t g_147a77c[];             // "cursor_friend"
extern const wchar_t g_147a75c[];             // "cursor_socialNo"
extern const wchar_t g_147a734[];             // "cursor-crg-addposse"
extern const wchar_t g_13fecec[];             // "cursor-crg-pickup"
extern const wchar_t g_147a70c[];             // "cursor-crg-putdown"
extern const wchar_t g_147a6f0[];             // "cur_ClaimNest"
extern const wchar_t g_147a6d0[];             // "cursor-crg-give"
extern const wchar_t g_13fecc8[];             // "cursor-crg-throw"
extern const wchar_t g_147a6a0[];             // "cursor-target-creature"
extern const wchar_t g_147a67c[];             // "cursor_skeleton2"
extern const wchar_t g_148bf94[];             // "cursor-talkto"
extern const wchar_t g_148bf70[];             // "cursor-talktoGoal"
extern const wchar_t g_148bf34[];             // "cursor-target-creature-friend"
extern const wchar_t g_148bef8[];             // "cursor-target-creature-enemy"
extern "C" Key g_15ad898;                         // 0x015ad898 layout key
extern "C" Key g_15ad8c0;                         // 0x015ad8c0 path key
extern "C" Loc* FUN_0067de40();
extern "C" CursorTableView* FUN_0067cab0();
extern "C" void FUN_00efcae0();                       // ScenarioTutorials_CloseWindow
extern "C" void __fastcall FUN_00d37b60(void*);       // base dtor
extern "C" void __cdecl SetWindowAreaToParent(IWin* win);    // 0x00806bf0
struct QI {
    u32 FUN_00f12090(u32 id);
};
struct cPaletteGrid;
bool __fastcall FUN_00e0a4c0(cPaletteGrid*, void*, IWin*, const EA::ResourceMan::Key*); // grid window binding
struct KeySink {};
struct KeyForwarder {
    char pad[8];
    KeySink mGrid;            // embedded grid at +0x08
    bool SetGridWindow(EA::UTFWin::IWindow* window);
};
// ---- items of slice s00f114a0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" Key g_15ad898;                         // 0x015ad898 layout key
extern "C" Key g_15ad8c0;                         // 0x015ad8c0 path key
extern "C" Loc* FUN_0067de40();
extern "C" CursorTableView* FUN_0067cab0();
extern "C" void __cdecl SetWindowAreaToParent(IWin* win);    // 0x00806bf0
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);  // 0x00f473a0

// ---- items of slice s00f12340 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char vtbl_148c034[];
extern char vtbl_148c018[];
extern char vtbl_148c008[];
extern char vtbl_148c0e4[];
extern char vtbl_148c0d4[];
extern char vtbl_148c0b8[];
extern "C" char vtbl_cEditorResource[];
struct Sub900;   // object at *(host+0x14)+0x10 : has Set(int)
struct SubUI;    // the UI object living at host+0x1c
struct SubUI2;   // the UI object living at host+0x20 (IUnknown at +0x10)
class cSPUILayout_s00f1_2340;
struct cSPPalette;
struct cSPPaletteCategory;
struct cSPPaletteCategoryUI;
struct cSPPalettePage;
struct cSPPalettePageUI;
struct cSPPaletteItem;
struct EAKey;
struct ResourceKey { unsigned a, b, c; };
struct Sub900b {
  virtual void vv0();
  virtual void vv1();
  void Set(int b);      // 0x5970d0  (thiscall)
};
struct RefObj {
  virtual void AddRef();
  virtual void Release();
};
struct WinObjRef {              // AutoRefCount<WinObj>
  RefObj* mpObject;
  WinObjRef() : mpObject(0) {}
  ~WinObjRef() { if (mpObject) mpObject->Release(); }
  operator RefObj*() const { return mpObject; }
};
struct Sub900 {
  char pad[0x10];
  WinObjRef mpWin;      // +0x10  (an AutoRefCount<WinObj>)
};
struct SubUI {
  virtual void AddRef();      // +0x00
  virtual void Release();     // +0x04
  virtual void vv2();         // +0x08
  virtual void vv3();         // +0x0c
  virtual void vv4();         // +0x10
  virtual void vv5();         // +0x14
  virtual void vv6();         // +0x18
  virtual void vv7();         // +0x1c
  virtual void Shutdown2();   // +0x20
};
struct SubRef {               // the IUnknown at +0x10 of the +0x20 object
  virtual void AddRef();      // +0x00
  virtual void Release();     // +0x04
};
struct SubUI2 {
  virtual void vv0();         // vptr at +0x00
  virtual void Update(void* p);   // +0x04
  virtual void vv2();
  virtual void vv3();
  char pad[0x0c];
  SubRef mRef;                // +0x10
  void AddRef() { mRef.AddRef(); }
  void Release() { mRef.Release(); }
};
struct WinObj2v {
  virtual void q0();            // +0x00
  virtual void q1();
  virtual void q2();
  virtual void q3();
  virtual void q4();
  virtual void q5();
  virtual void q6();
  virtual void q7();
  virtual void q8();
  virtual void q9();
  virtual void SetIdx4(int a, int b);   // +0x28
};
struct WinObj {                 // a UTFWin IWindow
  virtual void AddRef();        // +0x00
  virtual void Release();       // +0x04
  virtual void vv2();           // +0x08
  virtual WinObj2v* Cast(unsigned typeID);  // +0x0c
  virtual WinObj* Child();      // +0x10
  virtual void vv5();           // +0x14
  virtual void vv6();           // +0x18
  virtual void vv7();           // +0x1c
  virtual void vv8();           // +0x20
  virtual void vv9();           // +0x24
  virtual void vv10();          // +0x28
  virtual void vv11();          // +0x2c
  virtual void vv12();          // +0x30
  virtual void vv13();          // +0x34
  virtual void vv14();          // +0x38
  virtual void vv15();          // +0x3c
  virtual void vv16();          // +0x40
  virtual void vv17();          // +0x44
  virtual void vv18();          // +0x48
  virtual void vv19();          // +0x4c
  virtual void vv20();          // +0x50
  virtual void vv21();          // +0x54
  virtual void vv22();          // +0x58
  virtual void vv23();          // +0x5c
  virtual void vv24();          // +0x60
  virtual void vv25();          // +0x64
  virtual void vv26();          // +0x68
  virtual void vv27();          // +0x6c
  virtual void vv28();          // +0x70
  virtual void vv29();          // +0x74
  virtual void vv30();          // +0x78
  virtual void SetVisible(int a, int b);  // +0x7c
};
class cSPUILayout_s00f1_2340 { public:
  virtual void vv0();
  virtual void AddRef();       // +0x04
  virtual void Release();      // +0x08
  void Shutdown(unsigned a);   // 0x811ad0
  void SetVisibility(bool v);  // 0x810590
  WinObj* FindWindowByID(unsigned id, bool a);   // 0x8105b0
  char Init(const EAKey* key, bool a, int b);            // 0x8120d0
  char SetParentWin(void* parent, bool a, int b);        // 0x8121b0
};
void* f_00e09ca0(void* layout, int col, int row);                                  // 0xe09ca0
void SPUIHelpers_AnchorWindowToWindow(void* a, void* b, int c, int d);             // 0x807340
extern "C" void FUN_00ed1350(void* win, int a);                                                 // 0xed1350
void GetPropertyAsKey(void* item, unsigned key, void* out);                        // 0x6a1250
struct EVeh {
  void* Init(ResourceKey key, unsigned x, unsigned y, unsigned z, bool w);  // 0x59f030
};
struct cSPPalette_s005c_5de0;
struct CategoryUI;
struct Host {
  char pad00[0x04];
  void* mWnd;                    // +0x04
  char pad08[0x04];
  cSPUILayout_s00f1_2340* mLayout;          // +0x0c
  cSPPalette* mPalette;          // +0x10
  Sub900* mItemHost;             // +0x14 (item host; its window reference sits at +0x10)
  cSPPaletteCategoryUI* mCatUI;  // +0x18
  SubUI* mSel;                   // +0x1c
  SubUI2* mSub;                  // +0x20
  char* mPageBase;               // +0x24
  unsigned mKeyA;                // +0x28
  unsigned mKeyB;                // +0x2c
  unsigned mKeyC;                // +0x30
  char pad34[0x08];
  bool mFlag3c;                  // +0x3c
  char pad3d[0x03];
  int mGroup;                    // +0x40
  char pad44[0x04];
  void* mHandler;                // +0x48
  int   mH0;                     // +0x4c
  int   mH1;                     // +0x50
  int   mH2;                     // +0x54
  int   mH3;                     // +0x58

  // The slice's functions (members of Host, i.e. __thiscall like the original).
  // Read through these, each value counts as one more register candidate (see FUN_00f12340).
  cSPPalette_s005c_5de0* GetPalette() const { return (cSPPalette_s005c_5de0*)mPalette; }
  CategoryUI* GetCategoryUI() const { return (CategoryUI*)mCatUI; }
  RefObj* GetFilterTarget() const { return mItemHost->mpWin.mpObject; }
  void FUN_00f12340();
  void* FUN_00f12690();
  void FUN_00f126d0();
  void FUN_00f12700(void* parent);
  void FUN_00f128f0();
  void FUN_00f12970();
  void FUN_00f12a60();
  void FUN_00f12eb0();
  bool FUN_00f12fc0(void* unused, struct WindowMessage_s00f12fc0* message);
};
struct PageVec { void Clear(); };                       // 0xf12ac0
struct ConnDialog { ConnDialog* ctor(); };              // 0x810000
struct Obj1c {                                          // the object at +0x1c
  virtual void AddRef();        // +0x00
  virtual void Release();       // +0x04
  virtual void a08();           // +0x08
  virtual void a0c();           // +0x0c
  virtual void a10();           // +0x10
  virtual void a14();           // +0x14
  virtual void a18();           // +0x18
  virtual void Setup(void*, void*, void*, void*);  // +0x1c
  virtual void a20();           // +0x20
  virtual void a24();           // +0x24
  virtual void a28();           // +0x28
  virtual void a2c();           // +0x2c
  virtual void SetMode(int a, int b);              // +0x30
};
struct PageBase {                                       // the per-page UI base
  void Reset();                                    // 0xe0a5c0
  void Attach(void* p);                            // 0xe0a4c0
  void Fill(void* panel, int count);               // 0xe0a780
};
struct ConnObj { void* Init(); };                       // 0xec41e0
struct ConnObj2 { void* Init(); };                      // 0xef3b40
struct cStringObj {                                     // SP::cString (0x14 bytes)
  void* mpTableResource;
  void* mpLocalString;
  void* mpSourceCStr;
  unsigned char mFlags[8];
  cStringObj();                                         // 0x6b5060
  ~cStringObj();                                        // 0x6b5240
};
extern "C" void* SetWindowAreaToParent_00806bf0(void* win);            // 0x806bf0
char FUN_005c6730f(void* p);                            // 0x5c6730
char FUN_005c65f0f(void* p);                            // 0x5c65f0
struct cSPPaletteCategoryUI_s005c_2e50 {                                   // cSPPaletteCategoryUI
  void Shutdown();                               // 0x5c4e40
  void Init(void* cat, void* win, void* info);   // 0x5c53c0
  void SetVisibility(bool v);                    // 0x5c2960
  int GetPageUI(int index);        // 0x5c2e50
};
struct Palette {                                 // cSPPalette
  cSPPaletteCategory* GetCategory(int index);    // 0x5c5de0
};
struct PaletteCtrl {                                     // cSPPaletteCategory
  cSPPalettePage* GetPage(int index);            // 0x5c1ce0
  int GetCategoryUI(int index); // 0x5cae30
};
struct ObjUI {                                   // the window object at pageUI+0x10
  PV16 PV16 PV16 PV8 PV4
  virtual void* fn26360(unsigned id, int a, void* out);   // +0xf0
};
struct PageUI { char pad[0x10]; ObjUI* mObj; };       // cSPPalettePageUI
struct EvObj {                       // ev: release is the 3rd slot
  virtual void a0();                 // +0x00
  virtual void a4();                 // +0x04
  virtual void Release8();           // +0x08
};
struct GObjX {                       // objects with AddRef(0)/Release(4) and +0x104
  virtual void AddRef();             // +0x00
  virtual void Release();            // +0x04
  PV16 PV16 PV16 PV8 PV4 PV2 PV
  virtual void SetHandler(void* p);  // +0x104
};
struct SubRec {                      // the object at (subcategory + 0x1c)
  PV16 PV16 PV16 PV8 PV4
  virtual WinObj* Make(unsigned id, int a);   // +0xf0
};
struct Page {                        // cSPPalettePage
  cSPPaletteItem* GetItem(int index);         // 0x5c7f00
};
struct PropVal {                     // a property value object
  PV8 PV2
  virtual void* M28(unsigned key);            // +0x28
  void* GetTPTR();                            // 0x454b10
};
struct PropMgr {                     // SP::PropertyManager()
  PV8 PV2 PV
  virtual char fn26360(unsigned a, unsigned b, void* out);   // +0x2c
};
struct EObj {                        // message source / property objects
  PV4
  virtual EObj* Child();                      // +0x10
  PV2
  virtual unsigned GetType();                 // +0x1c
  PV4 PV2
  virtual float* GetRect();                   // +0x38
  PV16 PV8 PV4 PV2
  virtual EObj* GetByType(unsigned id);       // +0xb4
  PV2
  virtual void vc0(float* out, float a, float b);   // +0xc0
};
struct WinObj8 {                     // a window with the +0xb8 slot
  PV16 PV16 PV8 PV4 PV2
  virtual void SetKey(unsigned id, void* p);  // +0xb8
};
struct PLayout {                     // cSPUIPropertyLayout
  PV8
  virtual void v20();                         // +0x20
  void* GetRootWindow();                      // 0x828100
  void SetPositionAndOffset(float a, float b, float c, float d);  // 0x8283a0
  void SetItem(void* a, void* b, void* c, int d);  // 0x5ee480
  void SetMode(int mode);                     // 0x5ed320
  void Hide();                                // 0x5ed6c0
  void SetActive();                           // 0x599530
  void SetInactive();                         // 0x599560
  void ShowRolloverA(int p);                // 0x599be0
  void ShowRolloverB(int p);                // 0x599c10
};
struct Collect {
  char Lock(unsigned long long k);            // 0x596e10
  char Unlock(unsigned long long k, int a);   // 0x596da0
};
struct Slot14 { void m572620(void* p); };
struct EUI { PLayout* GetPropertyLayout(); };   // 0x113ae10
struct EdObj {
  void Init(void* v);                           // 0x61df40
};
// ---- items of slice s00f12340 end

// ---- items of slice s00f13330 begin (TODO(rewrite): local stubs, replace by canonical classes)
// 0x016c7aa4 is gpGlobalUI.
extern "C" void* __fastcall FUN_00e0a390(void*);  // 0x00e0a390  ctor helper on obj+8 (thiscall)
extern "C" void  __fastcall FUN_00e0a400(void*);  // 0x00e0a400  dtor helper on obj+8 (thiscall)
extern "C" void* __fastcall eastl_vector_dtor(void*);  // 0x005c7f10  vector<...>::~vector (thiscall)
void __cdecl FUN_00eadb10(void** p, int n);   // 0x00eadb10
extern "C" void* FUN_0067cb30();             // 0x0067cb30
extern "C" void  FUN_00610cb0(void*, void*, void*); // 0x00610cb0  PostTxn0x18
extern "C" void  FUN_00f12a60(void*);        // 0x00f12a60
extern "C" void  FUN_00f12eb0();             // 0x00f12eb0
extern "C" void  FUN_00f46920(void*, void*);// 0x00f46920  cOnlineTab::Shutdown
extern "C" void  FUN_00f12700(void*, void*);// 0x00f12700
extern "C" void* FUN_00f46b50(void*);        // 0x00f46b50
extern "C" void  AutoSizeWindowForText_00806e40(void*, int, int); // 0x00806e40  SPUIHelpers::AutoSizeWindowForText
extern "C" void* FUN_0054e530(void*, void*, void*, int); // 0x0054e530  GetServerId
extern "C" void* memmove(void*, const void*, unsigned int);  // msvcr90!memmove
typedef void  (__thiscall *FnV)(void*);
typedef void* (__thiscall *FnP)(void*);
typedef void* (__thiscall *FnPI)(void*, int);
typedef void* (__thiscall *FnPII)(void*, int, int);
typedef void  (__thiscall *FnVI)(void*, int);
typedef void  (__thiscall *FnVII)(void*, int, int);
extern "C" void* DoInsertValue(void*, void*, uint32_t);      // 0x011e0744
struct RewardUiRef {                // a reference-counted object (AddRef at +0x00, Release at +0x04)
    virtual void AddRef();
    virtual void Release();
};
struct RewardUiHolder {             // an object with a refcounted interface at +0x04
    void*          mpVtbl;
    struct Iface {
        virtual void AddRef();
        virtual void Release();
        virtual void Destroy();
    } mIface;
};
struct RewardUI {
    const void* mpVtbl;     // +0x00
    const void* mpVtbl04;   // +0x04
    const void* mpVtbl08;   // +0x08
    uint32_t mField0c;      // +0x0c
    RewardUiHolder*  mpHolder10;     // +0x10
    uint32_t mField14;               // +0x14
    RewardUiHolder::Iface* mpOwned18; // +0x18 (destroyed through its slot 2)
    RewardUiRef*     mpRef1c;        // +0x1c
    RewardUiRef*     mpRef20;        // +0x20
    RewardUiHolder*  mpHolder24;     // +0x24
    const void* mpVtbl28;            // +0x28
    uint32_t mField2c;               // +0x2c
    uint8_t  mField30[0x70];         // +0x30 .. +0x9f  embedded content-validation summarizer
    uint32_t mpVecBegin;   // +0xa0
    uint32_t mpVecEnd;     // +0xa4
    uint32_t mpVecCap;     // +0xa8
    uint32_t mFieldac;     // +0xac
    uint32_t mFieldb0;     // +0xb0
    RewardUiRef* mpRefB4;  // +0xb4
    RewardUiRef* mpRefB8;  // +0xb8
    uint32_t mFbc;         // +0xbc
    uint32_t mFc0;         // +0xc0
    uint32_t mFc4;         // +0xc4
    uint32_t mFc8;         // +0xc8
    uint32_t mFcc;         // +0xcc
    uint32_t mFieldd0;     // +0xd0
    uint32_t mFieldd4;     // +0xd4
    uint32_t mFieldd8;     // +0xd8
    RewardUiRef* mpRefDc;  // +0xdc
    RewardUiRef* mpRefE0;  // +0xe0
    void*    mpHandler;    // +0xe4  message handler registration
    void*    mHandler1;    // +0xe8
    void*    mHandler2;    // +0xec
    void*    mHandler3;    // +0xf0
    void*    mHandler4;    // +0xf4

    bool FUN_00f133d0(uint32_t, int*);
    void FUN_00f139f0();
};
struct RewardUiRefHolder {            // an object holding a refcounted interface at +0x10
    uint8_t        mPad[0x10];
    RewardUiRef    mRef;
};
struct ScreenListener {
    const void* mpVtbl;                    // +0x00
    const void* mpVtbl04;                  // +0x04
    uint32_t    mField08;                  // +0x08
    RewardUiHolder::Iface* mpOwned0c;      // +0x0c
    uint32_t    mField10[3];               // +0x10 .. +0x1b
    RewardUiRef* mpRef1c;                  // +0x1c
    RewardUiRefHolder* mpRefHolder20;      // +0x20
};
// ---- items of slice s00f13330 end

// ---- items of slice s00f145a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* do_copy(void* first, void* last, void* result);                           // 0x0062ffd0
void SetNumberString(long long value, wchar_t* buf, int cap);                                // 0x00881ae0
extern "C" void* GetSingleton();                                                           // 0x0067de40
typedef int   (__thiscall *FnII)(void*, int);
struct Key3 { unsigned int instance, type, group; };
struct TextZoomName_s00834a00 {                                          // defined in UTFSpore_Win32/_at_00830000.cpp
    void Shutdown();                                                     // 0x00834e30
    bool SetTargetWindow(EA::UTFWin::IWindow* src, EA::UTFWin::IWindow* parent, EA::UTFWin::IWindow* props, unsigned int param,
                         Key3 key);                                      // 0x00834fa0
};
struct TextZoomName {
    virtual ~TextZoomName();
    virtual int AddRef();                                                // +0x04
    virtual int Release();                                               // +0x08
    char mPad04[0x74];
    TextZoomName();                                                      // 0x008345c0
    void Shutdown();                                                     // 0x00834e30
};
typedef EA::AutoRefCount<TextZoomName> TextZoomNamePtr;
struct NameWindow {                                                      // the window that shows a name
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Query(unsigned int id);                                // +0x0c
};
struct Vec12 {
    void** mpBegin; void** mpEnd; void** mpCapacity;
    Vec12* assign(const Vec12* src);                    // 0x00f145a0
    void*  DoAllocate(int n, void* first, void* last);  // 0x00f137b0
    void   DoDestroy(void* first, void* last);          // 0x00ae6710
    void*  Allocate(int n, void* alloc);                // 0x00b93c60
};
struct VecF {
    void* mpBegin; void* mpEnd; void* mpCapacity; void* mAlloc;
    void* Allocate(int n, void* alloc);   // 0x004aa350
    VecF* operator=(const VecF& src);     // 0x0050d4e0
};
struct Tail5 { int v0, v1, v2, v3, v4; };
struct Rec70 {
    void* mpVtbl;   // +0x00
    void* mRef4;    // +0x04  AutoRefCount
    void* mRef8;    // +0x08  AutoRefCount
    int   mField0c; // +0x0c
    int   mField10; // +0x10
    int   mField14; // +0x14
    Vec12 mVec18;   // +0x18  (+0x24 allocator)
    int   mAlloc24; // +0x24
    int   mField28; // +0x28
    int   mField2c; // +0x2c
    VecF  mVec30;   // +0x30  (+0x3c allocator)
    int   mField40; // +0x40
    float mF44, mF48, mF4c, mF50, mF54, mF58;  // +0x44 .. +0x58
    Tail5 mTail;                               // +0x5c .. +0x6c
    Rec70* CopyFrom(const Rec70& src);   // 0x00f14690
    Rec70* operator=(const Rec70& src);  // 0x00f147e0
};
struct Sub8 {
    void  Clear();      // 0x00e0a640
    bool  Check(int);   // 0x00e0a800
    int   Count();      // 0x00e09c80
    void* At(int);      // 0x00e09c90
};
struct Vec78 {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    // noalias: the call changes nothing cl holds in a register here (codegen.md 20.6)
    __declspec(noalias) void DoInsertValue(void* pos, const void* value);  // 0x00f14270
    void push_back(const TextZoomNamePtr& value)
    {
        if (mpEnd < mpCapacity) {
            TextZoomNamePtr* slot = (TextZoomNamePtr*)mpEnd;
            mpEnd = slot + 1;
            new (slot) TextZoomNamePtr(value);
        } else
            DoInsertValue(mpEnd, &value);
    }
    TextZoomNamePtr& back() { return ((TextZoomNamePtr*)mpEnd)[-1]; }
    void* Erase(void* first, void* last);         // 0x005c2170
};
struct RecV {
    int   f00;   // +0x00
    int   f04;   // +0x04
    int   f08;   // +0x08
    int   f0c;   // +0x0c
    int   f10;   // +0x10
    int   f14;   // +0x14
    int   f18;   // +0x18
    int   f1c;   // +0x1c
    int   f20;   // +0x20
    int   f24;   // +0x24
    int   f28;   // +0x28
    int   f2c;   // +0x2c
    int   f30;   // +0x30
    int   f34;   // +0x34
    int   f38;   // +0x38
    float f3c;   // +0x3c
    float f40;   // +0x40
    float f44;   // +0x44
};
struct Owner {
    char  mPad00[8];
    Sub8  mLayouts;       // +0x08
    char  mPad09[0x78 - 0x09];
    Vec78 mZoomNames;     // +0x78

    void Reset();                                                     // 0x00f14980
    void Setup(const wchar_t* text, bool flag, uint32_t id);          // 0x00f149d0
    void SetLocalized(int value, const cString& name, uint32_t id);   // 0x00f14b30
    void SetPlain(int seconds, uint32_t id);                          // 0x00f14ba0
    void Update(const RecV& rec);                                     // 0x00f14d90
    void Load(const EA::ResourceMan::Key& key);                       // 0x00f150d0
};
// ---- items of slice s00f145a0 end

// ---- items of slice s00f15890 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int size);
extern "C" void* gpGlobalUI;                                     // 0x016c7aa4
template <class T> __forceinline T* GlobalUIAs() { return (T*)gpGlobalUI; }   // the object behind gpGlobalUI
typedef unsigned int uint;
typedef long long int64;
struct PartHolder {
    char pad00[8];
    struct Part { void Destroy(); } mPart;                  // +0x08, 0x00e0a5c0
    void Cleanup();                                         // 0x00f16260
};
struct ListNode {
    ListNode* mpNext;                                       // +0x00
    int       mPad;                                         // +0x04
    int64     mValue;                                       // +0x08
};
struct ListIterator {
    ListNode* mpNode;
    ListIterator& operator++()      { mpNode = mpNode->mpNext; return *this; }
    int64&        operator*() const { return mpNode->mValue; }
    bool operator==(const ListIterator& other) const { return mpNode == other.mpNode; }
};
inline void AdvanceListIterator(ListIterator& it) { it.mpNode = it.mpNode->mpNext; }
inline int64* CopyRange64(const int64* first, const int64* last, int64* dst)
{
    memcpy(dst, first, (uint)((const char*)last - (const char*)first));
    return dst + (last - first);
}
struct ListIteratorTag { ListIteratorTag() {} };            // empty EASTL iterator category, passed by value
void* __cdecl operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
struct Int64ListVector {
    int64* mpBegin;                                         // +0x00
    int64* mpEnd;                                           // +0x04
    int64* mpCapacity;                                      // +0x08
    int       mAllocator;                                   // +0x0c
    int64*    mpPoolBegin;                                  // +0x10
    static int64* DoAllocate(uint32_t n)
    {
        return n ? (int64*)operator new[](n * sizeof(int64), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    }
    void DoFree(int64* p) { if (p && p != mpPoolBegin) operator delete[](p); }
    static uint32_t GetNewCapacity(uint32_t n) { return n > 0 ? 2 * n : 1; }

    void InsertList(int64* pos, ListIterator first, ListIterator last, ListIteratorTag tag); // 0x00f143c0 (retail pops four arguments)
    void AssignFromList(ListIterator first, ListIterator last, int tag);   // 0x00f16280
};
struct Element {
    Element(const Element* other);                          // 0x00f14690
    virtual void Destroy(int flags);                        // +0x00
    void DestroySelf();                                     // 0x00e0a400
    int mData[0x1b];
};
struct BlockHeader {
    unsigned int mSize;
};
extern "C" Element* FUN_00f14900(Element* first, Element* last, Element* dst);          // 0x00f14900
Element* CopyConstructRange(Element* first, Element* last, Element* dst);    // 0x00f148c0
extern "C" Element* FUN_00f120e0(Element* first, Element* last, Element* dst);          // 0x00f120e0
extern "C" Element* FUN_00f14940(Element* first, Element* last, Element* dstEnd); // 0x00f14940
Element** CopyConstructSaved(Element** result, Element* first, Element* last,
                             Element* dst);                                  // 0x00f147a0
void     FillUninitialized(Element* dst, unsigned int n, const Element* value); // 0x00f16230
extern "C" void     FUN_00f16300(Element* first, Element* last, const Element* value);  // 0x00f16300
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
inline void* AllocElementBlock(unsigned int size, int line)
{
    return ::operator new(size, "Simulator", 0, 0, "EASTL/allocator.h", line);
}
struct ElementVector {
    Element* mpBegin;                                       // +0x00
    Element* mpEnd;                                         // +0x04
    Element* mpCapacity;                                    // +0x08

    Element* EraseRange(Element* last, Element* pos);       // 0x00f16330
    void     InsertN(Element* position, unsigned int n, const Element* value); // 0x00f16390
};
struct IWindow {
    virtual void AddRef() = 0;                                  // +0x00  (slot 0)
    virtual void Release() = 0;                                 // +0x04  (slot 1)
    virtual void s02() = 0; virtual void s03() = 0; virtual void s04() = 0; virtual void s05() = 0;
    virtual void s06() = 0; virtual void s07() = 0; virtual void s08() = 0;
    virtual bool GetTag(void** out, unsigned int id) = 0;       // +0x24  (slot 9)
    virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0;
    virtual const float* GetVertex() = 0;                       // +0x38  (slot 14)
    virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0;
    virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0;
    virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0;
    virtual void SetVertex(const float* v) = 0;                 // +0x6c  (slot 27)
    virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0;
    virtual void SetVisible(int visible, int state) = 0;        // +0x7c  (slot 31)
    virtual void SetText(const wchar_t* text) = 0;              // +0x80  (slot 32)
    virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0; virtual void s36() = 0;
    virtual void s37() = 0; virtual void s38() = 0; virtual void s39() = 0; virtual void s40() = 0;
    virtual void s41() = 0; virtual void s42() = 0; virtual void s43() = 0; virtual void s44() = 0;
    virtual void s45() = 0; virtual void s46() = 0; virtual void s47() = 0; virtual void s48() = 0;
    virtual void s49() = 0; virtual void s50() = 0; virtual void s51() = 0; virtual void s52() = 0;
    virtual void s53() = 0; virtual void s54() = 0; virtual void s55() = 0; virtual void s56() = 0;
    virtual void s57() = 0; virtual void s58() = 0; virtual void s59() = 0;
    virtual IWindow* FindChild(unsigned int id, int flag) = 0;  // +0xf0  (slot 60)
};
struct IWindowManager {
    virtual void w00() = 0; virtual void w01() = 0; virtual void w02() = 0; virtual void w03() = 0;
    virtual void w04() = 0; virtual void w05() = 0; virtual void w06() = 0; virtual void w07() = 0;
    virtual void w08() = 0; virtual void w09() = 0; virtual void w10() = 0; virtual void w11() = 0;
    virtual void w12() = 0; virtual void w13() = 0; virtual void w14() = 0; virtual void w15() = 0;
    virtual void w16() = 0; virtual void w17() = 0;
    virtual void ShowWindow(int mode, IWindow* window) = 0;     // +0x4c  (slot 19)
};
struct cSPUILayout_s00f1_5890 {
    IWindow* FindWindowByID(unsigned int id);                   // 0x008105b0
    IWindow* FindWindowByID(unsigned int id, int flag);         // 0x008105b0
};
struct cCreatureInfo {
    char           mPad00[0x54];    // +0x00
    const wchar_t* mpText54;        // +0x54  label text handed to the window (slot 0x80)
    char        mPad58[0x38];       // +0x58
    int         mState90;           // +0x90  compared with 5 (path finished)
    int  Count();                   // 0x00f191a0
    int  ElapsedMs();               // 0x00f19190
    float Ratio();                  // 0x00f19d10  (x87 float return)
};
template <class T> struct AutoRefCount_s00f1_5890 {
    T* mpObject;                                            // +0x00
    void Assign(T* p)
    {
        if (p != mpObject) {
            if (p)
                p->AddRef();
            T* old = mpObject;
            mpObject = p;
            if (old)
                old->Release();
        }
    }
};
struct cPathFollower {                                      // the object at +0x28
    void SetTarget(void* target);                           // 0x00f14d90
};
struct cPathStepper {                                       // the object at +0x20
    void Step(int a, int b, int c);                          // 0x00f46cf0
};
int*   __cdecl EA_Hash_FNV1_String8();                                   // 0x0041e990
int    __cdecl FUN_00eec540(int key);                                    // 0x00eec540
unsigned int __cdecl FUN_00eec570();                                           // 0x00eec570
float  __cdecl FUN_00eec5b0();                                           // 0x00eec5b0
void*  __cdecl FUN_005507a0(void* handle);                               // 0x005507a0
namespace UI {
__declspec(noinline) bool __cdecl cScenarioPlayProgressBar_IsReady();
__declspec(noinline) bool __cdecl cScenarioPlayProgressBar_HasFlag();
__declspec(noinline) void __cdecl UI::cScenarioPlayProgressBar_SetAttr(void* object);
__declspec(noinline) void __cdecl cScenarioPlayProgressBar_Link(void* noun, void* a);
}
void   __cdecl FUN_00f39110(void* out);                                  // 0x00f39110
void   __cdecl FUN_00f14d90(cPathFollower* self, void* target);          // 0x00f14d90
void   __cdecl FUN_00f46cf0(cPathStepper* self, int a, int b, int c);    // 0x00f46cf0
void*  __cdecl FUN_00f3bcb0(void* owner);                                // 0x00f3bcb0
bool   __cdecl FUN_00f3cb60(void* owner);                                // 0x00f3cb60
void*  __cdecl FUN_008dc790(cCreatureInfo* self);                        // 0x008dc790
void*  __cdecl FUN_00675250(unsigned int id, int flag);                  // 0x00675250
void   __cdecl FUN_00676e90(void* controller);                           // 0x00676e90
void*  __cdecl FUN_0067cb30(void* owner);                                // 0x0067cb30
void   __cdecl FUN_0060e600(void* owner, const long long* values, int n); // 0x0060e600
void   __cdecl FUN_00806a60(IWindow* w);                                 // 0x00806a60
void   __cdecl SetNumberString(wchar_t* buf, int size, long long value);  // 0x00881ae0
struct cLocalizedText {
    cLocalizedText(unsigned int table, unsigned int id, int flags);  // 0x006b5770
    ~cLocalizedText();                                               // 0x006b5240
    const wchar_t* c_str();                                          // 0x006b55c0
    char mData[0x1c];
};
struct cStringRef {
    const wchar_t* c_str();                                          // 0x006b55c0
    int mTableId;                                                    // +0x00
};
struct cTimeStrings {
    int         mKind;                                               // +0x00
    cStringRef  mOuter;                                              // +0x04
    int         mPad08;                                              // +0x08
    cStringRef  mInner;                                              // +0x0c
};
struct cString_s00f1_5890 {
    cString_s00f1_5890() {}                                                     // no constructor call in the original
    cString_s00f1_5890(int value);                                              // 0x006b55c0
    cString_s00f1_5890(unsigned int key, unsigned int id, int flag);             // 0x006b5770
    ~cString_s00f1_5890();                                                      // 0x006b5240
    const wchar_t* Data() const { return mpData; }
    int            mTableId;                                        // +0x00
    wchar_t*       mpData;                                          // +0x04
    int            mLength;                                         // +0x08
    int            mCapacity;                                       // +0x0c
    wchar_t        mInline[6];                                      // +0x10 (inline buffer)
};
cString_s00f1_5890* __cdecl FormatString(cString_s00f1_5890* out, const wchar_t* fmt, ...);    // 0x00f14120
// ---- items of slice s00f15890 end

// ---- items of slice s00f16580 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
class allocator_s00f1_6580 { public: allocator_s00f1_6580() {} };
}
namespace eastl {
struct bidirectional_iterator_tag { bidirectional_iterator_tag() {} };
}
namespace eastl {
}
extern wchar_t gEmptyString16[];
namespace eastl {
struct string16_s00f1_6580
{
    wchar_t*  mpBegin;
    wchar_t*  mpEnd;
    wchar_t*  mpCapacity;
    allocator_s00f1_6580 mAllocator;

    string16_s00f1_6580()
    {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
    }
    ~string16_s00f1_6580() { DeallocateSelf(); }
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
}
namespace eastl {
template <typename T>
struct ListNode_s00f1_6580
{
    ListNode_s00f1_6580* mpNext;
    ListNode_s00f1_6580* mpPrev;
    T         mValue;
};
}
namespace eastl {
template <typename T>
struct list_iterator
{
    ListNode_s00f1_6580<T>* mpNode;
    list_iterator(ListNode_s00f1_6580<T>* p) : mpNode(p) {}
};
}
namespace eastl {
template <typename T>
class list_s00f1_6580
{ public:
    ListNode_s00f1_6580<T>* mpNext;    // anchor
    ListNode_s00f1_6580<T>* mpPrev;
    unsigned int mSize;
    list_iterator<T> begin() { return list_iterator<T>(mpNext); }
    list_iterator<T> end() { return list_iterator<T>((ListNode_s00f1_6580<T>*)this); }
};
}
namespace eastl {
template <unsigned int size, unsigned int alignment>
struct aligned_buffer { __declspec(align(8)) char buffer[size]; };
}
namespace eastl {
class fixed_vector_allocator_s00f1_6580
{ public:
    allocator_s00f1_6580 mOverflowAllocator;
    void*     mpPoolBegin;
};
}
namespace eastl {
struct fixed_vector_int64_32
{
    int64_t*               mpBegin;
    int64_t*               mpEnd;
    int64_t*               mpCapacity;
    fixed_vector_allocator_s00f1_6580 mAllocator;
    aligned_buffer<32 * sizeof(int64_t), 8> mBuffer;

    fixed_vector_int64_32()
    {
        mAllocator.mpPoolBegin = mBuffer.buffer;
        mpBegin = (int64_t*)mBuffer.buffer;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 32;
    }
    ~fixed_vector_int64_32()
    {
        if (mpBegin && mpBegin != mAllocator.mpPoolBegin)
            operator delete[](mpBegin);
    }

    int64_t* data() { return mpBegin; }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }

    void push_back(const int64_t& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) int64_t(value);
        else
            DoInsertValue(mpEnd, value);
    }

    template <typename T>
    void assign(list_iterator<T> first, list_iterator<T> last)
    {
        DoAssignFromIterator(first, last, bidirectional_iterator_tag());
    }

    void DoInsertValue(int64_t* position, const int64_t& value);   // 0x00f14140
    void DoAssignFromIterator(list_iterator<int64_t> first, list_iterator<int64_t> last,
                              bidirectional_iterator_tag);        // 0x00f16280
};
}
namespace eastl {
template <typename T>
struct intrusive_ptr
{
    T* mpObject;
    intrusive_ptr() : mpObject(0) {}
    ~intrusive_ptr()
    {
        if (mpObject)
            mpObject->Release();
    }
    T* get() const { return mpObject; }
    intrusive_ptr& operator=(T* p)
    {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};
}
namespace EA {
struct Variant_s00f1_6580
{
    uint32_t       mData[4];
    unsigned short mFlags;   // +0x10
    unsigned short mTypeId;  // +0x12
    Variant_s00f1_6580() : mFlags(0), mTypeId(0) {}
    ~Variant_s00f1_6580()
    {
        if (mFlags & 4)
            ((EA::Variant*)this)->Destruct(0);  // 0x0093db80 (EA::Variant::Destruct)
    }
    Variant_s00f1_6580& operator=(const int& v);                                     // EA::Variant::operator=<int> 0x00422eb0
    void Set(int type, int flags, const void* data, int elemSize, int count);  // EA::Variant::Set 0x0093dd80
};  // namespace EA
}
struct Property
{
    uint32_t       pad_00[0x12 / 4];
    unsigned short pad_10;
    unsigned short mType;    // +0x12
};
namespace App {
class PropertyList
{
public:
    virtual void AddRef();
    virtual void Release();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void SetProperty(uint32_t id, const EA::Variant_s00f1_6580& value);   // +0x14
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(uint32_t id, Property*& result);         // +0x24
};
}
namespace App {
class IMessageManager
{
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void PostMSG(uint32_t messageID, void* pMessage, void* pListener);   // +0x14
};
}
namespace SP {
namespace Achievements {
class Controller
{
public:
    void AwardAchievement(uint32_t id);                             // 0x00676710
};
}
}
namespace SP {
Achievements::Controller* AchievementsController();                // 0x00675250
}
namespace SP {
class cPollinator_s00f1_6580;
cPollinator_s00f1_6580* GetPollinator();                                       // 0x0067cb30
}
namespace Simulator {
struct cScenarioPlaySummary
{
    int   mNumCreaturesKilled;        // +0x00
    int   mNumBuildingsDestroyed;     // +0x04
    int   mNumVehiclesDestroyed;      // +0x08
    int   mNumCastMembersDefended;    // +0x0c
    int   mNumCreaturesBefriended;    // +0x10
    int   mNumObjectsCollected;       // +0x14
    int   field_18;                   // +0x18
    int   mNumGoalsCompleted;         // +0x1c
    int   mNumDeaths;                 // +0x20
    int   mNumPosseMembersLost;       // +0x24
    int   mAmountDamageDealt;         // +0x28
    int   mNumTimesUsedJetPack;       // +0x2c
    int   mNumTimesUsedSprint;        // +0x30
    int   mNumBarrelsDestroyed;       // +0x34
    int   mNumCastMembersTalkedTo;    // +0x38
    float mAmountHealthRegained;      // +0x3c
    float mAmountDamageReceived;      // +0x40
    float mAmountEnergyUsed;          // +0x44
};
}
namespace Simulator {
struct cScenarioPlayMode
{
    uint32_t pad_000[0x90 / 4];
    int      mCurrentPlayModeState;   // +0x90

    int GetCurrentPlayModeState() const { return mCurrentPlayModeState; }
    cScenarioPlaySummary* GetSummary();   // 0x008dc790 (lea eax,[ecx+0xc]; COMDAT-folded)
    int GetElapsedTimeMS();               // 0x00f19190 (name guessed)
    int GetElapsedSeconds() { return GetElapsedTimeMS() / 1000; }
};
}
namespace Simulator {
struct cCollectableItems
{
    virtual void v00();
    virtual void Release();               // +0x04 (as released by the conditional temporary)
    void AddRef();
    void Refresh(int flags);                          // 0x005970d0 (name guessed)
    eastl::list_s00f1_6580<int64_t>& GetUnlockedItems();          // 0x005939a0 (lea eax,[ecx+0x6d80])
};
}
namespace Simulator {
struct cPlayerData                        // what the holder points to at +0x14 (name guessed)
{
    uint32_t pad_000[0x10 / 4];
    eastl::intrusive_ptr<cCollectableItems> mpCollectableItems;  // +0x10
};
}
namespace Simulator {
struct cPendingObject
{
    virtual void v00();
    virtual void v04();
    virtual void Release();               // +0x08
    void AddRef();
};
}
namespace Simulator {
struct cCollectablesHolder                // the object at owner+0x24 (name guessed)
{
    uint32_t     pad_000[0x14 / 4];
    cPlayerData* mpPlayerData;                                     // +0x14
    uint32_t     pad_018[(0x20 - 0x18) / 4];
    eastl::intrusive_ptr<cPendingObject> mpPending;                // +0x20
    void Update();                        // 0x00f12340 (name guessed)
    cCollectableItems* GetCollectableItems()
    {
        return (mpPlayerData ? mpPlayerData->mpCollectableItems : eastl::intrusive_ptr<cCollectableItems>()).get();
    }
};
}
struct cScenarioData_s00f3_bcb0 { char* GetKey(); };
struct cScenarioData                      // g_ScenarioManager->+0x74 (name guessed)
{
    uint32_t pad_000[0x10 / 4];
    struct cScenarioResource* mpResource;      // +0x10
    __forceinline const EA::ResourceMan::Key* GetKey() { return (const EA::ResourceMan::Key*)((cScenarioData_s00f3_bcb0*)this)->GetKey(); }   // 0x00f3bcb0
};
struct cScenarioResource { uint32_t pad_000[2]; uint32_t mHeader[1]; };   // +0x08 passed below
struct cScenarioManager { uint32_t pad_000[0x74 / 4]; cScenarioData* mpData; };
// 0x016c7aa4 is gpGlobalUI.
void RecordPlayedAdventure(App::PropertyList* list_s00f1_6580, const uint32_t* header);   // 0x00eef330 (name guessed)
int  FindFirstGE(int points);                                                  // 0x00eec540
int  AddToIntProperty(App::PropertyList* list_s00f1_6580, uint32_t id, int delta);        // 0x005bf470
bool SaveEditorPropertyList(const EA::ResourceMan::Key* key, App::PropertyList* list_s00f1_6580, int flags, void* db);  // 0x005bf120
inline int GetIntProperty(App::PropertyList* list_s00f1_6580, uint32_t id)
{
    int value = 0;
    Property* prop;
    if (list_s00f1_6580 && list_s00f1_6580->GetProperty(id, prop) && prop->mType == 9)
        value = *((EA::Variant*)prop)->GetInt();
    return value;
}
class cScenarioResultsRecorder
{
public:
    uint32_t                        pad_000[0x10 / 4];
    Simulator::cScenarioPlayMode*   mpPlayMode;    // +0x10
    uint32_t                        pad_014[(0x24 - 0x14) / 4];
    Simulator::cCollectablesHolder* mpHolder;      // +0x24
    uint32_t                        pad_028[(0xb8 - 0x28) / 4];
    App::PropertyList*              mpPlayerProps; // +0xb8
    uint32_t                        pad_0bc[(0xc8 - 0xbc) / 4];
    float                           mPoints;       // +0xc8

    void RecordResults(bool finished);
};
#define PAL_V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct cPaletteRef8 {                       // Release is vtable slot 2
virtual void v00();
virtual void v04();
    virtual void Release();                 // +0x08
};
class cSPPalette_s00f1_6580 {                          // SP::cSPPalette
public:
virtual void v00();
virtual void v04();
    virtual void Release();                 // +0x08
    void Shutdown();                        // 0x005c5c20
};
class cSPPaletteCategoryUI_s00f1_6580 {                 // SP::cSPPaletteCategoryUI_s005c_4500
public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual void Release();                 // +0x0c
    void Shutdown();                        // 0x005c4e40
};
struct IWinProc_s00f1_6fd0;
class cPaletteListener {                    // detaches through slot 0x108
public:
virtual void v00();
virtual void Release();
virtual void v08();
virtual void v0c();
    PAL_V4(x10) PAL_V4(x20) PAL_V4(x30) PAL_V4(x40) PAL_V4(x50) PAL_V4(x60) PAL_V4(x70)
    PAL_V4(x80) PAL_V4(x90) PAL_V4(xa0) PAL_V4(xb0) PAL_V4(xc0) PAL_V4(xd0) PAL_V4(xe0) PAL_V4(xf0)
virtual void v100();
virtual void v104();
    virtual void Detach(IWinProc_s00f1_6fd0* owner);       // +0x108
};
class cPaletteChain {                       // the helper held at +0x38
public:
virtual void v00();
virtual void Release();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual void Build();                   // +0x24
};
class cPaletteManager {
public:
virtual void v00();
virtual void v04();
    virtual void Reset(uint32_t tag);       // +0x08
};
extern "C" cPaletteManager* __cdecl FUN_0067ca90() throw(...);    // 0x0067ca90
namespace EA {
namespace Messaging {
void __cdecl RemoveHandler(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);   // 0x00571db0
}
}
template <class T> struct PaletteRef {
    T* mp;
    __forceinline void reset() { if (mp) { T* p = mp; mp = 0; p->Release(); } }
    __forceinline T* operator->() const { return mp; }
};
struct PaletteElementVector {               // the vector at +0x24
    void*    mpBegin;                       // +0x24
    void*    mpEnd;                         // +0x28
    void*    mpCapacity;                    // +0x2c
    uint32_t mAllocator;                    // +0x30
    uint32_t mPad34;                        // +0x34
    void EraseRange(void* first, void* last);   // 0x00f16330
};
struct cScenarioPaletteOwnerBase_s00f1_6fd0 {               // primary bases, +0x00..+0x0b
    virtual void v00();
    uint32_t mPad004[(0x0c - 0x04) / 4];
};
struct IWinProc_s00f1_6fd0 { virtual void v00(); };          // window-proc interface at +0x0c
class cScenarioPaletteOwner : public cScenarioPaletteOwnerBase_s00f1_6fd0, public IWinProc_s00f1_6fd0 {
public:
    PaletteRef<cSPPalette_s00f1_6580>           mpPalette;              // +0x10
    PaletteRef<cPaletteRef8>         mp14;                   // +0x14
    PaletteRef<cSPPaletteCategoryUI_s00f1_6580> mpCategory;             // +0x18
    PaletteRef<cPaletteListener>     mpListener;             // +0x1c
    PaletteRef<cPaletteRef8>         mp20;                   // +0x20
    PaletteElementVector             mElements;              // +0x24
    PaletteRef<cPaletteChain>        mpChain;                // +0x38
    uint32_t mPad3c[(0x48 - 0x3c) / 4];                      // +0x3c
    uint32_t mHandler;                                       // +0x48
    uint32_t mHandlerIds[4];                                 // +0x4c
    void Shutdown();                                         // 0x00f16fd0
};
// ---- items of slice s00f16580 end

// ---- items of slice s00f170c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t g_slot15ad8a4;                               // 0x015ad8a4 global slot
uint32_t g_handlerIds15ad8e4[2] = { 0x65ff54a, 0x7cc7f30 };                      // 0x015ad8e4 handler message ids
// One creature or object class of the scenario being played (0x27e8 bytes each).
struct ScenarioClassRecord {
    int  mId;                            // +0x00
    char pad04[0x27e8 - 0x04];
};
struct ScenarioClassList {
    char                 pad00[0x2bf4];
    ScenarioClassRecord* mpBegin;        // +0x2bf4
    ScenarioClassRecord* mpEnd;          // +0x2bf8
};
// The plain three pointers that other users of cSphere::Collect declare.
struct PtrVec {
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
};
// eastl::vector<AutoRefCount<cGameData>, sp_vector_allocator> (0x14 bytes); retail inlines this destructor.
struct ScenarioObjectVector {
    typedef EA::AutoRefCount<SP::cGameData> Ref;
    Ref* mpBegin;
    Ref* mpEnd;
    Ref* mpCapacity;
    int  mAllocator[2];
    ScenarioObjectVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~ScenarioObjectVector() {
        Ref* last = mpEnd;
        for (Ref* p = mpBegin; p < last; ++p)
            p->~Ref();
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            ::operator delete(mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
};
static __forceinline SP::cSPCreatureBase* CreatureFromGameData(SP::cGameData* object) {
    return object ? (SP::cSPCreatureBase*)object->AsInterface((EA::COM::InterfaceId)0xd0036e08) : 0;
}
static inline bool IsCreatureScripted(const SP::cSPCreatureBase* creature) {   // name guessed
    return (creature->mGeneralFlags >> 8) & 1;
}

struct PB;

struct cSphere {                       // scenario manager, *g_16c7aa4->+0x74
    char  pad00[0x10];
    void* f10;                      // +0x10
    char  pad14[4];
    char  f14;                      // +0x14

    int   F3be60(int id);
    void* Lookup(int id);           // 0x00f3e8a0
    void* Sub();                    // 0x00f3bcb0
    char  Match(void* obj, void* key, int cookie, void* rec);   // 0x00f3e6d0
    void  Collect(int q, PtrVec* out);                          // 0x00f40d00
};

struct GBlock {                     // *0x016c7aa4
    char  pad00[0x6c];
    void* f6c;                      // +0x6c
    char  pad70[4];
    cSphere* f74;                      // +0x74
    char  pad78[4];
    void* f7c;                      // +0x7c
    char  pad80[0xcc - 0x80];
    int   fcc;                      // +0xcc
    int   fd0;                      // +0xd0
};

// 0x016c7aa4 is gpGlobalUI.
void* __cdecl operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void  __cdecl operator delete(void* p);                                                       // 0x00f47380
struct IWin_s00f1_70c0 {
	virtual void AddRef();                                   // +0x00
	virtual void Release();                                  // +0x04
	PV2 PV2 PV                                               // +0x08..+0x18
	virtual int GetWindowType();                             // +0x1c
	PV2                                                      // +0x20..+0x24
	virtual int GetFlags();                                  // +0x28 (bit 0: visible)
	bool IsVisible() { return (GetFlags() & 1) != 0; }
	PV2 PV                                                   // +0x2c..+0x34
	virtual void GetRect(int id);                            // +0x38
	PV8 PV8                                                  // +0x3c..+0x78
	virtual void SetVisible(int a, bool b);                  // +0x7c
	PV8 PV8 PV8 PV8 PV2 PV                                   // +0x80..+0x108
	virtual int GetOwnerId(int a);                           // +0x10c
};
struct IWinContainer {
	virtual void AddRef();                                   // +0x00
	virtual void Release();                                  // +0x04
	PV2 PV2 PV                                               // +0x08..+0x18
	virtual int GetWindowType();                             // +0x1c
	PV2                                                      // +0x20..+0x24
	virtual int GetFlags();                                  // +0x28 (bit 0: visible)
	bool IsVisible() { return (GetFlags() & 1) != 0; }
	PV2 PV                                                   // +0x2c..+0x34
	virtual void GetRect(int id);                            // +0x38
	PV8 PV8                                                  // +0x3c..+0x78
	virtual void SetVisible(int a, bool b);                  // +0x7c
	PV8 PV8 PV8 PV4                                          // +0x80..+0xec
	virtual IWin_s00f1_70c0* FindChildWindow(uint id, int a);    // +0xf0
	PV2 PV2 PV                                               // +0xf4..+0x108
	virtual int GetOwnerId(int a);                           // +0x10c
};
struct LayoutObj {
	virtual void v0();                                       // +0x00
	virtual void v1();                                       // +0x04
	virtual void Release();                                  // +0x08
	void SetVisibility(int visible);                         // 0x00810590
	IWin_s00f1_70c0* FindWindowByID(uint id, int recurse);              // 0x008105b0
	bool IsVisible();                                        // 0x00810070
	void Shutdown(uint flags);                               // 0x00811ad0
};
namespace ns_f46560 { struct IObj20 {
	virtual void v0();                                       // +0x00
	virtual void Release();                                  // +0x04
	void FUN_00f46cf0(int, int, int, int); bool Teardown(); bool FUN_00f46920(void*); void* FUN_00f46b50();   // 0x00f46a40
}; } using ::ns_f46560::IObj20;
struct IObjB4 {
	virtual void v0();                                       // +0x00
	virtual void Release();                                  // +0x04
	void Teardown();                                         // 0x00f128f0
	void FUN_00f12970();                                     // 0x00f12970
};
struct IServer {
	PV4 PV
	virtual void Send(uint32_t id, int a, int b);            // +0x14
	PV2 PV
	virtual void AddHandler(EA::Messaging::IHandler* h, uint32_t id);       // +0x24
};
namespace EA {
namespace Messaging {
void RemoveHandler(IServer* server, EA::Messaging::IHandler* h, uint32_t id, int prio, int flags);   // 0x00571db0
}
}
struct PropertyValue;
struct PropertyList_s00f1_70c0 {
	virtual void v0();                                       // +0x00
	virtual void Release();                                  // +0x04
	PV4 PV2 PV
	virtual bool GetPropertyByKey(uint32_t name, PropertyValue** out);   // +0x24
	virtual PropertyValue* GetProperty(uint32_t name);            // +0x28
};
struct PropertyValue {
	uint32_t mValue;                                         // +0x00
	uint32_t pad04[3];                                       // +0x04
	uint8_t mFlags;                                          // +0x10
	uint8_t pad11;                                           // +0x11
	uint16_t mType;                                          // +0x12
	bool *GetBool();                                      // 0x0041e920
};
bool GetEditorPropertyList(const EA::ResourceMan::Key& key, PropertyList_s00f1_70c0** out);   // 0x005bf0e0
bool LoadCollectableItems(App::PropertyList_s005b_eaf0 *list, Simulator::cCollectableItems **out);                         // 0x005bf1e0
void FUN_005970d0(int arg);                                                        // 0x005970d0
void* FUN_00556140(const EA::ResourceMan::Key* key, uint32_t name);                // 0x00556140
void* FUN_00556140(const EA::ResourceMan::Key* key, uint32_t name, void* parent);  // 0x00556140
void* FUN_00556440(void* node);                                                    // 0x00556440
extern "C" EA::ResourceMan::Key g_key15ad8a8;                    // 0x015ad8a8 palette key
struct Updater {
	int ResetSlots();                                        // 0x00ae8ea0 (CommHost::ResetSlots)
};
extern "C" Updater* GetUiCtl();                                       // 0x00b3d490
struct IWinContent { virtual void v0(); };
struct WinOwnerBase { virtual void v0(); };
struct WinOwner : WinOwnerBase, IWinContent {                // IWinContent lives at +0x04
	void Set(bool on);                                       // 0x00812d60
};
struct IWindowManager_s00f1_70c0 {
	virtual void v0();                                       // +0x00
	virtual IWinContent* GetActiveContent();                 // +0x04
	PV8 PV8 PV                                               // +0x08..+0x48
	virtual void ContentSet(int a, IWin_s00f1_70c0* w);                 // +0x4c
};
struct IGlobalSlots {
	virtual void v0();                                       // +0x00
	virtual void Set(void* slot, int value);                 // +0x04
};
IGlobalSlots* GlobalSlots();                                 // 0x0067ca90
struct IAudioSystem {
	virtual void v0();                                       // +0x00
	PV4 PV2 PV
	virtual int GetSomething();                              // +0x20
};
IAudioSystem* EAAudioGetSystemAT();                          // 0x00a206f0
namespace mrc_s00f0db40 { struct IFlagObj; char m00f0e250(IFlagObj*); }                               // 0x00f0e250 (window visibility test)
extern "C" void  FUN_00e12f80(void* win, int value);                    // 0x00e12f80 (SetVisible wrapper)
extern "C" void  FUN_00e12fc0(void* win, void* value);                  // 0x00e12fc0 (SetText wrapper)
// 0x00eec570
extern "C" void* __cdecl FUN_00f14120(void* out, const wchar_t* fmt, ...);  // 0x00f14120
// the message DoMessage gets (the shared UI window message)
struct ProgressMessage_s00f1_70c0 {
	IWin_s00f1_70c0* mpWindow;                               // +0x00
	uint32_t mPad04;                                         // +0x04
	uint32_t mType;                                          // +0x08
	int mControlId;                                          // +0x0c
	int mKey;                                                // +0x10
	uint32_t mPad14;                                         // +0x14
	int mOwnerId;                                            // +0x18
};
// eastl::fixed_string<wchar_t, 32>
struct FixedText_s00f1_70c0 {
	wchar_t* mpBegin;                                        // +0x00
	wchar_t* mpEnd;                                          // +0x04
	wchar_t* mpCapacity;                                     // +0x08
	void* mpOverflowAllocator;                               // +0x0c
	wchar_t* mpPoolBegin;                                    // +0x10
	wchar_t mBuffer[32];                                     // +0x14
	__forceinline FixedText_s00f1_70c0()
	{
		mpPoolBegin = mBuffer;
		mpBegin = mpEnd = mBuffer;
		mpCapacity = mBuffer + 32;
		*mpBegin = 0;
	}
	__forceinline ~FixedText_s00f1_70c0() { ((eastl::fixed_string<wchar_t, 16, true>*)this)->~fixed_string(); }   // 0x0057cb80, the same code for every size
};
struct cString_s00f1_70c0 {
	uint32_t mPad00;                                         // +0x00
	uint32_t mPad04;                                         // +0x04
	uint32_t mText;                                          // +0x08 (inline text pointer)
	uint32_t mPad0c;                                         // +0x0c
	uint32_t mPad10;                                         // +0x10
	void ctor(uint32_t tag, uint32_t id, const wchar_t* s);  // 0x006b5770
	const wchar_t* GetText();                                // 0x006b55c0
	void dtor();                                             // 0x006b5240
};
namespace SP { struct PaletteHolder {
	bool IsVisible();                                        // 0x005c2940
	void SetVisibility(bool visible);                        // 0x005c2960
	IWin_s00f1_70c0* mpLayout;                                          // +0x18
}; } using ::SP::PaletteHolder;
struct IObj3 {
	virtual void v0();                                       // +0x00
	virtual void AddRef();                                   // +0x04
	virtual void Release();                                  // +0x08
};
struct SubA {
	uint32_t pad00;                                          // +0x00
	IObj3 mRef;                                              // +0x04 (Release at +0x08)
	uint32_t pad08[4];                                       // +0x08
	PaletteHolder* mpPalette;                                // +0x18
	uint32_t pad1c;                                          // +0x1c
	void* mpField20;                                         // +0x20
	void FUN_00f16fd0();                                     // 0x00f16fd0
	void FUN_00f126d0();                                     // 0x00f126d0
};
struct ListObj {
	void Reset();                                            // 0x00f14980
};
struct Obj30 {
	void Destroy();                                          // 0x00e0a5c0
};
struct Pair28 {
	ListObj mList;                                           // +0x00
	uint32_t pad04;                                          // +0x04
	Obj30 mObj;                                              // +0x08
};
struct PanelIface {
	uint32_t pad00;                                          // +0x00
	IObj3 mRef;                                              // +0x04 (Release at +0x08)
	uint32_t pad08[(0x90 - 8) / 4];                          // +0x08
	int mMode;                                               // +0x90
};
struct IUiEffect {
	virtual void AddRef();                                   // +0x00
	virtual void Release();                                  // +0x04
	virtual void v2();                                       // +0x08
	virtual void Stop(int a);                                // +0x0c
	PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV4 PV
	virtual void SetTarget(void* target);                    // +0x104
};
struct PanelPrimary { virtual void v0(); };
struct PanelHandlerBase : EA::Messaging::IHandler {
	virtual bool HandleMessage(uint msg, void* payload);
};
class cSPUIProgress : public PanelPrimary, public PanelHandlerBase {
public:
	uint32_t pad08[2];                                       // +0x08
	PanelIface* mpWindow;                                    // +0x10
	void* mpScenario;                                        // +0x14
	LayoutObj* mpLayout;                                     // +0x18
	IUiEffect* mpEffect;                                     // +0x1c
	IObj20* mpField20;                                       // +0x20
	SubA* mpSubA;                                            // +0x24
	Pair28 mPair28;                                          // +0x28
	uint32_t pad34[(0xb4 - 0x34) / 4];                       // +0x34
	IObjB4* mpFieldB4;                                       // +0xb4
	PropertyList_s00f1_70c0* mpPropList;                                // +0xb8
	float mTimer;                                            // +0xbc
	float mTimeC0;                                           // +0xc0
	float mTimeC4;                                           // +0xc4
	float mTimeC8;                                           // +0xc8
	float mTimeCc;                                           // +0xcc
	int mCountD0;                                            // +0xd0
	int mState;                                              // +0xd4
	int mState2;                                             // +0xd8
	IWinContainer* mpWinA;                                   // +0xdc
	IWinContainer* mpWinB;                                   // +0xe0
	IServer* mpServer;                                       // +0xe4
	EA::Messaging::IHandler* mpHandler;                                     // +0xe8
	uint32_t mMsg;                                           // +0xec
	int mPrio;                                               // +0xf0
	int mFlags;                                              // +0xf4

	void FUN_00f12eb0();                                     // 0x00f12eb0 page/category switch

	void StartNextAnimation();                               // 0x00f17870
	void Shutdown();                                         // 0x00f17ea0

	bool DoMessage(uint32_t msg, int* data);                 // 0x00f170c0
	bool FUN_00f135b0(int a);                                // 0x00f135b0
	void FUN_00f16580(int a);                                // 0x00f16580
	void ShowResults();                                      // 0x00f15890
};
struct SimMessage {
	void* m_vtbl;                                            // +0x00
	long m_refCount;                                         // +0x04
	void* m_payload;                                         // +0x08
	uint32_t m_pad0c[9];                                     // +0x0c
	uint32_t m_field30;                                      // +0x30
	uint32_t m_pad34;                                        // +0x34
	uint32_t m_field38;                                      // +0x38
	uint32_t m_pad3c;                                        // +0x3c

	SimMessage* Construct()
	{
		m_field30 = 0;
		m_vtbl = (void*)0x013eb90c;                          // RefBaseA22 (base message)
		_InterlockedExchange(&m_refCount, 0);
		m_vtbl = (void*)0x013eb844;                          // concrete message vtable
		m_field38 = 0;
		return this;
	}
};
struct Item70 {
	uint32_t m_pad00[0x1c];                                  // +0x00
	void *Init();                                          // 0x00e0a390
	void Destroy();                                          // 0x00e0a400
};
struct cItemVector {
	Item70* m_begin;                                         // +0x00
	Item70* m_end;                                           // +0x04

	void Resize(uint count);                                 // 0x00f17a70
	void Insert(Item70* where, int count, Item70* src);      // 0x00f16390
	void Erase(Item70* first, Item70* last);                 // 0x00f16330
};
struct ISimItems {
	virtual void AddRef();                                   // +0x00
	virtual void Release();                                  // +0x04
};
struct cSPPaletteCategory_s00f1_70c0 {
	virtual void v0();                                       // +0x00
	virtual void v1();                                       // +0x04
	uint32_t pad08;                                          // +0x08
	int* m_begin;                                            // +0x0c
	int* m_end;                                              // +0x10
	uint32_t pad14[3];                                       // +0x14
	uint32_t mField20;                                       // +0x20
	uint32_t pad24[2];                                       // +0x24
	uint32_t mField2c;                                       // +0x2c
};
struct cSPPalette_s00f1_70c0 {
	virtual void v0();                                       // +0x00
	virtual void AddRef();                                   // +0x04
	virtual void Release();                                  // +0x08
	cSPPalette_s00f1_70c0* Construct();                                 // 0x005c5e30
	bool Init(const EA::ResourceMan::Key& key, uint a, uint b, uint c, uint d, int e, int modelType);  // 0x005c6340
	cSPPaletteCategory_s00f1_70c0* GetCategory(int index);              // 0x005c5de0
};
struct cCategoryHolder {
	virtual void v0();                                       // +0x00
	virtual void AddRef();                                   // +0x04
	virtual void Release();                                  // +0x08
	uint32_t pad0c;                                          // +0x0c
	ISimItems* mpItems;                                      // +0x10
	uint32_t pad14[3];                                       // +0x14
	uint32_t mField20;                                       // +0x20
	uint32_t pad24[2];                                       // +0x24
	uint32_t mField2c;                                       // +0x2c
	cCategoryHolder* Construct();                            // 0x005c64e0
};
struct cPaletteCategoryUI {
	virtual void v0();                                       // +0x00
	virtual void v1();                                       // +0x04
	virtual void AddRef();                                   // +0x08
	virtual void Release();                                  // +0x0c
	cPaletteCategoryUI* Construct();                         // 0x005c3e00
};
struct cSpaceInventory {
	virtual void AddRef();                                   // +0x00
	virtual void Release();                                  // +0x04
	PV4 PV
	virtual void Setup();                                    // +0x1c
	void Init(uint a, uint b);                               // 0x00827fa0
	cSpaceInventory* Construct();                            // 0x005994d0
};
class cSimScreen {
public:
	uint32_t pad00[3];                                       // +0x00
	uint32_t mParam0c;                                       // +0x0c
	cSPPalette_s00f1_70c0* mpPalette;                                   // +0x10
	cCategoryHolder* mpCategory;                             // +0x14
	cPaletteCategoryUI* mpCategoryUI;                        // +0x18
	IUiEffect* mpEffect;                                     // +0x1c
	uint32_t pad20;                                          // +0x20
	cItemVector mItems;                                      // +0x24
	uint32_t pad2c[(0x38 - 0x2c) / 4];                       // +0x2c
	cSpaceInventory* mpInventory;                            // +0x38
	bool mShowCollectables;                                  // +0x3c
	uint8_t pad3d[3];                                        // +0x3d
	uint32_t mCollectableId;                                 // +0x40
	uint32_t pad44;                                          // +0x44
	IServer* mpServer;                                       // +0x48
	EA::Messaging::IHandler* mpHandler;                                     // +0x4c
	uint32_t mMsg[2];                                        // +0x50
	int mPrio;                                               // +0x54
	int mFlags;                                              // +0x58

	void FUN_00f12eb0();                                     // 0x00f12eb0 page/category switch
	bool Init(IUiEffect* effect, int key);   // 0x00f17b00
};
// ---- items of slice s00f170c0 end

// ---- items of slice s00f17f70 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IWin_s00f1_7f70 {
    virtual void AddRef();                           // +0x00
    virtual void Release();                          // +0x04
    PV8 PV4
    virtual float* GetRect();                        // +0x38
    PV8 PV4
    virtual void SetRect(const float* rect);         // +0x6c
    virtual void SetPosition(float x, float y);      // +0x70
    virtual void SetSize(float w, float h);          // +0x74
    PV
    virtual void SetVisible(int a, bool b);          // +0x7c
    virtual void SetText(const wchar_t* text);       // +0x80
};
struct IWinContainer_s00f1_7f70 {
    uint pad04[0x8c / 4];                            // +0x04
    int  mMode;                                      // +0x90
    uint pad94[(0xf0 - 0x94) / 4];                   // +0x94
    virtual void AddRef();                           // +0x00
    virtual void Release();                          // +0x04
    PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV2
    virtual IWin_s00f1_7f70* FindChild(uint id, int recurse);   // +0xf0
};
struct Layout_s00f1_7f70 {
    IWin_s00f1_7f70* FindWindowByID(uint id, int recurse);      // 0x008105b0
    void  SetVisibility(int visible);                // 0x00810590
    bool  IsVisible();                               // 0x00810070
};
struct PaletteHolder_s00f1_7f70 {
    void Update(uint deltaMS);                       // 0x005c28b0 (cSPPaletteCategoryUI::Update)
};
struct SubA_s00f1_7f70 {
    uint pad00[0x18 / 4];
    PaletteHolder_s00f1_7f70* mpPalette;                        // +0x18
    uint pad1c;
    void* mpField20;                                 // +0x20
    int  GetLevelData();                             // 0x00f12690
    void SetAnimWindow(IWin_s00f1_7f70* win);                   // 0x00f17b00
    void SetAnimWindow(IWin_s00f1_7f70* win, void* p);          // 0x00f17b00
};
struct Rect4 { float x, y, z, w; Rect4() {} Rect4(const Rect4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {} Rect4& operator=(const Rect4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
inline float fabsf_(float x) { return x < 0.0f ? -x : x; }
inline const float& FMin(const float& a, const float& b) { return (b < a) ? b : a; }
inline const float& FMax(const float& a, const float& b) { return (a < b) ? b : a; }
struct IServer_s00f1_7f70 {
    PV4 PV
    virtual void Send(uint32_t id, int a, int b);            // +0x14
    PV2 PV
    virtual void AddHandler(EA::Messaging::IHandler* h, uint32_t id);       // +0x24
};
namespace EA {
namespace Messaging {
void RemoveHandler(IServer_s00f1_7f70* server, EA::Messaging::IHandler* h, uint32_t id, int prio, int flags);  // 0x00571db0
}
}
struct PanelHandlerBase_s00f1_7f70 : EA::Messaging::IHandler {
    virtual bool HandleMessage(uint msg, void* payload);     // 0x00f18970
};
struct IRef {
    virtual void v0();
    virtual void AddRef();                                   // +0x04
    virtual void Release();                                  // +0x08
};
struct PanelIface_s00f1_7f70 {
    uint pad00;                                              // +0x00
    IRef mRef;                                               // +0x04
    uint pad08[(0x90 - 8) / 4];                              // +0x08
    int  mMode;                                              // +0x90
};
struct Property_s00f1_7f70;
struct PropertyList_s00f1_7f70 {
    virtual void v0();
    virtual void Release();                                  // +0x04
    PV8
    virtual Property_s00f1_7f70* GetProperty(uint32_t key);             // +0x28
};
struct Property_s00f1_7f70 {
    union Value { int mInt; Property_s00f1_7f70* mpValue; } mValue;     // +0x00
    uint pad04[3];                                           // +0x04
    uint8_t mFlags;                                          // +0x10
    uint8_t pad11;                                           // +0x11
    uint16_t mType;                                          // +0x12
};
struct IFx;
class cSPUIProgress_s00f1_7f70 : public PanelPrimary, public PanelHandlerBase_s00f1_7f70 {
public:
    uint pad08[2];                                   // +0x08
    PanelIface_s00f1_7f70* mpWindow;                            // +0x10
    void* mpUnknown14;                               // +0x14
    Layout_s00f1_7f70* mpLayout;                                // +0x18
    IFx* mpEffect;                                   // +0x1c
    uint pad20;                                      // +0x20
    SubA_s00f1_7f70* mpSubA;                                    // +0x24
    uint pad28[(0xb8 - 0x28) / 4];
    PropertyList_s00f1_7f70* mpPropList;                        // +0xb8
    float mTimer;                                    // +0xbc
    float mCur;                                      // +0xc0
    float mStart;                                    // +0xc4
    float mEnd;                                      // +0xc8
    float mNext;                                     // +0xcc
    int   mLevel;                                    // +0xd0
    int   mState;                                    // +0xd4
    uint  mDelay;                                    // +0xd8
    IWinContainer_s00f1_7f70* mpWinA;                           // +0xdc
    IWinContainer_s00f1_7f70* mpWinB;                           // +0xe0
    IServer_s00f1_7f70* mpServer;                               // +0xe4
    EA::Messaging::IHandler* mpHandler;                             // +0xe8
    uint  mMsg;                                      // +0xec
    int   mPrio;                                     // +0xf0
    int   mFlags;                                    // +0xf4

    void StartNextAnimation();                       // 0x00f17870
    bool CheckFlag(int a);                           // 0x00f135b0
    void Show(PanelIface_s00f1_7f70* window);                   // 0x00f18660
    int  FUN_00f13b10();                             // 0x00f13b10
    void FUN_00f15890();                             // 0x00f15890

    void Update(uint deltaMS);
};
namespace UI {
extern "C" char g_148c180[];                         // vtable of cScenarioPlayProgressBar
extern "C" char g_148c178[];                         // its vtable at +0x04
extern "C" char g_148c168[];                         // its vtable at +0x08
class cScenarioPlayProgressBar {
public:
    void* volatile mpVtbl;                           // +0x00
    void* volatile mpVtbl04;                         // +0x04
    void* volatile mpVtbl08;                         // +0x08
    uint mReserved0c;                                // +0x0c (ctor stores 0; purpose not identified)
    IWinContainer_s00f1_7f70* mpWindow;                         // +0x10
    IWin_s00f1_7f70* mpBar;                                     // +0x14
    Rect4 mRect;                                     // +0x18 (left, top, right, bottom)
    float mCur;                                      // +0x28
    float mTarget;                                   // +0x2c
    bool mFlag30;                                    // +0x30
    bool mFlag31;                                    // +0x31
    uint8_t pad32[2];                                // +0x32
    uint pad34[8];                                   // +0x34 cSPUIAnimator
    IServer_s00f1_7f70* mpServer;                               // +0x54
    EA::Messaging::IHandler* mpHandler;                             // +0x58
    uint mMsg;                                       // +0x5c
    int mPrio;                                       // +0x60
    int mFlags;                                      // +0x64

    cScenarioPlayProgressBar();                      // 0x00f18eb0
    ~cScenarioPlayProgressBar();                     // 0x00f18f50
    void SetValue(float value);                      // 0x00f18a00
    void SetWindow(IWinContainer_s00f1_7f70* window);           // 0x00f18a50
    void Clear();                                    // 0x00f18d60
    void Update(uint deltaMS);                       // 0x00f18dc0
};
}
struct IFx {
    PV
    virtual void Release();                          // +0x04
    virtual void SetState(int state);                // +0x08
};
struct MsgPayload {
    uint pad00[4];
    uint mKey10;                                     // +0x10
    uint pad14;                                      // +0x14
    uint mKey18;                                     // +0x18
};
static inline cSPUIProgress_s00f1_7f70* PanelOwner(PanelHandlerBase_s00f1_7f70* h)
{
    return (cSPUIProgress_s00f1_7f70*)((char*)h - 4);
}
// ---- items of slice s00f17f70 end

// ---- items of slice s00f18eb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef S00F18EB0_H
#endif
namespace UI {
// One record of the scenario play state's goal vector (0x1ac bytes each).
struct ScenarioGoal
{
    uint8_t mStarted;                                // +0x00
    uint8_t mActive;                                 // +0x01
    uint8_t pad02[2];                                // +0x02
    int mProgress;                                   // +0x04 (set to mTarget when the goal starts)
    uint8_t pad08[0x1c];                             // +0x08 (a set the goal fills, see FUN_00f1ae10)
    int mType;                                       // +0x24
    int mParamA;                                     // +0x28
    int mParamB;                                     // +0x2c
    int mTarget;                                     // +0x30
    uint8_t mByteValue;                              // +0x34
    uint8_t pad35[0x1ac - 0x35];                     // +0x35
};
struct Vector3 { float x, y, z; };
// The counters Reset() clears (+0x0c .. +0x53). Only the four counters the callers use are named;
// the other slots are never read or written by the functions in this file.
struct ScenarioStats
{
    union
    {
        int mCounters[0x12];                         // +0x0c (what Reset() zeroes, 0x48 bytes)
        struct
        {
            uint8_t pad00[0x0c];                     // +0x0c (three counters, unused here)
            int mType11Started;                      // +0x18
            uint8_t pad10[4];                        // +0x1c (unused here)
            int mType7Done;                          // +0x20
            uint8_t pad18[4];                        // +0x24 (unused here)
            int mStartedCount;                       // +0x28
            uint8_t pad20[0x28];                     // +0x2c (ten counters, unused here)
        };
    };
};
// Retail layout of the scenario play state that the progress bar slices and the verb tray slices both work on.
// Its records are reached through g_16c7aa4->f74 (the scenario manager).
struct ScenarioPlayState
{
    uint8_t pad00[0x0c];                             // +0x00
    ScenarioStats mStats;                            // +0x0c
    eastl::string16 mText;                           // +0x54
    ScenarioGoal* mpGoalsBegin;                      // +0x64
    ScenarioGoal* mpGoalsEnd;                        // +0x68
    ScenarioGoal* mpGoalsCapacity;                   // +0x6c
    uint8_t pad70[8];                                // +0x70
    uint8_t mbCompletionShown;                       // +0x78
    uint8_t mbCompletionPending;                     // +0x79
    uint8_t pad7a[0x16];                             // +0x7a
    int mState;                                      // +0x90
    uint32_t mPending;                               // +0x94
    EA::Stopwatch mStopwatch;                        // +0x98
    int mStatusKind;                                 // +0xb0
    uint8_t mbVerbTrayReady;                         // +0xb4
    uint8_t padb5[3];                                // +0xb5
    int mCurrentIndex;                               // +0xb8
    int mProgressMs;                                 // +0xbc
    int mLastProgressMs;                             // +0xc0
    void* mpMissionData;                             // +0xc4
    uint8_t padc8[0x14];                             // +0xc8
    float mNearestDist;                              // +0xdc
    Vector3 mNearestPos;                             // +0xe0
    uint8_t mbReplaying;                             // +0xec
    uint8_t paded[3];                                // +0xed
    void* mpSoundHandle;                             // +0xf0
    int mSoundKey;                                   // +0xf4
};
}
namespace UI {
class cScenarioPlayProgressBar_s00f1_8eb0
    : public ScenarioPlayState
{
public:
    void    Tick();                           // 0x00f19050
    void    Reset();                          // 0x00f190a0
    void    Release();                        // 0x00f19130
    float   GetProgressF();                   // 0x00f19160
    void*   IsEnabled();                      // 0x00f191a0
    bool    IsActive();                       // 0x00f19b80
    uint8_t GetByte(int idx);                 // 0x00f19be0
    int     GetField(int idx);                // 0x00f19c00
    int     GetField2(int idx);               // 0x00f19c20
    int     GetField3(int idx);               // 0x00f19c40
    int     GetDelta(int idx);                // 0x00f19c60
    uint8_t GetKind(int idx);                 // 0x00f19c80
    bool    IsKindAb(int idx);                // 0x00f19cc0
    void    Apply(bool a, bool flag);         // 0x00f198f0
    void    Setup(uint32_t a, uint32_t b, uint32_t c, uint32_t d,
                  uint32_t e, uint32_t f, uint32_t g, uint32_t h,
                  uint32_t i);                // 0x00f19940
    void    Remove(void* a, uint32_t b);      // 0x00f19ac0
    float   ScanFrac();                       // 0x00f19d10
    void    EachChild(uint32_t* a, uint32_t b); // 0x00f19660
};
}
namespace UI {
struct MissionCard {              // [sim + 0x6c][+0x148]
    char    pad0[0x10];
    uint8_t mFlag10;              // +0x10
    void initForCreature(int a, int b);   // 0x00e133b0
    void resizeToContent(int a, int b);   // 0x00e13b50
};
}
namespace UI {
extern "C" int  __stdcall sub_b320d0(unsigned int id);
}
namespace UI {
struct Xb1fdb0 { void* Find(void* a); };
}
namespace UI {
struct Xc15d50 { void  Add(void* a, int b, int c); };
}
namespace UI {
struct X7f83e0 { void  Ctor(); };
}
namespace UI {
struct X7f8c20 { void  Dtor(); };
}
namespace UI {
void FUN_00efcae0(); // no-argument UI operation; native ignores incoming ECX
}
namespace UI {
bool  __cdecl cScenarioPlayProgressBar_HasFlag();            // 0x00f18ff0
}
namespace UI {
bool  __cdecl cScenarioPlayProgressBar_KindOk(void* p);      // 0x00f19220
}
namespace UI {
void  __cdecl cScenarioPlayProgressBar_Link(void* noun, void* a);   // 0x00f195a0
}
namespace UI {
bool  __cdecl cScenarioPlayProgressBar_IsReady();            // 0x00f19640
}
namespace UI {
bool  __cdecl cScenarioPlayProgressBar_Pred(void* a);        // 0x00f19e00
}
// ---- items of slice s00f18eb0 end

// ---- items of slice s00f1ae10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  FUN_00e16a70(void*, int);                    // 0x00e16a70
extern "C" void  FUN_00e133b0(void*, int, int);               // 0x00e133b0
extern "C" void  FUN_00e13b50(void*, int, int);               // 0x00e13b50
extern "C" void  FUN_00f0e6c0(void*);                         // 0x00f0e6c0
struct AssetRef; struct EditorObject; bool FUN_00eeea50(AssetRef*, EditorObject*);                   // 0x00eeea50
extern "C" int   FUN_00efc520();                              // 0x00efc520
extern "C" void* FUN_00b18e00(void*);                         // 0x00b18e00
extern "C" void* EA_Audio_GetSystemAT();                      // 0x00a206f0
typedef unsigned short wchar16;
struct Vec3 { float x, y, z; };
struct VP {
    float x, y, z, f;
    VP() {}
    VP(float a, float b, float c, float d) : x(a), y(b), z(c), f(d) {}
};   // {position, scalar} pushed by value
struct EditorObject {
    wchar16* mpBegin;
    wchar16* mpEnd;
    wchar16* mpCap;
};
struct CString {
    uint pad[5];
    CString();                                                // 0x006b5060
    CString(uint a, uint b, const wchar16* c);                // 0x006b5770
    ~CString();                                               // 0x006b5240
    bool Load(uint a, uint b, int c);                         // 0x006b54b0
    const wchar16* GetText();                                 // 0x006b55c0
};
typedef void* (__thiscall* PFnQI)(void*, uint);
typedef Vec3* (__thiscall* PFnPos)(void*);
typedef float (__thiscall* PFnF)(void*);
typedef void  (__thiscall* PFnVoid)(void*);
typedef void  (__thiscall* PFnSpawn)(void*, uint, Vec3*, Vec3*, int, int, float);
inline void*  QI_s00f1_ae10(void* p, uint id) { return ((PFnQI)((void**)*(void**)p)[3])(p, id); }   // +0x0c
inline Vec3*  Pos(void* p)         { return ((PFnPos)((void**)*(void**)p)[0x0b])(p); }  // +0x2c
inline float  Scalar(void* p)      { return ((PFnF)((void**)*(void**)p)[0x1d])(p); }     // +0x74
struct Ctr {                       // avatar / mission / interactable object
    void** vtbl;                   // +0x00
    char   pad04[0x18];
    int    f1c;                    // +0x1c
    char   pad20[4];
    int    f24;                    // +0x24
};
struct Sub8_s00f1_ae10 {
    void Set(const int& v);                            // 0x00b2b5b0
};
// ---- feedback event map and world list of a scenario entry (slice s00f1d430)
struct EvIter {
    void* mpNode;                    // +0x00
    void* mpOwner;                   // +0x04
    EvIter() {}           // user constructor: returned through a hidden pointer like retail
};
struct InsertTag {
    bool mbAtEnd;                    // +0x00
    char mPad[3];                    // +0x01
};
struct EventMap_s00f1_d430 {         // eastl::rbtree<unsigned, AutoRefCount<cFeedbackEvent>>
    uint    mSize;                   // +0x00
    void*   mAnchor;                 // +0x04 (its address is end())
    uint    mPad08;                  // +0x08
    eastl::rbtree_node_base* mpRoot;       // +0x0c

    EvIter find(const uint& key);                                   // 0x00e5c780
    void   insert(EvIter* pResult, uint key, InsertTag tag);   // 0x00a17a70
    void   DoNukeSubtree(eastl::rbtree_node_base* pNode);                            // 0x009a9600
    void   LookupToken(const int& nKey, void* pToken);                         // 0x00a18440
};
struct WorldPart {        // body of a world record
    void Free();                     // 0x00f280f0
};
struct World {            // 0x44-byte element of an entry's world list
    uint      mId;                   // +0x00
    WorldPart mPart;      // +0x04
    char      mPad08[0x3c];          // +0x08
};
struct PBPacket;
struct PBEl {
    char disabled;      // +0x00
    char flag1;         // +0x01
    char pad02[2];
    int  count;         // +0x04
    EventMap_s00f1_d430 mEvents;    // +0x08
    char pad18[0x0c];   // +0x18
    int  type;          // +0x24
    int  id;            // +0x28
    int  aux;           // +0x2c
    int  threshold;     // +0x30
    char flag34;        // +0x34
    char pad35[0x3c - 0x35];
    World* mpWorldBegin;   // +0x3c
    World* mpWorldEnd;     // +0x40
    char pad44[0x1ac - 0x44];

    void Destroy();                   // 0x00f1dec0
};
struct PB_s00f1_ae10;
Vec3    gOriginPos;                         // 0x016c826c all zero
int ResourceKeyToIcon(int*);                    // 0x00eece20
extern "C" void  FUN_00c8ad30(void*, uint, int);              // 0x00c8ad30
extern "C" void* AchievementsController(uint, int);           // 0x00675250
struct Achievements_s00f1_ae10 { void AutoTest(); };                     // 0x00676e90
struct ObjName {
    const wchar16* Text();          // 0x00f26360
    void FinalizeString(void*);                 // 0x00f28b80
};
typedef int  (__thiscall* PFnV20)(void*);
typedef void (__thiscall* PFnV38)(void*, uint);
typedef void (__thiscall* PFnV40)(void*, uint, int);
typedef void (__thiscall* PFnV58)(void*);
inline int  Audio20(void* p)          { return ((PFnV20)((void**)*(void**)p)[8])(p); }   // +0x20
inline void Audio38(void* p, uint a)  { ((PFnV38)((void**)*(void**)p)[0x0e])(p, a); }    // +0x38
inline void Audio40(void* p, uint a, int b) { ((PFnV40)((void**)*(void**)p)[0x10])(p, a, b); } // +0x40
inline void Audio58(void* p)          { ((PFnV58)((void**)*(void**)p)[0x16])(p); }       // +0x58
struct Msg {
    void V04();                     // +0x04
    void V08();                     // +0x08
};
struct MsgServer_s00f1_ae10 {
    void Post(int id, void* msg, int b);   // +0x14
};
static int Len16(const wchar16* p)
{
    const wchar16* q = p;
    while (*q) ++q;
    return (int)(q - p);
}
static void AssignStr(EditorObject& w, const wchar16* p)
{
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&w)->assign((wchar_t const*)p, (wchar_t const*)(p + Len16(p)));
}
class PB_s00f1_ae10 {
public:
    void  Add(PBEl* e, void* a, void* b);            // 0x00f1ae10
    void  Event(void* a, void* ev);                  // 0x00f1aff0
    void  Release(void* a, void* ev);                // 0x00f1b180
    void  Unlink(void* a, void* b, int c);           // 0x00f1b260
    char  TryAdd(void* a);                           // 0x00f1b2f0
    void  SetKind(int a);                            // 0x00f1b360
    void  PlaySound(int a, int b);                   // 0x00f1b370
    void  RefreshAll();                              // 0x00f1b450
    void  RemoveByType(void* a);                     // 0x00f1b590
    void  SetText(int kind);                         // 0x00f1b640
    void  SetMode(int a, PBEl* ev, int kind);        // 0x00f1b730
    Ctr*  FindNearest(void* a, int q, void* excl);   // 0x00f1b820
    void  GetNameA(EditorObject* out);                    // 0x00f1b9b0
    void  GetNameB(EditorObject* out);                    // 0x00f1ba00
    void  GetInfo(int idx, EditorObject* out);            // 0x00f1ba50
    void  GetNameC(int i, EditorObject* out);             // 0x00f1bcb0
    void  GetNameD(int i, EditorObject* out);             // 0x00f1bcd0
    void  Setup(VP a, VP b, PBEl* e);                // 0x00f19940
    void  Remove(PBEl* e, void* p);                  // 0x00f19ac0
    void  Apply(int a, int b);                       // 0x00f198f0
    int   ByIndex(void* p);                          // 0x00f19840
    char  FUN_00f1a070(void* p);                     // 0x00f1a070
    void  FUN_00f1a120(PBEl* e, void* p);            // 0x00f1a120
    bool  FUN_00f1a7a0(int a, void* p);              // 0x00f1a7a0
    void  FUN_00f1a7f0(void* p);                     // 0x00f1a7f0
    void  FUN_00f1aae0(int a);                       // 0x00f1aae0
    int   EachChild(int id, int b);                  // 0x00f19660

    char    pad00[4];
    int     f04;            // +0x04
    char    pad08[0x54 - 0x08];
    EditorObject ws54;           // +0x54
    char    pad60[4];
    PBEl*   begin;          // +0x64
    PBEl*   end;            // +0x68
    char    pad6c[0x90 - 0x6c];
    int     state;          // +0x90
    char    pad94[0xb0 - 0x94];
    int     f_b0;           // +0xb0
    char    padb4[4];
    int     f_b8;           // +0xb8
    char    padbc[0xec - 0xbc];
    char    f_ec;           // +0xec
};
class PB {
public:
    void  Add(PBEl* e, void* a, void* b);            // 0x00f1ae10
    void  Event(void* a, void* ev);                  // 0x00f1aff0
    void  Release(void* a, void* ev);                // 0x00f1b180
    void  Unlink(void* a, void* b, int c);           // 0x00f1b260
    char  TryAdd(void* a);                           // 0x00f1b2f0
    void  SetKind(int a);                            // 0x00f1b360
    void  PlaySound(int a, int b);                   // 0x00f1b370
    void  RefreshAll();                              // 0x00f1b450
    void  RemoveByType(void* a);                     // 0x00f1b590
    void  SetText(int kind);                         // 0x00f1b640
    void  SetMode(int a, PBEl* ev, int kind);        // 0x00f1b730
    Ctr*  FindNearest(void* a, int q, void* excl);   // 0x00f1b820
    void  GetNameA(EditorObject* out);                    // 0x00f1b9b0
    void  GetNameB(EditorObject* out);                    // 0x00f1ba00
    void  GetInfo(int idx, EditorObject* out);            // 0x00f1ba50
    void  GetNameC(int i, EditorObject* out);             // 0x00f1bcb0
    void  GetNameD(int i, EditorObject* out);             // 0x00f1bcd0
    void  Setup(VP a, VP b, PBEl* e);                // 0x00f19940
    void  Remove(PBEl* e, void* p);                  // 0x00f19ac0
    void  Apply(int a, int b);                       // 0x00f198f0
    int   ByIndex(void* p);                          // 0x00f19840
    char  FUN_00f1a070(void* p);                     // 0x00f1a070
    void  FUN_00f1a120(PBEl* e, void* p);            // 0x00f1a120
    bool  FUN_00f1a7a0(int a, void* p);              // 0x00f1a7a0
    void  FUN_00f1a7f0(void* p);                     // 0x00f1a7f0
    void  FUN_00f1aae0(int a);                       // 0x00f1aae0
    int   EachChild(int id, int b);                  // 0x00f19660
    bool  FireType3(PBEl* e, bool* pFlag, void** ppA, void** ppB);   // 0x00f1d5d0
    void  FireType4(PBPacket* pPacket);                   // 0x00f1d430
    void  FireType5(PBPacket* pPacket);                   // 0x00f1d500
    bool  Handle(int nIndex);                        // 0x00f1dd90

    char    pad00[4];
    int     f04;            // +0x04
    char    pad08[0x1c - 0x08];
    int     mCount;         // +0x1c
    char    pad20[0x54 - 0x20];
    EditorObject ws54;           // +0x54
    char    pad60[4];
    PBEl*   begin;          // +0x64
    PBEl*   end;            // +0x68
    char    pad6c[0x90 - 0x6c];
    int     state;          // +0x90
    char    pad94[0xb0 - 0x94];
    int     f_b0;           // +0xb0
    char    padb4[4];
    int     f_b8;           // +0xb8
    int     mTime;          // +0xbc
    char    padc0[0xec - 0xc0];
    char    f_ec;           // +0xec
};
struct FreeName {
    void Name(int id, EditorObject* out);
};
// ---- items of slice s00f1ae10 end

// ---- items of slice s00f1bcf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* fn264d0(int a, int b, int c);        // cdecl, 3 args
extern "C" bool  FUN_00f3c870(void* a, void* b, float f, int c);  // 0x00f3c870 stdcall, 4 args
extern "C" void* EA_GetSystemAT();                          // 0x00a206f0 cdecl, 0 args
static __inline const wchar_t* wend(const wchar_t* s)
{
    const wchar_t* p = s;
    while (*p)
        ++p;
    return p;
}
typedef void  (__thiscall *FnVIII)(void*, int, int, int);
typedef char  (__thiscall *FnC)(void*);
// 0x016c7aa4 is gpGlobalUI.
struct WString_s00f1_bcf0 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; void* mAlloc;  // 0x10
    WString_s00f1_bcf0* assign(const wchar_t* first, const wchar_t* last);            // 0x00423650
};
struct cString_s00f1_bcf0 {
    uint32_t mData[5];
    cString_s00f1_bcf0();                                                             // 0x006b5060
    cString_s00f1_bcf0(uint32_t tableID, uint32_t instanceID, const wchar_t* source); // 0x006b5770
    ~cString_s00f1_bcf0();                                                            // 0x006b5240
    const wchar_t* GetText() const;                                        // 0x006b55c0
    bool Load(uint32_t tableID, uint32_t instanceID, int flag);            // 0x006b54b0
};
// An eastl::vector as the scenario code indexes it. size() has to be this member: written out, cl folds its load of
// mpBegin into the loop's.
template <class T> struct ScenarioVector {
    T* mpBegin;
    T* mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return *(mpBegin + n); }
    const T& operator[](uint32_t n) const { return *(mpBegin + n); }
};
struct Rec1ac {
    uint8_t mFlag;      // +0x00
    uint8_t mPad01[0x24 - 1];
    int     mType;      // +0x24
    int     mId28;      // +0x28
    int     mId2c;      // +0x2c
    uint8_t mPad30[0x1ac - 0x30];
};
struct Rec44Name {                                  // the +4 sub-object of a 0x44 record
    int fn26360();                           // 0x00f26360
};
struct Vec {
    void** mpBegin; void** mpEnd; void** mpCapacity;   // 0xc
    Vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~Vec();                                            // 0x00ae6970
};
struct G74 {
    void  Fill(int arg, Vec* out);            // 0x00f40d00 thiscall 2
    void* Lookup(int arg);                    // 0x00f3e8a0 thiscall 1
    bool  Test(void* p);                      // 0x00f25670 thiscall 0
    bool  Query3(void* a, int b, void* c);    // 0x00f41dc0 thiscall 3
    __forceinline bool CheckGoal(Rec1ac* goal, int act) { return Query3(&goal->mType, act, goal); }
    bool  Cmp2(void* a, void* b);             // 0x00f3b3b0 thiscall 2
    bool  Find(int a, int b, int c, void* d, void* e);  // 0x00f420d0 thiscall 5
};
struct Creature {
    int   Count();                            // 0x00c0f780 thiscall 0
    void* At(int i);                          // 0x00c0f8a0 thiscall 1
    int   Next(int i);                        // 0x00c0f810 thiscall 1
};
struct Simulator_cCreatureBase { public: unsigned int FindNextValid(int); class cCombatant* GetAt(unsigned int); 
    void Show();                              // 0x00c0f2b0
    int  Count2();                            // 0x00c0f4f0
    void* At(int i);                          // 0x00c0f8a0
    void* GetTargetAsCreature();              // 0x00c0ee70
};
struct cSPEditorVerbTray {
    uint8_t mPad00[0x54];
    WString_s00f1_bcf0 mText54;        // +0x54
    ScenarioVector<Rec1ac> mGoals;     // +0x64
    uint8_t mPad6c[0x90 - 0x6c];
    int     mField90;       // +0x90
    uint8_t mPad94[0xb0 - 0x94];
    int     mFieldB0;       // +0xb0
    uint8_t mPadB4[0xb8 - 0xb4];
    int     mFieldB8;       // +0xb8
    uint8_t mPadBc[0xc8 - 0xbc];
    int     mFieldC8;       // +0xc8
    void*   mFieldCc;       // +0xcc
    uint8_t mPadD0[0xd4 - 0xd0];
    int     mFieldD4;       // +0xd4

    void GetName(int index, WString_s00f1_bcf0* out);                                  // 0x00f1bcf0
    void Refresh(void* pSel, void* target);                                 // 0x00f1be10
    bool FindPair(int a, int b, char c, int* out1, int* out2);              // 0x00f1c030
    void Toggle();                                                          // 0x00f1c2f0
    bool Step();                                                            // 0x00f1c4b0

    void Sub1ae10(int a, int b, int c);                                     // 0x00f1ae10
    void Sub1aae0(int a);                                                   // 0x00f1aae0
    void Sub1b730(int a, void* b, int c);                                   // 0x00f1b730
};
// ---- items of slice s00f1bcf0 end

// ---- items of slice s00f1e020 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char gBarVtbl0[];             // 0x0148c2fc
extern char gBarVtbl1[];             // 0x0148c2ec
extern "C" char g_13ec458[];            // 0x013ec458
extern "C" void* g_13eb394[];            // 0x013eb394
extern "C" void* gMsgIdTable[20];        // 0x0148c268
float gCfg0 = 0.0f;                  // 0x016c826c
float gCfg1 = 0.0f;                  // 0x016c8270
float gCfg2 = 0.0f;                  // 0x016c8274
float gFtoc = 3.402823466e+38f;                  // 0x0148c2b8
float gT924 = 0.5f;                  // 0x015ad924
float gT928 = 1.0f;                  // 0x015ad928
float gT92c = 0.5f;                  // 0x015ad92c
float gT930 = 0.5f;                  // 0x015ad930
float gT934 = 6.0f;                  // 0x015ad934
float gT938 = 6.0f;                  // 0x015ad938
float gT93c = 6.0f;                  // 0x015ad93c
float gT940 = 12.0f;                  // 0x015ad940
float gT944 = 2.0f;                  // 0x015ad944
float gT948 = 3000.0f;                  // 0x015ad948
float gT958 = 2.5f;                  // 0x015ad958
float gT95c = 10.0f;                  // 0x015ad95c
extern void* gT82bc;                 // 0x016c82bc
struct TrigEntry;
TrigEntry* g_016c82d0 = 0;                 // 0x016c82d0
TrigEntry* g_016c82e4 = 0;                 // 0x016c82e4
TrigEntry* g_016c82f8 = 0;                 // 0x016c82f8
extern "C" void* gpGlobalUI;               // 0x016c7aa4
struct Stopwatch                                 // EA::Stopwatch, 0x18 bytes
{
    char raw[0x18];
    void Init(int a, int b);                     // 0x0093a560
    void SetUnits(int units);                    // 0x0093a1a0
};
typedef void (__thiscall *MsgSendFn)(void*, void*, uint);   // vtable slot +0x24
struct BarIface                                     // object released through slot +0x100
{
    virtual void vt00();
    virtual void vt04();
};
struct TerrainMgr
{ public: int Fn2(); 
    int GetTerrain();                             // 0x00b1de80
};
struct ActHost
{
    void* GetAct(void* id);                         // 0x00f3be60
    void* FindCreature(void* id);                   // 0x00f3e8a0
    void* BuildGoal(void* a, void* e, void* b, void* g, int, int, int, int);  // 0x00f416b0
};
struct CreatureObj
{
    int IsMarked();                                 // 0x00f25ed0
};
struct Inventory
{
    void* GetItemID();                              // 0x00b1f9c0
};
struct ItemObj
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void* v3(int, int);
};
void* GetGameDataVector(void*, int, int, int, int, int);   // 0x00b21340
void  EachChild2(void*);                            // 0x00f196f0
void* EachChild(void*, uint*, uint);                // 0x00f19660
void  FUN_00f1dcc0(void* vec, void* first, void* last);    // string16 vector assign
void  StringVec__resize(void* vec, unsigned n);     // 0x00553be0
extern "C" void  FUN_006a0b50(void* obj, int key, int* count, void** data) throw(...);   // 0x006a0b50
void*  Alloc(unsigned size, const char* name, int a, int b, const char* file, int line);  // 0x00f473a0
extern "C" void __fastcall FUN_00ca6db0(struct Self6db0* self);  // 0x00ca6db0
void* FUN_00c04590(void*);                          // 0x00c04590
void  FUN_00c06f70(void*);                          // 0x00c06f70
namespace s00f3b0c0 { int FUN_00f3b390(int); }                          // 0x00f3b390
float* GetProperty(void* prop);                     // 0x0041ea70 (float accessor body)
struct GoalMap                                      // eastl container at goal+0x08 (0x1c bytes)
{
    void*    f00; void* f04; void* f08;             // +0x00 .. +0x0b
    eastl::rbtree_node_base* head;                                  // +0x0c first node of the list
    void*    f10; void* f14; void* f18;             // +0x10 .. +0x1b
    void      Construct(const GoalMap&);            // 0x00b96560  copy-ctor body
    GoalMap&  operator=(const GoalMap&);            // 0x00b962d0  operator=
    void      destroyNode(eastl::rbtree_node_base* n);              // 0x009a9600  recursive node/subtree release
    void      destroy()                             // release the whole node list
    {
        eastl::rbtree_node_base* n = head;
        while (n) {
            destroyNode(n->mpNodeRight);
            eastl::rbtree_node_base* next = n->mpNodeLeft;
            operator delete[](n);
            n = next;
        }
    }
};
struct StepBody                                     // +0x04 of a 0x44-byte step element
{
    char raw[0x40];                                 // payload (two eastl string/vector members)
    void destroy();                                 // 0x00f280f0  element payload destructor
};
struct StepElem                                     // 0x44-byte element stored by Vec44
{
    int      key;                                   // +0x00
    StepBody body;                                  // +0x04 (0x40 bytes)
};
struct Vec44                                        // inline-buffer vector at goal+0x3c
{
    void* b; void* e; void* c;                      // +0x3c / +0x40 / +0x44
    int   f48; int f4c; int f50;                    // +0x48 / +0x4c / +0x50
    char  buf[0x154];                               // +0x54
    Vec44& assignFrom(Vec44 const&);                 // 0x00dfcb00  operator=
    void  Construct(const Vec44& x)                 // fixed_vector copy-construction
    {
        f50 = 0;
        b = buf;
        e = buf;
        c = (char*)b + 0x154;
        assignFrom(x);
    }
    void  destroy()                                 // element teardown + heap-buffer release
    {
        StepElem* qEnd = (StepElem*)e;
        StepElem* q = (StepElem*)b;
        while (q < qEnd) {
            q->body.destroy();
            q++;
        }
        if (b && ((int*)b)[-1] != 0)
            operator delete[](b);
    }
};
struct ActStep                                      // 0x188-byte act-step record at goal+0x24
{
    int f0; int f4; int f8; int fc;                 // +0x24 .. +0x30
    char f10; char pad11[3]; int f14;               // +0x34, +0x38
    Vec44 vec;                                      // +0x3c
    int f184;                                       // +0x1a8
    void Construct(const ActStep&);                 // 0x00dfd020  copy-ctor body
    __declspec(noinline) void ctor();               // 0x00f2bd10  default-ctor body
};
struct Goal                                         // 0x1ac bytes
{
    uint8_t b0; uint8_t b1; char pad2[2]; int i4;       // +0x00 .. +0x08
    GoalMap map;                                    // +0x08 (0x1c)
    ActStep act;                                    // +0x24 (0x188)
    Goal();
    void destroy();                                 // 0x00f1dec0
    Goal& operator=(const Goal&);                   // 0x00f1e810
};
struct GoalVec                                      // eastl::vector<Goal, ...>
{
    Goal* b; Goal* e; Goal* c;
    __declspec(noinline) void destroyRange(Goal* first, Goal* last);     // 0x00f1dfa0
    void Insert(Goal* pos, const Goal& val);        // 0x00f1eaa0
    void emplace_back();                            // 0x00f1ec50
    inline Goal* erase(Goal* first, Goal* last);
    void clear() { erase(b, e); }
    int size() const { return (int)(e - b); }
    Goal& back() { return *(e - 1); }
    Goal& at(int i) { return b[i]; }
};
void* DestroyActRange(ActStep* first, ActStep* last);   // 0x00f1df10
static inline void InitGoal(Goal* p)
{
    char* q = (char*)p;
    char* s = q + 0xc;
    *(void**)(q + 0x10) = 0;
    *(void**)(q + 0x14) = 0;
    *(void**)(q + 0x18) = 0;
    *(void**)s = s;
    *(void**)(q + 0x10) = s;
    *(void**)(q + 0x14) = 0;
    *(uint8_t*)(q + 0x18) = 0;
    *(void**)(q + 0x1c) = 0;
    p->act.ctor();
}
Goal::Goal()
{
    char* q = (char*)this;
    char* s = q + 0xc;
    *(void**)(q + 0x10) = 0;
    *(void**)(q + 0x14) = 0;
    *(void**)(q + 0x18) = 0;
    *(void**)s = s;
    *(void**)(q + 0x10) = s;
    *(void**)(q + 0x14) = 0;
    *(uint8_t*)(q + 0x18) = 0;
    *(void**)(q + 0x1c) = 0;
    act.ctor();
}
struct Bar
{
    void* v00;                       // +0x00
    void* v04;                       // +0x04
    void* v08;                       // +0x08
    char  pad0c[0x10];               // +0x0c .. +0x1b
    void* f1c;
    char  pad20[0x28];               // +0x20 .. +0x47
    float f48; float f4c; float f50; // +0x48 ..
    void* f54; void* f58; void* f5c; // string16 at +0x54
    char  pad60[4];
    GoalVec goals;                   // +0x64 .. +0x6f
    void* f70; void* f74; void* f78; // +0x70 ..
    void* f7c;                       // +0x7c  message server + handler args
    void* f80; void* f84; void* f88; void* f8c;
    char  pad90[8];                  // +0x90
    char  sw98[0x18];                // +0x98  EA::Stopwatch
    char  padb0[8];                  // +0xb0
    void* fb8;                       // +0xb8
    int   fbc;                       // +0xbc
    void* fc0;                       // +0xc0
    char  padc4[0x18];               // +0xc4 .. +0xdb
    float fdc;                       // +0xdc
    float fe0; float fe4; float fe8; // +0xe0 ..
    uint8_t fec;                       // +0xec
    char  paded[3];
    void* ff0; void* ff4;            // +0xf0
    float ff8;                       // +0xf8
    uint8_t ffc; uint8_t ffd;            // +0xfc, +0xfd
    uint8_t pade[2];
    void* f100;                      // +0x100

    Bar();
    ~Bar();
    void Init();
    void Update();
    int Scans();
    void Reset();                                   // 0x00f190a0
    void* EachChild(void* id, int cnt);             // 0x00f19660
    void AddGoal8(void* g, void* c, int x);         // 0x00f1ae10
    void AddGoal5(void* g, void* c);                // 0x00f1ae10
};
extern uint  gT94c;                  // 0x015ad94c
extern uint  gT950;                  // 0x015ad950
extern uint  gT954;                  // 0x015ad954
static inline bool GETPROP(void* obj, int id, void** out)
{
    void* p;
    return ((uint8_t(*)(void*, int, void**))(*(void**)((*(char**)obj) + 0x24)))(obj, id, out) != 0;
}
#define PROP(id, type, dst)                                              \
    if (GETPROP(t, id, &prop) && *(short*)((uint8_t*)prop + 0x12) == (type)) {   \
        dst = *GetProperty(prop);                                        \
    }
// ---- items of slice s00f1e020 end

// ---- items of slice s00f1faa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ScenarioTimings {                  // 0x015ad948
    float introFadeinMs;
    uint32_t outroEffectDelayMs, outroPauseDelayMs, outroPostDelayMs;
};
ScenarioTimings gScenarioTimings = { 3000.0f, 200, 200, 2000 };
struct AssetBrowserT { char pad[0x1c]; char flag1c; };
struct IVisualEffect {
    virtual void v0();
    virtual void Release();                 // +4
    virtual void v2(int);                   // +8
    virtual void v3(int);                   // +0xc
};
struct EffectRef {
    IVisualEffect* p;
    IVisualEffect** AsPPTypeParam();   // 0x00a16f40
};
struct EffectsManagerT {
virtual void e0();
virtual void e1();
virtual void e2();
virtual void e3();
virtual void e4();
virtual void e5();
virtual void e6();
virtual void e7();
virtual void e8();
virtual void e9();
    virtual void e10();
    virtual bool GetEffect(uint32_t id, int arg, IVisualEffect** out);   // +0x2c
};
struct Screen { public: void setX(int); 
    char pad[0x2c];
    int state;
    void FUN_00ad7e90(int);                                                          // 0x00ad7e90
    void PostTrigger(uint32_t id, int a, int b, int c, int d, int e);                // 0x00ae0930
    void FUN_00adde90(uint32_t id, void* data, int z);                               // 0x00adde90
};
struct RandomLCG {
    uint32_t RandomUint32Uniform(uint32_t n);   // 0x00a68fb0
};
struct cUICard_s00e1_2f80 { void SetVisible(int);          // 0x00e13360
};
struct cMissionPanel { void FUN_00e16a70(bool); // 0x00e16a70
};
struct PanelMgr {
    char pad0[0x148];
    cUICard_s00e1_2f80* card;
    void FUN_00f0e4a0(int);                      // 0x00f0e4a0
};
struct UIRoot { char pad[0x6c]; PanelMgr* panels; };
// 0x016c7aa4 is gpGlobalUI.
struct AvatarComp {
    char pad[0x80]; float f80;
    char pad1[0x17c - 0x84]; struct AvatarComp2* sub;   // +0x17c
    char* bits;                                  // +0x180 -> bitset storage at +0x44
};
struct GlyphIterator {
    void* node;
    void** bucket;
    GlyphIterator() {}
    GlyphIterator(const GlyphIterator& o) : node(o.node), bucket(o.bucket) {}
    GlyphIterator& operator++();                 // 0x009a69d0
};
struct GlyphTable {
    uint32_t alloc;
    void** buckets;
    uint32_t nBuckets;
    GlyphIterator begin();                       // 0x00594410
};
struct GlyphNode { void* next; struct GlyphVal* val; };
struct GlyphVal { char pad[0x8c]; struct GlyphObj* obj; };
struct GlyphObj {
virtual void g0();
virtual void g1();
virtual void g2();
virtual void g3();
    virtual bool IsActive();                     // +0x10
virtual void g5();
virtual void g6();
virtual void g7();
virtual void g8();
virtual void g9();
virtual void g10();
    virtual void SetA(int);                      // +0x2c
    virtual void SetB(int);                      // +0x30
};
struct ModelManagerT {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
virtual void m5();
virtual void m6();
virtual void m7();
virtual void m8();
virtual void m9();
    virtual uint32_t GetIndex(uint32_t id, int z);   // +0x28
};
struct AvatarComp2 { char pad[0x17a0]; GlyphTable glyphs; };
struct Avatar {
    char pad[0xb54];
    AvatarComp* comp;       // +0xb54
    uint32_t flags;         // +0xb58
};
struct TrigEntry { uint32_t id; uint32_t pad[3]; };   // 16-byte list entries
extern TrigEntry* g_016c82d0; extern TrigEntry* g_016c82d4;
extern TrigEntry* g_016c82e4; extern TrigEntry* g_016c82e8;
extern TrigEntry* g_016c82f8; extern TrigEntry* g_016c82fc;
struct TrigData { uint32_t a; uint32_t b; uint32_t c; };
struct Ctl {
    char pad0[0x78 - 0x0]; char f78;
    char pad1[0x90 - 0x79]; int state;
    int f94;
    EA::Stopwatch sw;                   // +0x98
    int fb0;
    char fb4;
    char padb5[7];
    int fbc;
    uint32_t fc0;
    char pad2[0xf8 - 0xc4]; float ff8;
    char ffc; char ffd;
    char pad3[2];
    EffectRef eff;   // +0x100

    void FUN_00f1f600();       // 0x00f1f600
    void FUN_00f1f3b0();       // 0x00f1f3b0
    void FUN_00f1b640(int);    // 0x00f1b640
    void FUN_00f1aae0(int);    // 0x00f1aae0
    void Update(uint32_t dt);
};
// ---- items of slice s00f1faa0 end

// ---- items of slice s00f19530 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ScenarioEffectTarget {
    bool IsEffectActive(unsigned int id);                  // 0x00c88940
    void* CreateEffect(unsigned int resource, int flags,
                       unsigned int id);                   // 0x00c8b130
    void SetEffectScaled(unsigned int id, char enabled);    // 0x00c8a110
};
// ---- items of slice s00f19530 end

// ---- items of slice s00f19e70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_1471064;      // 0.5f           0x01471064
struct ScenarioInteractTuning {            // 0x015ad924
    float sizeMin, sizeMax, flaggedLow, flaggedHigh, normalLow, normalHigh, nearRange, selectRange;
};
ScenarioInteractTuning gScenarioInteract = { 0.5f, 1.0f, 0.5f, 0.5f, 6.0f, 6.0f, 6.0f, 12.0f };
extern uint32_t g_15ada60;   // 0x015ada60
extern uint32_t g_15ada6c;   // 0x015ada6c

inline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPVector3 operator*(const cSPVector3& a, float k) { return cSPVector3(a.x * k, a.y * k, a.z * k); }
inline float VecLength_s00f1_9e70(const cSPVector3& v) { return sqrtf(v.x * v.x + (v.y * v.y + v.z * v.z)); }
struct IGameViewRay {
    PV16 PV4
    virtual bool Raycast(const cSPVector3& a, const cSPVector3& b, bool (__cdecl* pred)(int), EA::AutoRefCount<RefObj>* outObj, cSPVector3& hitPos, bool flag); // +0x50
};
struct BBox {
    cSPVector3 mMin;
    cSPVector3 mMax;
    cSPVector3 GetCenter() const { return (mMax + mMin) * 0.5f; }
};
struct Avatar_s00f1_9e70;
struct ISpatial
{
    PV8 PV2 PV                                        // 0x00..0x28
    virtual Vec3* GetPos();                           // 0x2c
    PV8 PV4 PV2                                       // 0x30..0x64
    virtual BBox* GetBBoxAt68();                      // 0x68
    virtual BBox GetBBox();                           // 0x6c
    virtual void v70();                               // 0x70
    virtual float GetRadius();                        // 0x74
};
struct ObjHdr
{
    PV PV PV
    virtual void* Query(uint32_t id);                 // 0x0c
    PV4
    virtual uint32_t GetTypeID();                     // 0x20
    PV2
    virtual bool IsDestroyed();                       // 0x2c
    PV8 PV8 PV8 PV8 PV2
    virtual void* QueryClassId(uint32_t id);          // 0xb8
    void FUN_00b18530();                              // 0x00b18530
};
struct cGameNounManager
{
    Avatar_s00f1_9e70* GetAvatar();                              // 0x00b1fdb0
    void* GetItemID();                                // 0x00b1f9c0
    void RemoveNoun(void* noun);                      // 0x00b225d0
};
struct Avatar_s00f1_9e70
{
    char pad0[0xc0];
    ISpatial mSpatial;                                // 0xc0
    char pad1[0x4e4];
    int Count();                                      // 0x00c0f780
    ObjHdr* At(int idx);                              // 0x00c0f8a0
    int Next(int idx);                                // 0x00c0f810
    void SetSprinting(int b);                         // 0x00c1ad10
};
struct ICreatureAnim
{
    void PlayAnimation(int id, int a, int b);         // 0x00c12190
    void FUN_00bfc470(int a);                         // 0x00bfc470
};
struct ICreatureData  { char pad[0x5fc]; uint32_t mFlags; };
struct ICreatureFlags50 { char pad[0x50]; uint32_t mFlags; };
struct C_s00c0_bd70
{
    bool Flag388();                                    // 0x00c0c0e0
};
struct Stopwatch_s00f1_9e70
{
    uint32_t mnStartTimeLo;                           // +0x00
    uint32_t mnStartTimeHi;                           // +0x04
    uint32_t mnTotalElapsedTimeLo;                    // +0x08
    uint32_t mnTotalElapsedTimeHi;                    // +0x0c
    int      mnUnits;                                 // +0x10
    float    mfCyclesToUnits;                         // +0x14
    void Restart();                                   // 0x00571e80
};
struct cScenarioPlaySummary_s00f1_9e70
{
    int   mNumCreaturesKilled;                        // +0x00
    int   mNumBuildingsDestroyed;                     // +0x04
    int   mNumVehiclesDestroyed;                      // +0x08
    int   mNumCastMembersDefended;                    // +0x0c
    int   mNumCreaturesBefriended;                    // +0x10
    int   mNumObjectsCollected;                       // +0x14
    int   field_18;                                   // +0x18
    int   mNumGoalsCompleted;                         // +0x1c
    int   mNumDeaths;                                 // +0x20
    int   mNumPosseMembersLost;                       // +0x24
    uint32_t mAmountDamageDealt;                      // +0x28
    int   mNumTimesUsedJetPack;                       // +0x2c
    int   mNumTimesUsedSprint;                        // +0x30
    int   mNumBarrelsDestroyed;                       // +0x34
    int   mNumCastMembersTalkedTo;                    // +0x38
    float mAmountHealthRegained;                      // +0x3c
    float mAmountDamageReceived;                      // +0x40
    float mAmountEnergyUsed;                          // +0x44
};
struct cScenarioGoal
{
    int mType;                                        // +0x24 in goal
    uint32_t mTargetID;                               // +0x28 in goal
};
struct cScenarioPlayModeGoal                         // 0x1ac bytes
{
    bool mIsCompleted;                                // +0x00
    bool field_1;
    int  mCount;                                      // +0x04
    char field_8[0x1c];                               // +0x08
    cScenarioGoal mGoal;                              // +0x24
    int  field_2c;                                    // +0x2c
    char pad[0x1ac - 0x30];
};
struct cScenarioClassRef                              // field_CC
{
virtual void v00();
virtual void v04();
virtual void v08();
    virtual void* Cast(uint32_t typeID);              // +0x0c
    char pad[0x18];
    int  mClassID;                                    // +0x1c
};
struct cScenarioActEntry                             // 0x188 bytes
{
    int mType;                                        // +0x00
    int mTargetID;                                    // +0x04
    char pad[0x188 - 8];
};
struct cScenarioAct
{
    char pad[0x84];
    ScenarioVector<cScenarioActEntry> mEntries;       // +0x84
};
struct cScenarioResource_s00f1_9e70
{
    char pad0[0x23c];
    cScenarioAct* mActsBegin;                         // +0x23c
    cScenarioAct* mActsEnd;                           // +0x240
    char pad1[0x2c10 - 0x244];
    void* mGoalEntriesBegin;                          // +0x2c10
    void* mGoalEntriesEnd;                            // +0x2c14
    char pad2[0x2c24 - 0x2c18];
    uint32_t mGoalEntryIndex;                         // +0x2c24
};
struct DB
{
    char pad0[0x10];
    cScenarioResource_s00f1_9e70* mpResource;                    // +0x10
    int GetActCount();                                // 0x00f3be30
    cScenarioAct* GetAct(int actIndex);               // 0x00f3be60
    void* FUN_00f3e8a0(int id);                       // 0x00f3e8a0
    void* FUN_00f3d780(void* key);                    // 0x00f3d780
    void* FUN_00f3e900(void* obj);                    // 0x00f3e900
};
struct cScenarioPanel { void FUN_00e15620();                              // 0x00e15620
                        void FUN_00e154d0(int); };                        // 0x00e154d0
namespace SP { class cUIMissionCardPanel {
public:
    void UpdateProgressWindows(bool);   // 0x00e154d0
    void UpdateScenarioWindows();       // 0x00e15620
}; }
struct cScenarioPanel2 { void FUN_00f18660(void* playMode); };             // 0x00f18660
struct cScenarioDisplay
{
    char pad0[0x12c];
    cScenarioPanel2* mpPanel;                          // +0x12c
    char pad1[0x148 - 0x130];
    cScenarioPanel* mpPanel2;                          // +0x148
};
struct cScenarioMode
{
    char pad0[0x6c];
    cScenarioDisplay* mpScenarioDisplayStrategy;       // +0x6c
    char pad1[4];
    DB* mpData;                             // +0x74
    char pad2[0x58];
    int  mPlayType;                                    // +0xd0
};
// 0x016c7aa4 is gpGlobalUI.
struct cActionTarget
{
    uint32_t mData[12];                                // 0x30 bytes
    cActionTarget(void* ref);                          // 0x00ad7a30
    ~cActionTarget();                                  // 0x00ad7ad0
};
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int, int, int); }; }
struct cTriggerMgr
{
    char pad[0x3c4];
    int  mCurrentTriggerType;                          // +0x3c4
    void PostAction(uint32_t id, cActionTarget* target, int a);   // 0x00ae09b0
    int PostTrigger(int, int, int, unsigned int*, int, int);   // 0x00ae0930
};
cTriggerMgr* __cdecl TribeRelationshipManager();                  // 0x00b3d4d0
struct IAudio
{
    PV8 PV4 PV2                                        // 0x00..0x34
    virtual void SetA(uint32_t id);                    // 0x38
    virtual void SetB(uint32_t id);                    // 0x3c
    virtual void SetC(uint32_t id, int b);             // 0x40
virtual void v44();
virtual void v48();
virtual void v4c();
    virtual void SetD(uint32_t id, void* pos);         // 0x50
    virtual void v54();
    virtual void SetE();                               // 0x58
};
extern "C" IAudio* __cdecl GetSystemAT() throw(...);                         // 0x00a206f0
struct ICreatureComp84_Base
{
    PV16 PV16 PV                                               // 0x00..0x80
    virtual void SetSomething(SP::cCombatant* b, int a, int c); // 0x84
    char mPad04[0x5a4];
};
struct ICreatureComp84 : public ICreatureComp84_Base, public SP::cCombatant
{
    char mPad670[0xb4c - 0x670];
    ICreatureData* mpData;                                     // +0xb4c
};
struct IGoalObj
{
virtual void v00();
virtual void v04();
virtual void v08();
    virtual void* Query(uint32_t id);                  // +0x0c
    char pad[0x38 - 0x10];
    int mState;                                        // +0x38
};
struct IControlObj
{
    virtual void v00();
    char pad[0x70 - 4];
    int mState74;                                      // +0x70
};
bool __cdecl cScenarioPlayProgressBar_Pred(void*);     // 0x00f19e00
void __cdecl ScenarioTutorials_CloseWindow();          // 0x00efcae0
extern "C" void* __cdecl ObjectTemplateDB_0067cb40();                      // 0x0067cb40
extern "C" void __cdecl FUN_00f24190(void* a, void* b);           // 0x00f24190
extern "C" void* __cdecl FUN_00f238e0(void* key);                 // 0x00f238e0
void __cdecl FUN_00f1a910();                           // 0x00f1a910
extern "C" int  __cdecl FUN_00ebfdc0(void* obj) throw(...);                  // 0x00ebfdc0
struct IScenarioHolder
{
    bool FUN_00f27730();                               // 0x00f27730
    bool fn25330();                               // 0x00f25330
};
struct IObjTemplateDB
{
    PV8 PV8 PV4 PV2
    virtual void FUN_58(void* key, int b);             // 0x58
};
namespace Simulator {
class cScenarioPlayMode_s00f1_9e70
{
public:
    virtual ~cScenarioPlayMode_s00f1_9e70();
    virtual bool HandleMessage(uint32_t messageID, void* msg);

    void UpdateGoalStatus();                                         // 0x00f1c4b0
    void StartAdventure();                                           // 0x00f198d0
    void OnTimerMessage();                                           // 0x00f1c2f0
    void CompleteGoal(cScenarioPlayModeGoal* goal, void* by);        // 0x00f1ae10
    void SetState(int state);                                        // 0x00f1aae0

    void FUN_00f1a120(void* refA, cScenarioClassRef* refB);  // 0x00f1a120 (cScenarioPlayMode::FUN_00f1a120)
    int  FUN_00f1a320(Avatar_s00f1_9e70* who, ObjHdr* target, char* outFlag);  // 0x00f1a320 (cScenarioPlayMode::FUN_00f1a320)
    bool FUN_00f1a440(int idx, ObjHdr* target);  // 0x00f1a440 (cScenarioPlayMode::FUN_00f1a440)
    bool FUN_00f1a640(int idx);  // 0x00f1a640 (cScenarioPlayMode::FUN_00f1a640)
    bool FUN_00f1a7a0(int type, ObjHdr* target);  // 0x00f1a7a0 (cScenarioPlayMode::FUN_00f1a7a0)
    void FUN_00f1a7f0(ObjHdr* target);  // 0x00f1a7f0 (cScenarioPlayMode::FUN_00f1a7f0)
    void FUN_00f1a890();  // 0x00f1a890 (cScenarioPlayMode::FUN_00f1a890)
    void FUN_00f1a970(int b);  // 0x00f1a970 (cScenarioPlayMode::FUN_00f1a970)

    /* 04h */ void* mpRefVtbl;
    /* 08h */ int   mnRefCount;
    /* 0Ch */ cScenarioPlaySummary_s00f1_9e70 mSummary;
    /* 54h */ char  mFailReason[0x10];
    /* 64h */ ScenarioVector<cScenarioPlayModeGoal> mCurrentGoals;
    /* 6Ch */ char  pad6c[0x24];
    /* 90h */ int   mCurrentPlayModeState;
    /* 94h */ int   mCurrentEndCinematicState;
    /* 98h */ Stopwatch_s00f1_9e70 mStopwatch;
    /* B0h */ int   field_B0;
    /* B4h */ int   field_B4;
    /* B8h */ int   mCurrentActIndex;
    /* BCh */ char  padbc[0x0c];
    /* C8h */ void* field_C8;
    /* CCh */ cScenarioClassRef* field_CC;
    /* D0h */ int   field_D0;
    /* D4h */ int   mCurrentDialogBoxIndex;
    /* D8h */ int   field_D8;
    /* DCh */ char  paddc[0x14];
    /* F0h */ uint32_t field_F0;
    /* F4h */ void* field_F4;
    /* F8h */ float mIntroFadeinTimer;
    /* FCh */ bool  mIsIntroFadeinActive;
};  // namespace Simulator
}
using Simulator::cScenarioPlayMode_s00f1_9e70;
struct cGoalEntry { uint32_t mFlags; void* mKey; char pad[0x238 - 8]; };
// ---- items of slice s00f19e70 end

// ---- items of slice s00f1c690 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kIntroFadeinTime;     // 0x015ad948
extern const float kSmallSizeLimit;      // 0x015ad958
extern const float kMediumSizeLimit;     // 0x015ad95c
namespace eastl {
class allocator_s00f1_c690 { public: allocator_s00f1_c690() {} };
}
namespace eastl {
struct string16_s00f1_c690
{
    wchar_t*  mpBegin;
    wchar_t*  mpEnd;
    wchar_t*  mpCapacity;
    allocator_s00f1_c690 mAllocator;

    string16_s00f1_c690(const wchar_t* p, const allocator_s00f1_c690& a = allocator_s00f1_c690())
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        ((cWString*)this)->RangeInitialize(p);
    }
    ~string16_s00f1_c690() { DeallocateSelf(); }

    uint length() const { return (uint)(mpEnd - mpBegin); }

    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
}
namespace eastl {
struct hash_node_s00f1_c690 { uint key; void* mValue; hash_node_s00f1_c690* mpNext; };
}
namespace eastl {
struct hashtable_iterator_s00f1_c690
{
    hash_node_s00f1_c690*  mpNode;
    hash_node_s00f1_c690** mpBucket;

    hashtable_iterator_s00f1_c690() {}
    hashtable_iterator_s00f1_c690(const hashtable_iterator_s00f1_c690& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}

    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
    hashtable_iterator_s00f1_c690& operator++() { increment(); return *this; }
};
}
namespace eastl {
class hashtable_s00f1_c690
{ public:
    uint        mUnused;
    hash_node_s00f1_c690** mpBucketArray;        // +0x04
    uint        mnBucketCount;        // +0x08

    hashtable_iterator_s00f1_c690 begin();       // 0x00594410
    hash_node_s00f1_c690* end_node() const { return mpBucketArray[mnBucketCount]; }
};
}
struct cEffectObject                     // effect instance found through the model's effect table
{
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual bool IsRunning();            // +0x10
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual void SetHidden(bool b);      // +0x2c
    virtual void SetPaused(bool b);      // +0x30
};
struct cModelEffect { char pad[0x8c]; cEffectObject* mpEffect; };
struct cModelWorld { char pad[0x17a0]; eastl::hashtable_s00f1_c690 mEffects; };
struct cModelData
{
    char  pad0[0x80];
    float mAlpha;                        // +0x80
    char  pad1[0xf8];
    cModelWorld* mpWorld;                // +0x17c
    uint* mpGroupBits;                   // +0x180 (bitset of 64 groups at +0x44)
};
struct cCreatureData { char pad0[0x5fc]; uint mFlags; };
struct cCreatureBase
{
    char pad0[0xb4c];
    cCreatureData* mpData;               // +0xb4c
    char pad1[4];
    cModelData* mpModel;                 // +0xb54
    uint mFlags;                         // +0xb58

    void Hide();                         // 0x00c0f280
    int  GetPosseCount();                // 0x00c0f4f0
    void* GetPosseMember(int i);         // 0x00c0f8a0
    bool IsCaptain();                    // 0x00c0c0e0
};
struct IModelManager
{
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
    virtual uint GetGroupIndex(uint id, int flags);          // +0x28
};
struct IRenderer { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
                   virtual void v30(); virtual void v34(); virtual void* GetView(); };   // +0x38
struct IApp { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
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
              virtual IRenderer* GetRenderer(); };                                  // +0x50
struct tCamCtrl
{ public: void FUN_00d20910(float); 
    void SetMinDistance(float f);        // 0x00d25ca0
    void SetMaxDistance(float f);        // 0x00d20910
};
tCamCtrl* GetCameraController(void* view);       // 0x00b60a50
struct cAchievementsController { void Trigger(uint id, int count); };   // 0x00676e90
cAchievementsController* AchievementsController_s00f1_c690();        // 0x00675250
struct cGameModeManager { void SetActiveModeByID(uint id); };           // 0x00b1e410
cGameModeManager* GameModeManager();                      // 0x00b3d320
struct cScenarioCinematicState { char pad[0x3c4]; int mResult; };
enum { kGameSpace = 0x01654c05, kScenarioMode = 0x01654c10 };
struct cScenarioDialog                   // 0x44 bytes
{
    int  mType;                          // +0x00
    struct Text { const wchar_t* fn26360(); } mText;   // +0x04 (0x00f26360)
    char pad[0x38];
    int  mResult;                        // +0x40
};
struct DialogVector                     // eastl::vector<cScenarioDialog>
{
    cScenarioDialog* mpBegin;
    cScenarioDialog* mpEnd;
    cScenarioDialog* mpCapacity;
    uint mAllocator;
    uint size() const { return (uint)(mpEnd - mpBegin); }
    cScenarioDialog& operator[](uint n) { return mpBegin[n]; }
};
struct cScenarioAct_s00f1_c690 { char pad[0x18]; DialogVector mDialogs; };
extern "C" void* fn264d0(int resource, int actIndex, int classID);       // 0x00f264d0
struct cScenarioData_s00f1_c690
{
    char pad[0x10];
    void* mpResource;
    uint GetActCount();                                                         // 0x00f3be30
    cScenarioAct_s00f1_c690* GetAct(int actIndex, uint classID) { return (cScenarioAct_s00f1_c690*)fn264d0((int)mpResource, actIndex, classID); }
};
struct ICastObject { virtual void v00(); virtual void v04(); virtual void v08(); char pad[0x18];
                     uint mClassID; };   // +0x1c
struct VObj                 // field_CC
{
virtual void v00();
virtual void v04();
virtual void v08();
    virtual void* Cast(uint typeID);     // +0x0c
    char pad[0x18];
    uint mClassID;                       // +0x1c
};
struct cScenarioDisplay_s00f1_c690 { char pad[0x12c]; struct Panel { void Close(void* playMode); }* mpPanel;   // 0x00f18660
                          void ShowUI(bool b); };                                                 // 0x00f0e4a0
struct cScenarioMode_s00f1_c690
{
    char pad0[0x6c];
    cScenarioDisplay_s00f1_c690* mpScenarioDisplayStrategy;   // +0x6c
    char pad1[4];
    cScenarioData_s00f1_c690* mpData;                         // +0x74
    char pad2[0x58];
    int  mPlayType;                                // +0xd0 (0 = editor test, 1 = ..., 2 = real play)

    void OnEditorTestFinished();                   // 0x00ef1360
    void OnFinished1();                            // 0x00ef00b0
    void OnRestart();                              // 0x00ef1400
};
// 0x016c7aa4 is gpGlobalUI.
class cCombatant
{
public:
virtual void v00();
virtual void v04();
    virtual cCreatureBase* GetOwner(int i);        // +0x08
    virtual ICastObject* GetCastInfo();            // +0x0c
    int GetDamageState();                          // 0x008e7f80
};
struct cGameObjectEffect { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
                           virtual void Stop(int flags); };   // +0x10
struct cPosseMemberB { char pad[0x14]; cGameObjectEffect* mpEffect; };
struct IPosseHolder { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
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
                      virtual void Dismiss(int flags); };   // +0x60
extern "C" IPosseHolder*  FUN_00d2ec10(void* member);       // 0x00d2ec10
extern "C" cPosseMemberB* FUN_00ae66d0(void* member); // 0x00ae66d0
struct cBarrel { char pad[0x38]; int mType; };
extern "C" cBarrel* FUN_00ec0250(cCombatant* c);                  // 0x00ec0250
extern "C" cCreatureBase* FUN_00ae33b0(void* c);                // 0x00ae33b0
extern "C" void* FUN_00ae3350(cCombatant* c);                    // 0x00ae3350
extern "C" void* FUN_00f191e0(cCombatant* c);                   // 0x00f191e0
extern "C" cCreatureBase* FUN_00f19200(VObj* ref);   // 0x00f19200
struct cBoundingBox { char pad[8]; float mMinZ; char pad1[8]; float mMaxZ; };
struct cScenarioModel
{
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
    virtual cBoundingBox* GetBoundingBox();        // +0x68
};
cScenarioModel* GetClassModel(VObj* ref);   // 0x00b18e00
struct cScenarioGoal_s00f1_c690 { int mType; uint mTargetID; };
struct cScenarioPlayModeGoal_s00f1_c690             // 0x1ac bytes
{
    bool mIsCompleted;                   // +0x00
    bool field_1;
    int  mCount;                         // +0x04
    char field_8[0x1c];                  // +0x08 eastl::map<uint32_t, int>
    cScenarioGoal_s00f1_c690 mGoal;                 // +0x24 (type at +0x24, target at +0x28)
    char pad[0x1ac - 0x2c];
};
struct cScenarioPlaySummary_s00f1_c690
{
    int   mNumCreaturesKilled;           // +0x00
    int   mNumBuildingsDestroyed;        // +0x04
    int   mNumVehiclesDestroyed;         // +0x08
    int   mNumCastMembersDefended;       // +0x0c
    int   mNumCreaturesBefriended;       // +0x10
    int   mNumObjectsCollected;          // +0x14
    int   field_18;
    int   mNumGoalsCompleted;            // +0x1c
    int   mNumDeaths;                    // +0x20
    int   mNumPosseMembersLost;          // +0x24
    uint  mAmountDamageDealt;            // +0x28
    int   mNumTimesUsedJetPack;          // +0x2c
    int   mNumTimesUsedSprint;           // +0x30
    int   mNumBarrelsDestroyed;          // +0x34
    int   mNumCastMembersTalkedTo;       // +0x38
    float mAmountHealthRegained;         // +0x3c
    float mAmountDamageReceived;         // +0x40
    float mAmountEnergyUsed;             // +0x44
};
struct Message { char pad[8]; union { int mValue; float mAmount; cCombatant* mpVictim; }; int pad1;
                 cCombatant* mpAttacker; };
namespace Simulator {
class cScenarioPlayMode_s00f1_c690
{
public:
    virtual ~cScenarioPlayMode_s00f1_c690();
    virtual bool HandleMessage(uint messageID, void* msg);

    void UpdateGoalStatus();                                         // 0x00f1c4b0
    void StartAdventure();                                           // 0x00f198d0
    void OnTimerMessage();                                           // 0x00f1c2f0
    void CompleteGoal(cScenarioPlayModeGoal_s00f1_c690* goal, cCreatureBase* by);   // 0x00f1ae10
    void SetState(int state);                                        // 0x00f1aae0

    /* 04h */ void* mpRefVtbl;
    /* 08h */ int   mnRefCount;
    /* 0Ch */ cScenarioPlaySummary_s00f1_c690 mSummary;
    /* 54h */ char  mFailReason[0x10];
    /* 64h */ cScenarioPlayModeGoal_s00f1_c690* mCurrentGoalsBegin;
    /* 68h */ cScenarioPlayModeGoal_s00f1_c690* mCurrentGoalsEnd;
    /* 6Ch */ char  pad6c[0x24];
    /* 90h */ int   mCurrentPlayModeState;
    /* 94h */ int   mCurrentEndCinematicState;
    /* 98h */ char  pad98[0x20];
    /* B8h */ int   mCurrentActIndex;
    /* BCh */ char  padbc[0x10];
    /* CCh */ VObj* field_CC;
    /* D0h */ int   field_D0;
    /* D4h */ int   mCurrentDialogBoxIndex;
    /* D8h */ int   field_D8;
    /* DCh */ char  paddc[0x1c];
    /* F8h */ float mIntroFadeinTimer;
    /* FCh */ bool  mIsIntroFadeinActive;
};
}
namespace Simulator {
static inline bool Bit(uint v, uint n) { return (v >> n) & 1; }
}
namespace Simulator {
static inline uint* GroupWord(cModelData* model, uint idx) { return &model->mpGroupBits[(idx >> 5) + 0x11]; }
}
namespace Simulator {
static __forceinline DialogVector& CurrentDialogs(cScenarioPlayMode_s00f1_c690* p)
{
    const int act = p->mCurrentActIndex;
    void* const resource = GlobalUIAs<cScenarioMode_s00f1_c690>()->mpData->mpResource;
    return ((cScenarioAct_s00f1_c690*)fn264d0((int)resource, act, p->field_CC->mClassID))->mDialogs;
}
}
// ---- items of slice s00f1c690 end

// ---- items of slice s00f1ef90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void*   gpGlobalUI;
int DAT_016c82bc = 0;
int DAT_016c82c0 = 0;
float kNearestDistStart = 3.402823466e+38f;   // not const: cl would fold the value into the code, and retail loads it
static const char STR_0148c304[] = "0 1 1 1";               // "0 1 1 1"
using UI::Vector3;
using UI::ScenarioGoal;
struct HashIt { void* node; void** bucket; };
struct CardLayout
    : public UI::ScenarioPlayState
{
    // ---- defined in this slice ----
    void  FUN_00f1ef90(int index, char flag);
    void  FUN_00f1f180();
    void  FUN_00f1f3b0();
    void  FUN_00f1f4e0(int index);
    void  FUN_00f1f600();
    float FUN_00f1aa10(int flag, void* p);

    // ---- external collaborators (never defined here) ----
    void  FUN_00f1e020();
    void  FUN_00f1c4b0();
    void  FUN_00f1aae0(int);
    bool  FUN_00f1c030(int, int, int);
    void  FUN_00f1ae10(void*, void*, void*);
    void  FUN_00f19ac0(void*, int);
    void  FUN_00f1de30(int);
    void  FUN_00676e90();
    void* FUN_00f26360(int);
    bool  fn278b0();
    void  FUN_00f0e6c0();
    void  FUN_00f114a0();
    void  FUN_00f347e0();
    void  ShowCard();
    void  FUN_00f40d00(int, void*);
    void  FUN_00f46410(int, int, int);
    void  FUN_00f45fd0(int, int, int);
    HashIt FUN_00594410();
    void *FUN_00a18440(void *, int);
    void* FUN_00e5c780(void*, void*);
    void* F3be60(int);
    int   FUN_00f3be30();
    int   FUN_00f3e8a0(int);
    bool  FUN_00f3c870(void*, void*, float, int);
};
struct cScreen
{
    void setX();                                    // 0x00ad7e90
};
struct cTriggerMgr_s00f1_ef90  { void PostTrigger(int, int, int, int, int); };
struct WString_s00f1_ef90
{
    void assign(const wchar_t*, const wchar_t*);   // 0x00423650
};
struct PtrVec_s00f1_ef90
{
    void* begin;
    void* end;
    void* cap;
    void  Destroy();                    // 0x00ae6970
};
int  FUN_00f1ad00(int);                        // 0x00f1ad00
void  FUN_00657240(void*, void*, void*);        // 0x00657240
void  FUN_006572b0(void*);                      // 0x006572b0
void FUN_00dd1c50(unsigned int, unsigned int);            // 0x00dd1c50
void  RecordEvent4(unsigned, unsigned, float, unsigned);  // 0x00435f40
void  SetSoundSymbol(unsigned, unsigned, const char*);    // 0x00572070
void* FUN_0067de40_s00f1_ef90();                           // 0x0067de40
namespace SP { class cPlanetModel; cPlanetModel* PlanetModel(); }
struct SHandle { void B7E1D0(unsigned int); };
int   FUN_00f3b2f0(int, void*, void*);          // 0x00f3b2f0
// ---- items of slice s00f1ef90 end

// ---- items of slice s00f0f8f0 begin (local stubs in a private namespace)
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define P1 virtual void CAT(pad_, __COUNTER__)();
#define P2 P1 P1
#define P4 P2 P2
#define P8 P4 P4
#define P16 P8 P8
#define P32 P16 P16
void* GetEAAllocator();                                                  // 0x009512c0
void* AllocSim(size_t size, const char* name, int a, int b, int c, int d); // 0x00f473a0
inline void* operator new(size_t size, int align, const char* name)
{
    return AllocAligned((int)size, align, name, (EA::Allocator::ICoreAllocator *)GetEAAllocator());
}
inline void* operator new(size_t size, const char* name, int a, int b, int c, int d)
{
    return AllocSim(size, name, a, b, c, d);
}
inline void operator delete(void*, int, const char*) {}
inline void operator delete(void*, const char*, int, int, int, int) {}
namespace s00f0f8f0 {
struct IWinProc_s00f0f8f0 { virtual void wp0(); };
struct IMessageListener { virtual void ml0(); };
struct HudBase { virtual void hb0(); char padHb[0x34]; };
struct Avatar;
struct Window_s00f0f8f0 {
    P16 P8 P4 P2 P1
    virtual void SetState(int which, bool value);
    P32 P1
    virtual void AddWinProc(IWinProc_s00f0f8f0* pProc);
};
struct GlobalUI {
    GlobalUI();
    char body[0x68 - 4];
    P2
    virtual void Load(const void* pData);
    Window_s00f0f8f0* FindWindowByID(uint32_t id);
    cSPUILayout* GetLayout();
};
struct RefObj {
    virtual int AddRef();
    virtual int Release();
};
template<typename T> inline void AssignRef(T*& slot, T* p)
{
    T* old = slot;
    if (p != old) {
        if (p) p->AddRef();
        slot = p;
        if (old) old->Release();
    }
}
struct cString_s00f0f8f0 {
    char pad[0x14];
    cString_s00f0f8f0(uint32_t tableID, uint32_t instanceID, int flags);
    ~cString_s00f0f8f0();
    const wchar_t* GetText();
};
struct Posse : RefObj {
    Posse();
    char body[0x20c - 4];
    P16 P8 P4 P2
    virtual bool Create(const wchar_t* name, uint32_t id);
    P2 P1
    virtual void SetRange(float a, float b, int c, int d);
    P8 P1
    virtual void SetText(const wchar_t* text);
    P1
    virtual void SetFlag(int v);
};
struct Item;
struct ItemInfo { char pad[0x192]; bool bFlag; };
struct Item {
    ItemInfo* GetInfo();
};
struct ItemVec { Item** mpBegin; Item** mpEnd; };
struct NounManager {
    ItemVec* GetItemID();
    Avatar* GetAvatar();
};
struct AvatarFlags { bool fn26360(); };
struct Avatar { char pad[0x5a8]; AvatarFlags flags; };
struct Rainbow : RefObj {
    Rainbow();
    char body[0x200 - 4];
    void Init();
    void Setup(int v);
};
struct ProgressBar : RefObj {
    ProgressBar();
    char body[0x68 - 4];
    void SetWindow(Window_s00f0f8f0* pWindow);
};
struct TimerBar { void Init(); };
struct IVisualEffect : RefObj {};
struct EffectsManager {
    P8 P2 P1
    virtual void Create(uint32_t id, int flags, IVisualEffect** ppOut);
};
struct MessageServer_s00f0f8f0 {
    P8
    virtual void AddListener(IMessageListener* pListener, uint32_t msgID);
};
struct CardUI : RefObj {
    CardUI();
    char body[0xf8 - 4];
    void Setup(int v);
    Window_s00f0f8f0* FindWindowByID(uint32_t id);
    void Refresh();
};
struct RewardUI : RefObj {
    RewardUI();
    char body[0xf8 - 4];
    void Start();
};
struct Cursor {
    void Reset(int a, int b);
    int mf0, mf4, mf8, mfC;
};
struct Range {
    void Set(int a, int b);
    int mf0, mf4, mf8, mfC;
};
struct HudHost {
    char pad[0xd0];
    int mValueD0;
    int pad2;
    struct Panel* mpPanelD8;
};
struct Panel { void Show(cSPUILayout* pLayout); };
extern "C" NounManager* FUN_00b3d300();
extern "C" MessageServer_s00f0f8f0* FUN_0067dcc0();
extern "C" void VerbTray_RegisterButtons(IWinProc_s00f0f8f0* pProc);
extern "C" Cursor g_016c8050;
extern "C" const unsigned char g_015ad6c0[];
extern "C" const uint32_t g_0148bdd4[7];
extern "C" const uint32_t g_0148bd98[8];
extern "C" const float g_01486ebc;
class CreatureHud : public HudBase, public IWinProc_s00f0f8f0, public IMessageListener {
public:
    void Init(bool bParam);
    void AddRestrictedItem(void *pItem);
    void Func_f0e380(bool b);
    void Func_f0fbc0();
    char pad40[0x5c - 0x40];
    GlobalUI* mpGlobalUI;
    Posse* mpPosse;
    Rainbow* mpRainbow;
    ProgressBar* mpProgressBar;
    char pad6c[0xb0 - 0x6c];
    TimerBar mTimerBar;
    char padb4[0x12c - 0xb4];
    RewardUI* mpRewardUI;
    char pad130[0x140 - 0x130];
    IVisualEffect* mpEffect140;
    IVisualEffect* mpEffect144;
    CardUI* mpCard;
    Range mRange14c;
};

// @ 0x00f10030
void CreatureHud::Init(bool bParam)
{
    mpPosse = new(4, "UI/Posse") Posse();
    if (!mpPosse->Create(L"PosseBar", 0x40464100)) {
        mpPosse = 0;
    } else {
        cString_s00f0f8f0 text(0xefdb68ec, 0x760b242, 0);
        mpPosse->SetText(text.GetText());
        mpPosse->SetRange(0.0f, g_01486ebc, 0, 0);
        mpPosse->SetFlag(0);
        ItemVec* pItems = FUN_00b3d300()->GetItemID();
        Item** it = pItems->mpBegin;
        Item** itEnd = pItems->mpEnd;
        for (; it != itEnd; ++it) {
            Item* pItem = *it;
            if (!pItem->GetInfo() || !pItem->GetInfo()->bFlag)
                AddRestrictedItem(pItem);
        }
    }
    mpGlobalUI = new("Simulator", 0, 0, 0, 0) GlobalUI();
    mpGlobalUI->Load(g_015ad6c0);
    for (uint32_t i = 0; i < 7; ++i) {
        Window_s00f0f8f0* w = mpGlobalUI->FindWindowByID(g_0148bdd4[i]);
        if (w) w->AddWinProc((IWinProc_s00f0f8f0*)this);
    }
    Window_s00f0f8f0* w;
    w = mpGlobalUI->FindWindowByID(0x7104132);
    if (w) w->AddWinProc((IWinProc_s00f0f8f0*)this);
    w = mpGlobalUI->FindWindowByID(0x7104130);
    if (w) w->AddWinProc((IWinProc_s00f0f8f0*)this);
    IWinProc_s00f0f8f0* pWinProc = (IWinProc_s00f0f8f0*)this;
    VerbTray_RegisterButtons(pWinProc);
    IMessageListener* pListener = (IMessageListener*)this;
    FUN_0067dcc0()->AddListener(pListener, 0x14051500);
    g_016c8050.Reset(g_016c8050.mf4, g_016c8050.mf8);
    g_016c8050.mfC = 0;
    Func_f0e380(bParam);

    AssignRef(mpRainbow, new(4, "cUISocialRainbow") Rainbow());
    mpRainbow->Init();
    mpRainbow->Setup(0);

    AssignRef(mpProgressBar, new("UI/cScenarioPlayProgressBar", 0, 0, 0, 0) ProgressBar());
    ProgressBar* pBar = mpProgressBar;
    pBar->SetWindow((s00f0f8f0::Window_s00f0f8f0 *)(mpGlobalUI->GetLayout()->FindWindowByID(0x760c730, 1)));
    mTimerBar.Init();
    w = mpGlobalUI->FindWindowByID(0x7e1aea8);
    if (w) w->SetState(1, 0);

    EffectsManager* pEffects = (s00f0f8f0::EffectsManager *)SP::EffectsManager();
    if (mpEffect140) {
        IVisualEffect* pOld = mpEffect140;
        mpEffect140 = 0;
        pOld->Release();
    }
    pEffects->Create(0x36099acf, 0, &mpEffect140);
    pEffects = (s00f0f8f0::EffectsManager *)SP::EffectsManager();
    if (mpEffect144) {
        IVisualEffect* pOld = mpEffect144;
        mpEffect144 = 0;
        pOld->Release();
    }
    pEffects->Create(0xaaa2ac3c, 0, &mpEffect144);

    Range* pRange = &mRange14c;
    pRange->Set(pRange->mf4, pRange->mf8);
    pRange->mfC = 0;

    AssignRef(mpCard, new("UI", 0, 0, 0, 0) CardUI());
    mpCard->Setup(0);
    for (uint32_t i = 0; i < 8; ++i) {
        Window_s00f0f8f0* c = mpCard->FindWindowByID(g_0148bd98[i]);
        if (c) c->AddWinProc(pWinProc);
    }
    bParam = ((HudHost*)gpGlobalUI)->mValueD0 == 0;
    Window_s00f0f8f0* c = mpCard->FindWindowByID(0x72830b2);
    if (c) {
        c->SetState(1, bParam);
        if (bParam && ((HudHost*)gpGlobalUI)->mValueD0 == 0)
            mpCard->Refresh();
    }
    w = mpGlobalUI->FindWindowByID(0x7e1f090);
    if (w) w->SetState(2, bParam);
    w = mpGlobalUI->FindWindowByID(0x7e85fd3);
    if (w) w->SetState(1, !bParam);
    Func_f0fbc0();
    w = mpGlobalUI->FindWindowByID(0x74b5ee0);
    if (w) w->SetState(1, bParam);
    if (bParam) {
        Panel* pPanel = ((HudHost*)gpGlobalUI)->mpPanelD8;
        pPanel->Show(mpGlobalUI->GetLayout());
    }

    AssignRef(mpRewardUI, new("Simulator/cScenarioRewardUI", 0, 0, 0, 0) RewardUI());
    mpRewardUI->Start();

    Avatar* pAvatar = FUN_00b3d300()->GetAvatar();
    if (pAvatar) {
        bParam = pAvatar->flags.fn26360();
        w = mpGlobalUI->FindWindowByID(0xb698347a);
        if (w) w->SetState(1, bParam);
        w = mpGlobalUI->FindWindowByID(0x18ac46e);
        if (w) w->SetState(1, !bParam);
        w = mpGlobalUI->FindWindowByID(0x7d8ee20);
        if (w) w->SetState(1, !bParam);
        w = mpGlobalUI->FindWindowByID(0x4d039a8);
        if (w) w->SetState(1, !bParam);
        w = mpGlobalUI->FindWindowByID(0x685a85e);
        if (w) w->SetState(2, !bParam);
    }
}
} // namespace s00f0f8f0
// ---- items of slice s00f0f8f0 end

// ---- addendum to slice s00f114a0 (types used by the minimap/timer functions) ----
struct UIGlobal_s00f1_14a0 { IWin* FindWindowByID(u32 id); };
struct string16_s00f1_14a0 {
    wchar_t* begin;
    wchar_t* end;
    wchar_t* capacity;
    ~string16_s00f1_14a0()
    {
        if ((((u32)capacity - (u32)begin) & 0xfffffffeu) > 2 && begin)
            ::operator delete(begin);
    }
};
struct cIconInfo_s00f1_14a0 {
    u32    mType;
    float  mX, mY, mZ;
    u32    mFlags;
    CObj*  mpObject;
    float  mTimeout;
    u32    mAnimState;
    u32    mImageID;
};
class cSPUIMinimapWin_s00f1_14a0 { public:
    void RemoveAllIcons();
    void FUN_00e0ad00(int);
    bool AddIcon(u32 id, const cIconInfo_s00f1_14a0* info, int parent, bool flag);
    void FUN_00e0e1a0();
};
struct IconRef_s00f1_14a0 { u32 a, b; };
struct IconMap_s00f1_14a0 {
    u32    f0;
    void*  f4;
    void*  f8;
    void*  fC;
    u8     f10;
    u32    f14;
    void   FUN_009a9600(void* node);
    IconRef_s00f1_14a0* FUN_00f0fe60(u32* key);
};
struct MissionEntry_s00f1_14a0 {
    u32 flags;
    u32 key;
    char pad[0x238 - 8];
};
struct MissionDef_s00f1_14a0 {
    u32  f0;
    u32  id;
    u32  id2;
    char pad0c[4];
    u8   active;
    char pad11[0x62 - 0x11];
};
struct DefList_s00f1_14a0 {
    char pad[0x84];
    MissionDef_s00f1_14a0* begin;
    MissionDef_s00f1_14a0* end;
};
struct PlayerEntry_s00f1_14a0 {
    char pad0[0x150];
    float pos[3];
    char pad1[0x2c10 - 0x15c];
    MissionEntry_s00f1_14a0* mBegin;
    MissionEntry_s00f1_14a0* mEnd;
    char pad2[0x2c24 - 0x2c18];
    u32  mSize;
};
struct cTerrainCameraController_b137d0 {
    char pad0[0x10];
    PlayerEntry_s00f1_14a0* mpPlayer;
    void* FUN_00f3d780(int* key);
    void* FUN_00f3e900(void* obj);
    DefList_s00f1_14a0* F3be60(u32 idx);
};
struct PlayBar_s00f1_14a0 {
    char pad0[0xb8];
    u32  mIndex;
    u32  mTimeMs;
    bool IsActive();
    void GetTimerText(string16_s00f1_14a0* out);
    float GetProgressF();
};
struct Root_s00f1_14a0 {
    char pad0[0x74];
    cTerrainCameraController_b137d0* mpMgr;
    PlayBar_s00f1_14a0* mpBar;
    char pad7c[0xd0 - 0x7c];
    int mD0;
};
struct TimerBar_s00f1_14a0 { char pad[0x7c]; void SetValue(float v); };
struct LevelProgress_s00f1_14a0 { void FUN_00f17f70(u32 arg); };
struct cScenarioTimerHud_s00f1_14a0 {
    char pad00[0x5c];
    UIGlobal_s00f1_14a0* mpUI;
    char pad60[0xb0 - 0x60];
    TimerBar_s00f1_14a0 mTimerBar;
    LevelProgress_s00f1_14a0* mpProgress;
    void FUN_00f118e0(u32 arg);
    void FUN_00f0f330(float t);
    void FUN_00f10bd0(u32 a, u32 b);
};
struct GameTime_s00f1_14a0 { char pad[0x48]; u8 f48; };
extern "C" void FUN_00f10bd0(u32 a, u32 b);
extern "C" void FUN_00f0f330(float t);
extern "C" float g_13eb1bc;
extern "C" float g_13f9428;
extern "C" float g_1473c70;
extern "C" float g_148bdf0;
extern "C" float g_13eeda0;
extern "C" u32 g_148bce8[];
extern "C" wchar_t g_1667bae[];
extern "C" void FUN_00efcae0();
void FUN_00b6dbd0(float);
extern "C" void __fastcall FUN_00d37970(void*);
void FUN_00d49190();
extern "C" int FUN_00eece20(int* key);
struct MinimapOwner {
    char pad0[0x2e0];
    cSPUIMinimapWin_s00f1_14a0* mpMinimap;
    char pad2e4[8];
    IconMap_s00f1_14a0 mIcons;
    void FUN_00f114a0();
};
// ---- addendum end

struct IconPosition_s00f1_14a0 {
    float x, y, z;
    __forceinline IconPosition_s00f1_14a0(float fx, float fy, float fz) : x(fx), y(fy), z(fz) {}
};
struct IconObject_s00f1_14a0 { virtual void AddRef(); virtual void Release(); };
struct IconOwner_s00f1_14a0 {
    IconObject_s00f1_14a0* mpObject;
    __forceinline IconOwner_s00f1_14a0() : mpObject(0) {}
    __forceinline ~IconOwner_s00f1_14a0() { if (mpObject) mpObject->Release(); }
};
struct IconSetup_s00f1_14a0 {                        // the layout of cIconInfo
    u32 mType;
    IconPosition_s00f1_14a0 mPosition;
    u32 mFlags;
    IconOwner_s00f1_14a0 mObject;
    float mTimeout;
    u32 mAnimState;
    u32 mImageID;
    __forceinline IconSetup_s00f1_14a0(u32 flags, u32 imageID) : mType(0), mPosition(0.0f, 0.0f, -1.0f), mTimeout(0.0f), mAnimState(0), mImageID(imageID) { mFlags = flags; }
};
struct IconTarget_s00f1_14a0 {                       // what an icon stands for: an object, and the goal it belongs to
    u32 mKey; int mGoal;
    __forceinline IconTarget_s00f1_14a0(u32 key, int goal) : mKey(key), mGoal(goal) {}
};
struct SceneSpatial_s00f1_14a0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const IconPosition_s00f1_14a0& GetPosition();   // +0x2c
};
struct SceneCreature_s00f1_14a0 {
    char mUnknown0[0xb58];
    u32 mGeneralFlags;
    __forceinline bool HasFlag(int bit) const { return (mGeneralFlags >> bit) & 1; }
};
struct SceneObject_s00f1_14a0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Cast(u32 type);                           // +0x0c
    char mUnknown4[0x18];
    u32 mClassID;                                           // +0x1c
    int mUnknown20;
    u32 mKey;                                               // +0x24
};
struct SceneActInfo_s00f1_14a0 { bool mbPresent; char mUnknown1[0x4df]; };
struct SceneClass_s00f1_14a0 { char mUnknown0[0x70]; SceneActInfo_s00f1_14a0* mpActs; };
struct SceneGoal_s00f1_14a0 {
    u32 mIcon; u32 mClassID; u32 mOtherClassID; int mUnknownC;
    bool mbActive;
    char mUnknown11[0x188 - 0x11];
};
struct SceneAct_s00f1_14a0 { char mUnknown0[0x84]; SceneGoal_s00f1_14a0* mpGoals; SceneGoal_s00f1_14a0* mpGoalsEnd; };
struct SceneMember_s00f1_14a0 {
    u32 mStatus;
    int mKey;
    char mUnknown8[0x230];
    __forceinline bool HasStatus(int bit) const { return (mStatus >> bit) & 1; }
};
struct SceneData_s00f1_14a0 {
    char mUnknown0[0x150];
    IconPosition_s00f1_14a0 mAvatarPosition;                // +0x150
    char mUnknown15c[0x2c10 - 0x15c];
    SceneMember_s00f1_14a0* mpMembers;                      // +0x2c10
    SceneMember_s00f1_14a0* mpMembersEnd;
    int mUnknown2c18[3];
    u32 mFirstMember;                                       // +0x2c24
    __forceinline SceneMember_s00f1_14a0* begin() { return mFirstMember < 0x3fffffff ? mpMembers + mFirstMember : mpMembersEnd; }
    __forceinline SceneMember_s00f1_14a0* end() { return mpMembersEnd; }
};
struct SceneIterator_s00f1_14a0 {                    // skips the slots that are free
    SceneMember_s00f1_14a0* mpMember;
    __forceinline SceneIterator_s00f1_14a0(SceneMember_s00f1_14a0* member) : mpMember(member) {}
    __forceinline SceneIterator_s00f1_14a0(const SceneIterator_s00f1_14a0& i) : mpMember(i.mpMember) {}
    __forceinline void operator++() {
        do {
            SceneMember_s00f1_14a0* const member = mpMember;
            ++mpMember;
            if (member->HasStatus(30))
                break;
        } while (mpMember->HasStatus(31));
    }
};
struct SceneMode_s00f1_14a0 {
    char mUnknown0[0x10];
    SceneData_s00f1_14a0* mpData;
    __forceinline SceneAct_s00f1_14a0* GetAct(int act) { return (SceneAct_s00f1_14a0*)((::cSphere*)this)->F3be60(act); }
};

static __forceinline void ClearIcons_s00f1_14a0(IconMap_s00f1_14a0& icons)
{
    icons.FUN_009a9600(icons.fC);
    icons.fC = 0;
    icons.f10 = 0;
    icons.f14 = 0;
    icons.f4 = &icons.f4;
    icons.f8 = &icons.f4;
}

// Rebuilds the minimap's icons: the avatar, the goals of the current act, and what is left of the cast.
// @ 0x00f114a0
__declspec(noinline) void MinimapOwner::FUN_00f114a0()
{
    if (!mpMinimap)
        return;
    mpMinimap->RemoveAllIcons();
    mpMinimap->FUN_00e0ad00(4);
    ClearIcons_s00f1_14a0(mIcons);

    SceneMode_s00f1_14a0* const mode = (SceneMode_s00f1_14a0*)((Root_s00f1_14a0*)gpGlobalUI)->mpMgr;
    PlayBar_s00f1_14a0* const play = ((Root_s00f1_14a0*)gpGlobalUI)->mpBar;
    cTerrainCameraController_b137d0* const cast = (cTerrainCameraController_b137d0*)mode;
    IconSetup_s00f1_14a0 avatar(0x28, 0);
    {
        const SceneData_s00f1_14a0* const data = mode->mpData;
        *(int*)&avatar.mPosition.x = *(const int*)&data->mAvatarPosition.x;
        *(int*)&avatar.mPosition.y = *(const int*)&data->mAvatarPosition.y;
        *(int*)&avatar.mPosition.z = *(const int*)&data->mAvatarPosition.z;
    }
    avatar.mImageID = 0x7f20c30;
    mpMinimap->AddIcon(0x79965de, (const cIconInfo_s00f1_14a0*)&avatar, 0, 0);

    u32 icon = 0x17e00000;
    SceneData_s00f1_14a0* const data = mode->mpData;
    for (SceneIterator_s00f1_14a0 it(data->begin()), end(data->end()); end.mpMember != it.mpMember; ++it) {
        SceneMember_s00f1_14a0* const member = it.mpMember;
        SceneObject_s00f1_14a0* const object = (SceneObject_s00f1_14a0*)cast->FUN_00f3d780(&member->mKey);
        if (!object)
            continue;
        SceneClass_s00f1_14a0* const type = (SceneClass_s00f1_14a0*)cast->FUN_00f3e900(object);
        if (!type || !type->mpActs[play->mIndex].mbPresent)
            continue;
        SceneSpatial_s00f1_14a0* const spatial = (SceneSpatial_s00f1_14a0*)object->Cast(0x1186577);
        if (!spatial)
            continue;

        SceneAct_s00f1_14a0* const act = mode->GetAct(play->mIndex);
        SceneGoal_s00f1_14a0* goal = act->mpGoals;
        SceneGoal_s00f1_14a0* const goalsEnd = act->mpGoalsEnd;
        int index = 0;
        for (; goal != goalsEnd; ++goal, ++index) {
            if (goal->mClassID == 0xfffffffe || !goal->mbActive)
                break;
            if (object->mClassID == goal->mClassID || object->mClassID == goal->mOtherClassID) {
                IconSetup_s00f1_14a0 info(0x80, g_148bce8[goal->mIcon]);
                info.mPosition = spatial->GetPosition();
                mpMinimap->AddIcon(icon, (const cIconInfo_s00f1_14a0*)&info, 0, 0);
                const u32 key = object->mKey;
                IconTarget_s00f1_14a0& target = *(IconTarget_s00f1_14a0*)mIcons.FUN_00f0fe60(&icon);
                icon += 100;
                target.mKey = key;
                target.mGoal = index;
            }
        }

        IconSetup_s00f1_14a0 info(0x80000, 0);
        switch (FUN_00eece20((int*)type)) {
        case 0x5b3d1d0d:
            info.mFlags = 0x100;
            break;
        case 0xe34e8a60: {
            SceneCreature_s00f1_14a0* const creature = (SceneCreature_s00f1_14a0*)object->Cast(0xd0036e08);
            if (creature && !creature->HasFlag(9))
                info.mFlags = 0x40;
            break;
        }
        }
        if (info.mFlags != 0x80000) {
            info.mPosition = spatial->GetPosition();
            const u32 current = icon;
            mpMinimap->AddIcon(current, (const cIconInfo_s00f1_14a0*)&info, 0, 0);
            *(IconTarget_s00f1_14a0*)mIcons.FUN_00f0fe60(&icon) = IconTarget_s00f1_14a0(object->mKey, -1);
            icon = current + 100;
        }
    }
    mpMinimap->FUN_00e0ad00(4);
    mpMinimap->FUN_00e0e1a0();
}

struct TimerText_s00f1_18e0 : eastl::basic_string<wchar_t, eastl::allocator> {
    TimerText_s00f1_18e0() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
    ~TimerText_s00f1_18e0()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};

// @ 0x00f118e0
void cScenarioTimerHud_s00f1_14a0::FUN_00f118e0(u32 arg)
{
    GameTime_s00f1_14a0* time = (GameTime_s00f1_14a0*)SP::GameTimeManager();
    this->FUN_00f10bd0(0, (time->f48 & 1) ? 0 : arg);          // no time passes for the targets while paused
    float seconds = (float)arg * g_13f9428;
    FUN_00f0f330(seconds);
    FUN_00b6dbd0(seconds);

    PlayBar_s00f1_14a0* bar = ((Root_s00f1_14a0*)gpGlobalUI)->mpBar;
    IWin* timer = mpUI->FindWindowByID(0x7e1aea8);
    bool active = bar->IsActive();
    if (timer)
        timer->SetVisible(1, active);
    if (active) {
        TimerText_s00f1_18e0 text;
        bar->GetTimerText((string16_s00f1_14a0*)&text);
        if (timer)
            timer->SetText(text.mpBegin);
        bool low = bar->GetProgressF() < g_1473c70;
        if (timer)
            timer->SetVisible(2, low);
        const float* rect = timer->GetRect();
        mTimerBar.SetValue(timer->FUN_c0(WindowSize_s00f1_18e0(0.0f, rect[3] - rect[1])).y);
    } else {
        if (((Root_s00f1_14a0*)gpGlobalUI)->mD0 == 0)
            mTimerBar.SetValue(g_148bdf0);
        else
            mTimerBar.SetValue(g_13eeda0);
    }
    if (mpProgress)
        mpProgress->FUN_00f17f70(arg);
}

// @ 0x00f11ac0
void cCreatureModeInputStrategy::FUN_00f11ac0(int arg)
{
    if (SP::GameInputManager() && mActive)
        FUN_00d342d0();
    FUN_00d32fb0(arg);
}

// @ 0x00f11b10
bool cCreatureModeInputStrategy::FUN_00f11b10(u32 msg, u32 arg)
{
    bool r = HandleMessage(msg, arg);
    if (msg == 0x13cdf6fa)
        FUN_00d49190();
    return r;
}

// @ 0x00f11b40
void __stdcall FUN_00f11b40(u32 value)
{
    void* pm = SP::PropertyManager();
    typedef void (__thiscall *SetFn)(void*, u32, u32, u32);
    SetFn fn = *(SetFn*)((char*)*(void**)pm + 0x2c);
    fn(pm, 0x2980610e, 0x408a0100, value);
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct Goal;
Goal * MoveRangeBack(Goal *, Goal *, Goal *);
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { EA::UTFWin::IWindowMgr * WindowManager(); }
namespace SP { EA::Messaging::Server * MessageServer(); }
namespace EA { namespace UTFWin { class IWindow; } }
namespace SPUIHelpers { bool EndModal(EA::UTFWin::IWindow *, int, bool); }
namespace SP { class cGameTimeManager; }
namespace SP { SP::cGameTimeManager * GameTimeManager(); }
struct Entry188;
struct Goal;
Goal * MoveRangeUninit(Goal *, Goal *, Goal *);
namespace SP { class cSPUIAssetBrowser; }
namespace SP { SP::cSPUIAssetBrowser * AssetBrowser(); }
namespace SP { class cIModelManager; }
namespace SP { SP::cIModelManager * ModelManager(); }
namespace SP { void * TribeRelationshipManager(); }
void FUN_00ef73c0();
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager * EffectsManager(); }
struct Entry188 { Entry188 & ctorr(Entry188 const &); };

extern "C" unsigned char g_0148be14[];
extern "C" unsigned char g_0148be24[];
extern "C" unsigned char g_0148be34[];
extern "C" unsigned char g_0148be50[];
extern "C" unsigned char g_0148be68[];
struct C_00d37970_s00f11b60 { void FUN_00d37970(); };
// @ 0x00f11b60
void* cCreatureModeInputStrategy::FUN_00f11b60()
{
    int t1002 = (int)this;
    ((C_00d37970_s00f11b60*)this)->FUN_00d37970();
    *(int*)t1002 = (int)g_0148be68;
    *(int*)((char*)t1002 + 60) = (int)g_0148be50;
    *(int*)((char*)t1002 + 68) = (int)g_0148be34;
    *(int*)((char*)t1002 + 72) = (int)g_0148be24;
    *(int*)((char*)t1002 + 76) = (int)g_0148be14;
    char* op1 = (char*)t1002 + 264;
    *(int*)op1 = 0;
    *(int*)((char*)t1002 + 268) = 0;
    *(int*)((char*)t1002 + 272) = 0;
    *(int*)((char*)t1002 + 276) = 0;
    *(int*)((char*)t1002 + 280) = 0;
    return (void*)t1002;
}

// @ 0x00f11c30
void cCreatureModeInputStrategy::FUN_00f11c30()
{
    mpVt = g_148be68;
    mpVt3c = g_148be50;
    mpVt44 = g_148be34;
    mpVt48 = g_148be24;
    mpVt4c = g_148be14;

    void* server = m108;
    if (server) {
        const_cast<void*&>(m108) = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)((void*)const_cast<u32&>(m10c)), (unsigned int const*)(const_cast<void*&>(m110)), const_cast<u32&>(m114), (int)(const_cast<u32&>(m118)));
    }
    FUN_00d37b60(this);
}

// @ 0x00f11ca0
void cCreatureModeInputStrategy::FUN_00f11ca0()
{
    InputManager* im = (InputManager*)SP::GameInputManager();
    mActive = 1;
    void* sub = this ? (void*)&mpVt3c : 0;

    DevMgr* dm = (DevMgr*)SP::GonzagoSystem();
    dm->AddSub(sub, 1);

    im->SetTriggerConfig(g_148bfc8, 0, 1);

    const char* cfg = LanguageEquals(FUN_0067de40()->FUN_slot14(), g_1403c98)
                          ? g_1477758 : g_1477770;
    im->SetTriggerConfig(cfg, 0, 0);
    im->SetUIMachine(g_148bfb0);

    CursorTableView* ct = FUN_0067cab0();
    ct->AddCursor((unsigned int)((void*)0x514ab7b0u), g_147a7d4, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0x314ab7b1u), g_1476df0, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0xf14ab7b3u), g_1476ef8, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0xb14ab7b6u), g_1476eac, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0x514ab7b7u), g_1476ed0, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0xb14ab7b9u), g_1476e24, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0x114ab7bau), g_147a7b8, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0x514abe0bu), g_147a798, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0x71664d85u), g_1476d30, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0x755c4eb5u), g_147a77c, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0xf4f6c345u), g_147a75c, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0x3b360d8u), g_147a734, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0x3b360dcu), g_13fecec, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0x3b360dfu), g_147a70c, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0x7542cdb5u), g_147a6f0, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0x3b360e2u), g_147a6d0, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0x3b360e4u), g_13fecc8, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0xf36a0c84u), g_147a6a0, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0x342d221fu), g_147a67c, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0x7a2a419u), g_148bf94, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0x8054deau), g_148bf70, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0x7e849beu), g_148bf34, 1, 0, 0);
    ct->AddCursor((unsigned int)((void*)0x7e849c5u), g_148bef8, 1, 0, 0);

    MsgServer* srv = (MsgServer *)EA::Messaging::GetServer();
    void* handler = (void*)&mpVt48;
    _ReadWriteBarrier();
    m108 = srv;
    m10c = (u32)handler;
    m110 = (void*)kRegisteredMessageIds;
    m114 = 0x1a;
    m118 = 0;
    if (srv && handler) {
        u32 off = 0;
        do {
            srv->AddHandler(handler, *(u32*)((char*)kRegisteredMessageIds + off));
            off += 4;
        } while (off < 0x68);
    }

    SetInputPriorityStrategy(0);
    (*(void (__thiscall**)(void*))((char*)*(void**)this + 8))(this);
}

// @ 0x00f11f90
void cCreatureModeInputStrategy::FUN_00f11f90()
{
    struct Obj {
        void* out;
        EList l;
        u32 tail;
    };
    struct Tail {
        void* volatile m108;
        u32 volatile m10c;
        void* volatile m110;
        u32 volatile m114;
        u32 volatile m118;
    };
    struct ActB { u8 a; };
    Tail* tl = (Tail*)((char*)this + 0x108);
    FUN_00efcae0();

    void* server = tl->m108;
    if (server) {
        *(void**)&tl->m108 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)(tl->m10c), (unsigned int const*)tl->m110, tl->m114, (int)tl->m118);
    }

    InputManager* im = (InputManager*)SP::GameInputManager();
    Obj a;
    Obj b;
    memset(&a.l, 0, 16);
    a.l.next = &a.l; a.l.prev = &a.l;
    memset(&b.l, 0, 16);
    b.l.next = &b.l; b.l.prev = &b.l;
    a.l.n = 0; a.l.b = 0; a.l.f10 = 0;
    b.l.n = 0; b.l.b = 0; b.l.f10 = 0;
    im->FUN_slot20(&a.out, 0, 0);
    ((cDescTree*)&b)->FUN_00e4b990((cDescNode *)((void*)b.l.n));
    ((IntVecMap*)&a)->DoNuke((IntVecNode *)((void*)a.l.n));

    void* sub = this ? (void*)((char*)this + 0x3c) : 0;
    ((DevMgr*)SP::GonzagoSystem())->RemoveSub(sub);
    ((ActB*)((char*)this + 0x54))->a = 0;
}

// @ 0x00f12090
u32 QI::FUN_00f12090(u32 id)
{
    if (id != 0x2f009dd0)
        return 0;
    return ((char*)this - 0xc) ? (u32)this : 0;
}

// @ 0x00f120c0
bool KeyForwarder::SetGridWindow(EA::UTFWin::IWindow* window)
{
    // The grid implementation takes its object in ECX and ignores EDX.
    typedef bool (__thiscall* BindWindow)(void*, EA::UTFWin::IWindow*, const EA::ResourceMan::Key*);
    return reinterpret_cast<BindWindow>(&FUN_00e0a4c0)(&mGrid, window, &g_15ad8c0);
}

// @ 0x00f12140
void cScenarioUnlockItemUI::Init(void* a, void* b, void* c, cSPPaletteItem* d)
{
    cSPPaletteItemUI::Init(a, b, c, d);

    mpItem = d;

    cSPUILayout_s00f1_14a0* alloc = (cSPUILayout_s00f1_14a0*)operator new[](0x18, "Simulator", 0, 0, 0, 0);
    cSPUILayout_s00f1_14a0* layout = alloc ? (cSPUILayout_s00f1_14a0*)alloc->ctor() : 0;
    mpLayout = layout;

    if (((cSPUILayout*)mpLayout.mp)->Init(g_15ad898, 1, 0x5b598fa)) {
        ((cSPUILayout*)mpLayout.mp)->SetParentWin((EA::UTFWin::IWindow*)((IWin*)b), 1, 0x5b598fa);
        IWin* win = mpLayout.mp->FindWindowByID(0x7c4af80, 1);
        SetWindowAreaToParent(win);

        u32 ids[3];
        ids[0] = 0xa2e50993;
        ids[1] = 0x4d7d9be4;
        ids[2] = 0x0e03db96;
        for (int i = 0; i < 3; i++) {
            IWin* w = mpLayout->FindWindowByID(ids[i], 1);
            if (w)
                w->SetVisible(1, 0);
        }
        (*(void (__thiscall**)(void*, void*))((char*)*(void**)this + 0xc))(this, a);
    }
}

// @ 0x00f12270
void cScenarioUnlockItemUI::Shutdown()
{
    cSPPaletteItemUI::Shutdown();

    cSPUILayout_s00f1_14a0* layout = mpLayout.mp;
    if (layout) {
        mpLayout.mp = 0;
        layout->Release();
    }
    cSPPaletteItem* item = mpItem.mp;
    if (item) {
        mpItem.mp = 0;
        item->Release();
    }
}

// @ 0x00f122d0
const char* __stdcall FUN_00f122d0(int) { return "cScenarioUnlockItemUI"; }

// Declarations of the real callees used below.
#define STANDIN_OWN_CREATURE_00c15310
#define STANDIN_PALETTE_CATEGORY_UI
#define STANDIN_SIMSCREEN_00f17b00
#define GAME_STANDIN_ROLLOVER
#define cPaletteFilter cPaletteFilterConstructorOnly   // the header's stand-in has only the constructor; the full one follows
#include "SPGonzago/StandInCallees.h"
#undef cPaletteFilter
namespace SP {
class cFilterTarget;
class SwatchInfo;
class cPaletteFilter {
public:
    cPaletteFilter();                                                         // SPEditors/_at_005c0000.cpp, 0x005c64e0
    bool CheckRejected(cFilterTarget* target);                                // SPEditors/SPEditorPaletteItem.cpp, 0x005c6730
    bool CheckAccepts(SwatchInfo* target);                                    // SPEditors/_at_005c0000.cpp, 0x005c65f0
};
}
#include "SP/cSPEditorPaintTheme.h"
namespace EA { namespace UTFWin { class IWindow_s005e_e480; class IWindow; } namespace Text { union PolygonGlyphPtr; } }
namespace SP { class cSPPaletteItem; struct cGameData_s00b1_81d0; }
struct cPaletteGrid;
bool __fastcall FUN_00e0a780(cPaletteGrid*, void*, const EA::ResourceMan::Key*, unsigned int);
namespace s00b2a8d0 { struct cEventTree_s00b2a8d0 { bool EraseKey(const unsigned int*); }; }
namespace eastl { template <class V, bool bC, bool bCache> struct hashtable_iterator { hashtable_iterator& operator++(); }; }
struct PageUIEntry { int mPageUI; int mIndex; };
struct CategoryUI {
    char pad00[0x88];
    eastl::vector<PageUIEntry, eastl::sp_vector_allocator> mPages;           // +0x88
    int GetPageUI(int);                                                      // 0x005c2e50
};
struct cSPPalettePage_s005c_7f00 {
    char pad00[0x50];
    int mNumColumns;                                                         // +0x50
    char pad54[0x1c];
    eastl::vector<SP::cSPPaletteItem*, eastl::sp_vector_allocator> mItems;   // +0x70
    int GetItem(int);                                                        // 0x005c7f00
};
namespace port_00e09ca0 {
struct Cell;
struct Grid {
    Cell* GetCell(int, unsigned int);   // 0x00e09ca0
};
}
namespace SP { class cSPPalette_s005c_53c0 { public: cSPPalette_s005c_53c0(); void ShutdownChildren(); }; }
struct Vec44_dfcb00 { Vec44_dfcb00& operator=(const Vec44_dfcb00&); };
struct cUIMissionCard_s00e1_2f80 { void InitForCreature(bool, int); };
namespace s00f3de30 { struct cTrack; struct cX { void* FUN_00f3e8a0(int); bool FUN_00f3e6d0(SP::cGameData_s00b1_81d0*, unsigned int*, int, cTrack*); void* FUN_00f3e900(int*); }; }
namespace SP { class cPaletteWidget { public: cPaletteWidget(); virtual ~cPaletteWidget(); virtual void Init(SP::cSPPaletteItem*, EA::UTFWin::IWindow_s005e_e480*, int, int); virtual void Shutdown(); }; }
extern "C" unsigned char g_0148c008[];
extern "C" unsigned char g_0148c018[];
extern "C" unsigned char g_0148c034[];
extern "C" unsigned char g_0148c074[];
extern "C" int __cdecl FUN_00f473a0(...);
#pragma pack(push, 1)
struct il2c_bc0_s00f122e0 { virtual void f();  __forceinline il2c_bc0_s00f122e0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00f122e0 { virtual void f();  __forceinline il2c_bc1_s00f122e0() {  } };
#pragma pack(pop)
// @ 0x00f122e0
IWin* __stdcall FUN_00f122e0(u32, u32)
{
    int t1002 = 0;
    int t1007 = (int)operator new[](52, (char const *)g_0148c074, (int)t1002, (unsigned int)t1002, (char const *)t1002, (int)t1002);
    if (t1007 != t1002) {
        ((SP::cPaletteWidget*)t1007)->SP::cPaletteWidget::cPaletteWidget();
        *(int*)t1007 = (int)g_0148c034;
        ((il2c_bc0_s00f122e0*)((char*)t1007 + 16))->il2c_bc0_s00f122e0::il2c_bc0_s00f122e0();
        ((il2c_bc1_s00f122e0*)((char*)t1007 + 12))->il2c_bc1_s00f122e0::il2c_bc1_s00f122e0();
        int* hs_p1 = (int*)((char*)t1007 + 32);
        *hs_p1 = t1002;
        *(int*)((char*)t1007 + 36) = t1002;
        *(int*)((char*)t1007 + 40) = t1002;
        *(int*)((char*)t1007 + 44) = t1002;
        *(int*)((char*)t1007 + 48) = t1002;
        return (IWin*)(t1007 + 12);
    }
    return (IWin*)0;
}

// The item UI as Host::FUN_00f12340 reads it.
struct ItemUIView {
    char pad00[0x1c];
    EA::UTFWin::IWindow* mWinRoot;      // +0x1c
    char pad20[8];
    int mGroup;                         // +0x28
};

// @ 0x00f12340
// Refreshes every page of the palette.  An item in a row below the first one shares its layout cell with the item above it.
void Host::FUN_00f12340()
{
    PaletteCtrl* const category = (PaletteCtrl*)GetPalette()->GetCategoryUI(0);
    const int numPages = (int)((CategoryUI*)mCatUI)->mPages.size();
    for (int p = 0; p < numPages; ++p) {
        cSPPalettePage_s005c_7f00* const page = (cSPPalettePage_s005c_7f00*)category->GetPage(p);
        PaletteCtrl* const pageUI = (PaletteCtrl*)GetCategoryUI()->GetPageUI(p);
        port_00e09ca0::Grid* const grid = (port_00e09ca0::Grid*)(mPageBase + p * 0x70);
        for (int i = 0, numItems = (int)page->mItems.size(); i < numItems; ++i) {
            int row = i / page->mNumColumns;
            const int column = i % page->mNumColumns;
            if (row > 0) {
                SP::cSPPaletteItem* const item = (SP::cSPPaletteItem*)page->GetItem(i);
                SP::cSPPaletteItem* const above = (SP::cSPPaletteItem*)page->GetItem((row - 1) * page->mNumColumns + column);
                --row;
                cSPUILayout* const layout = (cSPUILayout*)grid->GetCell(column, row);
                bool visible = false;
                bool rejected = false;
                bool selected = false;
                if (item->mItemType == (int)0xa2e50993) {
                    visible = above->mItemType != 0x4d7d9be4;
                    rejected = ((SP::cPaletteFilter*)item)->CheckRejected((SP::cFilterTarget*)GetFilterTarget());
                    const bool itemRejected = rejected;
                    selected = (void*)item == (void*)mSub;
                    const bool accepted = ((SP::cPaletteFilter*)item)->CheckAccepts((SP::SwatchInfo*)GetFilterTarget()) && !rejected;
                    const bool acceptedAlone = accepted && !mSub;
                    ItemUIView* const itemUI = (ItemUIView*)pageUI->GetCategoryUI(i);
                    EA::UTFWin::IWindow* const window = itemUI->mWinRoot->GetChild(0xa2e50993, true);
                    const bool show = accepted || selected;
                    if (window) {
                        window->SetFlag(2, show);
                        EA::UTFWinControls::IWinButton* const button = (EA::UTFWinControls::IWinButton*)window->AsInterface((EA::COM::InterfaceId)0x8ed27e7a);
                        if (button)
                            button->SetButtonStateFlag(4, itemRejected);
                    }
                    // Retail does not repeat the check of the window here.
                    EA::UTFWin::IWindow* const parent = window->GetParent();
                    if (parent)
                        parent->SetFlag(2, acceptedAlone);
                } else if (item->mItemType == 0xe03db96) {
                    visible = mFlag3c;
                    rejected = ((SP::cPaletteFilter*)above)->CheckRejected((SP::cFilterTarget*)GetFilterTarget());
                    selected = (void*)above == (void*)mSub;
                    ItemUIView* const itemUI = (ItemUIView*)pageUI->GetCategoryUI(i);
                    const bool current = itemUI->mGroup == mGroup;
                    EA::UTFWin::IWindow* const window = itemUI->mWinRoot->GetChild(0xe03db96, true);
                    if (window)
                        window->SetFlag(1, mFlag3c);
                    const bool highlighted = rejected || selected || current;
                    if (window) {
                        EA::UTFWinControls::IWinButton* const button = (EA::UTFWinControls::IWinButton*)window->AsInterface((EA::COM::InterfaceId)0x8ed27e7a);
                        if (button)
                            button->SetButtonStateFlag(4, highlighted);
                    }
                }
                layout->SetVisibility(visible);
                const bool showRejected = rejected && !selected;
                EA::UTFWin::IWindow* const rejectedWindow = layout->FindWindowByID(0x7e64f60, true);
                if (rejectedWindow)
                    rejectedWindow->SetFlag(1, showRejected);
                EA::UTFWin::IWindow* const selectedWindow = layout->FindWindowByID(0x7e66af0, true);
                if (selectedWindow)
                    selectedWindow->SetFlag(1, selected);
            }
        }
    }
}

extern EA::ResourceMan::Key g_15ad8cc;                  // 0x015ad8cc
template <class T> inline T* AssignRef(T*& ref, T* p) { // AutoRefCount<T>::operator=(T*)
    T* old = ref;
    if (p != old) {
        if (p)
            p->AddRef();
        ref = p;
        if (old)
            old->Release();
    }
    return ref;
}
struct PaletteItems {           // the palette, its item host and its category UI (Host +0x10)
    cSPPalette* mPalette;
    Sub900* mItemHost;
    cSPPaletteCategoryUI* mCatUI;
};
struct PaletteSource {          // the scenario's palette owner
    char pad00[8];
    PaletteItems mItems;        // +0x08
};
struct PaletteSetup {
    PaletteItems mItems;
    int f0c;
};
void* __fastcall FUN_00ef3b40(char* self);              // 0x00ef3b40
inline cSPUILayout_s00f1_2340* CreateLayout()
{
    void* raw = operator new[](0x18, "Simulator", 0, 0, 0, 0);
    return raw ? (cSPUILayout_s00f1_2340*)((ConnDialog*)raw)->ctor() : 0;
}
template <class T> struct RefMember { T* mpObject; T* operator->() const { return mpObject; } operator T*() const { return mpObject; } };

// @ 0x00f12690
__declspec(noinline) void* Host::FUN_00f12690()
{
    Sub900* h = this->mItemHost;
    // Only the missing-host arm creates and destroys an empty reference wrapper.
    return h ? static_cast<const WinObjRef&>(h->mpWin)
             : static_cast<const WinObjRef&>(WinObjRef());
}

// @ 0x00f126d0
void Host::FUN_00f126d0()
{
    Sub900* h = this->mItemHost;
    ((Sub900b*)h->mpWin.mpObject)->Set(1);
    FUN_00f12340();
}

// @ 0x00f12700
__declspec(noinline) void Host::FUN_00f12700(void* parent)
{
    AssignRef(mLayout, (cSPUILayout_s00f1_2340*)new ("Simulator", 0, 0, 0, 0) cSPUILayout);
    ((cSPUILayout*)mLayout)->Init(g_15ad8cc, false, 0x5b598fa);
    ((cSPUILayout*)mLayout)->SetParentWin((EA::UTFWin::IWindow*)parent, true, 0x5b598fa);
    GObjX* window = (GObjX*)((cSPUILayout*)mLayout)->FindWindowByID(0x7ece6d8, true);
    if (window)
        window->AddRef();
    if (window)
        window->SetHandler(this);
    SetWindowAreaToParent_00806bf0(window);
    *(PaletteItems*)&mPalette = (*(PaletteSource**)((char*)GlobalUIAs<GBlock>()->f74 + 0x10))->mItems;
    if (mPalette) {
        PaletteSetup setup;
        setup.mItems = *(PaletteItems*)&mPalette;
        setup.f0c = 0;
        void* rawSub = operator new[](0x8c, "Simulator", 0, 0, 0, 0);
        AssignRef(mSub, rawSub ? (SubUI2*)((ConnObj*)rawSub)->Init() : 0);
        mSub->Update(&setup);
        void* rawSel = operator new[](0x150, "Simulator", 0, 0, 0, 0);
        AssignRef(mSel, rawSel ? (SubUI*)FUN_00ef3b40((char*)rawSel) : 0);
        (*(RefMember<Obj1c>*)&mSel)->Setup(((cSPUILayout*)mLayout)->FindWindowByID(0x7ce9360, true), *(RefMember<SubUI2>*)&mSub, 0, 0);
        ((Obj1c*)mSel)->SetMode(0, 0);
    }
    if (window)
        window->Release();
}

// @ 0x00f128f0
void Host::FUN_00f128f0()
{
    if (this->mSel) {
        this->mSel->Shutdown2();
        SubUI* sel = this->mSel;
        if (sel) {
            this->mSel = 0;
            sel->Release();
        }
    }
    if (this->mSub) {
        this->mSub->vv2();
        SubUI2* sub = this->mSub;
        if (sub) {
            SubRef* r = &sub->mRef;
            this->mSub = 0;
            r->Release();
        }
    }
    if (this->mLayout) {
        ((cSPUILayout*)this->mLayout)->Shutdown(1);
        cSPUILayout_s00f1_2340* lay = this->mLayout;
        if (lay) {
            this->mLayout = 0;
            lay->Release();
        }
    }
}

// @ 0x00f12970
void Host::FUN_00f12970()
{
    WinObj* w = ((WinObj*)((cSPUILayout*)this->mLayout)->FindWindowByID(0x774b418, true));
    if (w) {
        w->AddRef();
        w->SetVisible(1, 1);
    }
    SPUIHelpers::BeginModal((EA::UTFWin::IWindow *)(((WinObj*)((cSPUILayout*)this->mLayout)->FindWindowByID(0x7ece6d8, true))), 0, 0);
    struct { int a; int b; int c; } s = {-1, 0x7fffffff, 0x7fffffff};
    if (f00eed9c0((int)&mPalette, (int)&s) && s.c != 0x7fffffff) {
        if (s.c < 0) {
            WinObj* p = ((WinObj*)((cSPUILayout*)this->mLayout)->FindWindowByID(0x7ce91d8, true));
            if (p) {
                WinObj2v* q = p->Cast(0x8ed27e7a);
                if (q)
                    q->SetIdx4(4, 1);
            }
        } else if (s.c > 0) {
            FUN_00ed1350(this->mLayout->FindWindowByID(0x5107b1a, true), 1);
        }
    }
    if (w)
        w->Release();
}

// @ 0x00f12a60
__declspec(noinline) void Host::FUN_00f12a60()
{
    WinObj* w = ((WinObj*)((cSPUILayout*)this->mLayout)->FindWindowByID(0x774b418, true));
    if (w) {
        w->AddRef();
        w->SetVisible(1, 0);
    }
    SPUIHelpers::EndModal((EA::UTFWin::IWindow *)(this->mLayout->FindWindowByID(0x7ece6d8, true)), 0, 0);
    if (w)
        w->Release();
}

// @ 0x00f12b00
cScenarioUnlockItemUI* cScenarioUnlockItemUI::FUN_00f12b00(unsigned flags)
{
    mpVtbl = vtbl_148c034;
    mpVtbl0c = vtbl_148c018;
    mpVtbl10 = vtbl_148c008;
    _ReadWriteBarrier();
    if (mpItem.mp)
        mpItem.mp->Release();
    if (mpLayout.mp)
        mpLayout.mp->Release();
    Dtor();
    if (flags & 1)
        operator delete[](this);
    return this;
}

namespace EA { namespace ResourceMan { extern "C" const Key& DefaultKey() throw(...); } }   // 0x006bb640
void* __fastcall VariantTypeTraits_Key_GetTPTR(EA::Variant*);                              // 0x00454b10
struct UnlockVariant {                                     // EA::Variant holding a key
    union {
        const EA::ResourceMan::Key* mpKey;
        uint8_t mData[0x10];
    };
    uint16_t mFlags;                                       // +0x10
    uint16_t mType;                                        // +0x12
    const void* GetValue() const
    {
        if (mFlags & 0x30)
            return mpKey;
        return mType ? this : 0;
    }
    __forceinline const EA::ResourceMan::Key* GetKey() const
    {
        if (mType == 0x20 || mType == 0x10)
            return (const EA::ResourceMan::Key*)GetValue();
        return &EA::ResourceMan::DefaultKey();
    }
};
struct UnlockProperties {                                  // SP::cPropertyList
    virtual void AddRef();
    virtual void Release();
    virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14();
    virtual void Slot18(); virtual void Slot1c(); virtual void Slot20(); virtual void Slot24();
    virtual UnlockVariant* GetProperty(uint32_t id);       // +0x28
};
struct UnlockPropertiesRef {                               // EA::AutoRefCount
    UnlockProperties* mpObject;
    UnlockPropertiesRef() : mpObject(0) {}
    ~UnlockPropertiesRef() { if (mpObject) mpObject->Release(); }
    UnlockProperties** AsPPTypeParam()
    {
        if (mpObject) {
            UnlockProperties* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
    UnlockProperties* operator->() const { return mpObject; }
    operator UnlockProperties*() const { return mpObject; }
};
struct UnlockPropertyManager {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c();
    virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c();
    virtual void Slot20(); virtual void Slot24(); virtual void Slot28();
    virtual bool GetPropertyList(uint32_t instance, uint32_t group, UnlockProperties** ppList);   // +0x2c
};
struct UnlockWinProc { virtual void Slot00() = 0; };       // EA::UTFWin::IWinProc
struct UnlockItemPrimary { virtual void Slot00() = 0; uint32_t mReserved04[2]; };
struct UnlockItemBases : UnlockItemPrimary, UnlockWinProc {};   // the item's two vtables: +0x00 and +0x0c

// Shows a palette item: its icon, and the key of the asset it unlocks.
// @ 0x00f12b50
void cScenarioUnlockItemUI::SetPaletteItem(cSPPaletteItem* item)
{
    PIB2::SetPaletteItem(item);
    EA::ResourceMan::Key icon(0, 0, 0);
    cStringObj name;
    switch ((uint32_t)item->mItemType) {
    case 0xa2e50993:
        icon = item->mThumbnailKey;
        mAssetKey = item->mItemKey;
        break;
    case 0x4d7d9be4: {
        const EA::ResourceMan::Key& key = mpPaletteItem->mItemKey;
        UnlockPropertiesRef properties;
        if (((UnlockPropertyManager*)SP::PropertyManager())->GetPropertyList(key.mInstance, key.mGroup, properties.AsPPTypeParam())) {
            mAssetKey = *(const EA::ResourceMan::Key*)VariantTypeTraits_Key_GetTPTR((EA::Variant*)properties->GetProperty(0x7e5b81e));
            UnlockPropertiesRef assetProperties;
            if (((UnlockPropertyManager*)SP::PropertyManager())->GetPropertyList(mAssetKey.mInstance, mAssetKey.mGroup, assetProperties.AsPPTypeParam()))
                GetPropertyAsKey((UnlockProperties*)assetProperties, 0x54d95162, &icon);
        }
        break;
    }
    case 0xe03db96: {
        const EA::ResourceMan::Key& key = mpPaletteItem->mItemKey;
        UnlockPropertiesRef properties;
        if (((UnlockPropertyManager*)SP::PropertyManager())->GetPropertyList(key.mInstance, key.mGroup, properties.AsPPTypeParam())) {
            mAssetKey = *properties->GetProperty(0x7e5b81e)->GetKey();
            UnlockPropertiesRef assetProperties;
            if (((UnlockPropertyManager*)SP::PropertyManager())->GetPropertyList(mAssetKey.mInstance, mAssetKey.mGroup, assetProperties.AsPPTypeParam()))
                GetPropertyAsKey((UnlockProperties*)assetProperties, 0xd4d959e2, &icon);
        }
        break;
    }
    }
    const uint32_t windowId = mpPaletteItem->mItemType;
    WinObj* window = (WinObj*)((cSPUILayout*)mpLayout.mp)->FindWindowByID(windowId, true);
    if (window)
        window->SetVisible(1, 1);
    SetWindowIconFromResource((UIWindowInterface*)window, &icon, 0);
    ((WinObj8*)window)->SetKey(0x7f1fe63, static_cast<UnlockWinProc*>((UnlockItemBases*)this));
}

struct PaletteScreen {
    const void* mpVtbl;       // +0x00
    const void* mpVtbl04;     // +0x04
    uint32_t    mField08;     // +0x08
    const void* mpVtbl0c;     // +0x0c
    SubUI* mp10;              // +0x10
    SubUI* mp14;              // +0x14
    SubUI* mp18;              // +0x18
    SubUI* mp1c;              // +0x1c
    SubUI* mp20;              // +0x20
    PageVec mPages;           // +0x24 (the page list, 0x14 bytes)
    uint8_t mPagesRest[0x13];
    SubUI* mp38;              // +0x38 (aligned below)
    uint8_t mField3c[0x0c];   // +0x3c .. +0x47
    int mHandlerKey;          // +0x48
    int mHandlerArg0;         // +0x4c
    int mHandlerArg1;         // +0x50
    int mHandlerArg2;         // +0x54
    int mHandlerArg3;         // +0x58
    void FUN_00f12de0();
};
extern "C" char g_13ec458[];
extern "C" void* g_13eb394[];

// @ 0x00f12de0
void PaletteScreen::FUN_00f12de0()
{
    mpVtbl = vtbl_148c0e4;
    mpVtbl04 = vtbl_148c0d4;
    mpVtbl0c = vtbl_148c0b8;
    _ReadWriteBarrier();
    int h = mHandlerKey;
    if (h) {
        int a = mHandlerArg0;
        int b = mHandlerArg1;
        int c = mHandlerArg2;
        int d = mHandlerArg3;
        mHandlerKey = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)a, (unsigned int const*)b, (unsigned int)c, d);
    }
    if (mp38)
        mp38->Release();
    mPages.Clear();
    if (mp20)
        mp20->vv2();
    if (mp1c)
        mp1c->Release();
    if (mp18)
        mp18->vv3();
    if (mp14)
        mp14->vv2();
    if (mp10)
        mp10->vv2();
    mpVtbl0c = vtbl_cEditorResource;
    mpVtbl04 = g_13ec458;
    mpVtbl = g_13eb394;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00f12eb0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc1_s00f12eb0 {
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
    virtual int s60(int, int);
};
extern "C" unsigned char g_015ad8b4[];
struct Thunk_s00f12eb0 {};
struct C_005c1ce0_s00f12eb0 { int FUN_005c1ce0(unsigned int); };
struct C_005c5de0_s00f12eb0 { int FUN_005c5de0(unsigned int); };
struct C_00e0a4c0_s00f12eb0 { void FUN_00e0a4c0(unsigned int, unsigned int); };
struct C_00e0a5c0_s00f12eb0 { void FUN_00e0a5c0(); };
// @ 0x00f12eb0
__declspec(noinline) void Host::FUN_00f12eb0()
{
    int t1004, t1006, t29, t1031, t1033, t31, t1038, t1052, t1047, t1053, t1068;
    t1004 = (int)this;
    t29 = ((int)((C_005c5de0_s00f12eb0*)(((int)(*(int*)((char*)t1004 + 16)))))->FUN_005c5de0((unsigned int)0));
    if (*(int*)((char*)t1004 + 32) != 0) {
        int r1010 = (int)(*(int*)((char*)t1004 + 32));
        *(int*)((char*)t1004 + 32) = 0;
        if (r1010 != 0) {
            ((il2c_vc0_s00f12eb0*)r1010)->s2();
        }
    }
    ((SP::cSPPaletteCategoryUI_s005c_4500*)*(int*)((char*)t1004 + 24))->Shutdown();
    ((SP::cSPPaletteCategoryUI_s005c_53c0*)*(int*)((char*)t1004 + 24))->Init((SP::cSPPaletteCategory_s005c_53c0*)t29, (EA::UTFWin::IWindow*)*(int*)((char*)t1004 + 28), *(unsigned int*)((char*)t1004 + 20));
    ((SP::PaletteHolder*)*(int*)((char*)t1004 + 24))->SetVisibility(true);
    t1031 = *(int*)((char*)t1004 + 24);
    _ReadWriteBarrier();
    t1031 = t1031 + 136;
    t1033 = *(int*)((char*)t1031 + 4) - *(int*)t1031;
    t1033 = t1033 >> 3;
    if (t1033 > 0) {
        t31 = 0;
        t1006 = 0;
        do {
            int v_l12[3];
            t1038 = (int)((C_005c1ce0_s00f12eb0*)t29)->FUN_005c1ce0((unsigned int)t1006);
            t1052 = (int)((CategoryUI*)*(int*)((char*)t1004 + 24))->GetPageUI(t1006);
            t1047 = *(int*)((char*)t1004 + 36) + t31;
            ((C_00e0a5c0_s00f12eb0*)t1047)->FUN_00e0a5c0();
            t1053 = *(int*)((char*)t1052 + 16);
            (v_l12[0]) = 0;
            (v_l12[1]) = 0;
            (v_l12[2]) = 0;
            ((C_00e0a4c0_s00f12eb0*)t1047)->FUN_00e0a4c0((unsigned int)((int)((il2c_vc1_s00f12eb0*)t1053)->s60(132535528, 1)), (unsigned int)((int)&v_l12));
            t1068 = ((((int)(*(int*)((char*)t1038 + 116))) - *(int*)((char*)t1038 + 112)) >> 2) - *(int*)((char*)t1038 + 80);
            union { bool (__fastcall* mFree)(cPaletteGrid*, void*, const EA::ResourceMan::Key*, unsigned int); void (Thunk_s00f12eb0::*mMember)(const void*, unsigned int); } grid;
            grid.mFree = &FUN_00e0a780;
            (((Thunk_s00f12eb0*)t1047)->*grid.mMember)(g_015ad8b4, (unsigned int)t1068);
            t31 = t31 + 112;
            t1006 = t1006 + 1;
        } while (t1006 < t1033);
    }
    ((Host*)t1004)->FUN_00f12340();
    return;
}

// ---- the palette item window's message handler (0x00f12fc0)
namespace SP { class cSPPaletteItem_s005e_e480; struct cSPPaletteInfo_s005e_e480; class cSPEditorVehicleAbilities; }
struct SpaceInv { void SetItem(SP::cSPPaletteItem_s005e_e480*, SP::cSPPaletteInfo_s005e_e480*, SP::cSPEditorVehicleAbilities*, bool); };
extern "C" void AnchorWindowToWindow_00807340(void*, void*, int, void*);
struct LayoutStreamRefOps { LayoutStreamRefOps& assign(struct CSpuiLayout* pLayout); };   // 0x00572620
namespace SP {
class cSPEditorVehicleAbilities {
 public:
  virtual void AddRef();
  virtual void v04();
  virtual void Release();                                                                // +0x08
  char mData[0x60];
  cSPEditorVehicleAbilities(ResourceKey key, unsigned int modelType, unsigned int layoutID, unsigned int textID, bool b);  // 0x0059f030
};
namespace Pollen {
struct IRefObject;
struct RefObject {                                                                       // a counted reference
  IRefObject* mpObject;
  __declspec(noalias) RefObject(IRefObject* pObject);                                    // 0x0061df40
};
}
}
struct Point_s00f12fc0 {
  float x, y;
  __forceinline Point_s00f12fc0(float fx, float fy) : x(fx), y(fy) {}
  __forceinline Point_s00f12fc0(const Point_s00f12fc0& other) : x(other.x), y(other.y) {}
};
struct Rect_s00f12fc0 {
  float left, top, right, bottom;
  __forceinline Rect_s00f12fc0(const Rect_s00f12fc0& other) : left(other.left), top(other.top), right(other.right), bottom(other.bottom) {}
};
struct PaletteWindow_s00f12fc0 {
  PV4 PV2 PV
  virtual unsigned GetType();                              // +0x1c
  PV4 PV2
  virtual const Rect_s00f12fc0& GetRect();                 // +0x38
  PV16 PV8 PV4 PV2
  virtual void* GetByType(unsigned id);                    // +0xb4
  PV2
  virtual Point_s00f12fc0 ToGlobal(Point_s00f12fc0 local); // +0xc0
};
struct ItemInfo_s00f12fc0 {
  char mPad00[0xc];
  ResourceKey mKey;                                        // +0x0c
  __forceinline const ResourceKey& GetKey() const { return mKey; }
};
struct ItemWindow_s00f12fc0 {                              // the window procedure it answers for sits at +0x0c
  PV4
  virtual ItemInfo_s00f12fc0* GetItem();                   // +0x10
  char mPad04[0x18];
  PaletteWindow_s00f12fc0* mpWindow;                              // +0x1c
  char mPad20[8];
  int mRolloverItem;                                       // +0x28
  __forceinline PaletteWindow_s00f12fc0* GetWindow() const { return mpWindow; }
};
struct WindowMessage_s00f12fc0 {
  PaletteWindow_s00f12fc0* mpSource;
  unsigned mPad04;
  unsigned mType;                                          // +0x08
  __forceinline PaletteWindow_s00f12fc0* GetSource() const { return mpSource; }
};
struct ItemHost_s00f12fc0 {
  char mPad00[0x10];
  Collect* mpCollectables;                                 // +0x10
  char mPad14[0x18];
  unsigned mModelType;                                     // +0x2c
};
struct ItemRef_s00f12fc0 {                                 // the item that is unlocked while it is shown
  ItemInfo_s00f12fc0* mpItem;
  __forceinline operator ItemInfo_s00f12fc0*() const { return mpItem; }
  __forceinline void Assign(ItemInfo_s00f12fc0* pItem) { ((LayoutStreamRefOps*)this)->assign((CSpuiLayout*)pItem); }
};
struct PaletteHandler_s00f12fc0 {                          // Host from +0x0c on
  void* mpVtable;
  unsigned mPad04;
  ItemHost_s00f12fc0* mpItemHost;                          // +0x08
  unsigned mPad0c[2];
  ItemRef_s00f12fc0 mItem;                                 // +0x14
  unsigned mPad18[5];
  PLayout* mpInventory;                                    // +0x2c
  __forceinline ItemHost_s00f12fc0* GetItemHost() const { return mpItemHost; }
  __forceinline PLayout* GetInventory() const { return mpInventory; }
};
struct AbilitiesRef_s00f12fc0 : SP::Pollen::RefObject {
  __forceinline AbilitiesRef_s00f12fc0(SP::cSPEditorVehicleAbilities* p) : RefObject((SP::Pollen::IRefObject*)p) {}
  __forceinline ~AbilitiesRef_s00f12fc0() { if (mpObject) ((SP::cSPEditorVehicleAbilities*)mpObject)->Release(); }
};
static __forceinline ItemWindow_s00f12fc0* GetItemWindow(PaletteWindow_s00f12fc0* pWindow)
{
    char* const proc = (char*)pWindow->GetByType(0x7f1fe63);
    return (ItemWindow_s00f12fc0*)(proc ? proc - 0xc : 0);
}
static __forceinline PLayout* GetRollover() { return (PLayout*)((SP::cSPEditorPaintTheme*)SP::SwatchManager())->GetPropThemeID(); }
static __forceinline unsigned __int64 GetItemId(const ItemInfo_s00f12fc0& item) { return SP::MakeItemId(item.mKey.c, item.mKey.a); }
static __forceinline Point_s00f12fc0 GetCenter(float width, float height)
{
    width *= 0.5f;
    height *= 0.5f;
    return Point_s00f12fc0(width, height);
}

// Shows an item's rollover while the pointer is over it, and marks the item as seen when it is picked.
// @ 0x00f12fc0
bool Host::FUN_00f12fc0(void*, WindowMessage_s00f12fc0* message)
{
    PaletteHandler_s00f12fc0* const self = (PaletteHandler_s00f12fc0*)this;
    bool handled = false;
    switch (message->mType) {
    case 0x1b: {                                           // the pointer enters
        const unsigned type = message->GetSource()->GetType();
        if (type == 0xe03db96 || type == 0x4d7d9be4) {
            ItemWindow_s00f12fc0* const item = GetItemWindow(message->GetSource());
            if (message->GetSource()->GetType() == 0x4d7d9be4)
                self->mpInventory->ShowRolloverA(item->mRolloverItem);
            else
                self->mpInventory->ShowRolloverB(item->mRolloverItem);
            self->mpInventory->v20();
            self->mpInventory->SetActive();
            AnchorWindowToWindow_00807340(item->GetWindow(), ((cSPUIPropertyLayout*)self->GetInventory())->GetRootWindow(), 0x41, 0);
        } else if (type == 0xa2e50993) {
            ItemWindow_s00f12fc0* const item = GetItemWindow(message->GetSource());
            PLayout* const rollover = GetRollover();
            AbilitiesRef_s00f12fc0 abilities(new ("Editor", 0, 0, 0, 0) SP::cSPEditorVehicleAbilities(
                item->GetItem()->GetKey(), self->GetItemHost()->mModelType, 0x14880158, 0, true));
            ((SpaceInv*)rollover)->SetItem((SP::cSPPaletteItem_s005e_e480*)item->GetItem(), (SP::cSPPaletteInfo_s005e_e480*)self->GetItemHost(),
                (SP::cSPEditorVehicleAbilities*)abilities.mpObject, true);

            const Rect_s00f12fc0 rect(item->mpWindow->GetRect());
            const float width = rect.right - rect.left, height = rect.bottom - rect.top;
            const Point_s00f12fc0 center = item->mpWindow->ToGlobal(GetCenter(width, height));
            ((cSPUIPropertyLayout*)rollover)->SetPositionAndOffset(center.x, center.y, width * 0.5f, height * -0.5f);
            ((SP::cSPPaletteItemRollover_s005e_cf80*)rollover)->AddBox(2);
        }
        break;
    }
    case 0x1c: {                                           // the pointer leaves
        const unsigned type = message->GetSource()->GetType();
        if (type == 0xe03db96 || type == 0x4d7d9be4)
            self->mpInventory->SetInactive();
        else if (type == 0xa2e50993)
            ((SP::cSPPaletteItemRollover_s005e_cf80*)GetRollover())->ResetRollover();
        break;
    }
    case 0x287259f6:                                       // an item is picked
        if (message->GetSource()->GetType() == 0xa2e50993) {
            ItemWindow_s00f12fc0* const item = GetItemWindow(message->GetSource());
            if (self->mItem)
                self->mpItemHost->mpCollectables->Lock(GetItemId(*self->mItem));
            self->mItem.Assign(item->GetItem());
            if (self->mItem)
                self->mpItemHost->mpCollectables->Unlock(GetItemId(*self->mItem), 0);
            ((Host*)((char*)this - 0xc))->FUN_00f12340();
            handled = true;
        }
        break;
    }
    return handled;
}

// @ 0x00f13330
extern "C" uint8_t __stdcall FUN_00f13330(uint32_t msg, int* data)
{
    if (msg != 0x65ff54a)
        return 1;
    if (*(uint32_t*)((char*)data + 0x10) != 0x40464100u)
        return 1;
    uint32_t kind = *(uint32_t*)((char*)data + 0x18);
    if (kind == 0x146f54c || kind == 0x67c078ceu || kind == 0x88f71bcfu)
        FUN_00f12eb0();
    return 1;
}

// @ 0x00f13370
extern "C" ScreenListener* __fastcall FUN_00f13370(ScreenListener* self, int, uint8_t freeFlag)
{
    self->mpVtbl = g_148c09c;
    self->mpVtbl04 = g_148c08c;
    _ReadWriteBarrier();
    if (self->mpRefHolder20)
        self->mpRefHolder20->mRef.Release();
    if (self->mpRef1c)
        self->mpRef1c->Release();
    if (self->mpOwned0c)
        self->mpOwned0c->Destroy();
    self->mpVtbl04 = g_13ec458;
    self->mpVtbl = vtbl_cEditorResource;
    if (freeFlag & 1)
        operator delete[](self);
    return self;
}

bool f00eed9c0(int, int);                               // 0x00eed9c0
void f00eeda20(const void*, int*);                      // 0x00eeda20
extern "C" void* Pollinator_0067cb30();                 // 0x0067cb30
// @ 0x00f133d0
bool RewardUI::FUN_00f133d0(uint32_t, int* msg)
{
    char* self = (char*)this;
    switch ((unsigned int)msg[2]) {
        int shared[3];
        int reward[3];
      case 1:
        if (msg[4] == 27) {
            int unset = 2147483647;
            reward[0] = -1;
            reward[1] = unset;
            reward[2] = unset;
            f00eed9c0((int)self + 16, (int)&reward);
            if (reward[2] == unset)
                reward[2] = 0;
            f00eeda20(self + 16, reward);
            ((Host*)self)->FUN_00f12a60();
        }
        return 1;
      case 678582774:
        int kind = msg[3];
        if (kind != 84966170) {
            if (kind != 125007984) {
                if (kind != 130978264)
                    return 1;
                void* pollinator = Pollinator_0067cb30();
                EA::ResourceMan::Key* key = (EA::ResourceMan::Key*)((int)self + 16);
                ((SP::Pollen::PollinatorAssetDirectory*)*(int*)((char*)pollinator + 0x58))->GetServerId(*key, (uint64_t*)&reward, true);
                ((SP::cPollinator_s0061_08a0*)Pollinator_0067cb30())->PostTxn0x18((void*)reward[0], (void*)reward[1], 0);
                int unset = 2147483647;
                shared[0] = -1;
                shared[1] = unset;
                shared[2] = unset;
                f00eed9c0((int)key, (int)&shared);
                shared[2] = -1;
                f00eeda20(key, shared);
                ((Host*)self)->FUN_00f12a60();
                return 1;
            }
            int unset = 2147483647;
            reward[0] = -1;
            reward[1] = unset;
            reward[2] = unset;
            f00eed9c0((int)self + 16, (int)&reward);
            if (reward[2] == unset)
                reward[2] = 0;
            f00eeda20(self + 16, reward);
            ((Host*)self)->FUN_00f12a60();
            return 1;
        }
        void* pollinator = Pollinator_0067cb30();
        EA::ResourceMan::Key* key = (EA::ResourceMan::Key*)((int)self + 16);
        ((SP::Pollen::PollinatorAssetDirectory*)*(int*)((char*)pollinator + 0x58))->GetServerId(*key, (uint64_t*)&reward, true);
        ((SP::cPollinator_s0061_08a0*)Pollinator_0067cb30())->PostTxn0x18((void*)reward[0], (void*)reward[1], (void*)1);
        int unset = 2147483647;
        shared[0] = -1;
        shared[1] = unset;
        shared[2] = unset;
        f00eed9c0((int)key, (int)&shared);
        shared[2] = 1;
        f00eeda20(key, shared);
        ((Host*)self)->FUN_00f12a60();
        return 1;
    }
    return 0;
}

extern "C" void __cdecl FUN_00b5f950();                  // 0x00b5f950 AutoRefCount<IWinText>::operator=
// The asset's metadata and the two objects this function asks for.
struct AuthManager_00f135b0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool IsOffline();                                               // +0x24
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual int64_t GetUserID();                                            // +0x40
};
struct MetadataKey_00f135b0 {
    uint32_t mInstance, mType, mGroup;
    MetadataKey_00f135b0(uint32_t instance, uint32_t type, uint32_t group) : mInstance(instance), mType(type), mGroup(group) {}
};
struct ResourceManager_00f135b0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool GetResource(const void* key, EA::ResourceMan::Resource** resource, int, int, int, int);   // +0x0c
};
typedef SP::Pollen::PollinatorAssetMetadata Metadata_00f135b0;
// EA::AutoRefCount of the metadata. Retail keeps its assignment out of line, folded with the others into 0x00b5f950.
struct MetadataRef_00f135b0 {
    Metadata_00f135b0* mpObject;
    MetadataRef_00f135b0() : mpObject(0) {}
    ~MetadataRef_00f135b0() { if (mpObject) mpObject->Release(); }
    __declspec(noinline) MetadataRef_00f135b0& operator=(Metadata_00f135b0* p)   // 0x00b5f950
    {
        if (p != mpObject) {
            Metadata_00f135b0* const previous = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (previous)
                previous->Release();
        }
        return *this;
    }
};
struct Scenario_00f135b0 { char pad00[8]; EA::ResourceMan::Key mKey; };
static __forceinline Scenario_00f135b0* GetScenario_00f135b0()
{
    return *(Scenario_00f135b0**)(*(char**)(GlobalUIAs<char>() + 0x74) + 0x10);
}
static __forceinline const EA::ResourceMan::Key& GetScenarioKey_00f135b0()
{
    return GetScenario_00f135b0()->mKey;
}
// Whether the player has already rated the scenario that is open.
static __forceinline bool IsRated_00f135b0()
{
    struct { int a; int b; int c; } rating = { -1, 0x7fffffff, 0x7fffffff };
    bool rated = false;
    if (f00eed9c0((int)&GetScenario_00f135b0()->mKey, (int)&rating) && rating.c != 0x7fffffff)
        rated = true;
    return rated;
}

// @ 0x00f135b0
bool cSPUIProgress::FUN_00f135b0(int bFlag)
{
    if (((AuthManager_00f135b0*)SP::Pollen::AuthManager())->IsOffline())
        return false;
    if (!*(uint32_t*)(GlobalUIAs<char>() + 0xd0))
        return false;

    MetadataRef_00f135b0 metadata;
    const EA::ResourceMan::Key& key = GetScenarioKey_00f135b0();
    MetadataKey_00f135b0 metadataKey(key.mInstance, 0x30bdee3, key.mGroup);
    EA::AutoRefCount<EA::ResourceMan::Resource> resource;
    if (((ResourceManager_00f135b0*)SP::ResourceManager())->GetResource(&metadataKey, resource.AsPPTypeParam(), 0, 0, 0, 0))
        metadata = (Metadata_00f135b0*)(resource.mpObject ? ((FnPI)(*(void***)resource.mpObject)[0xc / 4])(resource.mpObject, 0x30bdee3) : 0);
    if (!metadata.mpObject)
        return false;

    const uint64_t id = *(const uint64_t*)FUN_005507a0(metadata.mpObject);
    if (id == ~0ull)
        return false;
    if (id < 0xffffffffull)
        return false;
    if (metadata.mpObject->GetAuthorServerID() == ((AuthManager_00f135b0*)SP::Pollen::AuthManager())->GetUserID())
        return false;
    if ((char)bFlag)
        return !IsRated_00f135b0();
    return true;
}

extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014426a0[];
extern "C" unsigned char g_0148c0b8[];
extern "C" unsigned char g_0148c0d4[];
extern "C" unsigned char g_0148c0e4[];
#pragma pack(push, 1)
struct il2c_bc0_s00f13810 { virtual void f(); int m0; __forceinline il2c_bc0_s00f13810(int q0) { m0 = q0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00f13810 { virtual void f();  __forceinline il2c_bc1_s00f13810() {  } };
#pragma pack(pop)
// @ 0x00f13810
extern "C" void* __fastcall FUN_00f13810(void* self)
{
    int t1001 = (int)self;
    int t1002 = 0;
    ((il2c_bc0_s00f13810*)((char*)t1001 + 4))->il2c_bc0_s00f13810::il2c_bc0_s00f13810(t1002);
    ((il2c_bc1_s00f13810*)((char*)t1001 + 12))->il2c_bc1_s00f13810::il2c_bc1_s00f13810();
    *(int*)t1001 = (int)g_0148c0e4;
    *(int*)((char*)t1001 + 4) = (int)g_0148c0d4;
    *(int*)((char*)t1001 + 12) = (int)g_0148c0b8;
    *(int*)((char*)t1001 + 16) = t1002;
    *(int*)((char*)t1001 + 20) = t1002;
    *(int*)((char*)t1001 + 24) = t1002;
    *(int*)((char*)t1001 + 28) = t1002;
    *(int*)((char*)t1001 + 32) = t1002;
    *(int*)((char*)t1001 + 36) = t1002;
    *(int*)((char*)t1001 + 40) = t1002;
    *(int*)((char*)t1001 + 44) = t1002;
    *(int*)((char*)t1001 + 56) = t1002;
    *(unsigned char*)((char*)t1001 + 60) = (unsigned char)((unsigned char)t1002);
    *(int*)((char*)t1001 + 64) = t1002;
    *(unsigned char*)((char*)t1001 + 68) = (unsigned char)((unsigned char)t1002);
    *(int*)((char*)t1001 + 72) = t1002;
    *(int*)((char*)t1001 + 76) = t1002;
    *(int*)((char*)t1001 + 80) = t1002;
    *(int*)((char*)t1001 + 84) = t1002;
    *(int*)((char*)t1001 + 88) = t1002;
    return (void*)t1001;
}

// @ 0x00f13890
extern "C" void* __fastcall FUN_00f13890(void* self)
{
    char* s = (char*)self;
    *(uint32_t*)(s + 0x04) = 0;
    *(void**)(s + 0x00) = (void*)g_148c0ec;
    FUN_00e0a390(s + 8);
    *(uint32_t*)(s + 0x78) = 0;
    *(uint32_t*)(s + 0x7c) = 0;
    *(uint32_t*)(s + 0x80) = 0;
    return self;
}

// @ 0x00f138c0
extern "C" void __fastcall FUN_00f138c0(void* self)
{
    char* s = (char*)self;
    *(void**)(s + 0x00) = (void*)g_148c0ec;
    eastl_vector_dtor(s + 0x78);
    FUN_00e0a400(s + 8);
    *(void**)(s + 0x00) = (void*)&g_13ec458;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0148c0ec[];
extern "C" unsigned char g_0148c0fc[];
extern "C" unsigned char g_0148c10c[];
extern "C" unsigned char g_0148c114[];
struct C_00e0a390_s00f138f0 { void FUN_00e0a390(); };
#pragma pack(push, 1)
struct il2c_bc0_s00f138f0 { virtual void f();  __forceinline il2c_bc0_s00f138f0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00f138f0 { virtual void f();  __forceinline il2c_bc1_s00f138f0() {  } };
#pragma pack(pop)
// @ 0x00f138f0
extern "C" __declspec(noinline) void* __fastcall FUN_00f138f0(void* self)
{
    int t1002 = (int)self;
    ((il2c_bc0_s00f138f0*)((char*)t1002 + 4))->il2c_bc0_s00f138f0::il2c_bc0_s00f138f0();
    ((il2c_bc1_s00f138f0*)((char*)t1002 + 8))->il2c_bc1_s00f138f0::il2c_bc1_s00f138f0();
    int t1004 = 0;
    *(int*)((char*)t1002 + 12) = t1004;
    *(int*)t1002 = (int)g_0148c114;
    *(int*)((char*)t1002 + 4) = (int)g_0148c10c;
    char* op1 = (char*)t1002 + 8;
    *(int*)op1 = (int)g_0148c0fc;
    *(int*)((char*)t1002 + 16) = t1004;
    *(int*)((char*)t1002 + 20) = t1004;
    *(int*)((char*)t1002 + 24) = t1004;
    *(int*)((char*)t1002 + 28) = t1004;
    *(int*)((char*)t1002 + 32) = t1004;
    *(int*)((char*)t1002 + 36) = t1004;
    _ReadWriteBarrier();
    int t1005 = (int)(t1002 + 48); int& ax1 = t1005;
    *(int*)((char*)t1002 + 44) = t1004;
    *(int*)((char*)t1002 + 40) = (int)g_0148c0ec;
    ((C_00e0a390_s00f138f0*)ax1)->FUN_00e0a390();
    *(int*)((char*)t1002 + 160) = t1004;
    *(int*)((char*)t1002 + 164) = t1004;
    *(int*)((char*)t1002 + 168) = t1004;
    *(int*)((char*)t1002 + 180) = t1004;
    *(int*)((char*)t1002 + 184) = t1004;
    *(int*)((char*)t1002 + 208) = t1004;
    *(int*)((char*)t1002 + 212) = t1004;
    *(int*)((char*)t1002 + 216) = t1004;
    *(float*)((char*)t1002 + 188) = (float)0;
    *(float*)((char*)t1002 + 192) = (float)0;
    *(float*)((char*)t1002 + 196) = (float)0;
    *(float*)((char*)t1002 + 200) = (float)0;
    *(float*)((char*)t1002 + 204) = (float)0;
    char* op2 = (char*)t1002 + 220;
    *(int*)op2 = t1004;
    *(int*)((char*)t1002 + 224) = t1004;
    *(int*)((char*)t1002 + 228) = t1004;
    *(int*)((char*)t1002 + 232) = t1004;
    *(int*)((char*)t1002 + 236) = t1004;
    *(int*)((char*)t1002 + 240) = t1004;
    *(int*)((char*)t1002 + 244) = t1004;
    return (void*)t1002;
}

// @ 0x00f139f0
void RewardUI::FUN_00f139f0()
{
    mpVtbl = g_148c114;
    mpVtbl04 = g_148c10c;
    mpVtbl08 = g_148c0fc;
    _ReadWriteBarrier();

    void* handler = mpHandler;
    if (handler) {
        mpHandler = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)handler, (EA::Messaging::IHandler*)mHandler1, (unsigned int const*)mHandler2, (unsigned int)mHandler3, (int)mHandler4);
    }
    if (mpRefE0)
        mpRefE0->Release();
    if (mpRefDc)
        mpRefDc->Release();
    if (mpRefB8)
        mpRefB8->Release();
    if (mpRefB4)
        mpRefB4->Release();

    mpVtbl28 = g_148c0ec;
    eastl_vector_dtor(&mpVecBegin);
    FUN_00e0a400(mField30);
    mpVtbl28 = g_13ec458;
    _ReadWriteBarrier();

    if (mpHolder24)
        mpHolder24->mIface.Destroy();
    if (mpRef20)
        mpRef20->Release();
    if (mpRef1c)
        mpRef1c->Release();
    if (mpOwned18)
        mpOwned18->Destroy();
    if (mpHolder10)
        mpHolder10->mIface.Destroy();

    mpVtbl08 = g_13ec458;
    mpVtbl04 = g_13eb394;
    mpVtbl = vtbl_cEditorResource;
}

struct Thunk_s00f13b10 {};
struct il2c_vc0_s00f13b10 { virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00f13b10 { virtual void s0(); virtual void s1();
    virtual void s2();
};
struct il2c_vc2_s00f13b10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
    virtual void s64();
    virtual void s65(int);
};
struct il2c_vc3_s00f13b10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc4_s00f13b10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc5_s00f13b10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc6_s00f13b10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58();
    virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc7_s00f13b10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc8_s00f13b10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58();
    virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc9_s00f13b10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58();
    virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc10_s00f13b10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13();
    virtual int s14();
};
struct il2c_vc11_s00f13b10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13();
    virtual int s14();
};
struct il2c_vc12_s00f13b10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26();
    virtual void s27();
    virtual void s28(float, float);
};
struct il2c_vc13_s00f13b10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58();
    virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc14_s00f13b10 {
    virtual void s0();
};
struct il2c_vc15_s00f13b10 { virtual void s0();
    virtual void s1();
};
struct il2c_vc16_s00f13b10 {
    virtual void s0();
};
struct il2c_vc17_s00f13b10 { virtual void s0();
    virtual void s1();
};
struct il2c_vc18_s00f13b10 { virtual void s0();
    virtual void s1();
};
struct il2c_vc19_s00f13b10 { virtual void s0(); virtual void s1();
    virtual void s2();
};
struct il2c_vc20_s00f13b10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};

extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_014426a0[];
extern "C" unsigned char g_0148c08c[];
extern "C" unsigned char g_0148c09c[];
extern "C" unsigned char g_0148c0b8[];
extern "C" unsigned char g_0148c0d4[];
extern "C" unsigned char g_0148c0e4[];
extern "C" unsigned char g_015ad8c0[];
extern "C" unsigned char g_015ad8d8[];

// @ 0x00f13b10
extern "C" __declspec(noinline) bool __fastcall FUN_00f13b10(void* object)
{
    char* self = (char*)object;
    int v_l32[8];
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1022;
    int t1026;
    int t1027;
    int t1030;
    int t1034;
    int t1035;
    int t1039;
    int t1044;
    int t27;
    int t1046;
    int t1047;
    int t1051;
    int t1056;
    int t36;
    int t1058;
    int t1059;
    int t1063;
    int t1069;
    int t45;
    int t1071;
    int t1072;
    int t1075;
    int t1078;
    int t1082;
    int t53;
    int t1086;
    int t1087;
    int t1091;
    int t1098;
    int t1099;
    int t1102;
    int t1108;
    int t1109;
    int t1112;
    int t1118;
    int t1119;
    int t1123;
    int t1125;
    int t1126;
    float t1129;
    float t1131;
    float t1132;
    float t1134;
    int t1135;
    int t1141;
    int t1142;
    int t1148;
    int t1149;
    int t1150;
    int t1151;
    int t1154;
    int t1155;
    int t1158;
    int t1159;
    int t1162;
    int t1168;
    int t1172;
    int t1173;
    int t1174;
    int t1177;
    int t1181;
    int t1184;
    int t1185;
    int t1188;
    int t1194;
    int t1198;
    int t1199;
    int t1200;
    int t1203;
    int t1207;
    int t1210;
    int t1211;
    int t1224;
    int t1225;
    int t1228;
    int t1232;
    unsigned char t1233;
    int t1236;
    int t1237;
    int t1238;
    int t1245;
    bool t1251;
    t1004 = (int)((int)(self));
    t1005 = (int)operator new[](24, (const char*)g_013f09b4, ((int)0), ((int)0), (const char*)((int)0), ((int)0));
    if (t1005 != (int)0) {
        t1008 = (int)(t1005);
        t1009 = (int)::new ((void*)t1008) cSPUILayout;
        t1012 = (int)(t1009);
    } else {
        t1012 = (int)((int)0);
    }
    t1013 = (int)(*(int*)((char*)(t1004) + 24));
    if (t1012 != t1013) {
        if (t1012 != (int)0) {
            t1016 = (int)(t1012);
            ((il2c_vc0_s00f13b10*)(t1016))->s1();
        }
        *(int*)((char*)(t1004) + 24) = (int)(t1012);
        if (t1013 != (int)0) {
            t1022 = (int)(t1013);
            ((il2c_vc1_s00f13b10*)(t1022))->s2();
        }
    }
    t1026 = (int)(*(int*)((char*)(t1004) + 24));
    t1027 = ((cSPUILayout*)(t1026))->Init(*(const EA::ResourceMan::Key*)g_015ad8d8, true, 95787255);
    if ((unsigned char)(t1027) != (unsigned char)0) {
        t1030 = (int)(*(int*)((char*)(t1004) + 24));
        ((cSPUILayout*)(t1030))->SetVisibility(false);
        t1034 = (int)(*(int*)((char*)(t1004) + 24));
        t1035 = (int)((cSPUILayout*)(t1034))->FindWindowByID(((int)(-1)), true);
        if (t1035 != (int)0) {
            t1039 = (int)(t1035);
            ((il2c_vc2_s00f13b10*)(t1039))->s65((int)(t1004));
        }
        (*(int*)&v_l32[4]) = (int)((int)130521368);
        (*(int*)&v_l32[5]) = (int)((int)131828113);
        (*(int*)&v_l32[6]) = (int)((int)131828112);
        (*(int*)&v_l32[7]) = (int)((int)130444288);
        t1044 = (int)((int)0);
        do {
            t27 = (int)((int)&v_l32[4]);
            t1046 = (int)(*(int*)((char*)(t1004) + 24));
            t1047 = (int)((cSPUILayout*)(t1046))->FindWindowByID(((int)(*(int*)((char*)(t27) + (t1044)*4))), true);
            if (t1047 != (int)0) {
                t1051 = (int)(t1047);
                ((il2c_vc3_s00f13b10*)(t1051))->s31((int)((int)1), (int)((int)0));
            }
            t1044 = (int)(t1044 + (int)1);
        } while (t1044 < (int)4);
        (*(int*)&v_l32[0]) = (int)((int)132159696);
        (*(int*)&v_l32[1]) = (int)((int)132159080);
        t1056 = (int)((int)0);
        do {
            t36 = (int)((int)&v_l32);
            t1058 = (int)(*(int*)((char*)(t1004) + 24));
            t1059 = (int)((cSPUILayout*)(t1058))->FindWindowByID(((int)(*(int*)((char*)(t36) + (t1056)*4))), true);
            if (t1059 != (int)0) {
                t1063 = (int)(t1059);
                ((il2c_vc4_s00f13b10*)(t1063))->s31((int)((int)1), (int)((int)1));
            }
            t1056 = (int)(t1056 + (int)1);
        } while (t1056 < (int)2);
        (*(int*)&v_l32[2]) = (int)((int)130520784);
        (*(int*)&v_l32[3]) = (int)((int)130521120);
        (*(int*)&v_l32[4]) = (int)((int)130522488);
        (*(int*)&v_l32[5]) = (int)((int)132159088);
        (*(int*)&v_l32[0]) = (int)((int)0);
        do {
            t1069 = (int)((*(int*)&v_l32[0]));
            t45 = (int)((int)&v_l32[2]);
            t1071 = (int)(*(int*)((char*)(t1004) + 24));
            t1072 = (int)((cSPUILayout*)(t1071))->FindWindowByID(((int)(*(int*)((char*)(t45) + (t1069)*4))), true);
            t1075 = (int)(t1072);
            if (t1075 != (int)0) {
                t1078 = (int)(t1075);
                ((il2c_vc5_s00f13b10*)(t1078))->s31((int)((int)1), (int)((int)0));
            }
            t1082 = (int)((int)0);
            do {
                t53 = (int)((int)&v_l32[4]);
                t1086 = (int)(t1075);
                t1087 = (int)((il2c_vc6_s00f13b10*)(t1086))->s60((int)((int)(*(int*)((char*)(t53) + (t1082)*4))), (int)((int)1));
                if (t1087 != (int)0) {
                    t1091 = (int)(t1087);
                    ((il2c_vc7_s00f13b10*)(t1091))->s31((int)((int)1), (int)((int)0));
                }
                t1082 = (int)(t1082 + (int)1);
            } while (t1082 < (int)2);
            t1098 = (int)(t1075);
            t1099 = (int)((il2c_vc8_s00f13b10*)(t1098))->s60((int)((int)130521416), (int)((int)1));
            t1102 = (int)(t1099);
            AutoSizeWindowForText_00806e40((void*)(t1102), 0, 0);
            t1108 = (int)(t1075);
            t1109 = (int)((il2c_vc9_s00f13b10*)(t1108))->s60((int)((int)130521408), (int)((int)1));
            t1112 = (int)(t1109);
            AutoSizeWindowForText_00806e40((void*)(t1112), 0, 0);
            t1118 = (int)(t1102);
            t1119 = (int)((il2c_vc10_s00f13b10*)(t1118))->s14();
            t1123 = (int)(t1119);
            t1125 = (int)(t1112);
            t1126 = (int)((il2c_vc11_s00f13b10*)(t1125))->s14();
            t1129 = (float)(*(float*)((char*)(t1126) + 8));
            t1131 = (float)(t1129 - (float)*(float*)((char*)(t1126)));
            t1132 = (float)(*(float*)((char*)(t1123)));
            t1134 = (float)(t1132 - t1131);
            t1135 = (int)(t1112);
            ((il2c_vc12_s00f13b10*)(t1135))->s28((float)(t1134), (float)(*(float*)((char*)(t1126) + 4)));
            t1141 = (int)(t1075);
            t1142 = (int)((il2c_vc13_s00f13b10*)(t1141))->s60((int)((int)130522192), (int)((int)1));
            AutoSizeWindowForText_00806e40((void*)(t1142), 0, 0);
            t1148 = (int)((*(int*)&v_l32[0]));
            t1149 = (int)(t1148 + (int)1);
            (*(int*)&v_l32[0]) = (int)(t1149);
        } while (t1149 < (int)2);
        t1150 = (int)((int)0);
        t1151 = (int)operator new[](160, (const char*)g_013f09b4, (t1150), (t1150), (const char*)(t1150), (t1150));
        if (t1151 != t1150) {
            t1154 = (int)(t1151);
            t1155 = (int)((IObj20*)(t1154))->FUN_00f46b50();
            t1158 = (int)(t1155);
        } else {
            t1158 = (int)((int)0);
        }
        t1159 = (int)(*(int*)((char*)(t1004) + 32));
        if (t1158 != t1159) {
            if (t1158 != t1150) {
                t1162 = (int)(t1158);
                ((il2c_vc14_s00f13b10*)(t1162))->s0();
            }
            *(int*)((char*)(t1004) + 32) = (int)(t1158);
            if (t1159 != t1150) {
                t1168 = (int)(t1159);
                ((il2c_vc15_s00f13b10*)(t1168))->s1();
            }
        }
        t1172 = (int)(*(int*)((char*)(t1004) + 24));
        t1173 = (int)(*(int*)((char*)(t1004) + 32));
        t1174 = (int)((cSPUILayout*)(t1172))->FindWindowByID(((int)130539912), true);
        t1177 = (int)(t1173);
        ((IObj20*)(t1177))->FUN_00f46920((void*)(t1174));
        t1181 = (int)operator new[](36, (const char*)g_013f09b4, (t1150), (t1150), (const char*)(t1150), (t1150));
        if (t1181 != t1150) {
            *(volatile int*)((char*)(t1181) + 4) = (int)((int)g_013ec458);
            *(int*)((char*)(t1181) + 8) = (int)(t1150);
            *(int*)((char*)(t1181)) = (int)((int)g_0148c09c);
            *(int*)((char*)(t1181) + 4) = (int)((int)g_0148c08c);
            *(int*)((char*)(t1181) + 12) = (int)(t1150);
            *(int*)((char*)(t1181) + 16) = (int)(t1150);
            *(int*)((char*)(t1181) + 20) = (int)(t1150);
            *(int*)((char*)(t1181) + 24) = (int)(t1150);
            *(int*)((char*)(t1181) + 28) = (int)(t1150);
            *(int*)((char*)(t1181) + 32) = (int)(t1150);
            t1184 = (int)(t1181);
        } else {
            t1184 = (int)((int)0);
        }
        t1185 = (int)(*(int*)((char*)(t1004) + 180));
        if (t1184 != t1185) {
            if (t1184 != t1150) {
                t1188 = (int)(t1184);
                ((il2c_vc16_s00f13b10*)(t1188))->s0();
            }
            *(int*)((char*)(t1004) + 180) = (int)(t1184);
            if (t1185 != t1150) {
                t1194 = (int)(t1185);
                ((il2c_vc17_s00f13b10*)(t1194))->s1();
            }
        }
        t1198 = (int)(*(int*)((char*)(t1004) + 24));
        t1199 = (int)(*(int*)((char*)(t1004) + 180));
        t1200 = (int)((cSPUILayout*)(t1198))->FindWindowByID(((int)(-1)), true);
        t1203 = (int)(t1199);
        ((Host*)(t1203))->FUN_00f12700((void*)(t1200));
        t1207 = (int)operator new[](92, (const char*)g_013f09b4, (t1150), (t1150), (const char*)(t1150), (t1150));
        if (t1207 != t1150) {
            *(volatile int*)((char*)(t1207) + 4) = (int)((int)g_013ec458);
            *(int*)((char*)(t1207) + 8) = (int)(t1150);
            *(volatile int*)((char*)(t1207) + 12) = (int)((int)g_014426a0);
            *(int*)((char*)(t1207)) = (int)((int)g_0148c0e4);
            *(int*)((char*)(t1207) + 4) = (int)((int)g_0148c0d4);
            *(int*)((char*)(t1207) + 12) = (int)((int)g_0148c0b8);
            *(int*)((char*)(t1207) + 16) = (int)(t1150);
            *(int*)((char*)(t1207) + 20) = (int)(t1150);
            *(int*)((char*)(t1207) + 24) = (int)(t1150);
            *(int*)((char*)(t1207) + 28) = (int)(t1150);
            *(int*)((char*)(t1207) + 32) = (int)(t1150);
            *(int*)((char*)(t1207) + 36) = (int)(t1150);
            *(int*)((char*)(t1207) + 40) = (int)(t1150);
            *(int*)((char*)(t1207) + 44) = (int)(t1150);
            *(int*)((char*)(t1207) + 56) = (int)(t1150);
            *(unsigned char*)((char*)(t1207) + 60) = (unsigned char)((int)0);
            *(int*)((char*)(t1207) + 64) = (int)(t1150);
            *(unsigned char*)((char*)(t1207) + 68) = (unsigned char)((int)0);
            *(int*)((char*)(t1207) + 72) = (int)(t1150);
            *(int*)((char*)(t1207) + 76) = (int)(t1150);
            *(int*)((char*)(t1207) + 80) = (int)(t1150);
            *(int*)((char*)(t1207) + 84) = (int)(t1150);
            *(int*)((char*)(t1207) + 88) = (int)(t1150);
            t1210 = (int)(t1207);
        } else {
            t1210 = (int)((int)0);
        }
        t1211 = (int)(*(int*)((char*)(t1004) + 36));
        if (t1210 != t1211) {
            if (t1210 != t1150) {
                ((il2c_vc18_s00f13b10*)((t1210 + (int)(4))))->s1();
            }
            *(int*)((char*)(t1004) + 36) = (int)(t1210);
            if (t1211 != t1150) {
                ((il2c_vc19_s00f13b10*)((t1211 + (int)(4))))->s2();
            }
        }
        t1224 = (int)(*(int*)((char*)(t1004) + 24));
        t1225 = (int)((cSPUILayout*)(t1224))->FindWindowByID(((int)130539952), true);
        t1228 = (int)(t1004 + (int)48);
        union { bool (__fastcall* mFree)(cPaletteGrid*, void*, IWin*, const EA::ResourceMan::Key*); void (Thunk_s00f13b10::*mMember)(int, const void*); } grid;
        grid.mFree = &FUN_00e0a4c0;
        (((Thunk_s00f13b10*)(t1228))->*grid.mMember)(t1225, g_015ad8c0);
        t1232 = (int)(t1004);
        t1233 = ((cSPUIProgress*)(t1232))->FUN_00f135b0(t1150);
        t1236 = (int)(*(int*)((char*)(t1004) + 24));
        t1237 = (int)(t1236);
        *(unsigned char*)&v_l32[0] = (unsigned char)((unsigned char)(t1233));
        t1238 = (int)((cSPUILayout*)(t1237))->FindWindowByID(((int)132252727), true);
        if (t1238 != t1150) {
            t1245 = (int)(t1238);
            ((il2c_vc20_s00f13b10*)(t1245))->s31((int)((int)1), (int)((int)((*(int*)&v_l32[0]))));
        }
    }
    t1251 = true;
    return (bool)(t1251);
}

// @ 0x00f14060
extern "C" __declspec(noinline) uint32_t* __cdecl FUN_00f14060(uint32_t* node, uint32_t* end, uint32_t* out)
{
    int t1000 = (int)node;
    int t1001 = (int)end;
    int t1002 = (int)out;
    if (t1000 != t1001) {
        int t1004, t1005;
        do {
            t1004 = (int)(*(int*)((char*)(t1000) + 8));
            *(int*)((char*)(t1002)) = (int)(t1004);
            t1005 = (int)(*(int*)((char*)(t1000) + 12));
            *(int*)((char*)(t1002) + 4) = (int)(t1005);
            t1000 = (int)(*(int*)((char*)(t1000)));
            t1002 = (int)(t1002 + (int)8);
        } while (t1000 != t1001);
    }
    return (uint32_t*)t1002;
}

// @ 0x00f14090
extern "C" __declspec(noinline) uint32_t* __cdecl FUN_00f14090(uint32_t start, uint32_t* end, uint32_t* out)
{
    int t1000 = (int)end;
    int t1001 = (int)start;
    int t1002 = (int)out;
    if (t1000 != t1001) {
        int t1004, t1005;
        do {
            t1000 = (int)(*(int*)((char*)(t1000) + 4));
            t1004 = (int)(*(int*)((char*)(t1000) + 8));
            t1002 = (int)(t1002 - (int)8);
            *(int*)((char*)(t1002)) = (int)(t1004);
            t1005 = (int)(*(int*)((char*)(t1000) + 12));
            *(int*)((char*)(t1002) + 4) = (int)(t1005);
        } while (t1000 != t1001);
    }
    return (uint32_t*)t1002;
}

// @ 0x00f140c0
extern "C" void* __fastcall FUN_00f140c0(void* self, int, uint8_t freeFlag)
{
    char* s = (char*)self;
    *(void**)(s + 0x00) = (void*)g_148c0ec;
    eastl_vector_dtor(s + 0x78);
    FUN_00e0a400(s + 8);
    *(void**)(s + 0x00) = (void*)&g_13ec458;
    if (freeFlag & 1)
        operator delete[](s);
    return self;
}

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00f14140 {
    __forceinline void f_s00f14140() {
        int t1056;
        t1056 = (int)(*(int*)((char*)this));
        if (t1056 != (int)0) {
            if (t1056 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1056);
            }
        }
    }
};
// @ 0x00f14140
namespace eastl {
void fixed_vector_int64_32::DoInsertValue(int64_t* position, const int64_t& value)
{
    int t1060;
    int t1035;
    int t1039;
    int t1040;
    int t1043;
    int t20;
    int t1049;
    int t1050;
    int t1051;
    int t1054;
    int t25;
    int t1003 = (int)this;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)&value;
        if ((unsigned int)pa8 >= (unsigned int)position) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 8);
            }
        }
        if (t1004 != 0) {
            char* il2c_t0 = (char*)t1004 - 8;
            *(int*)(char*)t1004 = (int)(((int)(*(int*)il2c_t0)));
            char* op1 = il2c_t0 + 4;
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)op1)));
        }
        int t1010 = (int)(*(int*)((char*)t1003 + 4));
        int t1011 = (int)(t1010 + (-8));
        int t1013 = (int)(((int)(t1011 - (int)position)) >> 3);
        int t1014 = (int)(t1013 + t1013);
        int t1015 = (int)(t1014 + t1014);
        ((void (__cdecl*)(...))(*(int*)g_013cc480))((int)(t1010 - (int)(t1015 + t1015)), (int)position, ((int)(t1011 - (int)position)));
        *(int*)(char*)position = (int)(*(int*)(char*)pa8);
        *(int*)((char*)position + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)t1003 + 4) += 8;
        return;
    }
    int t1029 = (int)((int)(t1004 - *(int*)(char*)t1003) >> 3);
    if ((unsigned int)t1029 > 0) {
        t1060 = (int)(t1029 + t1029);
    } else {
        t1060 = 1;
    }
    if (t1060 != 0) {
        int t1031 = (int)(t1060 * 8);
        t1035 = (int)operator new[]((unsigned int)t1031, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1035 = 0;
    }
    int t1036 = (int)(*(int*)(char*)t1003);
    int t1044 = (int)((double*)memcpy((void*)t1035, (const void*)(t1036), (unsigned int)((char*)position - (char*)t1036)) + ((double*)position - (double*)t1036));
    if (t1044 != 0) {
        *(int*)(char*)t1044 = (int)(((int)(*(int*)((char*)&value))));
        *(int*)((char*)t1044 + 4) = (int)(((int)(*(int*)((char*)&value + 4))));
    }
    int t1048 = (int)(*(int*)((char*)t1003 + 4));
    int t1055 = (int)((double*)memcpy((void*)((t1044 + 8)), (const void*)(int)position, (unsigned int)((char*)t1048 - (char*)position)) + ((double*)t1048 - (double*)position));
    ((il2c_m1_00f14140*)t1003)->f_s00f14140();
    *(int*)(char*)t1003 = (int)t1035;
    *(int*)((char*)t1003 + 4) = (int)t1055;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1035 + (int)(t1060 * 8))));
}
}  // namespace eastl

// The pieces of eastl::vector<int64>::DoInsertFromIterator for list iterators.
extern "C" __declspec(dllimport) void* __cdecl MoveMemoryImport(void* pDest, const void* pSource, uint32_t n);   // memmove
static inline int64* CopyBackward64(const int64* first, const int64* last, int64* destEnd)
{
    return (int64*)MoveMemoryImport(destEnd - (last - first), first, (uint32_t)((const char*)last - (const char*)first));
}
static inline int64* UninitializedCopy64(const int64* first, const int64* last, int64* dest)
{
    return (int64*)DoInsertValue(dest, (void*)first, (uint32_t)((const char*)last - (const char*)first)) + (last - first);
}
static inline int64* CopyListItems(ListIterator first, ListIterator last, int64* dest)       // 0x00f14060
{
    return (int64*)FUN_00f14060((uint32_t*)first.mpNode, (uint32_t*)last.mpNode, (uint32_t*)dest);
}
static inline int64* CopyListItemsBackward(ListIterator first, ListIterator last, int64* destEnd)   // 0x00f14090
{
    return (int64*)FUN_00f14090((uint32_t)first.mpNode, (uint32_t*)last.mpNode, (uint32_t*)destEnd);
}
static inline int64* CopyNewListItems(ListIterator first, ListIterator last, int64* dest)
{
    for (; !(first == last); ++first, ++dest)
        *dest = *first;
    return dest;
}
static inline uint32_t ListDistance(ListIterator first, ListIterator last)
{
    uint32_t n = 0;
    while (!(first == last)) {
        ++first;
        ++n;
    }
    return n;
}

// @ 0x00f143c0
void Int64ListVector::InsertList(int64* position, ListIterator first, ListIterator last, ListIteratorTag)
{
    if (!(first == last)) {
        const uint32_t n = ListDistance(first, last);
        if (n <= (uint32_t)(mpCapacity - mpEnd)) {
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            int64* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitializedCopy64(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                CopyBackward64(position, pEnd - n, pEnd);
                CopyListItems(first, last, position);
            } else {
                ListIterator middle = first;
                FUN_00eadb10((void**)&middle.mpNode, (int)nExtra);      // eastl::advance
                CopyListItems(middle, last, pEnd);
                mpEnd += n - nExtra;
                UninitializedCopy64(position, pEnd, mpEnd);
                mpEnd += nExtra;
                CopyListItemsBackward(first, middle, position + nExtra);
            }
        } else {
            const uint32_t nOldSize = (uint32_t)(mpEnd - mpBegin);
            const uint32_t nGrowSize = GetNewCapacity(nOldSize);
            const uint32_t nNewSize = nGrowSize > (nOldSize + n) ? nGrowSize : (nOldSize + n);
            int64* const pNewData = DoAllocate(nNewSize);
            int64* pNewEnd = UninitializedCopy64(mpBegin, position, pNewData);
            pNewEnd = CopyNewListItems(first, last, pNewEnd);
            pNewEnd = UninitializedCopy64(position, mpEnd, pNewEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
}

// @ 0x00f145a0
Vec12* Vec12::assign(const Vec12* src)
{
    typedef VectorCopy::Iterator<void*> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_01022c60(void**, void**, void**, VectorCopy::Tag); // 0x01022c60

    if (src != this) {
        const unsigned n = src->mpEnd - src->mpBegin;
        if (n > unsigned(mpCapacity - mpBegin)) {
            void** data = (void**)DoAllocate(n, src->mpBegin, src->mpEnd);
            DoDestroy(mpBegin, mpEnd);
            if (VectorCopy::ownsStorage(mpBegin))
                operator delete[](mpBegin);
            mpBegin = data;
            mpCapacity = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            do_copy(src->mpBegin, src->mpBegin + (mpEnd - mpBegin), mpBegin);
            void** dest = mpEnd;
            void** last = src->mpEnd;
            void** first = src->mpBegin + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            UninitializedCopy_01022c60(first, last, dest, VectorCopy::Tag());
        } else {
            void** tail = (void**)do_copy(src->mpBegin, src->mpEnd, mpBegin);
            DoDestroy(tail, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return this;
}

extern "C" char g_147f604[];                                             // the record's vtable
struct RefIterator_s00f1_4690 {
    void** current;
    explicit RefIterator_s00f1_4690(void** p) : current(p) {}
};
extern "C" RefIterator_s00f1_4690 __cdecl FUN_01022c60(RefIterator_s00f1_4690, RefIterator_s00f1_4690, RefIterator_s00f1_4690, VectorCopy::Tag); // 0x01022c60
struct FloatIterator_s00f1_4690 {
    float* current;
    explicit FloatIterator_s00f1_4690(float* p) : current(p) {}
    FloatIterator_s00f1_4690(const FloatIterator_s00f1_4690& other) : current(other.current) {}
};
static inline FloatIterator_s00f1_4690 CopyFloats_s00f1_4690(FloatIterator_s00f1_4690 first, FloatIterator_s00f1_4690 last, FloatIterator_s00f1_4690 dest)
{
    const uint32_t bytes = (uint32_t)((const char*)last.current - (const char*)first.current);
    return FloatIterator_s00f1_4690((float*)memcpy(dest.current, first.current, bytes) + (last.current - first.current));
}

// @ 0x00f14690
Rec70* Rec70::CopyFrom(const Rec70& src)
{
    mpVtbl = g_147f604;

    mRef4 = src.mRef4;
    if (mRef4)
        ((FnV)(*(void***)mRef4)[0])(mRef4);
    mRef8 = src.mRef8;
    if (mRef8)
        ((FnV)(*(void***)mRef8)[0])(mRef8);

    mField0c = src.mField0c;
    mField10 = src.mField10;
    mField14 = src.mField14;

    Vec12* v18 = &mVec18;
    v18->Allocate(src.mVec18.mpEnd - src.mVec18.mpBegin, (void*)&src.mAlloc24);
    const RefIterator_s00f1_4690 refsEnd(FUN_01022c60(RefIterator_s00f1_4690(src.mVec18.mpBegin), RefIterator_s00f1_4690(src.mVec18.mpEnd),
                                                       RefIterator_s00f1_4690(v18->mpBegin), VectorCopy::Tag()));
    v18->mpEnd = refsEnd.current;

    mField2c = src.mField2c;

    VecF* v30 = &mVec30;
    v30->Allocate((float*)src.mVec30.mpEnd - (float*)src.mVec30.mpBegin, (void*)&src.mVec30.mAlloc);
    v30->mpEnd = CopyFloats_s00f1_4690(FloatIterator_s00f1_4690((float*)src.mVec30.mpBegin), FloatIterator_s00f1_4690((float*)src.mVec30.mpEnd),
                                       FloatIterator_s00f1_4690((float*)v30->mpBegin)).current;

    mF44 = src.mF44; mF48 = src.mF48; mF4c = src.mF4c;
    mF50 = src.mF50; mF54 = src.mF54; mF58 = src.mF58;

    mTail = src.mTail;

    return this;
}

// @ 0x00f147e0
Rec70* Rec70::operator=(const Rec70& src)
{
    void* s4 = src.mRef4;
    void* old4 = mRef4;
    if (s4 != old4) {
        if (s4)
            ((FnV)(*(void***)s4)[0])(s4);
        mRef4 = s4;
        if (old4)
            ((FnV)(*(void***)old4)[1])(old4);
    }

    void* s8 = src.mRef8;
    void* old8 = mRef8;
    if (s8 != old8) {
        if (s8)
            ((FnV)(*(void***)s8)[0])(s8);
        mRef8 = s8;
        if (old8)
            ((FnV)(*(void***)old8)[1])(old8);
    }

    mField0c = src.mField0c;
    mField10 = src.mField10;
    mField14 = src.mField14;

    mVec18.assign(&src.mVec18);
    mField2c = src.mField2c;
    mVec30.operator=(src.mVec30);

    mF44 = src.mF44; mF48 = src.mF48; mF4c = src.mF4c;
    mF50 = src.mF50; mF54 = src.mF54; mF58 = src.mF58;

    mTail = src.mTail;

    return this;
}

// @ 0x00f14980
void Owner::Reset()
{
    char* self = (char*)this;
    ((Sub8*)(self + 8))->Clear();

    Vec78* vec = (Vec78*)(self + 0x78);
    int n = (int)((char*)vec->mpEnd - (char*)vec->mpBegin) >> 2;
    for (int i = 0; i < n; ++i)
        ((TextZoomName**)vec->mpBegin)[i]->Shutdown();
    vec->Erase(vec->mpBegin, vec->mpEnd);
}

// @ 0x00f149d0
void Owner::Setup(const wchar_t* text, bool flag, uint32_t id)
{
    if (!mLayouts.Check(1))
        return;

    cSPUILayout* layout = (cSPUILayout*)mLayouts.At(mLayouts.Count() - 1);
    mZoomNames.push_back(TextZoomNamePtr(new ("Simulator", 0, 0, 0, 0) TextZoomName()));
    TextZoomName* zoom = mZoomNames.back();

    IWin* panel = (IWin*)layout->FindWindowByID(0x7fb67c0, 1);
    IWin* label = (IWin*)layout->FindWindowByID(0x7c7e1e0, 1);
    Key3 key = { 0, 0, 0 };
    ((TextZoomName_s00834a00*)zoom)->SetTargetWindow(label ? (EA::UTFWin::IWindow*)((NameWindow*)label)->Query(0xf15f4bd) : 0,
                                                     0, (EA::UTFWin::IWindow*)panel, 1, key);
    if (panel)
        panel->SetVisible(2, flag);
    if (label)
        label->SetText(text);

    IWin* row = (IWin*)layout->FindWindowByID(id, 1);
    if (row)
        row->SetVisible(1, true);
}

// @ 0x00f14b30
void Owner::SetLocalized(int value, const cString& name, uint32_t id)
{
    wchar_t buf[0x20];
    SetNumberString((long long)value, buf, 0x20);

    void* mgr = GetSingleton();
    void* fmt = ((FnP)(*(void***)mgr)[0x20 / 4])(mgr);
    ((FnVII)(*(void***)fmt)[0x34 / 4])(fmt, (int)buf, 0);

    Setup(name.c_str(), value != 0, id);
}

struct StatusTokens_s00f1_4ba0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual void SetToken(const wchar_t* text, int index);   // +0x34
};
struct StatusDisplay_s00f1_4ba0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual StatusTokens_s00f1_4ba0* GetTokens();            // +0x20
};

// @ 0x00f14ba0
void Owner::SetPlain(int seconds, uint32_t id)
{
    const bool visible = seconds != 0;
    int minutes = seconds / 60;
    int hours = minutes / 60;
    minutes %= 60;
    int days = hours / 24;
    hours %= 24;

    wchar_t secondsText[0x20], minutesText[0x20], hoursText[0x20], daysText[0x20];
    SetNumberString((long long)(seconds % 60), secondsText, 0x20);
    ((StatusDisplay_s00f1_4ba0*)GetSingleton())->GetTokens()->SetToken(secondsText, 0);
    SetNumberString((long long)(minutes), minutesText, 0x20);
    ((StatusDisplay_s00f1_4ba0*)GetSingleton())->GetTokens()->SetToken(minutesText, 1);
    SetNumberString((long long)(hours), hoursText, 0x20);
    ((StatusDisplay_s00f1_4ba0*)GetSingleton())->GetTokens()->SetToken(hoursText, 2);
    SetNumberString((long long)(days), daysText, 0x20);
    ((StatusDisplay_s00f1_4ba0*)GetSingleton())->GetTokens()->SetToken(daysText, 3);

    if (days > 0) {
        cString name(0xea25b547, 0x773632d, 0);
        Setup(name.c_str(), visible, id);
    } else if (hours > 0) {
        cString name(0xea25b547, 0x773632c, 0);
        Setup(name.c_str(), visible, id);
    } else if (minutes > 0) {
        cString name(0xea25b547, 0x773632b, 0);
        Setup(name.c_str(), visible, id);
    } else {
        cString name(0xea25b547, 0x773632a, 0);
        Setup(name.c_str(), visible, id);
    }
}

// @ 0x00f14d90
__declspec(noinline) void Owner::Update(const RecV& rec)
{
    Reset();

    SetLocalized(rec.f1c, cString(0xea25b547, 0x7736316, 0), 0x7ca2b50);
    SetLocalized(rec.f20, cString(0xea25b547, 0x773631c, 0), 0x7ca2b66);
    SetLocalized(rec.f24, cString(0xea25b547, 0x773631d, 0), 0x7ca2b61);
    SetLocalized(rec.f28, cString(0xea25b547, 0x773631e, 0), 0x7ca2b63);
    SetLocalized((int)rec.f44, cString(0xea25b547, 0x7736323, 0), 0x7ca2b62);
    SetLocalized((int)rec.f40, cString(0xea25b547, 0x773631f, 0), 0x7ca2b64);
    SetLocalized((int)rec.f3c, cString(0xea25b547, 0x7736322, 0), 0x7ca2b65);
    SetLocalized(rec.f00, cString(0xea25b547, 0x7736317, 0), 0x7ca2b51);
    SetLocalized(rec.f08, cString(0xea25b547, 0x7736319, 0), 0x7ca2b51);
    SetLocalized(rec.f04, cString(0xea25b547, 0x7736318, 0), 0x7ca2b51);
    SetLocalized(rec.f34, cString(0xea25b547, 0x7736324, 0), 0x7ca2b51);
    SetLocalized(rec.f38, cString(0xea25b547, 0x7736325, 0), 0x7ca2b54);
    SetLocalized(rec.f10, cString(0xea25b547, 0x773631a, 0), 0x7ca2b52);
    SetLocalized(rec.f0c, cString(0xea25b547, 0x7736326, 0), 0x7ca2b55);
    SetLocalized(rec.f14, cString(0xea25b547, 0x773631b, 0), 0x7ca2b53);
    SetLocalized(rec.f2c, cString(0xea25b547, 0x7736320, 0), 0x7ca2b68);
    SetLocalized(rec.f30, cString(0xea25b547, 0x7736321, 0), 0x7ca2b67);
}

// Reads 21 int properties from the property list named by the key and forwards each to a setter.
// @ 0x00f150d0
void Owner::Load(const EA::ResourceMan::Key& key)
{
    App::PropertyList* list = 0;
    GetEditorPropertyList(key, (PropertyList_s00f1_70c0**)&list);
    Reset();
    {
        int value = GetIntProperty(list, 0x99a62668);
        SetLocalized(value, cString(0xea25b547, 0x7736327, 0), 0x7ca2b56);
    }
    {
        int value = GetIntProperty(list, 0x0db76cb8);
        SetLocalized(value, cString(0xea25b547, 0x7736328, 0), 0x7ca2b57);
    }
    {
        int value = GetIntProperty(list, 0x59df6558);
        SetLocalized(value, cString(0xea25b547, 0x7736329, 0), 0x7ca2b58);
    }
    SetPlain(GetIntProperty(list, 0x86a6dced), 0x7ca2b60);
    {
        int value = GetIntProperty(list, 0x5ff28470);
        SetLocalized(value, cString(0xea25b547, 0x7736316, 0), 0x7ca2b50);
    }
    {
        int value = GetIntProperty(list, 0xdbcffa7d);
        SetLocalized(value, cString(0xea25b547, 0x773631c, 0), 0x7ca2b66);
    }
    {
        int value = GetIntProperty(list, 0x384fb43e);
        SetLocalized(value, cString(0xea25b547, 0x773631d, 0), 0x7ca2b61);
    }
    {
        int value = GetIntProperty(list, 0xf469cdc3);
        SetLocalized(value, cString(0xea25b547, 0x773631e, 0), 0x7ca2b63);
    }
    {
        int value = GetIntProperty(list, 0x42abfeab);
        SetLocalized(value, cString(0xea25b547, 0x7736323, 0), 0x7ca2b62);
    }
    {
        int value = GetIntProperty(list, 0xad4e4ce0);
        SetLocalized(value, cString(0xea25b547, 0x773631f, 0), 0x7ca2b64);
    }
    {
        int value = GetIntProperty(list, 0xebed2519);
        SetLocalized(value, cString(0xea25b547, 0x7736322, 0), 0x7ca2b65);
    }
    {
        int value = GetIntProperty(list, 0xfbec5f0c);
        SetLocalized(value, cString(0xea25b547, 0x7736317, 0), 0x7ca2b51);
    }
    {
        int value = GetIntProperty(list, 0xb77e5335);
        SetLocalized(value, cString(0xea25b547, 0x7736319, 0), 0x7ca2b51);
    }
    {
        int value = GetIntProperty(list, 0x02e88517);
        SetLocalized(value, cString(0xea25b547, 0x7736318, 0), 0x7ca2b51);
    }
    {
        int value = GetIntProperty(list, 0xf27fefd1);
        SetLocalized(value, cString(0xea25b547, 0x7736324, 0), 0x7ca2b51);
    }
    {
        int value = GetIntProperty(list, 0x547fecc1);
        SetLocalized(value, cString(0xea25b547, 0x7736325, 0), 0x7ca2b54);
    }
    {
        int value = GetIntProperty(list, 0x76134ba7);
        SetLocalized(value, cString(0xea25b547, 0x773631a, 0), 0x7ca2b52);
    }
    {
        int value = GetIntProperty(list, 0x9d8493b2);
        SetLocalized(value, cString(0xea25b547, 0x7736326, 0), 0x7ca2b55);
    }
    {
        int value = GetIntProperty(list, 0xa55c05aa);
        SetLocalized(value, cString(0xea25b547, 0x773631b, 0), 0x7ca2b53);
    }
    {
        int value = GetIntProperty(list, 0xceb2889b);
        SetLocalized(value, cString(0xea25b547, 0x7736320, 0), 0x7ca2b68);
    }
    {
        int value = GetIntProperty(list, 0xc5ff81b3);
        SetLocalized(value, cString(0xea25b547, 0x7736321, 0), 0x7ca2b67);
    }
    if (list)
        list->Release();
}

namespace s00f3c060 { struct cContentValidationSummarizer { bool FUN_00f3cb60(); }; }
struct S_005507a0 { void* f(); };
namespace SP { class cAchievementsController { public: char AwardAchievement(unsigned int); void AutoTest(unsigned int, int); }; }
int f_00eec580(int level);
template <class T> static __forceinline const T& SmallerOf(const T& a, const T& b) { return b < a ? b : a; }
template <class T> static __forceinline const T& LargerOf(const T& a, const T& b) { return a < b ? b : a; }
typedef EA::UTFWin::IWindow PanelWindow;
typedef EA::AutoRefCount<PanelWindow> PanelWindowRef;
static __forceinline void ShowPanel(PanelWindow* pWindow, bool bShow) { if (pWindow) pWindow->SetFlag(1, bShow); }
static __forceinline void SetPanelText(PanelWindow* pWindow, const wchar_t* pText) { if (pWindow) pWindow->SetText(pText); }
struct PanelArea : EA::RectT<float> {
    PanelArea(const EA::RectT<float>& r) { mLeft = r.mLeft; mTop = r.mTop; mRight = r.mRight; mBottom = r.mBottom; }
};
// eastl::fixed_string<wchar_t, 32> with its destructor inlined
struct ResultsText {
    wchar_t* mpBegin;                                        // +0x00
    wchar_t* mpEnd;                                          // +0x04
    wchar_t* mpCapacity;                                     // +0x08
    void* mpOverflowAllocator;                               // +0x0c
    wchar_t* mpPoolBegin;                                    // +0x10
    wchar_t mBuffer[32];                                     // +0x14
    __forceinline ResultsText()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mBuffer + 32;
        *mpBegin = 0;
    }
    __forceinline ~ResultsText()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
};
// the localized separator between hours, minutes and seconds, built by 0x00f39110
struct TimeSeparator {
    char mText[sizeof(SP::cString)];
    __forceinline TimeSeparator() { FUN_00f39110(this); }
    __forceinline ~TimeSeparator() { ((SP::cString*)this)->~cString(); }
};
struct PanelState { char pad00[0x14]; EA::ResourceMan::Key mKey; int mLevel; };
struct ScenarioTable { char pad00[0x74]; cScenarioData* mpData; char pad78[4]; PanelState* mpState; };
struct ScenarioResource { uint32_t pad00[2]; EA::ResourceMan::Key mKey; };
struct PollinatorDirectory { char pad00[0x58]; SP::Pollen::PollinatorAssetDirectory* mpDirectory; };
#define SCENARIO_DATA GlobalUIAs<ScenarioTable>()->mpData
#define SCENARIO_KEY ((ScenarioResource*)SCENARIO_DATA->mpResource)->mKey
#define PANEL(id) ((cSPUILayout*)mpLayout)->FindWindowByID(id, true)

// Fills the results panel of a finished adventure, with the level progress bar for a player who has a profile,
// and reports the result to the page, the achievements and the server.
// @ 0x00f15890
void cSPUIProgress::ShowResults()
{
    ResultsText text;
    const bool bFinished = ((Simulator::cScenarioPlayMode*)mpWindow)->mCurrentPlayModeState == 5;
    const int points = ((cCreatureInfo*)mpWindow)->Count();
    wchar_t number[32];

    if (mpPropList != 0) {
        (PanelWindowRef&)mpWinA = PANEL(0x7c796d0);
        ShowPanel(PANEL(0x7c79820), false);

        const int oldPoints = GetIntProperty((App::PropertyList*)mpPropList, 0xcf837237);
        mCountD0 = FindFirstGE(oldPoints);
        mTimeC4 = (float)f_00eec580(mCountD0);
        mTimeCc = (float)f_00eec580(mCountD0 + 1);
        mTimeC0 = (float)oldPoints;
        mTimeC8 = mTimeC0 + (float)points;
        if (mCountD0 + 1 >= (int)FUN_00eec570())
            mTimeC8 = SmallerOf(mTimeC8, mTimeCc);
        mTimeC4 = SmallerOf(mTimeC4, mTimeCc - 1.0f);
        if (mTimeC0 != mTimeC8)
            mTimer = FUN_00eec5b0();

        PanelWindow* const pBar = PANEL(0x7c7a310);
        PanelWindow* const pRange = PANEL(0x7c7a318);
        const PanelArea range(pRange->GetPhysicalArea());
        PanelArea bar(pBar->GetPhysicalArea());
        bar.mTop = (range.mBottom - range.mTop) * LargerOf(1.0f - (mTimeC0 - mTimeC4) / (mTimeCc - mTimeC4), 0.0f) + range.mTop;
        pBar->SetPhysicalArea(bar);

        PanelWindow* const pNext = PANEL(0x7c7a088);
        SetNumberString((long long)mTimeCc, number, 32);
        SetPanelText(pNext, number);
        ShowPanel(pNext, bar.mTop != range.mTop);
        SetNumberString((long long)mTimeC0, number, 32);
        SetPanelText(PANEL(0x7c79fd8), number);
        FUN_00f14120(&text, L"%d/%d", mCountD0, FUN_00eec570());
        SetPanelText(PANEL(0x7c79af8), text.mpBegin);
        SetWindowImageFromLayout((UIWindowInterface*)PANEL(0x7c55300), (cSPUILayout*)mpLayout, mCountD0 + 0x7d10de0, -1);

        const EA::ResourceMan::Key* const pKey = SCENARIO_DATA->GetKey();
        PanelState* const pState = GlobalUIAs<ScenarioTable>()->mpState;
        pState->mKey = *pKey;
        pState->mLevel = -1;

        SP::cString title(0x623d2fc0, 0x7ceb16a, 0);
        {
            cSPUILayout* const pLayout = (cSPUILayout*)mpLayout;
            SetPanelText(pLayout->FindWindowByID(0x7c79b20, true), title.c_str());
        }
        SP::cString description(0x623d2fc0, 0x7ceb16b, 0);
        {
            cSPUILayout* const pLayout = (cSPUILayout*)mpLayout;
            SetPanelText(pLayout->FindWindowByID(0x7c79b21, true), description.c_str());
        }
    } else {
        (PanelWindowRef&)mpWinA = PANEL(0x7c79820);
        ShowPanel(PANEL(0x7c796d0), false);
    }

    ShowPanel(((PanelWindow*)mpWinA), true);
    SP::WindowManager()->SetFocus(0, ((PanelWindow*)mpWinA));
    ShowPanel(((PanelWindow*)mpWinA)->GetChild(0x7c7aa60, true), bFinished);
    ShowPanel(((PanelWindow*)mpWinA)->GetChild(0x7c7aa50, true), !bFinished);
    SetNumberString((long long)points, number, 32);
    SetPanelText(((PanelWindow*)mpWinA)->GetChild(0x7c79d78, true), number);
    const int percent = (int)(((cCreatureInfo*)mpWindow)->Ratio() * 100.0f);
    FormatCurrencyAlt((double)percent, number, 32, 0);
    SetPanelText(((PanelWindow*)mpWinA)->GetChild(0x7c79e00, true), number);

    TimeSeparator separator;
    const int seconds = ((Simulator::cScenarioPlayMode*)mpWindow)->GetElapsedTimeMS() / 1000;
    const int minutes = seconds / 60;
    const int hours = minutes / 60;
    FUN_00f14120(&text, L"%02d%s%02d%s%02d", hours, ((SP::cString&)separator).c_str(), minutes % 60, ((SP::cString&)separator).c_str(), seconds % 60);
    SetPanelText(((PanelWindow*)mpWinA)->GetChild(0x7c79d98, true), text.mpBegin);

    PanelWindow* const pMessage = ((PanelWindow*)mpWinA)->GetChild(0x7c7c590, true);
    ShowPanel(pMessage, !bFinished);
    if (!bFinished)
        SetPanelText(pMessage, ((cCreatureInfo*)mpWindow)->mpText54);

    (PanelWindowRef&)mpWinB = PANEL(0x7c79918);
    ShowPanel(((PanelWindow*)mpWinB), false);
    ShowPanel(((PanelWindow*)mpWinB)->GetChild(0x7c7aa60, true), bFinished);
    ShowPanel(((PanelWindow*)mpWinB)->GetChild(0x7c7aa50, true), !bFinished);

    const EA::ResourceMan::Key& scenarioKey = SCENARIO_KEY;
    uint64_t serverId = 0;
    EA::AutoRefCount<SP::Pollen::PollinatorAssetMetadata> metadata;
    if (SP::Pollen::GetAssetMetadata(scenarioKey, metadata.AsPPTypeParam()))
        serverId = *(const uint64_t*)((S_005507a0*)metadata.mpObject)->f();
    {
        cCreatureInfo* const pMode = (cCreatureInfo*)mpWindow;
        IObj20* const pPage = mpField20;
        pPage->FUN_00f46cf0((int)serverId, (int)(serverId >> 32), (int)(pMode->Ratio() * 1000.0f), pMode->ElapsedMs());
    }
    ((Owner*)&mPair28)->Update(*(const RecV*)((Simulator::cScenarioPlayMode*)mpWindow)->GetSummary());

    if (UI::cScenarioPlayProgressBar_IsReady()) {
        if (!((s00f3c060::cContentValidationSummarizer*)SCENARIO_DATA)->FUN_00f3cb60()) {
            if (bFinished)
                ((SP::cAchievementsController*)SP::AchievementsController())->AutoTest(0xf332be69, 1);
            else
                ((SP::cAchievementsController*)SP::AchievementsController())->AutoTest(0x23346746, 1);
        }
        const uint32_t messageId = bFinished ? 0x2d59837b : 0x706ccb27;
        uint64_t playerId = 0;
        if (mpPropList != 0) {
            const EA::ResourceMan::Key* const pKey = SCENARIO_DATA->GetKey();
            PollinatorDirectory* const pPollinator = (PollinatorDirectory*)Pollinator_0067cb30();
            pPollinator->mpDirectory->GetServerId(*pKey, (uint64_t*)&playerId, false);
        }
        uint64_t values[4];
        values[0] = (int64_t)(((cCreatureInfo*)mpWindow)->Ratio() * 1000.0f);
        values[1] = (int64_t)((Simulator::cScenarioPlayMode*)mpWindow)->GetElapsedTimeMS();
        values[2] = (int64_t)((cCreatureInfo*)mpWindow)->Count();
        values[3] = playerId;
        const EA::ResourceMan::Key& key = SCENARIO_KEY;
        ((SP::cPollinator*)Pollinator_0067cb30())->UpdatePropertyInt(messageId, &key, values, 4);
    }
}
#undef PANEL
#undef SCENARIO_KEY
#undef SCENARIO_DATA

// @ 0x00f16260
void PartHolder::Cleanup()
{
    ((Owner*)this)->Reset();
    mPart.Destroy();
}

// @ 0x00f16280
void Int64ListVector::AssignFromList(ListIterator first, ListIterator last, int tag)
{
    int64* p = mpBegin;
    if (p != mpEnd) {
        do {
            if (first == last)
                break;
            *p = *first;
            AdvanceListIterator(first);
            ++p;
        } while (p != mpEnd);
    }
    if (first == last) {
        int64* lastPos = mpEnd;
        CopyRange64(lastPos, mpEnd, p);
        mpEnd -= lastPos - p;
    } else {
        InsertList(mpEnd, first, last, ListIteratorTag());
    }
}

// @ 0x00f16330
Element* ElementVector::EraseRange(Element* last, Element* pos)
{
    Element* oldEnd = mpEnd;
    Element* p = FUN_00f14900(pos, oldEnd, last);
    Element* end = mpEnd;
    Element* it = p;
    if (p < end) {
        do {
            it->Destroy(0);
            ++it;
        } while (it < end);
    }
    mpEnd -= pos - last;
    return last;
}

// @ 0x00f16390
__declspec(noinline) void ElementVector::InsertN(Element* position, unsigned int n, const Element* value)
{
    unsigned int freeCount = (unsigned int)(mpCapacity - mpEnd);
    if (n <= freeCount) {
        if (n == 0)
            return;

        Element temp(value);

        Element* oldEnd = mpEnd;
        unsigned int tail = (unsigned int)(oldEnd - position);
        if (n < tail) {
            // the new elements fit before the end: move the last n elements into the unused space,
            // then shift the middle part right
            Element* src = oldEnd - n;
            Element* dst = oldEnd;
            CopyConstructSaved(&dst, src, oldEnd, oldEnd);
            mpEnd = mpEnd + n;
            FUN_00f14940(position, src, mpEnd);
            FUN_00f16300(position, position + n, &temp);
        } else {
            // the tail is shorter than the insert: fill the unused space, then move the tail behind
            // the inserted block
            FillUninitialized(oldEnd, n - tail, &temp);
            mpEnd = mpEnd + (n - tail);
            Element* dst = oldEnd;
            CopyConstructSaved(&dst, position, oldEnd, mpEnd);
            mpEnd = mpEnd + tail;
            FUN_00f16300(position, oldEnd, &temp);
        }
        temp.DestroySelf();
        return;
    }

    int oldSize = (int)(mpEnd - mpBegin);
    int newCapacity = oldSize * 2;
    if (oldSize == 0)
        newCapacity = 1;
    int total = oldSize + (int)n;
    if (total < newCapacity)
        total = newCapacity;

    Element* newData = 0;
    if (total != 0)
        newData = (Element*)AllocElementBlock((unsigned int)(total * (int)sizeof(Element)), 0xd1);

    Element* p = CopyConstructRange(mpBegin, position, newData);
    FUN_00f120e0(mpBegin, position, newData);
    FillUninitialized(p, n, value);
    p += n;
    Element* newEnd = CopyConstructRange(position, mpEnd, p);
    FUN_00f120e0(position, mpEnd, p);

    if (mpBegin != 0 && ((BlockHeader*)mpBegin)[-1].mSize != 0)
        operator delete[](mpBegin);

    mpBegin = newData;
    mpEnd = newEnd;
    mpCapacity = newData + total;
}

int AddToIntProperty(App::PropertyList_s005b_eaf0*, unsigned int, int);
static __forceinline App::PropertyList_s005b_eaf0* AsEditorList(App::PropertyList* p) { return (App::PropertyList_s005b_eaf0*)p; }
// @ 0x00f16580
void cScenarioResultsRecorder::RecordResults(bool finished)
{
    if (mpPlayerProps == 0)
        return;

    if (finished && mpPlayMode->mCurrentPlayModeState == 5)
        RecordPlayedAdventure(mpPlayerProps, GlobalUIAs<cScenarioManager>()->mpData->mpResource->mHeader);

    const int oldLevel = FindFirstGE(GetIntProperty(mpPlayerProps, 0xcf837237));

    int points = (int)mPoints;
    {
        EA::Variant_s00f1_6580 v;
        v = points;
        mpPlayerProps->SetProperty(0xcf837237, v);
    }
    int level = FindFirstGE(points);
    {
        EA::Variant_s00f1_6580 v;
        v = level;
        mpPlayerProps->SetProperty(0x5888ef41, v);
    }

    if (oldLevel != 10 && level == 10) {
        ((::SP::cAchievementsController*)SP::AchievementsController())->AwardAchievement(0x8b16db09);
        ((App::IMessageManager*)SP::MessageServer())->PostMSG(0x7ca274b, 0, 0);
    }

    eastl::fixed_vector_int64_32 stats;
    stats.push_back(points);
    stats.push_back(level);

    Simulator::cScenarioPlaySummary* s = mpPlayMode->GetSummary();
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0x5ff28470, s->mNumGoalsCompleted));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0xfbec5f0c, s->mNumCreaturesKilled));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0x02e88517, s->mNumBuildingsDestroyed));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0xb77e5335, s->mNumVehiclesDestroyed));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0xf27fefd1, s->mNumBarrelsDestroyed));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0x76134ba7, s->mNumCreaturesBefriended));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0xa55c05aa, s->mNumObjectsCollected));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0x547fecc1, s->mNumCastMembersTalkedTo));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0x9d8493b2, s->mNumCastMembersDefended));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0xdbcffa7d, s->mNumDeaths));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0x384fb43e, s->mNumPosseMembersLost));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0xf469cdc3, s->mAmountDamageDealt));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0xad4e4ce0, (int)s->mAmountDamageReceived));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0xceb2889b, s->mNumTimesUsedJetPack));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0xc5ff81b3, s->mNumTimesUsedSprint));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0xebed2519, (int)s->mAmountHealthRegained));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0x42abfeab, (int)s->mAmountEnergyUsed));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0x99a62668, 1));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0x0db76cb8, mpPlayMode->GetCurrentPlayModeState() == 5));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0x59df6558, mpPlayMode->GetCurrentPlayModeState() == 6));
    stats.push_back(AddToIntProperty(AsEditorList(mpPlayerProps), 0x86a6dced, mpPlayMode->GetElapsedSeconds()));

    Simulator::cCollectablesHolder* holder = mpHolder;
    holder->mpPending = 0;
    holder->mpPlayerData->mpCollectableItems.get()->Refresh(0);
    holder->Update();

    Simulator::cCollectableItems* items =
        mpHolder->GetCollectableItems();
    SaveCollectableItems((App::PropertyList_s005beaf0 *)mpPlayerProps, (Simulator::cCollectableItems_s005beaf0 *)items);

    const EA::ResourceMan::Key* key = GlobalUIAs<cScenarioManager>()->mpData->GetKey();
    SaveEditorPropertyList(key, mpPlayerProps, 0, 0);
    ((SP::cPollinator*)SP::GetPollinator())->UpdatePropertyInt(0xd9d7edf2, key, (const uint64_t*)stats.data(), stats.size());

    eastl::string16_s00f1_6580 name;
    f00eed920((int)key, (int)&name);
    {
        EA::Variant_s00f1_6580 v;
        v.Set(0x13, 9, &name, 0x10, 1);
        ((SP::cPollinator*)SP::GetPollinator())->UpdateProperty2(0xa31b4d50, key, (EA::Variant*)&v);
    }

    Simulator::cCollectableItems* items2 =
        mpHolder->GetCollectableItems();
    eastl::list_s00f1_6580<int64_t>& unlocked = items2->GetUnlockedItems();
    stats.assign(unlocked.begin(), unlocked.end());
    ((SP::cPollinator*)SP::GetPollinator())->UpdatePropertyInt(0x0fdb0e00, key, (const uint64_t*)stats.data(), stats.size());
}

// @ 0x00f16fd0
__declspec(noinline) void cScenarioPaletteOwner::Shutdown()
{
    if (mHandler != 0) {
        uint32_t handler = mHandler;
        mHandler = 0;
        EA::Messaging::RemoveHandler(handler, mHandlerIds[0], mHandlerIds[1],
                                     mHandlerIds[2], mHandlerIds[3]);
    }
    if (mpListener.mp != 0) {
        mpListener->Detach(this);
        mpListener.reset();
    }
    mp14.reset();
    if (mpPalette.mp != 0) {
        mpPalette->Shutdown();
        mpPalette.reset();
    }
    if (mpCategory.mp != 0) {
        mpCategory->Shutdown();
        mpCategory.reset();
    }
    mp20.reset();
    ((ElementVector*)&mElements)->EraseRange((Element*)mElements.mpBegin, (Element*)mElements.mpEnd);
    if (mpChain.mp != 0) {
        mpChain->Build();
        mpChain.reset();
    }
    FUN_0067ca90()->Reset((int)g_15ad8a4);
}

// @ 0x00f170c0
// The progress panel's message handler: panel start, the scenario buttons, and
// the steps of the level-up animation, one per control that finishes.
// a window counts as visible when it exists and its flags say so
#define WIN_VISIBLE(w) ((w) ? (w)->IsVisible() : false)
static __forceinline bool IsWindowReady(IWinContainer* pWindow)
{
	return mrc_s00f0db40::m00f0e250((mrc_s00f0db40::IFlagObj*)pWindow) != 0;
}
#define PANEL_WINDOW(id) ((cSPUILayout*)mpLayout)->FindWindowByID(id, 1)
bool cSPUIProgress::DoMessage(uint32_t msg, int* data)
{
	const ProgressMessage_s00f1_70c0* const pMessage = (const ProgressMessage_s00f1_70c0*)data;
	bool bHandled = false;

	switch (pMessage->mType) {
	case 0x287259f6:                                                 // a button was pressed
		switch (pMessage->mControlId) {
		case 0x7c79940:
		case 0x7c79948:
			if (mpWinA)
				mpWinA->SetVisible(1, false);
			mpScenario = (void*)((pMessage->mControlId != 0x7c79948) + 1);
			mState = 10;
			((cScenarioResultsRecorder*)this)->RecordResults(true);
			bHandled = true;
			break;
		case 0x7c79c50: {
			IAudioSystem* const pAudio = EAAudioGetSystemAT();
			RecordEvent2(0x9ef448c0, pAudio ? pAudio->GetSomething() : 0);
			if (mpWinA)
				mpWinA->SetVisible(1, false);
			mState = 9;
			bHandled = true;
			break;
		}
		case 0x7c79c78: {
			IAudioSystem* const pAudio = EAAudioGetSystemAT();
			RecordEvent2(0x9ef448c0, pAudio ? pAudio->GetSomething() : 0);
			if (mpWinB)
				mpWinB->SetVisible(1, false);
			mState = 9;
			bHandled = true;
			break;
		}
		case 0x7e20437:
			if (FUN_00f135b0(0))
				((Host*)mpFieldB4)->FUN_00f12970();
			bHandled = true;
			break;
		}
		break;

	case 0x7e1a521:                                                  // a window finished its animation
		if (pMessage->mpWindow->GetOwnerId(0) == pMessage->mOwnerId) {
			const bool bVisible = WIN_VISIBLE(pMessage->mpWindow);
			const bool bHidden = !WIN_VISIBLE(pMessage->mpWindow);
			switch ((uint32_t)pMessage->mpWindow->GetWindowType()) {
			case 0x7c79918:
			case 0x7c79820:
			case 0x7c796d0:
				if (mState == 1 && bVisible) {
					FUN_00e12f80(mpWinA->FindChildWindow(0x7c79d78, 1), 1);
					if (mpWindow->mMode == 5)
						FUN_00e12f80(mpWinA->FindChildWindow(0x7e09670, 1), 1);
					if (mTimeC0 == mTimeC8)
						mState = 0;
					else
						mState = 2;
				} else if (mState == 10 && bHidden) {
					if (mpScenario == (void*)1 && FUN_00f135b0(1))
						((Host*)mpFieldB4)->FUN_00f12970();
					else
						mState2 = 3;
				} else if (mState == 9 && bHidden) {
					// one of the two panels is gone: show the other one
					IWinContainer* const& rOther = pMessage->mpWindow == (IWin_s00f1_70c0*)mpWinA ? mpWinB : mpWinA;
					IWin_s00f1_70c0* const pOther = (IWin_s00f1_70c0*)rOther;
					FUN_00e12f80(pOther, 1);
					((IWindowManager_s00f1_70c0*)SP::WindowManager())->ContentSet(0, pOther);
					mState = 0;
				}
				bHandled = true;
				break;
			case 0x774b418:
				if (bHidden && mState == 10)
					mState2 = 3;
				break;
			case 0x7c79d78:
				if (mState == 2 && bVisible) {
					if (mTimer > 0.0f)
						mState = 3;
					else
						mState = 0;
				}
				bHandled = true;
				break;
			case 0x7db8990:
				if (mState == 6 && bVisible) {
					FUN_00e12f80(PANEL_WINDOW(0x7e09668), 0);
					mState = 7;
				} else if (bHidden) {
					cSPUILayout* const pLayout = (cSPUILayout*)mpLayout;
					FUN_00e12f80(pLayout->FindWindowByID(0x7e09668, 1), 1);
				}
				bHandled = true;
				break;
			case 0x7e09670:
				if (bVisible)
					FUN_00e12f80(pMessage->mpWindow, 0);
				bHandled = true;
				break;
			case 0x7e09668:
				if (mState == 7 && bHidden) {
					FUN_00e12f80(PANEL_WINDOW(0x7db8990), 0);
					FUN_00e12f80(PANEL_WINDOW(0x7c66c00), 1);
					FixedText_s00f1_70c0 progress;
					FUN_00f14120(&progress, L"%d/%d", mCountD0, FUN_00eec570());
					cSPUILayout* const pLayout = (cSPUILayout*)mpLayout;
					FUN_00e12fc0(pLayout->FindWindowByID(0x7c79af8, 1), progress.mpBegin);
					((Host*)mpSubA)->FUN_00f126d0();
					mState = 8;
				}
				bHandled = true;
				break;
			case 0x7e098d0:
				if (mState == 5 && bHidden) {
					FUN_00e12f80(PANEL_WINDOW(0x7db8991), 0);
					FUN_00e12f80(PANEL_WINDOW(0x7db8990), 1);
					mState = 6;
					RecordEvent2(0x3c035721, GetRecorderState());
					SetWindowImageFromLayout((UIWindowInterface*)PANEL_WINDOW(0x7c55300), (cSPUILayout*)mpLayout, mCountD0 + 0x7d10de0, -1);
					*(int*)(*(char**)((char*)gpGlobalUI + 0x7c) + 0x20) = mCountD0;
					SP::cString title(0x623d2fc0, 0x7ceb16a, 0);
					{
						cSPUILayout* const pLayout = (cSPUILayout*)mpLayout;
						FUN_00e12fc0(pLayout->FindWindowByID(0x7c79b20, 1), (void*)title.c_str());
					}
					SP::cString text(0x623d2fc0, 0x7ceb16b, 0);
					{
						cSPUILayout* const pLayout = (cSPUILayout*)mpLayout;
						FUN_00e12fc0(pLayout->FindWindowByID(0x7c79b21, 1), (void*)text.c_str());
					}
				}
				bHandled = true;
				break;
			case 0x7eb2740:
				if (mState == 4 && bVisible) {
					FUN_00e12f80(PANEL_WINDOW(0x7e098d0), 0);
					mState = 5;
				} else if (bHidden) {
					cSPUILayout* const pLayout = (cSPUILayout*)mpLayout;
					FUN_00e12f80(pLayout->FindWindowByID(0x7e098d0, 1), 1);
				}
				bHandled = true;
				break;
			}
		}
		break;

	case 1:                                                          // a key: escape closes the panel
		if (pMessage->mKey == 0x1b && mState == 0) {
			if (WIN_VISIBLE(mpWinB)) {
				FUN_00e12f80(mpWinB, 0);
				mState = 9;
			} else if (IsWindowReady(mpWinA)) {
				FUN_00e12f80(mpWinA, 0);
				mpScenario = (void*)1;
				mState = 10;
				((cScenarioResultsRecorder*)this)->RecordResults(true);
			}
			bHandled = true;
		}
		break;
	}
	return bHandled;
}
#undef PANEL_WINDOW
#undef WIN_VISIBLE

struct R_s00f17870 {
    static unsigned char g_013f09b4[];
    static void __cdecl FUN_00571db0(...);
    static int __cdecl FUN_0067dcc0(...);
    static int __cdecl FUN_00f473a0(...);
};
struct il2c_vc0_s00f17870 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc1_s00f17870 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc2_s00f17870 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc3_s00f17870 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc4_s00f17870 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00f17870 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00f17870 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00f17870 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc8_s00f17870 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc9_s00f17870 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10_s00f17870 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc11_s00f17870 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int, int, int);
};
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
struct C_00812d60_s00f17870 { void FUN_00812d60(unsigned int); };
struct C_00ae8ea0_s00f17870 { void FUN_00ae8ea0(); };
extern "C" int __cdecl FUN_00b3d380(...);
// @ 0x00f17870
__declspec(noinline) void cSPUIProgress::StartNextAnimation()
{
    int t1017;
    int t1016, t1029, t1035, t1042, t1069;
    int t1096, t1100, t1118, t1121, t1126, t1133, t1136, t1139, t1141, t1145;
    t1017 = 0;
    ((il2c_vc0_s00f17870*)(int)SP::MessageServer())->s5(132341829, (int)(unsigned char)((int)(*(int*)((char*)mpWindow + 144)) == 5), t1017);
    t1016 = *(int*)&mpServer;
    if (t1016 != t1017) {
        *(int*)&mpServer = t1017;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1016, (EA::Messaging::IHandler *)(*(int*)&mpHandler), (unsigned int const *)mMsg, (unsigned int)mPrio, (int)mFlags);
    }
    ((cSPUILayout*)(int)mpLayout)->SetVisibility((bool)t1017);
    t1029 = *(int*)&mpWinA;
    if (t1029 != t1017) {
        ((il2c_vc1_s00f17870*)t1029)->s31(1, t1017);
    }
    t1035 = *(int*)&mpWinB;
    if (t1035 != t1017) {
        ((il2c_vc2_s00f17870*)t1035)->s31(1, t1017);
    }
    t1042 = (int)((cSPUILayout*)(int)mpLayout)->FindWindowByID(130426976, true);
    if (t1042 != t1017) {
        ((il2c_vc3_s00f17870*)t1042)->s31(2, t1017);
    }
    if ((*(int*)&mpWinA) != t1017) {
        int r1051 = (int)mpWinA;
        *(int*)&mpWinA = t1017;
        if (r1051 != 0) {
            ((il2c_vc4_s00f17870*)r1051)->s1();
        }
    }
    if ((*(int*)&mpWinB) != t1017) {
        int r1057 = (int)mpWinB;
        *(int*)&mpWinB = t1017;
        if (r1057 != 0) {
            ((il2c_vc5_s00f17870*)r1057)->s1();
        }
    }
    if ((*(int*)&mpPropList) != t1017) {
        int r1063 = (int)mpPropList;
        *(int*)&mpPropList = t1017;
        if (r1063 != 0) {
            ((il2c_vc6_s00f17870*)r1063)->s1();
        }
    }
    t1069 = *(int*)&mpWindow;
    if (t1069 != t1017) {
        *(int*)&mpWindow = t1017;
        ((il2c_vc7_s00f17870*)(((int)(t1069 + 4))))->s2();
    }
    mTimer = (float)0;
    ((cScenarioPaletteOwner*)(*(int*)&mpSubA))->Shutdown();
    ((Owner*)((int)this + 40))->Reset();
    ((C_00ae8ea0_s00f17870*)(int)GetUiCtl())->FUN_00ae8ea0();
    t1096 = (int)SP::GameTimeManager();
    ((SP::cGameTimeManager*)t1096)->DecPauseGate(79640743);
    t1100 = *(int*)&mpEffect;
    if (t1100 != t1017) {
        ((il2c_vc8_s00f17870*)t1100)->s3(t1017);
        if ((*(int*)&mpEffect) != t1017) {
            int r1106 = (int)mpEffect;
            *(int*)&mpEffect = t1017;
            if (r1106 != 0) {
                ((il2c_vc9_s00f17870*)r1106)->s1();
            }
        }
    }
    t1118 = (int)((il2c_vc10_s00f17870*)(int)SP::WindowManager())->s1();
    if (t1118 != t1017) {
        t1121 = t1118 + (-4);
    } else {
        t1121 = 0;
    }
    ((C_00812d60_s00f17870*)t1121)->FUN_00812d60((unsigned int)t1017);
    t1126 = (int)((cSPUILayout*)(int)mpLayout)->FindWindowByID((unsigned int)(-1), true);
    SPUIHelpers::EndModal((EA::UTFWin::IWindow *)t1126, (int)t1017, true);
    mState = t1017;
    if ((int)mpScenario != t1017) {
        t1133 = (int)operator new[](64, (char const *)((int)R_s00f17870::g_013f09b4), (int)t1017, (unsigned int)t1017, (char const *)t1017, (int)t1017);
        if (t1133 != t1017) {
            char* op1 = (char*)t1133 + 48;
            *(int*)op1 = t1017;
            *(volatile int*)t1133 = (int)g_013eb90c;
            t1136 = 0;
            _InterlockedExchange((long volatile*)(((int)(t1133 + 4))), (long)(t1136));
            *(int*)t1133 = (int)g_013eb844;
            *(int*)((char*)t1133 + 56) = t1017;
            t1139 = t1133;
        } else {
            t1139 = 0;
        }
        *(int*)((char*)t1139 + 8) = (int)mpScenario;
        t1141 = (int)SP::MessageServer();
        t1145 = t1141;
        ((il2c_vc11_s00f17870*)t1145)->s5(118167751, t1139, t1017);
    }
    return;
}

// @ 0x00f17a70
void cItemVector::Resize(uint count)
{
	if (count > (uint)(int)(m_end - m_begin)) {
		Item70 tmp;
		Item70* created = (Item70 *)tmp.Init();
		Insert(m_end, (int)count - (int)(m_end - m_begin), created);
		tmp.Destroy();
		return;
	}
	((ElementVector*)this)->EraseRange((Element*)((Element*)(m_begin + count)), (Element*)((Element*)m_end));
}

namespace SP { namespace W1G2_55 { struct Key; unsigned int FindModelPart(Key*, unsigned int); unsigned int KeyCombine(int, int, int, int); } }
struct Thunk_s00f17b00 {};
struct S12_00f17b00;
struct S13_00f17b00;
struct S2_00f17b00;
struct S3_00f17b00;
struct S4_00f17b00;
struct il2c_vc1_s00f17b00 {
    virtual void s0();
    virtual void s1(int, int);
};
struct il2c_vc16_s00f17b00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_015ad8a4[];
extern "C" unsigned char g_015ad8a8[];
extern "C" unsigned char g_015ad8e4[];
struct C_005994d0_s00f17b00 { S2_00f17b00* FUN_005994d0(); };
struct C_005c3e00_s00f17b00 { S3_00f17b00* FUN_005c3e00(); };
struct C_005c5e30_s00f17b00 { S4_00f17b00* FUN_005c5e30(); };
struct C_005c64e0_s00f17b00 { S4_00f17b00* FUN_005c64e0(); };

struct S1_00f17b00 {
    unsigned char f_0;
};
struct S2_00f17b00 {
    virtual void v0();
    virtual void v1();
};
struct S3_00f17b00 {
    virtual void v0(); virtual void v1();
    virtual void v2();
    virtual void v3();
};
struct S4_00f17b00 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
struct S7_00f17b00 {
    bool FUN_00f17b00(S2_00f17b00* a4, int a8);
    void FUN_00f12eb0();
    char pad_0[16];
    S12_00f17b00* f_10;
    int f_14;
    S3_00f17b00* f_18;
    int f_1c;
    char pad_20[24];
    S13_00f17b00* f_38;
    unsigned char f_3c;
    char pad_3d[3];
    int f_40;
    char pad_44[4];
    int f_48;
    int f_4c;
    int f_50;
    int f_54;
    int f_58;
};
struct S9_00f17b00 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int v9(int, int);
};
struct S10_00f17b00 {
    S1_00f17b00* FUN_0041e920();
    char pad_0[18];
    unsigned short f_12;
};
struct S11_00f17b00 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(int);
};
struct S12_00f17b00 {
    int FUN_005c5de0(unsigned int);
    void FUN_005c6340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
};
struct S13_00f17b00 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7();
    void FUN_00827fa0(unsigned int, unsigned int);
};
// @ 0x00f17b00
bool cSimScreen::Init(IUiEffect* effect, int arg2)
{
    S7_00f17b00* self = (S7_00f17b00*)this;
    S2_00f17b00* arg1 = (S2_00f17b00*)effect;
    int n1;
    int n2;
    int buf1[5];
    S4_00f17b00* obj1;
    S4_00f17b00* obj2;
    S3_00f17b00* obj3;
    S2_00f17b00* obj4;
    S2_00f17b00* obj5 = (S2_00f17b00*)arg2;
    int n3 = (int)&n1;
    n1 = 0;
    GetEditorPropertyList(*(const EA::ResourceMan::Key*)obj5, (PropertyList_s00f1_70c0**)n3);
    S9_00f17b00* obj6 = (S9_00f17b00*)n1;
    int n4 = (int)&arg2;
    *&arg2 = 0;
    LoadCollectableItems((App::PropertyList_s005b_eaf0*)obj6, (Simulator::cCollectableItems**)n4);
    union { void (__cdecl* mFree)(int); void (Thunk_s00f17b00::*mMember)(int); } clear;
    clear.mFree = &FUN_005970d0;
    (((Thunk_s00f17b00*)arg2)->*clear.mMember)(0);
    S9_00f17b00* obj7 = (S9_00f17b00*)n1;
    self->f_3c = 0;
    if (obj7 != 0) {
        if ((unsigned char)obj7->v9(-984853445, (int)&n2) != 0) {
            S10_00f17b00* obj8 = (S10_00f17b00*)n2;
            if (obj8->f_12 == 1) {
                self->f_3c = *(unsigned char*)((const EA::Variant*)obj8)->GetBool();
            }
        }
    }
    self->f_40 = 0;
    if (self->f_3c != 0) {
        int r1 = SP::W1G2_55::FindModelPart((SP::W1G2_55::Key*)obj5, 766958291);
        if (r1 == 0) {
            r1 = SP::W1G2_55::KeyCombine(SP::W1G2_55::FindModelPart((SP::W1G2_55::Key*)obj5, -1540984053), SP::W1G2_55::FindModelPart((SP::W1G2_55::Key*)obj5, -1386870772), SP::W1G2_55::FindModelPart((SP::W1G2_55::Key*)obj5, -148921583), SP::W1G2_55::FindModelPart((SP::W1G2_55::Key*)obj5, -1095423797));
        }
        int n5 = (int)&buf1;
        *&buf1[0] = 0;
        *&buf1[1] = 0;
        *&buf1[2] = 0;
        SP::W1G2_55::GetPartPropertyVector(r1, (SP::W1G2_55::SimpleVectorU32_s555cc0*)n5);
        int n6 = *&buf1[0];
        if (n6 != *&buf1[1]) {
            self->f_40 = *(int*)n6;
        }
        if (n6 != 0) {
            if (*(int*)((char*)n6 - 4) != 0) {
                operator delete[]((void*)n6);
            }
        }
    }
    ((il2c_vc1_s00f17b00*)FUN_0067ca90())->s1((int)g_015ad8a4, 0);
    C_005c5e30_s00f17b00* obj9 = (C_005c5e30_s00f17b00*)operator new[](64, (const char*)g_013f09b4, 0, 0u, (const char*)0, 0);
    if (obj9 != 0) {
        obj1 = (S4_00f17b00*)new ((void*)obj9) SP::cSPPalette_s005c_53c0;
    } else {
        obj1 = 0;
    }
    S4_00f17b00* obj10 = (S4_00f17b00*)self->f_10;
    if (obj1 != obj10) {
        if (obj1 != 0) {
            obj1->v1();
        }
        self->f_10 = (S12_00f17b00*)obj1;
        if (obj10 != 0) {
            obj10->v2();
        }
    }
    C_005c64e0_s00f17b00* obj11 = (C_005c64e0_s00f17b00*)operator new[](52, (const char*)g_013f09b4, 0, 0u, (const char*)0, 0);
    if (obj11 != 0) {
        obj2 = (S4_00f17b00*)new ((void*)obj11) SP::cPaletteFilter;
    } else {
        obj2 = 0;
    }
    S4_00f17b00* obj12 = (S4_00f17b00*)self->f_14;
    if (obj2 != obj12) {
        if (obj2 != 0) {
            obj2->v1();
        }
        self->f_14 = (int)obj2;
        if (obj12 != 0) {
            obj12->v2();
        }
    }
    C_005c3e00_s00f17b00* obj13 = (C_005c3e00_s00f17b00*)operator new[](252, (const char*)g_013f09b4, 0, 0u, (const char*)0, 0);
    if (obj13 != 0) {
        obj3 = (S3_00f17b00*)new ((void*)obj13) SP::CategoryUI;
    } else {
        obj3 = 0;
    }
    S3_00f17b00* obj14 = self->f_18;
    if (obj3 != obj14) {
        if (obj3 != 0) {
            obj3->v2();
        }
        self->f_18 = obj3;
        if (obj14 != 0) {
            obj14->v3();
        }
    }
    ((SP::cSPPalette_s005c_6340*)self->f_10)->Init(*(const EA::ResourceMan::Key*)g_015ad8a8, 1098430696, 1102452234, 0, 0, 0, (SP::eModelType_s005c_6340)130268478);
    int n7 = self->f_14;
    S2_00f17b00* obj15 = (S2_00f17b00*)arg2;
    n7 += 16;
    S2_00f17b00* obj16 = (S2_00f17b00*)*(int*)n7;
    S2_00f17b00* obj17 = obj15;
    if (obj15 != obj16) {
        if (obj15 != 0) {
            obj15->v0();
        }
        *(int*)n7 = (int)obj17;
        if (obj16 != 0) {
            obj16->v1();
        }
    }
    *(int*)((char*)self->f_14 + 0x2c) = 1098430696;
    *(int*)((char*)self->f_14 + 0x20) = 731352134;
    int r2 = ((cSPPalette_s005c_5de0*)self->f_10)->GetCategoryUI(0);
    r2 += 12;
    ((cItemVector*)((int)self + 36))->Resize((*(int*)((char*)r2 + 4) - *(int*)r2) >> 2);
    C_005994d0_s00f17b00* obj18 = (C_005994d0_s00f17b00*)operator new[](176, (const char*)g_013f6b3c, 0, 0u, (const char*)0, 0);
    if (obj18 != 0) {
        obj4 = (S2_00f17b00*)new ((void*)obj18) mig599040::TraitSuperPowerRollover599040;
    } else {
        obj4 = 0;
    }
    S2_00f17b00* obj19 = (S2_00f17b00*)self->f_38;
    if (obj4 != obj19) {
        if (obj4 != 0) {
            obj4->v0();
        }
        self->f_38 = (S13_00f17b00*)obj4;
        if (obj19 != 0) {
            obj19->v1();
        }
    }
    ((cSPUIPropertyLayout_s0082_7fa0*)self->f_38)->SetCargoKey(21427532, 1078345984);
    self->f_38->v7();
    S2_00f17b00* obj20 = (S2_00f17b00*)self->f_1c;
    if (arg1 != obj20) {
        if (arg1 != 0) {
            arg1->v0();
        }
        self->f_1c = (int)arg1;
        if (obj20 != 0) {
            obj20->v1();
        }
    }
    S11_00f17b00* obj21 = (S11_00f17b00*)self->f_1c;
    int n8 = (int)self + 12;
    int & ar1 = n8;
    obj21->v65((int)ar1);
    ((Host*)self)->FUN_00f12eb0();
    int r3 = (int)SP::MessageServer();
    self->f_48 = r3;
    self->f_4c = (int)self;
    self->f_50 = (int)g_015ad8e4;
    _ReadWriteBarrier();
    self->f_54 = 2;
    self->f_58 = 0;
    if (r3 != 0) {
        int n9 = 0;
        do {
            ((il2c_vc16_s00f17b00*)r3)->s9((int)self, *(int*)((char*)n9 + (int)g_015ad8e4));
            n9 += 4;
        } while ((unsigned int)n9 < 8);
    }
    S2_00f17b00* obj22 = (S2_00f17b00*)arg2;
    if (obj22 != 0) {
        obj22->v1();
    }
    S9_00f17b00* obj23 = (S9_00f17b00*)n1;
    if (obj23 != 0) {
        obj23->v1();
    }
    return true;
}

// @ 0x00f17ea0
void cSPUIProgress::Shutdown()
{
	if (mpLayout && ((cSPUILayout*)mpLayout)->IsVisible())
		StartNextAnimation();

	if (mpLayout) {
		((cSPUILayout*)mpLayout)->Shutdown(1);
		LayoutObj* old = mpLayout;
		if (old) {
			mpLayout = 0;
			old->Release();
		}
	}
	if (mpField20) {
		mpField20->Teardown();
		IObj20* old = mpField20;
		if (old) {
			mpField20 = 0;
			old->Release();
		}
	}
	if (mpFieldB4) {
		((Host*)mpFieldB4)->FUN_00f128f0();
		IObjB4* old = mpFieldB4;
		if (old) {
			mpFieldB4 = 0;
			old->Release();
		}
	}
	if (mpSubA && mpSubA->mpPalette && mpSubA->mpPalette->IsVisible()) {
		mpSubA->FUN_00f16fd0();
		SubA* old = mpSubA;
		if (old) {
			mpSubA = 0;
			old->mRef.Release();
		}
	}
	Pair28* pair = &mPair28;
	((Owner*)&pair->mList)->Reset();
	pair->mObj.Destroy();
}

// ---- slice s00f17f70: helpers of Update / Show / SetWindow (local stand-ins, named by address)
struct LevelData_s00f1_7f70 { int GetMaxLevel(); };              // 0x005943b0
struct CtxKeys_s00f1_7f70 { uint f0, f4, f8, fC; };
struct SubB_s00f1_7f70 {
    uint pad00[4];                                   // +0x00
    CtxKeys_s00f1_7f70* mpKeys;                      // +0x10
    int GetEffectContext();                          // 0x00f3bcb0
};
struct ScrollSource {
    uint pad00[4];
    CtxKeys_s00f1_7f70* mpKeys;                      // +0x10
    int  GetRowCount();                              // 0x00f3be30
    int  GetColCount(int row);                       // 0x00f3bec0
};
struct IAudioSystem_s00f1_7f70 {
    PV8
    virtual int Query();                             // +0x20
};
struct SlotHolder {
    void Update490(uint deltaMS);                    // 0x00ae8510
    void BindSlotCreature(void* scenario, int a, float* pos, void* data, int b, IWin_s00f1_7f70* win); // 0x00ae8d00
    void SetSlider(void *idA, void *idB, int a, char b); // 0x00ae7e10
    void SetSerializer();                             // 0x00c2e4e0
};
namespace Ns00ae8390 { struct Host { void FUN_00ae8510(int); void FUN_00ae8d00(int*, int, int*, int, int, int*); }; }  // _at_00ae0000.cpp
SlotHolder* GetUpdater490();                                  // 0x00b3d490
void SetNumberString(long long value, wchar_t* buf, int cap);            // 0x00881ae0 (cdecl)
int  f_00eec580(int v);                                              // 0x00eec580 (cdecl)
float LevelBaseValue();                                                  // 0x00eec5b0
void SpawnEffect(uint id, int a, uint* pos, uint* dir, int b, int level, uint* arr, int c);  // 0x00e39ab0 (cdecl)
struct IWindowManager_s00f1_7f70 {
    PV
    virtual void* GetFocus();                        // +0x04
};
struct IFxSystem_s00f1_7f70 {
    PV2
    virtual bool Create(uint32_t id, int flags, IFx** out);  // +0x08
};
struct IEffectsManager_s00f1_7f70 {
    PV8 PV8 PV4 PV2 PV
    virtual IFxSystem_s00f1_7f70* GetSystem();       // +0x5c
};
bool GetEditorPropertyList(void* scenario, PropertyList_s00f1_7f70** out);   // 0x005bf0e0
bool FUN_00eebfc0(PropertyList_s00f1_7f70* list, void* key);             // 0x00eebfc0
extern Property_s00f1_7f70 g_15d1160;                                    // 0x015d1160
extern int g_15ad8f0;                                // 0x015ad8f0
extern int g_15ad8ec;                                // 0x015ad8ec
extern const wchar_t kEmptyString16[];                           // 0x013ec468

// @ 0x00f17f70
__declspec(noinline) void cSPUIProgress_s00f1_7f70::Update(uint deltaMS)
{
    if (mDelay > 0) {
        mDelay--;
        if (mDelay == 0)
            StartNextAnimation();
        return;
    }

    SubA_s00f1_7f70* sub = mpSubA;
    if (sub->mpPalette)
        sub->mpPalette->Update(deltaMS);
    ((Ns00ae8390::Host*)GetUiCtl())->FUN_00ae8510(deltaMS);

    if (mpWinA) {
        bool active = (mState == 0 || mState == 9);
        bool levelUp = (GlobalUIAs<GBlock>()->fd0 != 0);
        IWin_s00f1_7f70* w = mpWinA->FindChild(0x7c79948, 1);
        if (w) w->SetVisible(1, active);
        w = mpWinA->FindChild(0x7c79940, 1);
        if (w) w->SetVisible(1, active);
        bool levelUpActive = active && levelUp;
        w = mpWinA->FindChild(0x7c79c50, 1);
        if (w) w->SetVisible(1, levelUpActive);
        w = mpWinB->FindChild(0x7c79c78, 1);
        if (w) w->SetVisible(1, active);
        bool flagActive = active && CheckFlag(0);
        w = mpWinB->FindChild(0x7e20437, 1);
        if (w) w->SetVisible(1, flagActive);
    }

    wchar_t text[0x20];
    Rect4 rect;

    if (mState == 8 && mpSubA->mpField20) {
        IWin_s00f1_7f70* w = mpLayout->FindWindowByID(0x7c66c00, 1);
        if (w) w->SetVisible(1, false);
        if (mCur != mEnd) {
            mStart = mNext;
            float next = (float)f_00eec580(mLevel + 1);
            mNext = next;
            float limit = next - 1.0f;
            mStart = FMin(mStart, limit);
            mTimer = LevelBaseValue();
            SetNumberString((long long)mNext, text, 0x20);
            w = mpLayout->FindWindowByID(0x7c7a088, 1);
            if (w) w->SetText(text);
            IWin_s00f1_7f70* bar = mpLayout->FindWindowByID(0x7c7a310, 1);
            rect = *(const Rect4*)bar->GetRect();
            rect.y = rect.w;
            bar->SetRect(&rect.x);
            mState = 3;
        } else {
            mState = 0;
        }
    }

    if (mState != 3)
        return;

    if (mTimer <= 0.0f) {
        mState = 0;
        return;
    }

    float dt = (float)deltaMS * 0.001f;
    float t = FMin(dt / mTimer, 1.0f);
    mTimer = mTimer - dt;
    SetGlobalProperty(0xf1472886, (mCur - mStart) / (mEnd - mStart));

    float v1 = FMin(mEnd, mNext);
    IWin_s00f1_7f70* ref = mpLayout->FindWindowByID(0x7c7a318, 1);
    Rect4 a = *(const Rect4*)ref->GetRect();
    IWin_s00f1_7f70* bar = mpLayout->FindWindowByID(0x7c7a310, 1);
    rect = *(const Rect4*)bar->GetRect();
    float p = FMax(1.0f - (v1 - mStart) / (mNext - mStart), 0.0f);
    rect.y = (((a.w - a.y) * p + a.y) - rect.y) * t + rect.y;
    bar->SetRect(&rect.x);
    bool moved = (rect.y != a.y);
    IWin_s00f1_7f70* w = mpLayout->FindWindowByID(0x7c7a088, 1);
    if (w) w->SetVisible(1, moved);

    float cur = (v1 - mCur) * t + mCur;
    mCur = cur;
    SetNumberString((long long)cur, text, 0x20);
    w = mpLayout->FindWindowByID(0x7c79fd8, 1);
    if (w) w->SetText(text);
    SetNumberString((long long)(mEnd - mCur), text, 0x20);
    w = mpWinA->FindChild(0x7c79d78, 1);
    if (w) w->SetText(text);

    mLevel = FindFirstGE((int)mCur);
    const int& reached = mLevel;
    int level = reached;
    if (level > ((LevelData_s00f1_7f70*)mpSubA->GetLevelData())->GetMaxLevel()) {
        SetWindowImageFromLayout((UIWindowInterface *)((const cSPUILayout*)mpLayout)->FindWindowByID(0x7eb2740, true), (cSPUILayout *)mpLayout, level + 0x7f24ce0, -1);
        w = mpLayout->FindWindowByID(0x7db8991, 1);
        if (w) w->SetVisible(1, true);
        w = mpLayout->FindWindowByID(0x7c62860, 1);
        if (w) w->SetVisible(2, true);
        mState = 4;
        IAudioSystem_s00f1_7f70* audio = (IAudioSystem_s00f1_7f70*)EA_Audio_GetSystemAT();
        RecordEvent2(0x366f725d, audio ? audio->Query() : 0);
        if (GlobalUIAs<GBlock>()->fd0 == 2) {
            SubB_s00f1_7f70* sub = (SubB_s00f1_7f70*)GlobalUIAs<GBlock>()->f74;
            uint arr[6] = {0, 0, 0, 0, 0, 0};
            uint v3[3] = {0, 0, 0};
            SpawnEffect(0xbbc2a4ef, 0, v3, &arr[3], 0, mLevel, arr, sub->GetEffectContext());
        }
    }
}

extern "C" unsigned char __cdecl f_00eebfc0(void*, void*);          // 0x00eebfc0
void NoOp();
struct S10_00f18660;
struct S11_00f18660;
struct S7_00f18660;
struct S9_00f18660;
struct il2c_vc0_s00f18660 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1_s00f18660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23();
};
struct il2c_vc2_s00f18660 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00f18660 {
    virtual void s0(); virtual void s1();
    virtual int s2(int, int, int);
};
struct il2c_vc4_s00f18660 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc5_s00f18660 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00f18660 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc7_s00f18660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc8_s00f18660 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10_s00f18660 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc11_s00f18660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int, int, int);
};

extern "C" unsigned char g_013ec468[];
extern "C" unsigned char g_0148803c[];
extern "C" unsigned char g_015d1160[];
extern "C" unsigned char g_016c7aa4[];

struct il2c_m1_00f18660 {
    __forceinline void f(int t1015) {
        int t1021;
        int t1025;
        int t1027;
        int t1030;
        int t1031;
        int t1039;
        int t1043;
        int t1046;
        if ((int)*(int*)((char*)this) == t1015) {
            t1021 = (int)SP::EffectsManager();
            t1025 = (int)(t1021);
            t1027 = (int)((il2c_vc1_s00f18660*)(t1025))->s23();
            t1030 = (int)(*(int*)((char*)((int)this)));
            t1031 = (int)(t1027);
            if (t1030 != t1015) {
                int r1030 = (int)(*(int*)((char*)((int)this)));
                *(int*)((char*)((int)this)) = (int)(t1015);
                if (r1030 != 0) {
                    ((il2c_vc2_s00f18660*)(r1030))->s1();
                }
            }
            t1039 = (int)(t1031);
            if ((unsigned char)((int)((il2c_vc3_s00f18660*)(t1039))->s2((int)((int)1280024745), (int)(t1015), (int)((int)this))) != (unsigned char)0) {
                t1043 = (int)(*(int*)((char*)((int)this)));
                t1046 = (int)(*(int*)((char*)((int)this)));
                ((il2c_vc4_s00f18660*)(t1046))->s2((int)(t1015));
            }
        }
    }
};
struct il2c_m2_00f18660 {
    __forceinline int f(int t1106, int t1114) {
        int t1121;
        if (t1114 != (int)0) {
            *(int*)((char*)((int)this)) = (int)((int)0);
            ((il2c_vc8_s00f18660*)(t1114))->s1();
        }
        t1121 = GetEditorPropertyList(*(const EA::ResourceMan::Key*)t1106, (PropertyList_s00f1_70c0**)this);
        return t1121;
    }
};
struct il2c_m3_00f18660 {
    __forceinline void f() {
        int t1190;
        t1190 = (int)(*(int*)((char*)this));
        if (t1190 != (int)0) {
            int r1190 = (int)(*(int*)((char*)this));
            *(int*)((char*)this) = (int)((int)0);
            if (r1190 != 0) {
                ((il2c_vc10_s00f18660*)(r1190))->s1();
            }
        }
    }
};

struct S1_00f18660 {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
};
struct S2_00f18660 {
    void FUN_00f18660(int a4);
    void FUN_00f15890();
    char pad_0[16];
    int f_10;
    char pad_14[4];
    S10_00f18660* f_18;
    char pad_1c[8];
    S9_00f18660* f_24;
    char pad_28[144];
    int f_b8;
    char pad_bc[24];
    int f_d4;
    char pad_d8[12];
    int f_e4;
    int f_e8;
    int f_ec;
    int f_f0;
    int f_f4;
};
struct S3_00f18660 {
    void FUN_00812d60(unsigned int);
};
struct S4_00f18660 {
    int FUN_00f3bcb0();
};
struct S5_00f18660 {
    S11_00f18660* f_0;
};
struct S6_00f18660 {
    S7_00f18660* f_0;
    char pad_4[12];
    unsigned char f_10;
    char pad_11[1];
    unsigned short f_12;
};
struct S7_00f18660 {
    int f_0;
};
struct S8_00f18660 {
    int FUN_008105b0(unsigned int, unsigned int);
};
struct S9_00f18660 {
    void FUN_00f17b00(unsigned int, unsigned int);
};
struct S10_00f18660 {
    void FUN_00810590(unsigned int);
    int FUN_008105b0(unsigned int, unsigned int);
};
struct S11_00f18660 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual int v10(int);
};
// @ 0x00f18660
void cSPUIProgress_s00f1_7f70::Show(PanelIface_s00f1_7f70* window)
{
    S2_00f18660* self = (S2_00f18660*)this;
    int arg1 = (int)window;
    S3_00f18660* obj1;
    S7_00f18660* obj2;
    int t1137;
    int t1140;
    int r1 = ((il2c_vc0_s00f18660*)(int)SP::WindowManager())->s1();
    int n1 = 0;
    if (r1 != n1) {
        obj1 = (S3_00f18660*)(r1 + -4);
    } else {
        obj1 = 0;
    }
    ((WinOwner*)obj1)->Set(true);
    ((il2c_m1_00f18660*)((int)self + 28))->f(n1);
    SP::cGameTimeManager* obj3 = SP::GameTimeManager();
    obj3->IncPauseGate(79640743);
    int r2 = (int)((cSPUILayout*)self->f_18)->FindWindowByID(-1, true);
    SPUIHelpers::BeginModal((EA::UTFWin::IWindow*)r2, (EA::UTFWin::IModalWindowCallback*)n1, n1 != 0);
    ((cSPUILayout*)self->f_18)->SetVisibility(true);
    int n2 = arg1;
    self->f_d4 = 1;
    S7_00f18660* op1 = (S7_00f18660*)&self->f_10;
    int n3 = op1->f_0;
    if (n2 != n3) {
        if (n2 != n1) {
            ((il2c_vc5_s00f18660*)(n2 + 4))->s1();
        }
        self->f_10 = n2;
        if (n3 != n1) {
            ((il2c_vc6_s00f18660*)(n3 + 4))->s2();
        }
    }
    int n4 = self->f_e4;
    if (n4 != n1) {
        int n5 = self->f_f4;
        int n6 = self->f_f0;
        int n7 = self->f_ec;
        int n8 = self->f_e8;
        self->f_e4 = n1;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)n4, (EA::Messaging::IHandler*)n8, (const unsigned int*)n7, n6, n5);
    }
    int n9 = (int)self + 4;
    int r3 = (int)SP::MessageServer();
    S1_00f18660* il2c_r0 = (S1_00f18660*)&self->f_e4;
    il2c_r0->f_0 = r3;
    il2c_r0->f_4 = n9;
    il2c_r0->f_8 = (int)g_0148803c;
    il2c_r0->f_c = 1;
    il2c_r0->f_10 = n1;
    if (il2c_r0->f_0 != n1) {
        if (il2c_r0->f_4 != n1) {
            ((il2c_vc7_s00f18660*)r3)->s9(n9, 130842416);
        }
    }
    unsigned char n10 = *(int*)((char*)self->f_10 + 0x90) == 5;
    S4_00f18660* obj4 = (S4_00f18660*)*(int*)(*(char**)g_016c7aa4 + 0x74);
    _ReadWriteBarrier();
    *(unsigned char*)&arg1 = n10;
    int r4 = (int)((cScenarioData_s00f3_bcb0*)obj4)->GetKey();
    int n11 = *(int*)((char*)*(int*)(*(char**)g_016c7aa4 + 0x74) + 0x10) + 8;
    if (UI::cScenarioPlayProgressBar_IsReady()) {
        int n12 = self->f_b8;
        S5_00f18660* obj5 = (S5_00f18660*)&self->f_b8;
        if ((unsigned char)(int)((il2c_m2_00f18660*)&self->f_b8)->f(r4, n12) != 0) {
            int v_l16;
            S6_00f18660* obj6 = (S6_00f18660*)obj5->f_0->v10(1485369153);
            int n13 = obj6->f_12;
            if ((unsigned short)n13 != 9 && (unsigned short)n13 != 16) {
                obj2 = (S7_00f18660*)g_015d1160;
            } else {
                if ((unsigned char)(obj6->f_10 & 48) != 0) {
                    obj2 = obj6->f_0;
                } else {
                    obj2 = (S7_00f18660*)((unsigned short)n13 != 0 ? (int)obj6 : 0);
                }
            }
            S11_00f18660* obj7 = obj5->f_0;
            v_l16 = obj2->f_0;
            t1137 = f_00eebfc0(obj7, (void*)n11);
            if ((unsigned char)(t1137) == (unsigned char)0 && (t1140 = (int)FUN_00eec570(), v_l16 != t1140)) {
                float buf1[3];
                S8_00f18660* obj8 = (S8_00f18660*)self->f_18;
                S9_00f18660* obj9 = self->f_24;
                ((cSimScreen*)obj9)->Init((IUiEffect*)((cSPUILayout*)obj8)->FindWindowByID(130522312, true), r4);
                int r5 = (int)((cSPUILayout*)self->f_18)->FindWindowByID(130523024, true);
                float f1 = 1.0f;
                buf1[0] = f1;
                buf1[1] = f1;
                buf1[2] = f1;
                ((Ns00ae8390::Host*)GetUiCtl())->FUN_00ae8d00((int*)r4, 0, (int*)&buf1, (int)g_013ec468, 0, (int*)r5);
                unsigned char n14 = arg1;
                ((SlotHolder*)GetUiCtl())->SetSlider((void*)(n14 != 0 ? 131628977 : 131629620), (void*)(n14 != 0 ? 93099566 : 93099610), 0, 1);
                void* obj10 = GetUiCtl();
                ((void (__thiscall*)(void*))&NoOp)(obj10);
            } else {
                ((il2c_m3_00f18660*)obj5)->f();
            }
        }
    }
    ((cSPUIProgress_s00f1_7f70*)self)->FUN_00f15890();
    ((il2c_vc11_s00f18660*)(int)SP::MessageServer())->s5(132341810, (unsigned char)(*(int*)((char*)self->f_10 + 0x90) == 5), 0);
}

// @ 0x00f18970
bool PanelHandlerBase_s00f1_7f70::HandleMessage(uint msg, void* payload)
{
    if (msg != 0x65ff54a)
        return false;
    MsgPayload* p = (MsgPayload*)payload;
    if (p->mKey10 != 0x40464100)
        return false;
    if (p->mKey18 != 0x3098258b)
        return false;

    cSPUIProgress_s00f1_7f70* self = PanelOwner(this);
    Layout_s00f1_7f70* layout = self->mpLayout;
    bool visible;
    if (layout && ((cSPUILayout*)layout)->IsVisible())
        visible = true;
    else
        visible = false;

    PanelIface_s00f1_7f70* window = PanelOwner(this)->mpWindow;
    if (window) window->mRef.AddRef();
    if (visible) ((cSPUIProgress*)self)->StartNextAnimation();
    ((cSPUIProgress*)self)->Shutdown();
    self->FUN_00f13b10();
    if (visible) self->Show(window);
    if (window) window->mRef.Release();
    return false;
}

// @ 0x00f18a00
__declspec(noinline) void UI::cScenarioPlayProgressBar::SetValue(float value)
{
    mTarget = SseClamp(value, 0.0f, 1.0f);
}

inline float GetWidth(IWin_s00f1_7f70* window)
{
    const float* rect = window->GetRect();
    return rect[2] - rect[0];
}

static const uint g_148c164[] = { 0xffffffff };                   // the ids of the messages the progress bar listens to
struct MessageRegistration {                         // the five fields from mpServer on
    IServer_s00f1_7f70* mpServer;
    EA::Messaging::IHandler* mpHandler;
    const uint* mpIds;
    int mCount;
    int mFlags;
    void Register(IServer_s00f1_7f70* server, EA::Messaging::IHandler* handler, const uint* ids, int count, int flags)
    {
        mpServer = server;
        mpHandler = handler;
        mpIds = ids;
        mCount = count;
        mFlags = flags;
        if (server && handler) {
            for (int i = 0; i < count; ++i)
                server->AddHandler(handler, ids[i]);
        }
    }
};

// @ 0x00f18a50
__declspec(noinline) void UI::cScenarioPlayProgressBar::SetWindow(IWinContainer_s00f1_7f70* window)
{
    IWinContainer_s00f1_7f70* oldWindow = mpWindow;
    if (window != oldWindow) {
        if (window) window->AddRef();
        mpWindow = window;
        if (oldWindow) oldWindow->Release();
    }

    IWin_s00f1_7f70* bar = mpWindow->FindChild(0x7606d98, 1);
    IWin_s00f1_7f70* oldBar = mpBar;
    if (bar != oldBar) {
        if (bar) bar->AddRef();
        mpBar = bar;
        if (oldBar) oldBar->Release();
    }

    float* r = mpBar->GetRect();
    mRect.x = r[0];
    mRect.y = r[1];
    mRect.z = r[2];
    mRect.w = r[3];

    for (int i = 0; i < g_15ad8f0; i++) {
        IWin_s00f1_7f70* child = mpWindow->FindChild(i + 0x7720270, 1);
        child->SetVisible(1, false);
    }
    for (int i = 0; i < g_15ad8ec; i++) {
        IWin_s00f1_7f70* child = mpWindow->FindChild(i + 0x7606e61, 1);
        child->SetVisible(1, false);
    }

    float left = mRect.x;
    int childIndex = 0;
    int rows = ((ScrollSource*)GlobalUIAs<GBlock>()->f74)->GetRowCount();
    float step = (mRect.z - mRect.x) / (float)rows;
    for (int row = 0; row < rows; row++) {
        float x = (float)row * step;
        if (rows > 1 && row > 0) {
            IWin_s00f1_7f70* mark = mpWindow->FindChild(row + 0x7606e60, 1);
            mark->SetPosition(x - GetWidth(mark) * 0.5f, mark->GetRect()[1]);
            mark->SetVisible(1, true);
        }
        int cols = ((ScrollSource*)GlobalUIAs<GBlock>()->f74)->GetColCount(row);
        float colStep = step / (float)cols;
        for (int col = 1; col < cols; col++) {
            IWin_s00f1_7f70* tick = mpWindow->FindChild(childIndex + 0x7720270, 1);
            const float tickX = (float)col * colStep + x + left;
            tick->SetPosition(tickX - GetWidth(tick) * 0.5f, tick->GetRect()[1]);
            tick->SetVisible(1, true);
            childIndex++;
        }
    }

    ((MessageRegistration*)&mpServer)->Register((IServer_s00f1_7f70*)SP::MessageServer(), (EA::Messaging::IHandler*)&mpVtbl04, g_148c164, 1, 0);
}

// @ 0x00f18d60
void UI::cScenarioPlayProgressBar::Clear()
{
    if (mpServer) {
        IServer_s00f1_7f70* server = mpServer;
        mpServer = 0;
        EA::Messaging::RemoveHandler(server, mpHandler, mMsg, mPrio, mFlags);
    }
    if (mpWindow) {
        IWinContainer_s00f1_7f70* w = mpWindow;
        mpWindow = 0;
        w->Release();
    }
    if (mpBar) {
        IWin_s00f1_7f70* b = mpBar;
        mpBar = 0;
        b->Release();
    }
}

// @ 0x00f18dc0
void UI::cScenarioPlayProgressBar::Update(uint deltaMS)
{
    float d = mTarget - mCur;
    if (fabsf(d) > 1.5258789e-05f) {
        float step = (float)deltaMS * 0.0005f;
        if (d > 0.0f)
            d = SseClamp(d, 0.0f, step);
        else
            d = SseClamp(d, -step, 0.0f);
        mCur = mCur + d;
        const Rect4& rect = mRect;
        mpBar->SetSize((rect.z - rect.x) * mCur, rect.w - rect.y);
    }
}

// @ 0x00f18eb0
namespace UI {
__declspec(noinline) cScenarioPlayProgressBar::cScenarioPlayProgressBar()
{
    mpVtbl04 = g_13eb394;
    mpVtbl08 = g_13ec458;
    mReserved0c = 0;
    mpVtbl = g_148c180;
    mpVtbl04 = g_148c178;
    mpVtbl08 = g_148c168;
    mpWindow = 0;
    mpBar = 0;
    Rect4& rect = mRect;
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.z = 0.0f;
    rect.w = 0.0f;
    mCur = 1.0f;
    mTarget = 0.0f;
    mFlag30 = 0;
    mFlag31 = 0;
    ((X7f83e0*)((char*)this + 0x34))->Ctor();
    mpServer = 0;
    mpHandler = 0;
    mMsg = 0;
    mPrio = 0;
    mFlags = 0;
}
}  // namespace UI

struct il2c_vc0_s00f18f50 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1_s00f18f50 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0148c168[];
extern "C" unsigned char g_0148c178[];
extern "C" unsigned char g_0148c180[];
extern "C" void __cdecl FUN_00571db0(...);
// @ 0x00f18f50
namespace UI {
cScenarioPlayProgressBar::~cScenarioPlayProgressBar()
{
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_0148c180;
    int* vp1 = (int*)((char*)t1002 + 4);
    *vp1 = (int)g_0148c178;
    int* vp2 = (int*)((char*)t1002 + 8);
    *vp2 = (int)g_0148c168;
    int t1003 = *(int*)((char*)t1002 + 84);
    if (t1003 != 0) {
        int t1005 = *(int*)((char*)t1002 + 96);
        int t1006 = *(int*)((char*)t1002 + 92);
        int t1007 = *(int*)((char*)t1002 + 88);
        *(int*)((char*)t1002 + 84) = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1003, (EA::Messaging::IHandler *)t1007, (unsigned int const *)t1006, (unsigned int)t1005, (int)((unsigned int)*(int*)((char*)t1002 + 100)));
    }
    ((cSPUIAnimator_s007f8c20*)(t1002 + 52))->cSPUIAnimator_s007f8c20::~cSPUIAnimator_s007f8c20();
    int t1015 = *(int*)((char*)t1002 + 20);
    if (t1015 != 0) {
        ((il2c_vc0_s00f18f50*)t1015)->s1();
    }
    int t1020 = *(int*)((char*)t1002 + 16);
    if (t1020 != 0) {
        ((il2c_vc1_s00f18f50*)t1020)->s1();
    }
    int* vp3 = (int*)((char*)t1002 + 8);
    *vp3 = (int)g_013ec458;
    int* vp4 = (int*)((char*)t1002 + 4);
    *vp4 = (int)g_013eb394;
    *(int*)t1002 = (int)g_013eb938;
}
}  // namespace UI

// @ 0x00f18ff0
namespace UI {
bool __cdecl cScenarioPlayProgressBar_HasFlag()
{
    return sub_b320d0(0x04bf38a7u) > 0;
}
}  // namespace UI

// @ 0x00f19050
namespace UI {
void cScenarioPlayProgressBar_s00f1_8eb0::Tick()
{
    switch (mState) {
    case 5:
    case 6:
        break;
    default:
        return;
    }
    if (mPending != 0)
        return;
    mStopwatch.Stop();
    SP::cGameTimeManager* timeManager = SP::GameTimeManager();
    if (timeManager->GetPauseGateCount(0x04bf38a7u) > 0)
        timeManager->DecPauseGate(0x04bf38a7u);
    FUN_00efcae0();
}
}  // namespace UI

// @ 0x00f190a0
namespace UI {
__declspec(noinline) void cScenarioPlayProgressBar_s00f1_8eb0::Reset()
{
    int v_l72[18];
    int t1002 = 0;
    (v_l72[0]) = t1002;
    (v_l72[1]) = t1002;
    (v_l72[2]) = t1002;
    (v_l72[3]) = t1002;
    (v_l72[4]) = t1002;
    (v_l72[5]) = t1002;
    (v_l72[6]) = t1002;
    (v_l72[7]) = t1002;
    (v_l72[8]) = t1002;
    (v_l72[9]) = t1002;
    (v_l72[10]) = t1002;
    (v_l72[11]) = t1002;
    (v_l72[12]) = t1002;
    (v_l72[13]) = t1002;
    (v_l72[14]) = t1002;
    (*(float*)&v_l72[15]) = (float)(float)0;
    (*(float*)&v_l72[16]) = (float)(float)0;
    (*(float*)&v_l72[17]) = (float)(float)0;
    memcpy((void*)((int)this + 12), (const void*)(((int)&v_l72)), 72);
    mState = 2;
    mLastProgressMs = t1002;
    mCurrentIndex = t1002;
    mbReplaying = (unsigned char)((unsigned char)t1002);
}
}  // namespace UI

// @ 0x00f19130
namespace UI {
void cScenarioPlayProgressBar_s00f1_8eb0::Release()
{
    void* p = mpSoundHandle;
    if (!p)
        return;
    PostSoundMessage((uint32_t)p, 0);
    mpSoundHandle = 0;
    mSoundKey = 0;
}
}  // namespace UI

// @ 0x00f19160
namespace UI {
__declspec(noinline) float cScenarioPlayProgressBar_s00f1_8eb0::GetProgressF()
{
    return (float)mProgressMs * 0.001f;
}
}  // namespace UI

// @ 0x00f191a0
namespace UI {
void* cScenarioPlayProgressBar_s00f1_8eb0::IsEnabled()
{
    if (mState == 5) {
        int* g = *(int**)&gpGlobalUI;
        if (g[0xd0 / 4])
            return mpMissionData;
    }
    return 0;
}
}  // namespace UI

struct il2c_vc0_s00f19220 {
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
extern "C" unsigned char g_0175cdc9[];
// @ 0x00f19220
namespace UI {
bool __cdecl cScenarioPlayProgressBar_KindOk(void* p)
{
    bool t1009;
    if ((int)p != 0) {
        int t1003 = (int)((il2c_vc0_s00f19220*)p)->s46((int)g_0175cdc9);
        if (t1003 != 0) {
            switch ((unsigned int)((*(int*)((char*)t1003 + 56) + (-6)))) {
              case 2:
              case 3:
              case 4:
              case 6:
              case 7:
              case 8:
                t1009 = true;
                return t1009;
              default:
                t1009 = true;
                return t1009;
              case 0:
              case 1:
              case 5:
              case 9:
                break;
            }
        }
    }
    return false;
}
}  // namespace UI

struct Obj_s00f1_95a0 { void ProcessEA(); };                      // 0x00ca04a0
struct Owner_s00f1_95a0 { void RefreshModelKeys(); };             // 0x00bcda90
struct Effect_s00f1_95a0 {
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
    virtual void SetActive(int on);                // +0xc8
};
struct Noun_s00f1_95a0 {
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
    virtual void* Cast(uint32_t id);               // +0xb8
};
extern "C" char g_137e8e0[];                       // 0x0137e8e0

// The spatial interface of a noun (interface 0x1186577), as far as ApproachNoun uses it.
typedef rw::math::fpu::Vector3Template<float, 0> ApproachVector;
struct ApproachOrientation : rw::math::fpu::QuaternionTemplate<float, 0> { ApproachOrientation() {} };
struct ApproachSpatial {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3* GetPosition();                         // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void Teleport(const cSPVector3& position, const rw::math::fpu::QuaternionTemplate<float, 0>& orientation);   // +0x44
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
    virtual float GetRadius();                                       // +0x74
};
struct ApproachMover {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Query(uint interfaceId);                           // +0x0c
};
struct ApproachCreature {
    char mPad000[0x508];                                             // +0x00
    SP::cCombatant mCombatant;                                       // +0x508
};
static __forceinline ApproachSpatial* ApproachAsSpatial(ApproachMover* noun) { return noun != 0 ? (ApproachSpatial*)noun->Query(0x1186577) : 0; }
static __forceinline ApproachCreature* ApproachAsCreature(ApproachMover* noun) { return noun != 0 ? (ApproachCreature*)noun->Query(0x137e8e0) : 0; }
static __forceinline ApproachVector ApproachMinus(const ApproachVector& a, const ApproachVector& b)
{
    ApproachVector r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline ApproachVector ApproachTimes(const ApproachVector& a, float s)
{
    ApproachVector r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}
static __forceinline float ApproachDot(const cSPVector3& a, const cSPVector3& b)
{
    float sum = a.y * b.y;
    sum += a.z * b.z;
    sum += a.x * b.x;
    return sum;
}
static __forceinline cSPVector3 ApproachNormalized(const cSPVector3& v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return cSPVector3(ApproachTimes(v, inverse));
}
// f_00eec2b0 hands its result back by value; the definition spells the hidden result as a parameter.
struct ApproachSurfacePoint { float x, y, z; };
typedef ApproachSurfacePoint (__cdecl *SurfacePointByValue)(const cSPVector3& direction, int includeObjects, int* surfaceKind, int flag);
typedef void (__cdecl *SurfacePointInto)(float*, float*, int, int*, int);
static __forceinline void ApproachSnapToSurface(cSPVector3& position)
{
    int surfaceKind;
    (ApproachSurfacePoint&)position = ((SurfacePointByValue)(SurfacePointInto)f_00eec2b0)(position, 1, &surfaceKind, 0);
}

// Moves pMover next to pTarget: on the ground, on the line between the two, as far away as their radii ask for, and
// facing the target.  A creature is held still for two seconds.  The callers' distance is not used.
// @ 0x00f19270
void __cdecl ApproachNoun(void* pMover, void* pTarget, float fDistance)
{
    ApproachMover* mover = (ApproachMover*)pMover;
    ApproachSpatial* moverSpatial = ApproachAsSpatial(mover);
    ApproachSpatial* target = ApproachAsSpatial((ApproachMover*)pTarget);
    if (moverSpatial != 0 && target != 0) {
        float targetRadius = UI::cScenarioPlayProgressBar_KindOk(target) ? 0.0f : target->GetRadius();
        const float moverRadius = moverSpatial->GetRadius();
        float distance = moverRadius + targetRadius;
        const cSPVector3& from = *moverSpatial->GetPosition();
        const cSPVector3& to = *target->GetPosition();
        cSPVector3 offset = ApproachMinus(to, from);
        cSPVector3 up = ApproachNormalized(*target->GetPosition());
        cSPVector3 direction = ApproachNormalized(ApproachMinus(offset, ApproachTimes(up, ApproachDot(offset, up))));
        {
            cSPVector3 position = ApproachMinus(*target->GetPosition(), ApproachTimes(direction, distance));
            ApproachSnapToSurface(position);
            moverSpatial->Teleport(position, *((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation2(&ApproachOrientation(), (const Vec3*)&position, (const Vec3*)&direction));
        }
        ApproachCreature* creature = ApproachAsCreature(mover);
        if (creature != 0)
            creature->mCombatant.AddStunTime(2000);
    }
}

// @ 0x00f19530
namespace UI {
void __cdecl UI::cScenarioPlayProgressBar_SetAttr(void* object)
{
    if (object) {
        ScenarioEffectTarget* target =
            ((ScenarioEffectTarget* (__thiscall*)(void*, unsigned int))
             (*(void***)object)[3])(object, 0x01186577);
        if (target && !target->IsEffectActive(0x07b0f76d)) {
            float radius = ((float (__thiscall*)(void*))
                            (*(void***)target)[0x70 / 4])(target);
            unsigned int resource = radius < 10.0f ? 0x389be214 : 0x6a18548c;
            target->CreateEffect(resource, 0, 0x07b0f76d);
            target->SetEffectScaled(0x07b0f76d, 1);
        }
    }
}
}  // namespace UI

// @ 0x00f195a0
namespace UI {
void __cdecl cScenarioPlayProgressBar_Link(void* noun, void* a)
{
    if (void* av = (SP::NounManager())->GetAvatar())
        ((Xc15d50*)av)->Add((PBEl*)((PBEl*)a), 0, 0);
    if (a) {
        Noun_s00f1_95a0* n = (Noun_s00f1_95a0*)a;
        if (Effect_s00f1_95a0* e = (Effect_s00f1_95a0*)n->Cast(0xce9f6639)) {
            e->SetActive(1);
            return;
        }
        if (Obj_s00f1_95a0* o = (Obj_s00f1_95a0*)n->Cast((uint32_t)g_137e8e0))
            o->ProcessEA();
        if (Owner_s00f1_95a0* w = (Owner_s00f1_95a0*)n->Cast(0xe9cb8ba))
            w->RefreshModelKeys();
    }
    (SP::NounManager())->RemoveNoun((SP::cGameData*)noun);
}
}  // namespace UI

// @ 0x00f19640
namespace UI {
bool __cdecl cScenarioPlayProgressBar_IsReady()
{
    int* g = *(int**)&gpGlobalUI;
    int* p = (int*)g[0x74 / 4];
    return *(uint8_t*)((char*)p + 0x14) == 0 && g[0xd0 / 4] != 0;
}
}  // namespace UI

// ---- items of slices s00f19660 / s00f196f0 begin ----
struct ChildRecord_s00f1_9660 { char pad[0x1c]; unsigned int mId; };
struct Child_s00f1_9660 {
    P32 P8 P4 P2
    virtual ChildRecord_s00f1_9660* QueryInterface(unsigned int id);        // +0xb8
};
struct S_00c0f4f0 { int Count() const; Child_s00f1_9660* At(int index); };
struct cScenarioPlayProgressBar_s00f1_9660 {
    Child_s00f1_9660* EachChild(unsigned int id, unsigned int* pCount);     // 0x00f19660
};

// @ 0x00f19660
__declspec(noinline) Child_s00f1_9660* __thiscall cScenarioPlayProgressBar_s00f1_9660::EachChild(unsigned int id, unsigned int* pCount)
{
    if (pCount)
        *pCount = 0;
    Child_s00f1_9660* found = 0;
    S_00c0f4f0* avatar =
        (S_00c0f4f0*)(SP::NounManager())->GetAvatar();
    int n = avatar->Count();
    for (int i = 0; i < n; i++) {
        Child_s00f1_9660* child = avatar->At(i);
        if (child && child->QueryInterface(0x17f243b)->mId == id) {
            if (pCount)
                ++*pCount;
            found = child;
        }
    }
    return found;
}

struct GoalSlot_s00f1_96f0 {
    char pad[0x2];
    char mActive;                                           // +0x02
    char pad2[0x48c - 0x3];
    float mGoal;                                            // +0x48c
    char pad3[0x4e0 - 0x490];
};
struct GameDefinition_s00f1_96f0 {
    char pad[0x70];
    GoalSlot_s00f1_96f0* mpSlots;                           // +0x70
    bool fn25720();                                         // 0x00f25720
};
struct Linked_s00f1_96f0 { char pad[0x14]; struct Notifier_s00f1_96f0* mpNotifier; };
struct Notifier_s00f1_96f0 { virtual void v00(); virtual void Notify(int a, int b); };
struct cGameData_s00b1_81d0 { GameDefinition_s00f1_96f0* GetDefinition(); };
struct Creature_s00f1_96f0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual cGameData_s00b1_81d0* GetData();                // +0x0c
    virtual void v10(); virtual void v14();
    virtual void PlayEffect(float scale, int a, int b, const void* data, int c);
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual float GetMaxHealth();                           // +0x58
    char pad[0x34];
    float mHealthScale;                                     // +0x38
    void SetHealthPoints(float hp);                         // 0x00f924e0
    void SetDamageState(int state);                         // 0x00bfc460
    int  GetFileCount();                                    // 0x008e7f80
};
struct ProgressContext_s00f1_96f0 { char pad[0xb8]; int mSlotIndex; };
struct GameGlobals_s00f1_96f0 { char pad[0x78]; ProgressContext_s00f1_96f0* mpContext; };
extern const float g_1485378;                               // 0x01485378
extern const float g_1470f1c;                               // 0x01470f1c
extern "C" char g_16c830c[];                                // 0x016c830c

// @ 0x00f196f0
__declspec(noinline) void __cdecl FUN_00f196f0(Creature_s00f1_96f0* obj)
{
    GameDefinition_s00f1_96f0* def = obj->GetData()->GetDefinition();
    if (!def)
        return;
    int index = ((GameGlobals_s00f1_96f0*)gpGlobalUI)->mpContext->mSlotIndex;
    if (index > 0) {
        float prev = def->mpSlots[index - 1].mGoal;
        float cur = def->mpSlots[index].mGoal;
        if (prev != cur && prev != g_1485378) {
            float scaled = obj->mHealthScale / prev * cur;
            obj->SetHealthPoints((float)SseCeilToInt(scaled));
        }
    } else if (!def->mpSlots[index].mActive) {
        obj->SetHealthPoints(obj->GetMaxHealth());
        obj->SetDamageState(0);
    }
    if (def->mpSlots[index].mActive) {
        if (obj->GetFileCount() != 2) {
            obj->SetHealthPoints(1.0f);
            obj->PlayEffect(g_1470f1c, -1, 2, g_16c830c, 0);
            if (index == 0 && def->fn25720()) {
                if (((Linked_s00f1_96f0*)obj->GetData())->mpNotifier != 0)
                    ((Linked_s00f1_96f0*)obj->GetData())->mpNotifier->Notify(index, index);
            }
        }
    }
}
// ---- items of slices s00f19660 / s00f196f0 end ----

// @ 0x00f198f0
namespace UI {
void cScenarioPlayProgressBar_s00f1_8eb0::Apply(bool a, bool flag)
{
    int* g = *(int**)&gpGlobalUI;
    void* panel = *(void**)((char*)g + 0x6c);
    MissionCard* card = *(MissionCard**)((char*)panel + 0x148);
    if (!card)
        return;
    ((cMissionPanel*)card)->FUN_00e16a70(a);
    if (!flag)
        return;
    if (card->mFlag10)
        card->initForCreature(0, 0);
    else
        card->resizeToContent(0, 0);
}
}  // namespace UI

// ---- items of slices s00f19840 / s00f19940 begin ----
namespace SP {
struct cDefTable { unsigned Lookup(unsigned id); };            // 0x00f3e8a0
}
struct Definition_s00f1_9840 { char pad[0x70]; char* mpSlots; };
struct GameGlobals_s00f1_9840 { char pad[0x74]; SP::cDefTable* mpDefs; };
struct cScenarioPlayProgressBar_s00f1_9840 {
    char pad[0xb8];
    int mSlotIndex;
    int ByIndex(unsigned int key);                              // 0x00f19840
};

// @ 0x00f19840
__declspec(noinline) int __thiscall cScenarioPlayProgressBar_s00f1_9840::ByIndex(unsigned int key)
{
    Definition_s00f1_9840* def = (Definition_s00f1_9840*)((GameGlobals_s00f1_9840*)gpGlobalUI)->mpDefs->Lookup(key);
    if (!def)
        return -1;
    int result = key + 0x100;
    int kind = *(int*)(def->mpSlots + mSlotIndex * 0x4e0 + 0x4a8);
    switch (kind) {
    case 2: result = 1; break;
    case 3: result = 2; break;
    case 4: result = 3; break;
    case 5: result = 4; break;
    }
    return result;
}

struct Vec3_s00f1_9940 {
    float x, y, z;
    Vec3_s00f1_9940() {}
    Vec3_s00f1_9940(const Vec3_s00f1_9940& o) { x = o.x; y = o.y; z = o.z; }
};
struct EffectPlayer_s00f1_9940 {
    P16 P4 P2 P1
    virtual void PlayAt(unsigned int effect, const Vec3_s00f1_9940* pos, const Vec3_s00f1_9940* dir,
                        int a, int b, float scale);             // +0x5c
};
extern "C" EffectPlayer_s00f1_9940* __cdecl FUN_00b3d240();    // 0x00b3d240
struct ProgressEntry_s00f1_9940 {
    char mDone;
    char pad1[0x23];
    int  mKind;
    char pad28[0x0c];
    char mHasEffect;
};
struct cMissionCard_s00f1_9940 {
    char pad[0x10];
    char mHasCreature;
    void SetHidden(bool hidden);
    void InitForCreature(bool a, int b);
    void ResizeToContent(bool a, int b);
};
struct cMissionUI_s00f1_9940 {
    char pad[0x148];
    cMissionCard_s00f1_9940* mpCard;
    void Update();
};
struct GameGlobals_s00f1_9940 {
    char pad[0x6c];
    cMissionUI_s00f1_9940* mpMissionUI;
    char pad70[0xd0 - 0x70];
    int  mGameMode;
};
namespace Achievements {
struct Controller { void AutoTest(unsigned int id, int value); };
}
Achievements::Controller* __cdecl AchievementsController();     // 0x00675250
struct cScenarioPlayProgressBar_s00f1_9940 {
    char pad[0x28];
    int  mDoneCount;
    char pad2c[0xec - 0x2c];
    char mSuppressed;
    void Setup(ProgressEntry_s00f1_9940* entry, Vec3_s00f1_9940 posA, float scaleA,
               Vec3_s00f1_9940 posB, float scaleB);            // 0x00f19940
};

// @ 0x00f19940
void __thiscall cScenarioPlayProgressBar_s00f1_9940::Setup(ProgressEntry_s00f1_9940* entry, Vec3_s00f1_9940 posA,
                                                           float scaleA, Vec3_s00f1_9940 posB, float scaleB)
{
    if (!entry->mDone)
        mDoneCount++;
    entry->mDone = 1;
    if (mSuppressed)
        return;
    if (entry->mHasEffect) {
        FUN_00b3d240()->PlayAt(0x71d8ae2, &posA, (const Vec3_s00f1_9940*)&gOriginPos, -1, -1, scaleA);
        if (!(posB.x == gOriginPos.x && posB.y == gOriginPos.y && posB.z == gOriginPos.z))
            FUN_00b3d240()->PlayAt(0x71d8ae2, &posB, (const Vec3_s00f1_9940*)&gOriginPos, -1, -1, scaleB);
    }
    cMissionCard_s00f1_9940* card = ((GameGlobals_s00f1_9940*)gpGlobalUI)->mpMissionUI->mpCard;
    if (card) {
        card->SetHidden(false);
        if (card->mHasCreature)
            card->InitForCreature(false, 0);
        else
            card->ResizeToContent(false, 0);
    }
    ((GameGlobals_s00f1_9940*)gpGlobalUI)->mpMissionUI->Update();
    if (((GameGlobals_s00f1_9940*)gpGlobalUI)->mGameMode == 2) {
        int kind = entry->mKind;
        if (kind == 7)
            AchievementsController()->AutoTest(0x78191fc1, 1);
        else if (kind == 4)
            AchievementsController()->AutoTest(0x495f48dd, 1);
        else if (kind == 0xb)
            AchievementsController()->AutoTest(0xfcace0d7, 1);
        else if (kind == 9)
            AchievementsController()->AutoTest(0xfe59d503, 1);
    }
}
// ---- items of slices s00f19840 / s00f19940 end ----

// ---- items of slice s00f19ac0 begin ----
struct Mover_s00f1_9ac0 {
    virtual void S00(); virtual void S04(); virtual void S08(); virtual void S0c();
    virtual void S10(); virtual void S14(); virtual void S18(); virtual void S1c();
    virtual void S20(); virtual void S24(); virtual void S28();
    virtual void Refresh();                                 // +0x2c
    virtual void S30(); virtual void S34(); virtual void S38(); virtual void S3c();
    virtual void S40(); virtual void S44(); virtual void S48(); virtual void S4c();
    virtual void S50(); virtual void S54(); virtual void S58(); virtual void S5c();
    virtual void S60(); virtual void S64(); virtual void S68(); virtual void S6c();
    virtual void S70();
    virtual float GetRadius();                              // +0x74
};
struct cAvatar_s00f1_9ac0 { char pad[0xc0]; Mover_s00f1_9ac0 mLoco; };
struct ProgressEntry_s00f1_9ac0 {
    char mActive;
    char pad1[3];
    int  mRefCount;
    char pad8[0x28];
    int  mLimit;
};
struct cMissionCard_s00f1_9ac0 {
    char pad[0x10];
    char mHasCreature;
    void SetHidden(bool hidden);
    void InitForCreature(bool a, int b);
    void ResizeToContent(bool a, int b);
};
struct cMissionUI_s00f1_9ac0 {
    char pad[0x148];
    cMissionCard_s00f1_9ac0* mpCard;
    void Update();
};
struct GameGlobals_s00f1_9ac0 { char pad[0x6c]; cMissionUI_s00f1_9ac0* mpMissionUI; };
struct cScenarioPlayProgressBar_s00f1_9ac0 {
    char pad[0x28];
    int  mActiveCount;
    char pad2c[0x64];
    int  mPlayState;
    void Remove(ProgressEntry_s00f1_9ac0* entry, Mover_s00f1_9ac0* who);
};

// @ 0x00f19ac0
__declspec(noinline) void __thiscall cScenarioPlayProgressBar_s00f1_9ac0::Remove(ProgressEntry_s00f1_9ac0* entry, Mover_s00f1_9ac0* who)
{
    if (mPlayState != 3)
        return;
    if (!who) {
        cAvatar_s00f1_9ac0* avatar =
            (cAvatar_s00f1_9ac0*)(SP::NounManager())->GetAvatar();
        who = avatar ? &avatar->mLoco : 0;
    }
    who->Refresh();
    who->GetRadius();
    entry->mRefCount -= 1;
    if (entry->mLimit > entry->mRefCount) {
        if (entry->mActive)
            mActiveCount -= 1;
        entry->mActive = 0;
    }
    cMissionCard_s00f1_9ac0* card = ((GameGlobals_s00f1_9ac0*)gpGlobalUI)->mpMissionUI->mpCard;
    if (card) {
        card->SetHidden(false);
        if (card->mHasCreature)
            card->InitForCreature(false, 0);
        else
            card->ResizeToContent(false, 0);
    }
    ((GameGlobals_s00f1_9ac0*)gpGlobalUI)->mpMissionUI->Update();
}
// ---- items of slice s00f19ac0 end ----

// @ 0x00f19b80
namespace UI {
__declspec(noinline) bool cScenarioPlayProgressBar_s00f1_8eb0::IsActive()
{
    cSphere* mgr = GlobalUIAs<GBlock>()->f74;
    void* p = (void*)mgr->F3be60(mCurrentIndex);
    return p && *(uint8_t*)((char*)p + 0x7c) && mProgressMs > 0;
}
}  // namespace UI

// @ 0x00f19be0
namespace UI {
uint8_t cScenarioPlayProgressBar_s00f1_8eb0::GetByte(int idx)
{
    return mpGoalsBegin[(uint32_t)idx].mByteValue;
}
}  // namespace UI

// @ 0x00f19c00
namespace UI {
int cScenarioPlayProgressBar_s00f1_8eb0::GetField(int idx)
{
    return mpGoalsBegin[(uint32_t)idx].mType;
}
}  // namespace UI

// @ 0x00f19c20
namespace UI {
int cScenarioPlayProgressBar_s00f1_8eb0::GetField2(int idx)
{
    return mpGoalsBegin[(uint32_t)idx].mProgress;
}
}  // namespace UI

// @ 0x00f19c40
namespace UI {
int cScenarioPlayProgressBar_s00f1_8eb0::GetField3(int idx)
{
    return mpGoalsBegin[(uint32_t)idx].mTarget;
}
}  // namespace UI

// @ 0x00f19c60
namespace UI {
int cScenarioPlayProgressBar_s00f1_8eb0::GetDelta(int idx)
{
    return mpGoalsBegin[idx].mTarget - mpGoalsBegin[idx].mProgress;
}
}  // namespace UI

// @ 0x00f19c80
namespace UI {
uint8_t cScenarioPlayProgressBar_s00f1_8eb0::GetKind(int idx)
{
    int count = (int)(mpGoalsEnd - mpGoalsBegin);
    if (idx < count) {
        ScenarioGoal* base = *(ScenarioGoal* volatile*)&mpGoalsBegin;
        return base[idx].mStarted;
    }
    return 0;
}
}  // namespace UI

// @ 0x00f19cc0
namespace UI {
bool cScenarioPlayProgressBar_s00f1_8eb0::IsKindAb(int idx)
{
    int count = (int)(mpGoalsEnd - mpGoalsBegin);
    if (idx < count) {
        ScenarioGoal* base = *(ScenarioGoal* volatile*)&mpGoalsBegin;
        int k = base[idx].mType;
        return k == 0xa || k == 0xb;
    }
    return false;
}
}  // namespace UI

// 0x00f19e00: not byte-exact; the byte-exact version is the lifted one in match/slices/s00f19e00/s00f19e00.cpp
namespace UI {
bool __cdecl cScenarioPlayProgressBar_Pred(void* a)
{
    bool ok = false;
    void* p = *(void**)((char*)a + 0x64);
    if (p) {
        void* q = ((void* (__thiscall*)(void*, unsigned))(*(void***)p)[0x0c / 4])(p, 0x17f243b);
        if (q) {
            if (((unsigned (__thiscall*)(void*))(*(void***)q)[0x20 / 4])(q) != 0x2e72cae) {
                if (((unsigned (__thiscall*)(void*))(*(void***)q)[0x20 / 4])(q) != 0x18eb45e) {
                    ok = true;
                } else {
                    ((void (__thiscall*)(void*, unsigned))(*(void***)q)[0x0c / 4])(q, 0xd0036e08);
                    void* av = ((Xb1fdb0*)SP::NounManager())->Find(0);
                    ok = q != av;
                }
            }
        }
    }
    return ok;
}
}  // namespace UI

// ---- items of slices s00f19d10 / s00f19e00 begin ----
struct ProgressEntry_s00f1_9d10 {
    char pad0[4];
    int  mDone;
    char pad8[0x28];
    int  mTotal;
    char pad34[0x1ac - 0x34];
};
struct cDefTable_s00f1_9d10 { int GetCount(); };            // 0x00f3be30
struct GameGlobals_s00f1_9d10 { char pad[0x74]; cDefTable_s00f1_9d10* mpDefs; };
extern const float g_1485720;                               // 0x01485720 (1.0f)
template <class T> inline const T& Smaller(const T& a, const T& b) { return (a < b) ? a : b; }
template <class T> inline const T& Larger(const T& a, const T& b) { return (a < b) ? b : a; }
struct cScenarioPlayProgressBar_s00f1_9d10 {
    char pad[0x64];
    eastl::vector<ProgressEntry_s00f1_9d10> mEntries;   // +0x64
    char pad74[0x90 - 0x64 - sizeof(eastl::vector<ProgressEntry_s00f1_9d10>)];
    int  mPlayState;
    char pad94[0x24];
    int  mSlotIndex;
    __forceinline void SumProgress(float& sum, int n);
    float ScanFrac();
};

// Sum of the finished fraction of every entry; 1 for an empty bar that has played to the end.
__forceinline void cScenarioPlayProgressBar_s00f1_9d10::SumProgress(float& sum, int n)
{
    if (n == 0 && mPlayState == 5) {
        sum = g_1485720;
    } else {
        for (int i = 0; i < n; ++i) {
            int done = mEntries[i].mDone;
            int total = mEntries[i].mTotal;
            if (total > 0) {
                float a = (float)done / (float)total;
                float one = g_1485720;
                sum += Smaller(a, one);
            }
        }
    }
}

__forceinline float OverallFraction_s00f1_9d10(float slot, float slotFraction, cDefTable_s00f1_9d10* defs)
{
    return (slot + slotFraction) / defs->GetCount();
}

// @ 0x00f19d10
__declspec(noinline) float __thiscall cScenarioPlayProgressBar_s00f1_9d10::ScanFrac()
{
    float sum = 0.0f;
    int n = (int)mEntries.size();
    SumProgress(sum, n);
    return OverallFraction_s00f1_9d10((float)mSlotIndex, sum / Larger(1, n),
        ((GameGlobals_s00f1_9d10*)gpGlobalUI)->mpDefs);
}

// ---- items of slice s00f19e00 ----
extern "C" void __cdecl FUN_018eb45e(...);
struct il2c_vc0_s00f1_9e00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct il2c_vc1_s00f1_9e00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual int s8();
};
struct il2c_vc2_s00f1_9e00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual int s8();
};
struct il2c_vc3_s00f1_9e00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
extern "C" unsigned char g_017f243b[];
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);

// @ 0x00f19e00
extern "C" __declspec(noinline) bool __cdecl FUN_00f19e00(int a4)
{
    int t1000;
    int t1001;
    int t1007;
    int t1010;
    int t1015;
    int t1020;
    int t1024;
    int t1027;
    bool t1030;
    bool t1032;
    t1000 = (int)((int)(a4));
    t1001 = (int)(*(int*)((char*)(t1000) + 100));
    if (t1001 != (int)0) {
        t1000 = (int)((il2c_vc0_s00f1_9e00*)(t1001))->s3((int)((int)g_017f243b));
        t1007 = (int)(t1000);
        if (t1007 != (int)0) {
            t1010 = (int)(t1007);
            t1000 = (int)((il2c_vc1_s00f1_9e00*)(t1010))->s8();
            if (t1000 != (int)48704686) {
                t1015 = (int)(t1007);
                t1000 = (int)((il2c_vc2_s00f1_9e00*)(t1015))->s8();
                if (t1000 == (int)&FUN_018eb45e) {
                    t1020 = (int)(t1007);
                    ((il2c_vc3_s00f1_9e00*)(t1020))->s3((int)((int)(-805081592)));
                    t1024 = (int)FUN_00b3d300();
                    t1027 = (int)(t1024);
                    t1000 = (int)((C_00b1fdb0*)(t1027))->FUN_00b1fdb0();
                    if (t1007 == t1000) {
                        t1032 = false;
                        return (bool)(t1032);
                    }
                }
                t1030 = true;
                return (bool)(t1030);
            }
        }
    }
    t1032 = false;
    return (bool)(t1032);
}
// ---- items of slices s00f19d10 / s00f19e00 end ----

// @ 0x00f19e70
void __stdcall FUN_00f19e70(void* target, bool* outA, bool* outB)
{
    SP::cGameNounManager* nouns = SP::NounManager();
    Avatar_s00f1_9e70* avatar = (Avatar_s00f1_9e70*)nouns->GetAvatar();
    ISpatial* targetSp = target ? (ISpatial*)((ObjHdr*)target)->Query(0x1186577) : 0;
    ISpatial* avatarSp = &avatar->mSpatial;

    cSPVector3 centerA = avatarSp->GetBBox().GetCenter();
    cSPVector3 centerB = targetSp->GetBBox().GetCenter();

    cSPVector3 diff = centerA - centerB;
    float d = VecLength_s00f1_9e70(diff) - avatarSp->GetRadius() - targetSp->GetRadius();

    if (gScenarioInteract.selectRange > d)
    {
        EA::AutoRefCount<RefObj> selected;
        cSPVector3 hitPos;
        if (((IGameViewRay*)SP::GameViewManager())->Raycast(centerA, centerB, FUN_00f19e00, &selected, hitPos, true)
            && (void*)selected.mpObject == target)
        {
            *outA = true;
            *outB = d < gScenarioInteract.nearRange;
            return;
        }
    }
    *outA = false;
    *outB = false;
}

// @ 0x00f1a070
__declspec(noinline) bool __stdcall FUN_00f1a070(ObjHdr* target)
{
    Avatar_s00f1_9e70* avatar = ((Avatar_s00f1_9e70*)(SP::NounManager())->GetAvatar());
    ISpatial* targetSp;
    if (target)
        targetSp = (ISpatial*)target->Query(0x1186577);
    else
        targetSp = 0;
    Vec3* tp = targetSp->GetPos();
    Vec3* ap = avatar->mSpatial.GetPos();

    float dx = ap->x - tp->x;
    float dy = ap->y - tp->y;
    float dz = ap->z - tp->z;
    return sqrtf((dz * dz + dx * dx) + dy * dy)
           < avatar->mSpatial.GetRadius() + targetSp->GetRadius() + gScenarioInteract.nearRange;
}

// @ 0x00f1a120
__declspec(noinline) void Simulator::cScenarioPlayMode_s00f1_9e70::FUN_00f1a120(void* refA, cScenarioClassRef* refB)
{
    ObjHdr* target = (ObjHdr*)refB;
    if (target)
    {
        ISpatial* sp = (ISpatial*)target->Query(0x1186577);
        if (sp)
        {
            IAudio* audio = GetSystemAT();
            if (audio)
            {
                audio->SetA(0x7f43dc0);
                audio->SetD(0x39e41ea, sp->GetPos());
                audio->SetC(0x39e3c9f, 1);
                audio->SetE();
            }
        }
    }
    field_C8 = refA;
    field_CC = refB;

    cActionTarget action(target ? target->Query(0x1186577) : 0);
    ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x57c38207, (int)&action, 0);

    Avatar_s00f1_9e70* avatar = ((Avatar_s00f1_9e70*)(SP::NounManager())->GetAvatar());
    ICreatureComp84* comp = avatar ? (ICreatureComp84*)((ObjHdr*)avatar)->Query(0xce9f6639) : 0;
    comp->SetSomething(target ? (SP::cCombatant*)target->Query(0x13f94d4) : 0, 1, 0);

    ICreatureComp84* other = target ? (ICreatureComp84*)target->Query(0xce9f6639) : 0;
    if (other)
        other->SetSomething(comp, 1, 0);

    mCurrentDialogBoxIndex = -1;
    field_D8 = ((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)"SNM_TalkTo", 1, 0, 0, 0, 0);

    int mode = 0;
    if (target ? target->Query(0x0e9cb8ba) : 0)
        mode = 0;
    else if (target ? target->Query(0x137e8e0) : 0)
        mode = 1;
    else if (other)
    {
        if (((C_s00c0_bd70*)other)->Flag388())
            mode = 2;
        else
        {
            ICreatureData* data = other->mpData;
            mode = (data->mFlags & 0x200) ? 3 : 4;
        }
    }
    ((cTriggerMgr*)SP::TribeRelationshipManager())->mCurrentTriggerType = mode;
    ++mSummary.mNumCastMembersTalkedTo;
    field_D0 = mode;
}

// @ 0x00f1a320
int Simulator::cScenarioPlayMode_s00f1_9e70::FUN_00f1a320(Avatar_s00f1_9e70* who, ObjHdr* target, char* outFlag)
{
    int found = -1;
    const int first = who->Count();
    int i = first;
    while (i != -1) {
        if (found != -1)
            return found;
        ObjHdr* const obj = who->At(i);
        void* const ref = obj ? obj->QueryClassId(0x17f243b) : 0;
        unsigned n = 0;
        const unsigned count = (unsigned)(mCurrentGoals.mpEnd - mCurrentGoals.mpBegin);
        for (; n < count; ++n) {
            const cScenarioPlayModeGoal& goal = mCurrentGoals.mpBegin[n];
            if (goal.mGoal.mType == 9 && !goal.mIsCompleted) {
                const int* const key = (const int*)((SP::cCivData*)ref)->GetColorID();
                if (key && goal.mGoal.mTargetID == *key) {
                    const int* const targetKey = (const int*)((SP::cCivData*)target)->GetColorID();
                    if (targetKey && goal.field_2c == *targetKey) {
                        found = i;
                        if (outFlag)
                            *outFlag = 1;
                        break;
                    }
                }
            }
        }
        if (found == -1)
            i = who->Next(i);
    }
    return first;
}

// @ 0x00f1a440
bool Simulator::cScenarioPlayMode_s00f1_9e70::FUN_00f1a440(int idx, ObjHdr* target)
{
    bool result = false;
    Avatar_s00f1_9e70* const avatar = (Avatar_s00f1_9e70*)(SP::NounManager())->GetAvatar();
    ObjHdr* const obj = avatar->At(idx);
    void* const ref = obj ? obj->QueryClassId(0x17f243b) : 0;
    const int* const key = (const int*)((SP::cCivData*)ref)->GetColorID();
    if (!key)
        return false;
    const int id = *key;

    const int* const targetKey = (const int*)((SP::cCivData*)target)->GetColorID();
    if (!targetKey)
        return false;
    const int targetID = *targetKey;

    DB* const data = GlobalUIAs<cScenarioMode>()->mpData;
    void* const holder = data->FUN_00f3e8a0(targetID);
    if (holder && !((IScenarioHolder*)holder)->fn25330())
        return false;

    const bool isVehicle = target->GetTypeID() == 0x70703b3 || target->GetTypeID() == 0x18c6de8;

    bool sawTarget = false;
    bool sawPair = false;
    for (uint32_t n = 0, goalCount = mCurrentGoals.size(); n < goalCount; ++n) {
        const cScenarioPlayModeGoal& goal = mCurrentGoals[n];
        if (((goal.mGoal.mType == 9 && !goal.mIsCompleted) || (goal.mGoal.mType == 8 && goal.mIsCompleted))
            && goal.mGoal.mTargetID == id) {
            sawTarget = true;
            if (goal.field_2c == targetID)
                sawPair = true;
        }
    }

    if (!sawTarget) {
        if (!isVehicle)
            result = true;
    } else if (sawPair) {
        result = true;
    }

    if (result && !sawTarget) {
        for (int actIndex = mCurrentActIndex + 1; actIndex < data->GetActCount(); ++actIndex) {
            const cScenarioAct* const act = data->GetAct(actIndex);
            for (uint32_t i = 0, count = act->mEntries.size(); i < count; ++i) {
                const cScenarioActEntry& entry = act->mEntries[i];
                if ((entry.mType == 9 || entry.mType == 8) && entry.mTargetID == id) {
                    result = false;
                    break;
                }
            }
        }
    }
    return result;
}

// @ 0x00f1a640
bool Simulator::cScenarioPlayMode_s00f1_9e70::FUN_00f1a640(int idx)
{
    bool result = true;
    Avatar_s00f1_9e70* const avatar = (Avatar_s00f1_9e70*)(SP::NounManager())->GetAvatar();
    ObjHdr* const obj = avatar->At(idx);
    void* const ref = obj ? obj->QueryClassId(0x17f243b) : 0;
    const int* const key = (const int*)((SP::cCivData*)ref)->GetColorID();
    if (!key)
        return true;
    const int id = *key;

    void* const holder = GlobalUIAs<cScenarioMode>()->mpData->FUN_00f3e8a0(id);
    if (holder && ((IScenarioHolder*)holder)->FUN_00f27730())
        return false;

    for (uint32_t n = 0, goalCount = mCurrentGoals.size(); n < goalCount; ++n) {
        const cScenarioPlayModeGoal& goal = mCurrentGoals[n];
        if (goal.mGoal.mTargetID == id) {
            if ((goal.mGoal.mType == 9 && !goal.mIsCompleted) || (goal.mGoal.mType == 8 && goal.mIsCompleted)) {
                result = false;
                break;
            }
        }
    }

    if (result) {
        DB* const data = GlobalUIAs<cScenarioMode>()->mpData;
        for (int actIndex = mCurrentActIndex + 1; actIndex < data->GetActCount(); ++actIndex) {
            const cScenarioAct* const act = data->GetAct(actIndex);
            for (uint32_t i = 0, count = act->mEntries.size(); i < count; ++i) {
                const cScenarioActEntry& entry = act->mEntries[i];
                if ((entry.mType == 9 || entry.mType == 8) && entry.mTargetID == id) {
                    result = false;
                    break;
                }
            }
        }
    }
    return result;
}

// @ 0x00f1a7a0
__declspec(noinline) bool Simulator::cScenarioPlayMode_s00f1_9e70::FUN_00f1a7a0(int type, ObjHdr* target)
{
    if (target && ((cScenarioClassRef*)target)->mClassID >= 0)
    {
        for (cScenarioPlayModeGoal* g = mCurrentGoals.mpBegin; g != mCurrentGoals.mpEnd; ++g)
        {
            if (!g->mIsCompleted && g->mGoal.mType == type
                && ((cScenarioClassRef*)target)->mClassID == g->mGoal.mTargetID)
                return true;
        }
    }
    return false;
}

// @ 0x00f1a7f0
void Simulator::cScenarioPlayMode_s00f1_9e70::FUN_00f1a7f0(ObjHdr* target)
{
    if (target)
    {
        ObjHdr* comp = (ObjHdr*)target->Query(0x1186577);
        if (comp)
        {
            target->FUN_00b18530();
            int id = *(int*)((SP::cCivData*)target)->GetColorID();

            bool matched = false;
            cScenarioPlayModeGoal* g = mCurrentGoals.mpBegin;
            if (g != mCurrentGoals.mpEnd)
            {
                do
                {
                    if (matched)
                        break;
                    if (g->mGoal.mTargetID == id)
                    {
                        if (g->mGoal.mType == 7)
                            matched = true;
                        else if (g->mGoal.mType == 8)
                            matched = ((((ICreatureFlags50*)comp)->mFlags >> 8) & 1) == 0;
                    }
                    ++g;
                } while (g != mCurrentGoals.mpEnd);
            }
            if (matched)
                UI::cScenarioPlayProgressBar_SetAttr(target);
            else
                ((Simulator::cSpatialObject*)comp)->DestroyEffect(0x7b0f76d, 1);
        }
    }
}

// @ 0x00f1a890
void Simulator::cScenarioPlayMode_s00f1_9e70::FUN_00f1a890()
{
    int* vec = (int*)((cGameNounManager*)SP::NounManager())->GetItemID();
    int count = (vec[1] - vec[0]) >> 2;
    for (int i = 0; i < count; ++i)
    {
        ObjHdr* item = ((ObjHdr**)vec[0])[i];
        int anim;
        if (mCurrentPlayModeState == 5)
            anim = 0x7ba46b7;
        else if (mCurrentPlayModeState == 6)
            anim = 0x7b66a9b + (field_B0 ? 0x3dc23 : 0);
        else
            anim = FUN_00ebfdc0(item);
        ((ICreatureAnim*)item)->PlayAnimation(anim, 1, -1);
    }
}

// @ 0x00f1a910
void __cdecl FUN_00f1a910()
{
    Avatar_s00f1_9e70* avatar = ((Avatar_s00f1_9e70*)(SP::NounManager())->GetAvatar());
    if (avatar)
        ((ICreatureAnim*)((char*)avatar + 0x5a8))->FUN_00bfc470(1);

    void* vecP = ((cGameNounManager*)SP::NounManager())->GetItemID();
    int* vec = (int*)vecP;
    int count = (vec[1] - vec[0]) >> 2;
    for (int i = 0; i < count; ++i)
    {
        ObjHdr* item = ((ObjHdr**)vec[0])[i];
        if (item)
            ((ICreatureAnim*)((char*)item + 0x5a8))->FUN_00bfc470(1);
    }
}

// @ 0x00f1a970
void Simulator::cScenarioPlayMode_s00f1_9e70::FUN_00f1a970(int b)
{
    (void)b;
    if (GlobalUIAs<cScenarioMode>()->mPlayType == 1 || GlobalUIAs<cScenarioMode>()->mPlayType == 2)
    {
        void* dt = (char*)GlobalUIAs<cScenarioMode>()->mpData->mpResource + 8;
        int local[5];
        local[2] = -1;
        local[3] = 0x7fffffff;
        local[4] = 0x7fffffff;
        if (*(int*)dt)
        {
            f00eed9c0((int)dt, (int)&local[2]);
            ((EA::DateTime::DateTime*)&local[0])->Set(EA::DateTime::kTimeFrameUTC);
            int v = 0;
            if (local[3] != 0x7fffffff)
                v = local[3];
            local[3] = v + 1;
            local[2] = local[0];
            f00eeda20(dt, &local[2]);
            ((IObjTemplateDB*)ObjectTemplateDB_0067cb40())->FUN_58(dt, 1);
        }
    }
}

struct VtblStub_s00f1aa10 {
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
    virtual int s26();
};


extern "C" unsigned char g_015ad924[];
extern "C" unsigned char g_015ad928[];
extern "C" unsigned char g_015ad92c[];
extern "C" unsigned char g_015ad930[];
extern "C" unsigned char g_015ad934[];
extern "C" unsigned char g_015ad938[];

// @ 0x00f1aa10
extern "C" float __stdcall FUN_00f1aa10(int a4, float a8)
{
    int t1000;
    float t1001;
    float t1002;
    float t1003;
    int t1006;
    float t4;
    float t5;
    float t6;
    double t12;
    float v_l16;
    float t1009;
    float t1011;
    t1000 = (int)((int)(*(int*)&a8));
    if (t1000 != (int)0) {
        if ((unsigned char)(a4) != (unsigned char)0) {
            t1001 = (float)((float)(*(float*)g_015ad92c));
            *(float*)&(a8) = (float)(t1001);
            t1002 = (float)((float)(*(float*)g_015ad930));
        } else {
            t1003 = (float)((float)(*(float*)g_015ad934));
            *(float*)&(a8) = (float)(t1003);
            t1002 = (float)((float)(*(float*)g_015ad938));
        }
        *(float*)&(a4) = (float)(t1002);
        t1006 = (int)((VtblStub_s00f1aa10*)(t1000))->s26();
        t4 = (float)((float)*(float*)((char*)(t1006) + 12) - (float)*(float*)((char*)(t1006)));
        t5 = (float)((float)*(float*)((char*)(t1006) + 16) - (float)*(float*)((char*)(t1006) + 4));
        t6 = (float)((float)*(float*)((char*)(t1006) + 20) - (float)*(float*)((char*)(t1006) + 8));
        t12 = (double)sqrt((double)((((t4 * t4) + (t5 * t5)) + (t6 * t6))));
        v_l16 = (float)(t12);
        t1009 = (float)(v_l16);
        t1011 = (float)SseClamp((float)(t1009), (float)((float)(*(float*)g_015ad924)), (float)((float)(*(float*)g_015ad928)));
        v_l16 = (float)(t1011);
        return (float)(((float)(a8) + (((*(float*)&a4) - (float)(a8)) * ((v_l16 - (float)(*(float*)g_015ad924)) / ((float)(*(float*)g_015ad928) - (float)(*(float*)g_015ad924))))));
    }
    return (float)((float)0);
}

// @ 0x00f1aae0
__declspec(noinline) void Simulator::cScenarioPlayMode_s00f1_9e70::SetState(int state)
{
    int old = mCurrentPlayModeState;
    if (old == state)
        return;
    if (state == 4 && (old == 6 || old == 5))
        return;
    mCurrentPlayModeState = state;

    switch (state)
    {
    case 4:
        {
            SP::cGameTimeManager* timeManager = SP::GameTimeManager();
            timeManager->IncPauseGate(0x4bf38a7);
            FUN_00809db0(&g_15ada6c, &g_15ada60);
        }
        return;
    case 5:
        FUN_00f1a910();
        FUN_00f1a970(1);
        {
            Avatar_s00f1_9e70* avatar = ((Avatar_s00f1_9e70*)(SP::NounManager())->GetAvatar());
            if (avatar)
                avatar->SetSprinting(0);
        }
        if (field_F0)
        {
            PostSoundMessage(field_F0, 0);
            field_F0 = 0;
            field_F4 = 0;
        }
        if (old == 3)
        {
            cScenarioPanel* panel = GlobalUIAs<cScenarioMode>()->mpScenarioDisplayStrategy->mpPanel2;
            ScenarioTutorials_CloseWindow();
            ((SP::cUIMissionCardPanel*)panel)->UpdateProgressWindows(1);
            FUN_00f1a890();
            ((EA::Stopwatch*)&mStopwatch)->Restart();
            mCurrentEndCinematicState = 0;
            int recorderState = GetRecorderState();
            RecordEvent2(0xd8329acc, recorderState);
        }
        return;
    case 6:
        {
            bool b = (GlobalUIAs<cScenarioMode>()->mPlayType == 1 || GlobalUIAs<cScenarioMode>()->mPlayType == 2);
            FUN_00f1a910();
            FUN_00f1a970(0);
            Avatar_s00f1_9e70* avatar = ((Avatar_s00f1_9e70*)(SP::NounManager())->GetAvatar());
            if (avatar)
                avatar->SetSprinting(0);
            if (field_F0)
            {
                PostSoundMessage(field_F0, 0);
                field_F0 = 0;
                field_F4 = 0;
            }
            ScenarioTutorials_CloseWindow();
            if (old == 3 || old == 1 || (!b && old == 0))
            {
                FUN_00f1a890();
                ((EA::Stopwatch*)&mStopwatch)->Restart();
                mCurrentEndCinematicState = 0;
                ((SP::cUIMissionCardPanel*)GlobalUIAs<cScenarioMode>()->mpScenarioDisplayStrategy->mpPanel2)->UpdateScenarioWindows();
                if (!field_B0)
                {
                    int recorderState = GetRecorderState();
                    RecordEvent2(0x789b782e, recorderState);
                }
                else
                {
                    int recorderState = GetRecorderState();
                    RecordEvent2(0xf7f59104, recorderState);
                }
            }
            else if (old == 4)
            {
                GlobalUIAs<cScenarioMode>()->mpScenarioDisplayStrategy->mpPanel->FUN_00f18660(this);
                mCurrentEndCinematicState = 2;
            }
        }
        return;
    default:
        return;
    }
}

// @ 0x00f1ad00
int __cdecl FUN_00f1ad00(int param)
{
    cScenarioResource_s00f1_9e70* res = GlobalUIAs<cScenarioMode>()->mpData->mpResource;
    char* list = (char*)res + 11280;
    int index = *(int*)(list + 20);
    int result;
    if ((unsigned int)index < 1073741823)
        result = index * 568 + *(int*)list;
    else
        result = *(int*)(list + 4);
    int entry = result;
    if (*(int*)(list + 4) != result) {
        do {
            int key = entry + 4;
            void* obj = GlobalUIAs<cScenarioMode>()->mpData->FUN_00f3d780((void*)key);
            if (obj) {
                void* holder = GlobalUIAs<cScenarioMode>()->mpData->FUN_00f3e900(obj);
                if (holder) {
                    void* comp = ((IGoalObj*)obj)->Query(0x175cdc9);
                    bool b9 = comp == 0 ? false : *(int*)((char*)comp + 56) == 9;
                    bool b10 = *(int*)(param * 1248 + *(int*)((char*)holder + 112) + 1188) >= 0;
                    if (b9) {
                        if (!b10)
                            (SP::NounManager())->RemoveNoun((SP::cGameData*)obj);
                    } else if (b10) {
                        char* e = (char*)FUN_00f238e0((void*)key);
                        *(int*)(e + 24) = key;
                        *(int*)(e + 28) = *(int*)key;
                        FUN_00f24190(e, obj);
                    }
                }
            }
            unsigned char stop;
            do {
                result = entry;
                int flags = *(int*)result;
                flags = (unsigned int)flags >> 30;
                entry += 568;
                stop = flags & 1;
            } while (stop == 0 && (result = (unsigned int)*(int*)entry >> 31, (unsigned char)(result & 1) != 0));
        } while (*(int*)(list + 4) != entry);
    }
    return result;
}

struct GoalSpatialObject {
    virtual void S00(); virtual void S04(); virtual void S08(); virtual void S0c();
    virtual void S10(); virtual void S14(); virtual void S18(); virtual void S1c();
    virtual void S20(); virtual void S24(); virtual void S28();
    virtual const Vec3_s00f1_9940& GetPosition();           // +0x2c
    virtual void S30(); virtual void S34(); virtual void S38(); virtual void S3c();
    virtual void S40(); virtual void S44(); virtual void S48(); virtual void S4c();
    virtual void S50(); virtual void S54(); virtual void S58(); virtual void S5c();
    virtual void S60(); virtual void S64(); virtual void S68(); virtual void S6c();
    virtual void S70();
    virtual float GetScale();                               // +0x74
};
static inline GoalSpatialObject* GetAvatarSpatialObject()
{
    char* avatar = (char*)SP::NounManager()->GetAvatar();
    return avatar ? (GoalSpatialObject*)(avatar + 0xc0) : 0;
}

// Counts one more step of a goal: `a` is who made it (the avatar when there is none), `b` its target.
// @ 0x00f1ae10
__declspec(noinline) void PB_s00f1_ae10::Add(PBEl* e, void* a, void* b)
{
    if (state != 3 || e->disabled)
        return;
    GoalSpatialObject* source = (GoalSpatialObject*)a;
    GoalSpatialObject* target = (GoalSpatialObject*)b;
    if (!source)
        source = GetAvatarSpatialObject();
    const Vec3_s00f1_9940 sourcePos = source->GetPosition();
    const float sourceScale = source->GetScale();
    Vec3_s00f1_9940 targetPos;
    float targetScale;
    if (target) {
        targetPos = target->GetPosition();
        targetScale = target->GetScale();
    } else {
        targetPos = (const Vec3_s00f1_9940&)gOriginPos;
        targetScale = 0.0f;
    }
    const int needed = e->threshold;
    ++e->count;
    if (e->type == 7 && e->flag34)
        ((EffectPlayer_s00f1_9940*)SP::GameViewManager())->PlayAt(0x7b11813, &sourcePos,
                (const Vec3_s00f1_9940*)&gOriginPos, -1, -1, sourceScale);
    if (!(e->count < needed)) {
        ((cScenarioPlayProgressBar_s00f1_9940*)this)->Setup((ProgressEntry_s00f1_9940*)e,
                sourcePos, sourceScale, targetPos, targetScale);
        return;
    }
    if (!f_ec) {
        cMissionCard_s00f1_9940* const card = ((GameGlobals_s00f1_9940*)gpGlobalUI)->mpMissionUI->mpCard;
        if (card) {
            card->SetHidden(false);
            if (card->mHasCreature)
                card->InitForCreature(false, 0);
            else
                card->ResizeToContent(false, 0);
        }
        ((GameGlobals_s00f1_9940*)gpGlobalUI)->mpMissionUI->Update();
    }
}

extern "C" void __cdecl FUN_01186577(...);
struct il2c_gm0_s00f1aff0 { int m(unsigned int); };
typedef int (il2c_gm0_s00f1aff0::*il2c_gp0_s00f1aff0)(unsigned int);
struct il2c_gm1_s00f1aff0 { int m(unsigned int); };
typedef int (il2c_gm1_s00f1aff0::*il2c_gp1_s00f1aff0)(unsigned int);
extern "C" unsigned char g_016c7aa4[];
struct C_00e13b50_s00f1aff0 { void FUN_00e13b50(unsigned int, unsigned int); };
struct C_00f1ae10_s00f1aff0 { void FUN_00f1ae10(unsigned int, unsigned int, unsigned int); };
// @ 0x00f1aff0
void PB_s00f1_ae10::Event(void* a, void* ev)
{
    if ((int)state == 3) {
        if ((int)a == ((int)((SP::cGameNounManager*)(int)((int(__cdecl*)(...))&FUN_00b3d300)())->GetAvatar())) {
            int t53 = *(int*)((char*)ev + 28);
            if (t53 != (-1)) {
                int t54 = *(int*)&end;
                int t1017 = *(int*)&begin;
                if (t1017 != t54) {
                    do {
                        if (*(int*)((char*)t1017 + 36) == 8) {
                            if (*(int*)((char*)t1017 + 40) == t53) {
                                if (*(unsigned char*)t1017 == 0) {
                                    int t1021 = (int)(((il2c_gm0_s00f1aff0*)ev)->*(*(il2c_gp0_s00f1aff0*)&(*(int*)((char*)(((int)(*(int*)(char*)ev))) + 12))))((unsigned int)&FUN_01186577);
                                    ((C_00f1ae10_s00f1aff0*)this)->FUN_00f1ae10(t1017, t1021, 0);
                                } else {
                                    *(int*)((char*)t1017 + 4) += 1;
                                }
                            }
                        }
                        if (*(int*)((char*)t1017 + 36) == 9) {
                            if (*(int*)((char*)t1017 + 40) == t53) {
                                if (*(unsigned char*)t1017 == 0) {
                                    int t1030 = *(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 108)))) + 328);
                                    if (t1030 != 0) {
                                        ((cMissionPanel*)((cMissionPanel*)t1030))->FUN_00e16a70((bool)false);
                                        if (*(unsigned char*)((char*)t1030 + 16) != 0) {
                                            ((cUIMissionCard_s00e1_2f80*)t1030)->InitForCreature(false, 0);
                                        } else {
                                            ((C_00e13b50_s00f1aff0*)t1030)->FUN_00e13b50(0, 0);
                                        }
                                    }
                                }
                            }
                        }
                        t1017 = t1017 + 428;
                    } while (t1017 != t54);
                }
            }
        } else {
            int t1042 = *(int*)((char*)a + 28);
            int t52 = *(int*)((char*)ev + 28);
            if (t1042 != (-1)) {
                if (t52 != (-1)) {
                    int t1044 = *(int*)&begin;
                    int t1045 = *(int*)&end;
                    if (t1044 != t1045) {
                        do {
                            if (*(int*)((char*)t1044 + 36) == 9) {
                                if (*(int*)((char*)t1044 + 40) == t52) {
                                    int t1046 = *(int*)((char*)t1044 + 44);
                                    if (t1046 == t1042 || t1046 == (-1)) {
                                        if (*(unsigned char*)t1044 == 0) {
                                            int t1047 = (int)((int(__cdecl*)(...))&FUN_00b18e00)((unsigned int)((int)(((int)ev))));
                                            ((C_00f1ae10_s00f1aff0*)this)->FUN_00f1ae10(t1044, t1047, 0);
                                        } else {
                                            *(int*)((char*)t1044 + 4) += 1;
                                        }
                                    }
                                }
                            }
                            t1044 = t1044 + 428;
                        } while (t1044 != t1045);
                    }
                }
            }
        }
    }
    if ((int)ev != 0) {
        int t1059 = (int)(((il2c_gm1_s00f1aff0*)ev)->*(*(il2c_gp1_s00f1aff0*)&(*(int*)((char*)(((int)(*(int*)(char*)ev))) + 12))))((unsigned int)&FUN_01186577);
        if (t1059 != 0) {
            ((Simulator::cSpatialObject*)t1059)->DestroyEffect(129038189, 1);
            return;
        }
    }
}

// @ 0x00f1b180
void PB_s00f1_ae10::Release(void* a, void* ev)
{
    if (state == 3 && a) {
        void* ag = QI_s00f1_ae10(a, 0xd0036e08);
        if (ag) {
            Ctr* av = ((Ctr*)(SP::NounManager())->GetAvatar());
            if (ag == (void*)av) {
                int id = ((Ctr*)ev)->f1c;
                if (id != -1) {
                    PBEl* last = end;
                    for (PBEl* e = begin; e != last; ++e) {
                        if (e->type == 8 && e->id == id) {
                            if (e->count == 1) {
                                if (e->flag1) Remove(e, ag ? (char*)ag + 0xc0 : 0);
                            } else {
                                --e->count;
                            }
                        }
                        if (e->type == 9 && e->id == id && !e->disabled)
                            Apply(0, 1);
                    }
                }
            }
        }
    }
    if (FUN_00f1a7a0(8, ev)) UI::cScenarioPlayProgressBar_SetAttr(ev);
}

struct C_00f1ae10_s00f1b260 { int FUN_00f1ae10(unsigned int, unsigned int, unsigned int); };
// @ 0x00f1b260
void PB_s00f1_ae10::Unlink(void* a, void* b, int)
{
    if ((int)state == 3) {
        int t1004 = (int)a;
        int t1006 = *(int*)((char*)t1004 + 28);
        int t1008 = *(int*)&begin;
        int t1010 = *(int*)((char*)b + 28);
        int t16 = *(int*)&end;
        if (t1008 != t16) {
            do {
                int il2c_f1 = 0;
                int il2c_f2 = 0;
                int il2c_f3 = 0;
                int il2c_f4 = 0;
                switch ((unsigned int)(*(int*)((char*)t1008 + 36))) {
                  default:
                    il2c_f1 = 1;
                    break;
                  case 8:
                    if (*(int*)((char*)t1008 + 40) != t1010) {
                        il2c_f2 = 1;
                        break;
                    }
                    *(unsigned char*)((char*)t1008 + 1) = 0;
                    il2c_f3 = 1;
                    break;
                  case 6:
                    t1004 = *(int*)((char*)t1008 + 40);
                    if (t1004 == t1006) {
                        if (*(int*)((char*)t1008 + 44) == t1010) {
                            break;
                        }
                    }
                    if (t1004 != t1010 || *(int*)((char*)t1008 + 44) != t1006) {
                        il2c_f4 = 1;
                        break;
                    }
                }
                if (il2c_f4 == 0) {
                    if (il2c_f3 == 0) {
                        if (il2c_f2 == 0) {
                            if (il2c_f1 == 0) {
                                if (*(unsigned char*)t1008 == 0) {
                                    t1004 = (int)((C_00f1ae10_s00f1b260*)this)->FUN_00f1ae10(t1008, 0, 0);
                                }
                                *(unsigned char*)((char*)t1008 + 1) = 0;
                            }
                        }
                    }
                }
                t1008 = t1008 + 428;
            } while (t1008 != t16);
        }
    }
}

// @ 0x00f1b2f0
char PB::TryAdd(void* a)
{
    char r = 0;
    if (state == 3) {
        int id = ((Ctr*)a)->f1c;
        if (id != -1 && FUN_00f1a070(a)) {
            for (PBEl* e = begin; e != end; ++e) {
                if (!e->disabled && e->type == 2 && id == e->id) {
                    r = 1;
                    ((Simulator::cScenarioPlayMode_s00f1_9e70*)this)->FUN_00f1a120(e, (cScenarioClassRef*)a);
                    break;
                }
            }
        }
    }
    return r;
}

// @ 0x00f1b360
void PB::SetKind(int a)
{
    FUN_00f1a7a0(2, (void*)a);
}

struct R_s00f1b370 {
    static int __cdecl FUN_0067dcc0(...);
    static int __cdecl FUN_00a206f0(...);
    static int __cdecl FUN_00f473a0(...);
};
struct il2c_vc0_s00f1b370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00f1b370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc2_s00f1b370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc3_s00f1b370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc4_s00f1b370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
};
struct il2c_vc5_s00f1b370 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00f1b370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc7_s00f1b370 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_013ebc58[];
// @ 0x00f1b370
void PB_s00f1_ae10::PlaySound(int, int b)
{
    int t1014, t1050;
    int t1004 = (int)this;
    int t1005 = (int)GetSystemAT();
    if (t1005 != 0) {
        t1014 = ((int)((il2c_vc0_s00f1b370*)t1005)->s8());
    } else {
        t1014 = 0;
    }
    int t1015 = (int)GetSystemAT();
    if (t1015 != 0) {
        ((il2c_vc1_s00f1b370*)t1015)->s14(55006053);
        ((il2c_vc2_s00f1b370*)t1015)->s16(55006081, (int)((-412312753)));
        ((il2c_vc3_s00f1b370*)t1015)->s16(55006085, t1014);
        ((il2c_vc4_s00f1b370*)t1015)->s22();
    }
    int t1043 = (int)operator new[](64, (char const *)g_013ebc58, 0, 0, (char const *)0, 0);
    if (t1043 != 0) {
        char* op1 = (char*)t1043 + 48;
        *(int*)op1 = 0;
        *(volatile int*)t1043 = (int)g_013eb90c;
        _InterlockedExchange((long volatile*)(((int)(t1043 + 4))), (long)(0));
        *(int*)t1043 = (int)g_013eb844;
        char* op2 = (char*)t1043 + 56;
        *(int*)op2 = 0;
        (*(int*)t1043);
        t1050 = t1043;
    } else {
        t1050 = 0;
    }
    if (t1050 != 0) {
        ((il2c_vc5_s00f1b370*)t1043)->s1();
    }
    *(int*)((char*)t1050 + 48) = (int)f04;
    *(int*)((char*)t1050 + 8) = (int)b;
    ((il2c_vc6_s00f1b370*)(int)SP::MessageServer())->s5((int)(((int)(*(int*)((char*)t1050 + 48)))), t1050, 0);
    ((il2c_vc7_s00f1b370*)t1050)->s2();
}

// @ 0x00f1b450
void PB_s00f1_ae10::RefreshAll()
{
    cSphere* scenario = GlobalUIAs<GBlock>()->f74;
    ScenarioClassList* classes = (ScenarioClassList*)scenario->f10;
    ScenarioClassRecord* it = classes->mpBegin;
    ScenarioClassRecord* last = classes->mpEnd;
    for (; it != last; ++it) {
        const int classId = it->mId;
        const int politicalId = ByIndex((void*)classId);
        ScenarioObjectVector objects;
        scenario->Collect(classId, (PtrVec*)&objects);
        const int count = objects.size();
        int i = 0;
        if (count != 0) {   // needed: without this test the index and the count swap registers
            while (i < count) {
                SP::cSPCreatureBase* creature = CreatureFromGameData(objects.mpBegin[i]);
                if (creature == 0 || !IsCreatureScripted(creature))
                    objects.mpBegin[i]->SetPoliticalID(politicalId);
                ((Simulator::cScenarioPlayMode_s00f1_9e70*)this)->FUN_00f1a7f0((ObjHdr*)objects.mpBegin[i].get());
                ++i;
            }
        }
    }
    SP::NounManager()->GetAvatar()->SetPoliticalID(1);
}

extern "C" void __cdecl FUN_01186577(...);
struct il2c_vc0_s00f1b590 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
extern "C" unsigned char g_016c7aa4[];
struct C_00676e90_s00f1b590 { void FUN_00676e90(unsigned int, unsigned int); };
// @ 0x00f1b590
void PB_s00f1_ae10::RemoveByType(void* a)
{
    if ((int)state == 3) {
        int t1004 = (int)a;
        int t20 = *(int*)((char*)t1004 + 28);
        if (t20 != (-1)) {
            int t1007 = *(int*)&end;
            int t1009 = *(int*)&begin;
            if (t1009 != t1007) {
                do {
                    if (*(int*)((char*)t1009 + 40) == t20) {
                        if (*(int*)((char*)t1009 + 36) == 5) {
                            int t1013 = (int)((il2c_vc0_s00f1b590*)t1004)->s3((int)((int)&FUN_01186577));
                            ((cScenarioPlayProgressBar_s00f1_9ac0*)this)->Remove((ProgressEntry_s00f1_9ac0*)t1009, (Mover_s00f1_9ac0*)t1013);
                            *(int*)&(a) = *(int*)((char*)t1004 + 36);
                            ((s00b2a8d0::cEventTree_s00b2a8d0*)(t1009 + 8))->EraseKey((const unsigned int*)&a);
                        }
                    }
                    t1009 = t1009 + 428;
                } while (t1009 != t1007);
            }
        }
        int t1028 = (int)(*(int*)g_016c7aa4);
        if (*(unsigned char*)((char*)*(int*)((char*)t1028 + 116) + 20) == 0) {
            int t1031 = *(int*)((char*)t1028 + 208);
            if (t1031 != 0) {
                if (t1031 == 2) {
                    ((C_00676e90_s00f1b590*)((int)((int(__cdecl*)(...))&FUN_00675250)()))->FUN_00676e90((unsigned int)((-1250190062)), 1);
                }
            }
        }
    }
}

// @ 0x00f1b640
__declspec(noinline) void PB::SetText(int kind)
{
    f_b0 = kind;
    CString s;
    switch (kind) {
    case 0:
        s.Load(0x21851ebe, 0x796cee4, 0);
        AssignStr(ws54, s.GetText());
        break;
    case 1:
        s.Load(0x21851ebe, 0x796cfdd, 0);
        AssignStr(ws54, s.GetText());
        break;
    case 4:
        s.Load(0x21851ebe, 0x7c50b5f, 0);
        AssignStr(ws54, s.GetText());
        break;
    }
}

// @ 0x00f1b730
__declspec(noinline) void PB_s00f1_ae10::SetMode(int a, PBEl* ev, int kind)
{    char* w = (char*)GlobalUIAs<GBlock>()->f7c;
    if (w) *(int*)(w + 0xc) = a;
    CString s;
    switch (kind) {
    case 0:
        s.Load(0x21851ebe, 0x796cee4, 0);
        break;
    case 1:
        s.Load(0x21851ebe, 0x796cfdd, 0);
        break;
    case 2: {
        int t = ev->type;
        if (t == 10)
            s.Load(0x21851ebe, 0x796cfe1, 0);
        else if (t == 11)
            s.Load(0x21851ebe, 0x796cfe5, 0);
        else
            s.Load(0x21851ebe, 0x796d59a, 0);
        break;
    }
    case 3:
        s.Load(0x21851ebe, 0x796d599, 0);
        break;
    }
    AssignStr(ws54, s.GetText());
    f_b0 = kind;
    ((Simulator::cScenarioPlayMode_s00f1_9e70*)this)->SetState(6);
}

extern "C" void __cdecl FUN_01186577(...);
struct il2c_vc0_s00f1b820 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00f1b820 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00f1b820 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc3_s00f1b820 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_016c7aa4[];
struct C_00b1fdb0_s00f1b820 { int FUN_00b1fdb0(); };
struct C_00f40d00_s00f1b820 { void FUN_00f40d00(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00f1b820 {
    __forceinline void f_s00f1b820() {
        int t1070;
        t1070 = (int)(*(int*)((char*)this));
        if (t1070 != (int)0) {
            ((il2c_vc3_s00f1b820*)(t1070))->s1();
        }
    }
};
// @ 0x00f1b820
__declspec(noinline) Ctr* PB_s00f1_ae10::FindNearest(void* a, int q, void* excl)
{
    int t1002, t1081, t1026, t1046, t1021, t32;
    float t28;
    int t1024, t1027, t1028, t1029, t1030, t1037, t1049, t1051;
    float t1055, t1057, t1059, t1067;
    int t1068, t1069;
    t1002 = *(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116);
    t1081 = 0;
    t1026 = (int)this;
    t1046 = (int)((SP::cGameNounManager*)((C_00b1fdb0_s00f1b820*)(int)((int(__cdecl*)(...))&FUN_00b3d300)()))->GetAvatar();
    if (t1046 != t1081) {
        int v_l20[5];
        (v_l20[0]) = t1081;
        (v_l20[1]) = t1081;
        (v_l20[2]) = t1081;
        ((C_00f40d00_s00f1b820*)t1002)->FUN_00f40d00((unsigned int)q, (unsigned int)&v_l20);
        t1021 = (v_l20[0]);
        t28 = 3.402823466e38f;
        t1024 = t1021;
        t32 = (v_l20[1]);
        if (t1021 != t32) {
            do {
                t1027 = f_b8;
                t1028 = *(int*)t1024;
                t1029 = (int)a + 36;
                t1030 = t1002;
                if (((s00f3de30::cX*)t1030)->FUN_00f3e6d0((SP::cGameData_s00b1_81d0*)t1028, (unsigned int*)t1029, t1027, (s00f3de30::cTrack*)a)) {
                    if ((int)excl != t1028) {
                        if (t1028 != 0) {
                            t1037 = (int)((il2c_vc0_s00f1b820*)t1028)->s3((int)((int)&FUN_01186577));
                        } else {
                            t1037 = 0;
                        }
                        t1049 = ((int)((il2c_vc1_s00f1b820*)t1037)->s11());
                        t1051 = (int)((il2c_vc2_s00f1b820*)(((int)(t1046 + 192))))->s11();
                        t1057 = *(float*)t1051 - *(float*)t1049;
                        t1055 = *(float*)((char*)t1051 + 4) - *(float*)((char*)t1049 + 4);
                        t1059 = *(float*)((char*)t1051 + 8) - *(float*)((char*)t1049 + 8);
                        t1067 = t1059 * t1059 + t1055 * t1055 + t1057 * t1057;
                        if (t28 > t1067) {
                            t28 = t1067;
                            t1081 = t1028;
                        }
                    }
                }
                t1024 = t1024 + 4;
            } while (t1024 != t32);
            t32 = (v_l20[1]);
            t1021 = (v_l20[0]);
        }
        t1068 = t32;
        t1069 = t1021;
        if ((unsigned int)t1021 < (unsigned int)t32) {
            do {
                ((il2c_m1_00f1b820*)t1069)->f_s00f1b820();
                t1069 = t1069 + 4;
            } while ((unsigned int)t1069 < (unsigned int)t1068);
            t1021 = (v_l20[0]);
        }
        if (t1021 != 0) {
            if (*(int*)((char*)t1021 - 4) != 0) {
                operator delete[]((void *)t1021);
            }
        }
    }
    return (Ctr*)t1081;
}

// @ 0x00f1b9b0
void PB_s00f1_ae10::GetNameA(EditorObject* out)
{
    cSphere* mgr = GlobalUIAs<GBlock>()->f74;
    char* o = (char*)mgr->F3be60(f_b8);
    if (o) AssignStr(*out, ((ObjName*)o)->Text());
}

// @ 0x00f1ba00
void PB_s00f1_ae10::GetNameB(EditorObject* out)
{
    cSphere* mgr = GlobalUIAs<GBlock>()->f74;
    char* o = (char*)mgr->F3be60(f_b8);
    if (o) AssignStr(*out, ((ObjName*)(o + 0x3c))->Text());
}

// The instance ids of a goal's info text by goal type, one table per kind of mission.
extern "C" const uint g_148c1d4[];
extern "C" const uint g_148c204[];
extern "C" const uint g_148c234[];

// @ 0x00f1ba50
void PB_s00f1_ae10::GetInfo(int idx, EditorObject* out)
{
    char* const w = (char*)GlobalUIAs<GBlock>()->f7c;
    if (w) {
        *(int*)(w + 0xc) = idx;
        const int type = begin[idx].type;
        const int id = begin[idx].id;
        CString text;
        void* const mission = GlobalUIAs<GBlock>()->f74->Lookup(id);
        int kind = (int)0xe34e8a60;
        if (id != -2 && mission)
            kind = (int)ResourceKeyToIcon((int*)mission);
        switch (kind) {
        case (int)0xe34e8a60:
            text.Load(0x21851ebe, g_148c1d4[type], 0);
            if (type == 2 && mission) {
                const int act = GlobalUIAs<GBlock>()->fcc == 2 ? f_b8 : FUN_00efc520();
                const char* const entry = *(char**)((char*)mission + 0x70) + act * 0x4e0;
                if (entry && entry[2])
                    text.Load(0x21851ebe, 0x7b55060, 0);
            }
            break;
        case (int)0xb10e526f:
        case (int)0xd37c1045:
        case (int)0x5b3d1d0d:
            text.Load(0x21851ebe, g_148c204[type], 0);
            break;
        case (int)0xcf56099a:
        case (int)0x6031c03a:
            text.Load(0x21851ebe, g_148c234[type], 0);
            break;
        }
        if (type == 9 && !begin[idx].disabled && !((::cScenarioPlayProgressBar_s00f1_9660*)this)->EachChild((unsigned int)begin[idx].id, 0))
            text.Load(0x21851ebe, 0x79e8291, 0);
        AssignStr(*out, text.GetText());
    }
}

// @ 0x00f1bc00
void FreeName::Name(int id, EditorObject* out)
{
    if (id == -2) {
        cSphere* mgr = (cSphere*)GlobalUIAs<GBlock>()->f74;
        FUN_00eeea50((AssetRef*)mgr->Sub(), out);
        return;
    }
    if (id != -1) {
        cSphere* mgr = (cSphere*)GlobalUIAs<GBlock>()->f74;
        ObjName* o = (ObjName*)mgr->Lookup(id);
        if (o) {
            o->FinalizeString(out);
            return;
        }
    }
    CString s(0x21851ebe, 0x7968de4, 0);
    AssignStr(*out, s.GetText());
}

// @ 0x00f1bcb0
void PB::GetNameC(int i, EditorObject* out)
{
    ((FreeName*)this)->Name(((PBEl*)((char*)begin + i * 0x1ac))->id, out);
}

// @ 0x00f1bcd0
void PB::GetNameD(int i, EditorObject* out)
{
    ((FreeName*)this)->Name(((PBEl*)((char*)begin + i * 0x1ac))->aux, out);
}

struct ActGoal_s00f1_bcf0 {
    int       mId;                                // +0x00
    Rec44Name mName;                              // +0x04
    char      mPad05[0x44 - 0x05];
};
struct ActGoalVector_s00f1_bcf0 {
    ActGoal_s00f1_bcf0* mpBegin;
    ActGoal_s00f1_bcf0* mpEnd;
    int size() const { return mpEnd - mpBegin; }
    ActGoal_s00f1_bcf0& operator[](int i) { return mpBegin[i]; }
};
struct ClassAct_s00f1_bcf0 {
    char                     mPad00[0x18];
    ActGoalVector_s00f1_bcf0 mGoals;              // +0x18
};
struct ScenarioData_s00f1_bcf0 {
    char mPad00[0x10];
    int  mpResource;                              // +0x10
};
static __forceinline uint32_t Length_s00f1_bcf0(const wchar_t* text)
{
    const wchar_t* p = text;
    while (*p)
        ++p;
    return (uint32_t)(p - text);
}

// @ 0x00f1bcf0
void cSPEditorVerbTray::GetName(int index, WString_s00f1_bcf0* out)
{
    int act = mFieldB8;
    void* target = mFieldCc;
    int resource = (*(ScenarioData_s00f1_bcf0**)((char*)gpGlobalUI + 0x74))->mpResource;
    ActGoalVector_s00f1_bcf0& goals = ((ClassAct_s00f1_bcf0*)fn264d0(resource, act, *(int*)((char*)target + 0x1c)))->mGoals;
    cString_s00f1_bcf0 defaultName(0x21851ebe, 0x75f8fc0, 0);

    if (index < goals.size()) {
        const wchar_t* name = (const wchar_t*)goals[index].mName.fn26360();
        out->assign(name, name + Length_s00f1_bcf0(name));
        if (out->mpEnd - out->mpBegin == 0) {
            const wchar_t* text = defaultName.GetText();
            out->assign(text, text + Length_s00f1_bcf0(text));
        }
    } else {
        const wchar_t* text = defaultName.GetText();
        out->assign(text, text + Length_s00f1_bcf0(text));
    }
}

struct cGoalNoun_s00f1_be10
{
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
    virtual void vb0(); virtual void vb4();
    virtual void* Cast(uint32_t typeID);     // +0xb8
};
static __forceinline bool FlagBit_s00f1_be10(uint32_t flags, int bit) { return (unsigned char)(flags >> bit) & 1; }
static __forceinline uint32_t Length_s00f1_be10(const wchar_t* s)
{
    const wchar_t* p = s;
    while (*p)
        ++p;
    return (uint32_t)(p - s);
}

// @ 0x00f1be10
void cSPEditorVerbTray::Refresh(void* pSel, void* target)
{
    if (mField90 != 3)
        return;
    int sel = *(int*)((char*)pSel + 0x1c);
    if (sel == -1)
        return;
    for (Rec1ac *p = mGoals.mpBegin, *e = mGoals.mpEnd; p != e; ++p) {
        if (p->mFlag == 0) {
            switch (p->mType) {
            case 1:
            case 7:
                if (p->mId28 == sel && target != 0 && FlagBit_s00f1_be10(((cCreatureBase*)target)->mFlags, 9))
                    Sub1ae10((int)p, 0, 0);
                break;
            case 6:
            case 10: {
                if (p->mId28 != sel && p->mId2c != sel)
                    break;
                int other = p->mId28 == sel ? p->mId2c : p->mId28;
                bool bl = *(int*)((char*)target + 0x1c) == other;
                Creature* cr = (Creature*)target;
                for (int i = cr->Count(); i != -1 && !bl; i = cr->Next(i)) {
                    cGoalNoun_s00f1_be10* obj = (cGoalNoun_s00f1_be10*)cr->At(i);
                    void* res = obj ? obj->Cast(0x17f243b) : 0;
                    bl = res && *(int*)((char*)res + 0x1c) == other;
                }
                if (!bl)
                    break;

                if (p->mType == 6) {
                    Sub1ae10((int)p, 0, 0);
                } else {
                    void* reg = *(void**)((char*)gpGlobalUI + 0x7c);
                    if (reg)
                        *(int*)((char*)reg + 0xc) = p - mGoals.mpBegin;
                    cString_s00f1_bcf0 cs;
                    if (p->mType == 10)
                        cs.Load(0x21851ebe, 0x796cfe1, 0);
                    else if (p->mType == 0xb)
                        cs.Load(0x21851ebe, 0x796cfe5, 0);
                    else
                        cs.Load(0x21851ebe, 0x796d59a, 0);
                    const wchar_t* t = cs.GetText();
                    mText54.assign(t, t + Length_s00f1_be10(t));
                    mFieldB0 = 2;
                    Sub1aae0(6);
                }
                break;
            }
            }
        }
    }
}

struct NodeVec;
bool __fastcall FUN_00f40d00(int, int, void*, NodeVec*);             // 0x00f40d00
struct Thunk_s00f1c030 {};
struct Obj { bool fn25330(); bool fn25670(); bool fn25720(); void ProcessEA(); };
struct cStarRecordVector_s00ae_6970 { void Destroy(); };             // 0x00ae6970
namespace s00f3c060 { bool __stdcall FUN_00f3c870(void*, void*, float, bool); }   // 0x00f3c870
extern "C" unsigned char g_013f94d4[];
extern "C" unsigned char g_015ad944[];
struct Slot0_s00f1c030 { virtual void s0(); virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct Slot1_s00f1c030 { virtual void s0(); virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct Slot2_s00f1c030 { virtual void s0(); virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct Slot3_s00f1c030 { virtual void s0(); virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct Slot4_s00f1c030 { virtual void s0();
    virtual void s1();
};
struct Slot5_s00f1c030 { virtual void s0();
    virtual void s1();
};


static __forceinline bool (Thunk_s00f1c030::*PairMethod_s00f1c030())(void*, void*, float, bool)
{
    union { bool (__stdcall* mFree)(void*, void*, float, bool); bool (Thunk_s00f1c030::*mMember)(void*, void*, float, bool); } match;
    match.mFree = &s00f3c060::FUN_00f3c870;
    return match.mMember;
}
// @ 0x00f1c030
bool cSPEditorVerbTray::FindPair(int a4, int a8, char a12, int* a16, int* a20)
{
    char* self = (char*)this;
    int t1000;
    int t1093;
    int t1007;
    int t1008;
    int t1010;
    int v_l20[5];
    int t1011;
    int v_l40[5];
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t77;
    int t74;
    unsigned char t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int t1039;
    unsigned char t1041;
    int t1042;
    int t1045;
    int t1046;
    int t1047;
    int t1050;
    int t1051;
    int t1052;
    int t76;
    int t1054;
    int t1055;
    int t1058;
    int t1059;
    int t1062;
    int t1063;
    int t1068;
    int t1069;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1078;
    int t1079;
    int t1082;
    int t1083;
    int t1088;
    int t1089;
    int t1092;
    int t1094;
    int t1097;
    int t1098;
    int t1099;
    int t1105;
    int t1109;
    int t1110;
    int t1111;
    int t1117;
    bool t1124;
    int t1128;
    int t1132;
    bool t1139;
    union { bool (__fastcall* mFree)(int, int, void*, NodeVec*); bool (Thunk_s00f1c030::*mMember)(void*, NodeVec*); } fill;
    fill.mFree = &FUN_00f40d00;
    t1000 = (int)((int)(*(int*)g_016c7aa4));
    t1093 = (int)(*(int*)((char*)(t1000) + 116));
    t1007 = (int)((int)(self));
    t1008 = (int)((int)0);
    t1010 = (int)((int)&v_l20);
    t1011 = (int)(t1093);
    (*(int*)&v_l20[0]) = (int)(t1008);
    (*(int*)&v_l20[1]) = (int)(t1008);
    (*(int*)&v_l20[2]) = (int)(t1008);
    (*(int*)&v_l40[0]) = (int)(t1008);
    (*(int*)&v_l40[1]) = (int)(t1008);
    (*(int*)&v_l40[2]) = (int)(t1008);
    (((Thunk_s00f1c030*)(t1011))->*fill.mMember)((void*)a4, (NodeVec*)t1010);
    t1016 = (int)((int)&v_l40);
    t1017 = (int)(t1093);
    (((Thunk_s00f1c030*)(t1017))->*fill.mMember)((void*)a8, (NodeVec*)t1016);
    t1021 = (int)((*(int*)&v_l20[1]));
    t1022 = (int)(t1021 - (*(int*)&v_l20[0]));
    t1023 = (int)((*(int*)&v_l40[1]));
    t1024 = (int)(t1023 - (*(int*)&v_l40[0]));
    t77 = (int)(t1022 >> (int)2);
    t74 = (int)(t1024 >> (int)2);
    if (t77 > (int)0) {
        if (t74 > (int)0) {
            t1028 = (unsigned char)((int)0);
            t1029 = (int)((s00f3de30::cX*)(t1093))->FUN_00f3e8a0((unsigned int)(a4));
            t1032 = (int)(t1029);
            if (t1032 != (int)0) {
                t1033 = (int)(t1032);
                t1034 = (int)((Obj*)(t1033))->fn25670();
                do {
                    if ((unsigned char)(t1034) != (unsigned char)0) {
                        t1037 = (int)(*(int*)((char*)(t1007) + 184));
                        t1038 = (int)(*(int*)((char*)(t1032) + 112));
                        t1039 = (int)(t1037 * (int)1248);
                        if ((unsigned char)*(unsigned char*)((char*)(t1039) + t1038 + 2) != t1028) {
                            t1028 = (unsigned char)((int)1);
                            break;
                        }
                    }
                    t1028 = (unsigned char)((int)0);
                } while (0);
            }
            if ((unsigned char)(a12) == (unsigned char)0 || (*(unsigned char*)&(a4) = (unsigned char)((int)1), t1028 == (unsigned char)0)) {
                *(unsigned char*)&(a4) = (unsigned char)((int)0);
            }
            t1041 = (unsigned char)((int)0);
            t1042 = (int)((s00f3de30::cX*)(t1093))->FUN_00f3e8a0((unsigned int)((int)(a8)));
            t1045 = (int)(t1042);
            if (t1045 != (int)0) {
                t1046 = (int)(t1045);
                t1047 = (int)((Obj*)(t1046))->fn25670();
                do {
                    if ((unsigned char)(t1047) != (unsigned char)0) {
                        t1050 = (int)(*(int*)((char*)(t1007) + 184));
                        t1051 = (int)(*(int*)((char*)(t1045) + 112));
                        t1052 = (int)(t1050 * (int)1248);
                        if ((unsigned char)*(unsigned char*)((char*)(t1052) + t1051 + 2) != t1041) {
                            t1041 = (unsigned char)((int)1);
                            break;
                        }
                    }
                    t1041 = (unsigned char)((int)0);
                } while (0);
            }
            if ((unsigned char)(a12) == (unsigned char)0 || (*(unsigned char*)&(a12) = (unsigned char)((int)1), t1041 == (unsigned char)0)) {
                *(unsigned char*)&(a12) = (unsigned char)((int)0);
            }
            t76 = (int)((int)0);
            while (t76 < t77) {
                t1054 = (int)((*(int*)&v_l20[0]));
                t1055 = (int)(*(int*)((char*)(t1054) + (t76)*4));
                if (t1055 != (int)0) {
                    t1058 = (int)(t1055);
                    t1059 = (int)((Slot0_s00f1c030*)(t1058))->s3((int)((int)g_013f94d4));
                    if (t1059 == (int)0 || (t1062 = (int)(t1059), t1063 = (int)(int)((SP::cCombatant*)(t1062))->GetDamageState(), !(t1063 == (int)2 && (unsigned char)(a4) == (unsigned char)0))) {
                        t1068 = (int)(t1055);
                        t1069 = (int)((Slot1_s00f1c030*)(t1068))->s3((int)((int)&FUN_01186577));
                        t1072 = (int)(t1069);
                        if (t1072 != (int)0) {
                            t1073 = (int)((int)0);
                            while (t1073 < t74) {
                                t1074 = (int)((*(int*)&v_l40[0]));
                                t1075 = (int)(*(int*)((char*)(t1074) + (t1073)*4));
                                if (t1055 != t1075 && (t1075 != (int)0 && (t1078 = (int)(t1075), t1079 = (int)((Slot2_s00f1c030*)(t1078))->s3((int)((int)g_013f94d4)), ((t1079 == (int)0 || (t1082 = (int)(t1079), t1083 = (int)(int)((SP::cCombatant*)(t1082))->GetDamageState(), !(t1083 == (int)2 && (unsigned char)(a12) == (unsigned char)0))) && (t1088 = (int)(t1075), t1089 = (int)((Slot3_s00f1c030*)(t1088))->s3((int)((int)&FUN_01186577)), t1092 = (int)(t1089), (t1092 != (int)0 && (((Thunk_s00f1c030*)(t1093))->*PairMethod_s00f1c030())((void*)(t1072), (void*)(t1092), *(float*)g_015ad944, false))))))) {
                                    if ((int)(a16) != (int)0) {
                                        *(int*)((char*)((int)(a16))) = (int)(t1072);
                                    }
                                    if ((int)(a20) != (int)0) {
                                        *(int*)((char*)((int)(a20))) = (int)(t1092);
                                    }
                                    t1128 = (int)((int)&v_l40);
                                    ((cStarRecordVector_s00ae_6970*)(t1128))->Destroy();
                                    t1132 = (int)((int)&v_l20);
                                    ((cStarRecordVector_s00ae_6970*)(t1132))->Destroy();
                                    t1139 = true;
                                    return (bool)(t1139);
                                }
                                t1073 = (int)(t1073 + (int)1);
                            }
                        }
                    }
                }
                t76 = (int)(t76 + (int)1);
            }
        }
    }
    t1097 = (int)((*(int*)&v_l40[1]));
    t1098 = (int)((*(int*)&v_l40[0]));
    while ((unsigned int)(t1098) < (unsigned int)(t1097)) {
        t1099 = (int)(*(int*)((char*)(t1098)));
        if (t1099 != (int)0) {
            ((Slot4_s00f1c030*)(t1099))->s1();
        }
        t1098 = (int)(t1098 + (int)4);
    }
    t1105 = (int)((*(int*)&v_l40[0]));
    if (t1105 != (int)0) {
        if ((int)*(int*)((char*)(t1105) - 4) != (int)0) {
            operator delete[]((void*)(t1105));
        }
    }
    t1109 = (int)((*(int*)&v_l20[1]));
    t1110 = (int)((*(int*)&v_l20[0]));
    while ((unsigned int)(t1110) < (unsigned int)(t1109)) {
        t1111 = (int)(*(int*)((char*)(t1110)));
        if (t1111 != (int)0) {
            ((Slot5_s00f1c030*)(t1111))->s1();
        }
        t1110 = (int)(t1110 + (int)4);
    }
    t1117 = (int)((*(int*)&v_l20[0]));
    if (t1117 != (int)0) {
        if ((int)*(int*)((char*)(t1117) - 4) != (int)0) {
            operator delete[]((void*)(t1117));
        }
    }
    t1124 = false;
    return (bool)(t1124);
}

extern "C" void __cdecl FUN_01186577(...);
struct il2c_vc0_s00f1c2f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc1_s00f1c2f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
};
struct il2c_vc2_s00f1c2f0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3_s00f1c2f0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc4_s00f1c2f0 {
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
struct il2c_vc5_s00f1c2f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int);
};
struct il2c_vc6_s00f1c2f0 {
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
struct il2c_vc7_s00f1c2f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(int);
};
struct il2c_vc8_s00f1c2f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc9_s00f1c2f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
struct il2c_vc10_s00f1c2f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int);
};
struct il2c_vc11_s00f1c2f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual void s33(int, int, int);
};
struct il2c_vc12_s00f1c2f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual int s33(int, int, int);
};
extern "C" int __cdecl FUN_00a206f0(...);
struct C_00b1fdb0_s00f1c2f0 { int FUN_00b1fdb0(); };
struct C_00f1ae10_s00f1c2f0 { void FUN_00f1ae10(unsigned int, unsigned int, unsigned int); };
// @ 0x00f1c2f0
__declspec(noinline) void cSPEditorVerbTray::Toggle()
{
    int t1024, t56, t1052, t1056, t1058, t1065, t1069, t1074, t1083, t1084, t1085, t1088, t1090, t1110;
    int t1005 = (int)GetSystemAT();
    if (t1005 != 0) {
        ((il2c_vc0_s00f1c2f0*)t1005)->s14(133447120);
        ((il2c_vc1_s00f1c2f0*)t1005)->s22();
    }
    int t1021 = *(int*)&mFieldCc;
    if (t1021 != 0) {
        t1024 = (int)((il2c_vc2_s00f1c2f0*)t1021)->s3((int)((int)&FUN_01186577));
    } else {
        t1024 = 0;
    }
    ((C_00f1ae10_s00f1c2f0*)this)->FUN_00f1ae10(mFieldC8, t1024, 0);
    int t1036 = (int)((SP::cGameNounManager*)((C_00b1fdb0_s00f1c2f0*)(int)((int(__cdecl*)(...))&FUN_00b3d300)()))->GetAvatar();
    if (t1036 != 0) {
        t56 = ((int)((il2c_vc3_s00f1c2f0*)t1036)->s3((int)((-828414407))));
    } else {
        t56 = 0;
    }
    ((Simulator_cCreatureBase*)t56)->Show();
    t1052 = 0;
    t1056 = ((S_00c0f4f0*)t56)->Count();
    for (; t1052 < t1056; t1052 = (int)(t1052 + 1)) {
        t1058 = (int)((Simulator_cCreatureBase*)t56)->GetAt((unsigned int)t1052);
        if (t1058 != 0) {
            t1065 = (int)((il2c_vc4_s00f1c2f0*)t1058)->s46(60969241);
            if (t1065 != 0) {
                t1069 = t1065;
                ((il2c_vc5_s00f1c2f0*)t1069)->s24(1);
            } else {
                t1074 = (int)((il2c_vc6_s00f1c2f0*)t1058)->s46((int)((int)(*(unsigned char(*)[1])&g_017f243b)));
                if (t1074 != 0) {
                    if (*(int*)((char*)t1074 + 20) != 0) {
                        t1069 = *(volatile int*)((char*)t1074 + 20);
                        ((il2c_vc7_s00f1c2f0*)t1069)->s4(1);
                    }
                }
            }
        }
    }
    t1083 = *(int*)((char*)(((int)(*(int*)((char*)t56 + 2900)))) + 380);
    t1084 = *(int*)((char*)t1083 + 6052);
    t1085 = *(int*)t1084;
    if (t1085 == 0) {
        t1084 = t1084 + 4;
        if (*(int*)t1084 == t1085) {
            do {
                t1084 = t1084 + 4;
            } while (*(int*)t1084 == 0);
        }
        t1085 = *(volatile int*)t1084;
    }
    int* vq10638 = (int*)((char*)t1083 + 6052);
    t1088 = *(int*)((char*)(((int)(*vq10638))) + (((int)(*(int*)((char*)t1083 + 6056))))*4);
    if (t1085 != t1088) {
        do {
            t1090 = *(int*)((char*)(((int)(*(int*)((char*)t1085 + 4)))) + 140);
            if (t1090 != 0) {
                if ((unsigned char)((int)((il2c_vc8_s00f1c2f0*)t1090)->s4()) != (unsigned char)0) {
                    ((il2c_vc9_s00f1c2f0*)t1090)->s11(0);
                    ((il2c_vc10_s00f1c2f0*)t1090)->s12(0);
                }
            }
            t1085 = *(int*)((char*)t1085 + 8);
            if (t1085 == 0) {
                do {
                    t1084 = t1084 + 4;
                    t1085 = *(int*)t1084;
                } while (t1085 == 0);
            }
        } while (t1085 != t1088);
    }
    t1110 = (int)((Simulator_cCreatureBase*)t56)->GetTargetAsCreature();
    if (t1110 != 0) {
        ((il2c_vc11_s00f1c2f0*)t1110)->s33(0, 0, 0);
    }
    ((il2c_vc12_s00f1c2f0*)t56)->s33(0, 0, 0);
}

// @ 0x00f1c4b0
__declspec(noinline) bool cSPEditorVerbTray::Step()
{
    G74* const g74 = *(G74**)((char*)gpGlobalUI + 0x74);
    bool valid = true;
    uint32_t i = 0;
    uint32_t n = mGoals.size();
    for (; i < n && valid; ++i) {
        Rec1ac* const goal = &mGoals[i];
        if (goal->mFlag == 0 && !g74->CheckGoal(goal, mFieldB8)) {
            int state = 3;
            if (goal->mType == 10 || goal->mType == 0xb)
                state = 2;
            Sub1b730((int)i, goal, state);
            valid = false;
        } else {
            for (uint32_t j = 0; j < i; ++j) {
                if (g74->Cmp2(&goal->mType, &mGoals[j].mType)) {
                    mFieldB0 = 4;
                    {
                        cString_s00f1_bcf0 text;
                        text.Load(0x21851ebe, 0x7c50b5f, 0);
                        const wchar_t* const p = text.GetText();
                        mText54.assign(p, p + (wend(p) - p));
                    }
                    Sub1aae0(6);
                    valid = false;
                    break;
                }
            }
        }
    }
    if (valid && g74->Find(mFieldB8, 0, -1, &n, &mGoals)) {
        Rec1ac* const goal = &mGoals[n];
        int state = 3;
        if (goal->mType == 10 || goal->mType == 0xb)
            state = 2;
        Sub1b730((int)n, goal, state);
        valid = false;
    }
    return valid;
}

extern "C" void* FUN_00b18e00(void*);
// @ 0x00f1c690
namespace Simulator {
bool cScenarioPlayMode_s00f1_c690::HandleMessage(uint messageID, void* pMsg)
{
    Message* msg = (Message*)pMsg;

    switch (messageID)
    {
    case 0x044f1189:
        if (SP::GetCurrentGameMode() != 0x1654c10)
            break;
        if (mCurrentPlayModeState == 1)
        {
            cCreatureBase* avatar = (cCreatureBase*)(SP::NounManager())->GetAvatar();
            if (avatar)
            {
                avatar->mpModel->mAlpha = 1.0f;
                avatar->mFlags &= ~0x800;
                IModelManager* mm = (IModelManager*)SP::ModelManager();
                cModelData* model = avatar->mpModel;
                uint idx = mm->GetGroupIndex(0x06669387, 0);
                if (idx < 0x40)
                    *GroupWord(model, idx) &= ~(1 << (idx & 0x1f));
                mIsIntroFadeinActive = false;
                mIntroFadeinTimer = 0.0f;

                eastl::hashtable_s00f1_c690& effects = avatar->mpModel->mpWorld->mEffects;
                eastl::hashtable_iterator_s00f1_c690 it = effects.begin();
                eastl::hash_node_s00f1_c690* end = effects.end_node();
                for (; it.mpNode != end; ++it)
                {
                    cEffectObject* effect = ((cModelEffect*)it.mpNode->mValue)->mpEffect;
                    if (effect && effect->IsRunning())
                    {
                        effect->SetHidden(false);
                        effect->SetPaused(false);
                    }
                }
            }
            UpdateGoalStatus();
            if (mCurrentPlayModeState == 1)
            {
                mCurrentPlayModeState = 3;
                StartAdventure();
            }
            tCamCtrl* camera = GetCameraController(((IApp*)SP::App())->GetRenderer()->GetView());
            if (camera)
            {
                camera->SetMinDistance(12.0f);
                camera->SetMaxDistance(20.0f);
            }
        }
        else if (mCurrentPlayModeState == 5 || mCurrentPlayModeState == 6)
        {
            GlobalUIAs<cScenarioMode_s00f1_c690>()->mpScenarioDisplayStrategy->ShowUI(true);
            ScenarioTutorials_CloseWindow();
            GlobalUIAs<cScenarioMode_s00f1_c690>()->mpScenarioDisplayStrategy->mpPanel->Close(this);
            mCurrentEndCinematicState = 2;
        }
        else if (msg->mValue == field_D8)
        {
            OnTimerMessage();
        }
        break;

    case 0x01622184:   // a combatant took damage
    {
        cCombatant* victim = msg->mpVictim;
        cCombatant* attacker = msg->mpAttacker;
        if (((SP::cCombatant*)victim)->GetDamageState() != 2)
            break;
        uint castID = victim->GetCastInfo()->mClassID;
        if (castID != 0xffffffff)
        {
            cScenarioPlayModeGoal_s00f1_c690* goal = mCurrentGoalsBegin;
            cScenarioPlayModeGoal_s00f1_c690* end = mCurrentGoalsEnd;
            for (; goal != end; ++goal)
            {
                if (!goal->mIsCompleted && goal->mGoal.mType == 3 && goal->mGoal.mTargetID == castID)
                    CompleteGoal(goal, victim->GetOwner(0));
            }
        }
        if (mCurrentPlayModeState == 3)
            UpdateGoalStatus();

        cBarrel* barrel = FUN_00ec0250(victim);
        if (barrel && barrel->mType == 0xf)
            mSummary.mNumBarrelsDestroyed += 1;
        cCreatureBase* creature = FUN_00ae33b0(victim);
        if (creature)
        {
            if (Bit(creature->mFlags, 9))
                mSummary.mNumDeaths += 1;
            if (Bit(creature->mFlags, 8))
                mSummary.mNumPosseMembersLost += 1;
        }

        cCreatureBase* by = FUN_00ae33b0(attacker);
        if (by == 0 || !Bit(by->mFlags, 9))
            break;

        cCreatureBase* killed = FUN_00ae33b0(victim);
        void* vehicle = FUN_00ae3350(victim);
        void* building = FUN_00f191e0(victim);
        if (killed)
        {
            if (GlobalUIAs<cScenarioMode_s00f1_c690>()->mPlayType == 2)
            {
                ((::SP::cAchievementsController*)AchievementsController_s00f1_c690())->AutoTest(0x34c7c0af, 1);
                if (killed->IsCaptain())
                    ((::SP::cAchievementsController*)AchievementsController_s00f1_c690())->AutoTest(0xcba1a092, 1);
            }
            mSummary.mNumCreaturesKilled += 1;
        }
        else if (vehicle)
        {
            if (GlobalUIAs<cScenarioMode_s00f1_c690>()->mPlayType == 2)
                ((::SP::cAchievementsController*)AchievementsController_s00f1_c690())->AutoTest(0x452ef89c, 1);
            mSummary.mNumVehiclesDestroyed += 1;
        }
        else if (building)
        {
            if (GlobalUIAs<cScenarioMode_s00f1_c690>()->mPlayType == 2)
                ((::SP::cAchievementsController*)AchievementsController_s00f1_c690())->AutoTest(0x2f8fab8f, 1);
            mSummary.mNumBuildingsDestroyed += 1;
        }
        break;
    }

    case 0x070b18c7:
        if (msg->mValue == 2)
            GlobalUIAs<cScenarioMode_s00f1_c690>()->OnRestart();
        else if (msg->mValue == 1)
        {
            switch (GlobalUIAs<cScenarioMode_s00f1_c690>()->mPlayType)
            {
            case 0:
                GlobalUIAs<cScenarioMode_s00f1_c690>()->OnEditorTestFinished();
                break;
            case 1:
                GlobalUIAs<cScenarioMode_s00f1_c690>()->OnFinished1();
                break;
            case 2:
                GameModeManager()->SetActiveModeByID(kGameSpace);
                break;
            }
        }
        break;

    case 0x0750d732:   // any dialog left after the current one?
        if (SP::GetCurrentGameMode() == 0x1654c10)
        {
            DialogVector& dialogs = CurrentDialogs(this);
            int idx = mCurrentDialogBoxIndex;
            int count = (int)dialogs.size();
            int result = idx >= count - 1;
            if (!result)
            {
                bool nonEmptyFound = false;
                for (++idx; idx < count; ++idx)
                {
                    eastl::string16_s00f1_c690 text(dialogs[idx].mText.fn26360());
                    if (text.length() > 0)
                    {
                        nonEmptyFound = true;
                        break;
                    }
                }
                if (!nonEmptyFound)
                    result = 1;
            }
            ((cScenarioCinematicState*)(SP::TribeRelationshipManager()))->mResult = result;
        }
        break;

    case 0x0754ae8a:   // advance to the next dialog box
        if (SP::GetCurrentGameMode() == 0x1654c10)
        {
            ++mCurrentDialogBoxIndex;
            DialogVector& dialogs = CurrentDialogs(this);
            int idx = mCurrentDialogBoxIndex;
            int result;
            if (idx < (int)dialogs.size())
            {
                eastl::string16_s00f1_c690 text(dialogs[idx].mText.fn26360());
                if (text.length() == 0)
                    result = 4;
                else
                {
                    switch (dialogs[mCurrentDialogBoxIndex].mType)
                    {
                    case 0:  result = 0; break;
                    case 1:  result = 1; break;
                    case 2:  result = 2; break;
                    default: result = 3; break;
                    }
                }
            }
            else
                result = 4;
            ((cScenarioCinematicState*)(SP::TribeRelationshipManager()))->mResult = result;
        }
        break;

    case 0x078eab55:   // start the captain fade-in
    {
        cCreatureBase* avatar = (cCreatureBase*)(SP::NounManager())->GetAvatar();
        if (avatar)
        {
            avatar->mpModel->mAlpha = 0.0f;
            IModelManager* mm = (IModelManager*)SP::ModelManager();
            cModelData* model = avatar->mpModel;
            uint idx = mm->GetGroupIndex(0x06669387, 0);
            if (idx < 0x40)
                *GroupWord(model, idx) |= 1 << (idx & 0x1f);
            mIntroFadeinTimer = kIntroFadeinTime;
            mIsIntroFadeinActive = true;
        }
        break;
    }

    case 0x07688cad:
        if (SP::GetCurrentGameMode() == 0x1654c10)
        {
            int result = 0;
            cCreatureBase* creature = FUN_00f19200(field_CC);
            if (creature)
            {
                if (creature->IsCaptain())
                    result = 2;
                else
                    result = ~(creature->mpData->mFlags >> 9) & 1;
            }
            ((cScenarioCinematicState*)(SP::TribeRelationshipManager()))->mResult = result;
        }
        break;

    case 0x07aaa58c:   // dialog finished?
        if (SP::GetCurrentGameMode() == 0x1654c10)
        {
            int result = 0;
            DialogVector& dialogs = CurrentDialogs(this);
            if (mCurrentDialogBoxIndex >= (int)dialogs.size())
                result = 1;
            ((cScenarioCinematicState*)(SP::TribeRelationshipManager()))->mResult = result;
        }
        break;

    case 0x07b509fe:   // hide the avatar and its posse
    {
        cCreatureBase* avatar = (cCreatureBase*)(SP::NounManager())->GetAvatar();
        if (avatar == 0)
            break;
        avatar->Hide();
        int i = 0;
        int count = avatar->GetPosseCount();
        for (; i < count; ++i)
        {
            void* member = avatar->GetPosseMember(i);
            if (member == 0)
                continue;
            IPosseHolder* holder = FUN_00d2ec10(member);
            if (holder)
                holder->Dismiss(0);
            else
            {
                cPosseMemberB* b = FUN_00ae66d0(member);
                if (b && b->mpEffect)
                    b->mpEffect->Stop(0);
            }
        }
        cModelWorld* world = avatar->mpModel->mpWorld;
        eastl::hashtable_iterator_s00f1_c690 first = world->mEffects.begin();
        eastl::hash_node_s00f1_c690* end = world->mEffects.end_node();
        if (first.mpNode != end)
        {
        eastl::hashtable_iterator_s00f1_c690 it(first);
        do
        {
            cEffectObject* effect = ((cModelEffect*)it.mpNode->mValue)->mpEffect;
            if (effect && effect->IsRunning())
            {
                effect->SetHidden(true);
                effect->SetPaused(true);
            }
        } while ((it.increment(), it.mpNode != end));
        }
        break;
    }

    case 0x07c63e20:
        mSummary.mAmountDamageDealt = (uint)((float)mSummary.mAmountDamageDealt + msg->mAmount);
        break;

    case 0x07c66a67:
        mSummary.mNumTimesUsedJetPack += 1;
        break;

    case 0x07c6551e:
        mSummary.mAmountDamageReceived += msg->mAmount;
        break;

    case 0x07c772b7:
        mSummary.mNumTimesUsedSprint += 1;
        break;

    case 0x07c789f8:
        mSummary.mAmountHealthRegained += msg->mAmount;
        break;

    case 0x07c7945f:
        if (SP::GetCurrentGameMode() == 0x1654c10)
        {
            int result = 0;
            if (field_CC && field_CC->Cast(0xce9f6639))
                result = CurrentDialogs(this)[mCurrentDialogBoxIndex].mResult;
            ((cScenarioCinematicState*)(SP::TribeRelationshipManager()))->mResult = result;
        }
        break;

    case 0x07c7a52e:
        mSummary.mAmountEnergyUsed += msg->mAmount;
        break;

    case 0x07d0c530:   // size class of the cast member
        if (SP::GetCurrentGameMode() == 0x1654c10)
        {
            cBoundingBox* box = ((cScenarioModel*)FUN_00b18e00(field_CC))->GetBoundingBox();
            float height = box->mMaxZ - box->mMinZ;
            int result = 2;
            if (kSmallSizeLimit > height)
                result = 0;
            else if (kMediumSizeLimit > height)
                result = 1;
            ((cScenarioCinematicState*)(SP::TribeRelationshipManager()))->mResult = result;
        }
        break;

    case 0x07da0410:   // result of the first non-empty dialog box
        if (SP::GetCurrentGameMode() == 0x1654c10)
        {
            int result = 0;
            DialogVector& dialogs = CurrentDialogs(this);
            uint count = dialogs.size();
            uint i = 0;
            while (i < count)
            {
                eastl::string16_s00f1_c690 text(dialogs[i].mText.fn26360());
                if (text.length() > 0)
                {
                    result = dialogs[i].mResult;
                    break;
                }
                ++i;
            }
            ((cScenarioCinematicState*)(SP::TribeRelationshipManager()))->mResult = result;
        }
        break;

    case 0xc2edd1e8:   // end-of-act cinematic finished
        {
            SP::cGameTimeManager* timeManager = SP::GameTimeManager();
            timeManager->DecPauseGate(0x04bf38a7);
        }
        if (msg->mValue == 0x05107b1a)
        {
            if (mCurrentActIndex == (int)GlobalUIAs<cScenarioMode_s00f1_c690>()->mpData->GetActCount() - 1 &&
                mCurrentGoalsBegin == mCurrentGoalsEnd)
            {
                mCurrentPlayModeState = 3;
                SetState(5);
            }
            else
                SetState(6);
        }
        else if (msg->mValue == 0x05107b17 && mCurrentPlayModeState != 3)
            mCurrentPlayModeState = 3;
        break;
    }
    return false;
}
}  // namespace Simulator

// ---- slice s00f1d430: scenario feedback bookkeeping (PB / PBEl)

// ---- 16-byte string vector --------------------------------------------------
// The scenario keeps its strings (feedback text) in an eastl vector of 16-byte elements.
struct Elem16 {
    char mData[16];
};

struct Tag_00f1dcc0 {
    char mUnused;
};
void* __cdecl CopyStrings(void* pFirst, void* pLast, void* pDest);   // 0x007c8b70
void  __cdecl UninitializedCopy(void* pOut, void* pFirst, void* pLast, void* pDest,
                                Tag_00f1dcc0 tag);                   // 0x00555aa0

struct ElemVector {
    Elem16* mpBegin;      // +0x00
    Elem16* mpEnd;        // +0x04
    Elem16* mpCapacity;   // +0x08

    Elem16* Grow(int nCount, Elem16* pFirst, Elem16* pLast);        // 0x007f1b90
    void    DestroyRange(Elem16* pFirst, Elem16* pLast);            // 0x006a4950
    void    Assign(Elem16* pFirst, Elem16* pLast, int nUnused);     // 0x00f1dcc0
};

// Event descriptor carried by the script packet; the lookup of the referenced event object is
// the fourth virtual of the packet class.
struct PBPacket {
    virtual void* mSlot0();
    virtual void* mSlot1();
    virtual void* mSlot2();
    virtual void* GetEventRef(uint nId, int nArg);
    char     mPad04[0x18];           // +0x04
    int      mnId;                   // +0x1c
    char     mPad20[4];              // +0x20
    uint     mnKey;                  // +0x24
};

// one-shot event reference id handed to the packet's virtual lookup
enum { kPacketRef = 0x1186577 };



struct S_00f3bf60 { int get(); };   // 0x00f3bf60, *(g_16c7aa4 + 0x74)

// EASTL's set of event keys an entry has already seen, at PBEl +0x08.
struct SeenNode_f1d430 { SeenNode_f1d430* mpNodeRight; SeenNode_f1d430* mpNodeLeft; SeenNode_f1d430* mpNodeParent; int mColor; };
struct SeenIterator_f1d430 {
    SeenNode_f1d430* mpNode;
    SeenIterator_f1d430() {}
    SeenIterator_f1d430(SeenNode_f1d430* p) : mpNode(p) {}
};
struct SeenTag_f1d430 { bool mbUnused; };
struct SeenPair_f1d430 { SeenIterator_f1d430 first; bool second; SeenPair_f1d430() {} };
struct SeenEvents_f1d430 {
    uint            mCompare;     // +0x00
    SeenNode_f1d430 mAnchor;      // +0x04
    int             mnSize;       // +0x14
    SeenIterator_f1d430 find(const uint& key);                                  // 0x00e5c780
    SeenPair_f1d430     DoInsertValue(const uint& key, SeenTag_f1d430 tag);     // 0x00a17a70
    SeenIterator_f1d430 end() { return SeenIterator_f1d430(&mAnchor); }
    SeenPair_f1d430     insert(uint key) { SeenTag_f1d430 tag; tag.mbUnused = false; return DoInsertValue(key, tag); }
    
};
static inline bool operator==(SeenIterator_f1d430 a, SeenIterator_f1d430 b) { return a.mpNode == b.mpNode; }
struct FeedbackEntry_f1d430 {
    bool  mbDisabled;             // +0x00
    char  pad01[7];
    SeenEvents_f1d430 mSeen;      // +0x08
    char  pad20[4];
    int   mType;                  // +0x24
    int   mId;                    // +0x28
    char  pad2c[0x1ac - 0x2c];
};
struct FeedbackOwner_f1d430 {
    void Add(FeedbackEntry_f1d430* entry, void* event);   // 0x00f1ae10
};

// @ 0x00f1d430
void PB::FireType4(PBPacket* pPacket)
{
    if (state != 3)
        return;
    ++mCount;
    const int id = pPacket->mnId;
    if (id == -1)
        return;
    FeedbackEntry_f1d430* const last = (FeedbackEntry_f1d430*)end;
    for (FeedbackEntry_f1d430* entry = (FeedbackEntry_f1d430*)begin; entry != last; ++entry) {
        if (!entry->mbDisabled && entry->mId == id && entry->mType == 4) {
            bool isNew;
            {
            const uint key = pPacket->mnKey;
            isNew = entry->mSeen.find(key) == entry->mSeen.end();
            }
            if (isNew) {
                ((FeedbackOwner_f1d430*)this)->Add(entry, pPacket->GetEventRef(kPacketRef, 0));
                entry->mSeen.insert(pPacket->mnKey);
            }
        }
    }
}

// @ 0x00f1d500
void PB::FireType5(PBPacket* pPacket)
{
    if (state != 3)
        return;
    const int id = pPacket->mnId;
    if (id == -1)
        return;
    FeedbackEntry_f1d430* const last = (FeedbackEntry_f1d430*)end;
    for (FeedbackEntry_f1d430* entry = (FeedbackEntry_f1d430*)begin; entry != last; ++entry) {
        if (!entry->mbDisabled && entry->mId == id && entry->mType == 5) {
            bool isNew;
            {
            const uint key = pPacket->mnKey;
            isNew = entry->mSeen.find(key) == entry->mSeen.end();
            }
            if (isNew) {
                ((FeedbackOwner_f1d430*)this)->Add(entry, pPacket->GetEventRef(kPacketRef, 0));
                entry->mSeen.insert(pPacket->mnKey);
            }
        }
    }
}


extern float g_15ad93c;              // 0x015ad93c
extern float g_15ad944;              // 0x015ad944
extern float g_14853e0;              // 0x014853e0
extern float g_13eb95c;              // 0x013eb95c
extern char  g_16c826c;             // 0x016c826c  global handed to the "set target" call

// The link block every noun carries for the interaction system; only two of its virtuals are
// used by the commands (slot +0x18 "set target" and slot +0x58 "value against the avatar").
struct cNounLink {
    virtual void  Unused00();                                        // +0x00
    virtual void  Unused04();                                        // +0x04
    virtual void  Unused08();                                        // +0x08
    virtual void  Unused0c();                                        // +0x0c
    virtual void  Unused10();                                        // +0x10
    virtual void  Unused14();                                        // +0x14
    // (float value, mode, global handed in by the caller, the other side's link block)
    virtual void  SetTarget(float fValue, int nMode, void* pGlobal, cNounLink* pOther);   // +0x18
    virtual void  Unused1c();                                        // +0x1c
    virtual void  Unused20();                                        // +0x20
    virtual void  Unused24();                                        // +0x24
    virtual void  Unused28();                                        // +0x28
    virtual void  Unused2c();                                        // +0x2c
    virtual void  Unused30();                                        // +0x30
    virtual void  Unused34();                                        // +0x34
    virtual void  Unused38();                                        // +0x38
    virtual void  Unused3c();                                        // +0x3c
    virtual void  Unused40();                                        // +0x40
    virtual void  Unused44();                                        // +0x44
    virtual void  Unused48();                                        // +0x48
    virtual void  Unused4c();                                        // +0x4c
    virtual void  Unused50();                                        // +0x50
    virtual void  Unused54();                                        // +0x54
    virtual float GetValue(void* pActive);                           // +0x58
};

// A world noun.  Only the interface query (slot +0x0c) and three fields are touched here.
struct cNoun_s00f1_d430 {
    virtual void* Unused00();                                        // +0x00
    virtual void* Unused04();                                        // +0x04
    virtual void* Unused08();                                        // +0x08
    virtual void* Query(uint nId);                                   // +0x0c
    char  mPad04[0x20];                                              // +0x04
    int   mnType24;                                                  // +0x24
    char  mPad28[0x28];                                              // +0x28
    uint  mnFlags50;                                                 // +0x50
};

struct cSPCreatureBase_s00c1_5310;                                                      // see below
struct cNoun_s00f1_d430;

// Animal / object / building instances each embed the link block at their own offset.
struct cCreature {
    char      mPad00[0x5a8];                                         // +0x00
    cNounLink mLink;                                                 // +0x5a8
    char      mPad604[0xb58 - 0x604];                                // +0x604
    uint      mnFlagsB58;                                            // +0xb58
    bool      TryInteract(cNoun_s00f1_d430* pNoun, int nMode, int nFlags);      // 0x00c159c0
};

struct cPlainObject {
    char      mPad00[0x508];                                         // +0x00
    cNounLink mLink;                                                 // +0x508
    bool      TryInteract(cNoun_s00f1_d430* pNoun);                             // 0x00ca4320
};

struct cBuilding_s00f1_d430 {
    char      mPad00[0x120];                                         // +0x00
    cNounLink mLink;                                                 // +0x120
    bool      TryInteract(cNoun_s00f1_d430* pNoun);                             // 0x00bcf490
};

// The player avatar record: it carries its own link block at +0x5a8 and the interaction list at
// +0xe40 that 0x00c15d50 edits.
struct cSPCreatureBase_s00c1_5310 { public: unsigned char FUN_00c15d50(unsigned int, unsigned int, unsigned int); 
    char      mPad00[0x5a8];                                         // +0x00
    cNounLink mLink;                                                 // +0x5a8
    char      mPad604[0xe40 - 0x604];                                // +0x604
    unsigned char ForgetNoun(unsigned int pNoun, unsigned int nMode, unsigned int nFlags);       // 0x00c15d50
};

// Result of 0x00ad7380: a noun that keeps a back-pointer to the avatar-like record.
struct cNounHolder {
    char      mPad00[0x108];                                         // +0x00
    cSPCreatureBase_s00c1_5310*  mpAvatar;                                              // +0x108
};

// Wrapper object returned by 0x00bd8460; kind 9 wrappers are transparent for the commands.
struct cWrapper {
    char  mPad00[0x38];                                              // +0x00
    int   mnKind38;                                                  // +0x38
};

struct cGameNounManager_s00f1_d430 {
    cSPCreatureBase_s00c1_5310*   GetAvatar();                                          // 0x00b1fdb0
    cCreature* GetActiveObject();                                    // 0x00b1f9d0
};

struct cPosseSimulator {
    int  Count();                                                    // 0x00d52df0
    bool AddPosseMember(cCreature* pAnimal);                         // 0x00d54330
};

cPosseSimulator*  __cdecl PosseSimulator();                           // 0x00d539d0

void        __cdecl ApproachNoun(void* pMover, void* pTarget, float fDistance);  // 0x00f19270
cCreature*  __cdecl AvatarCreature(cSPCreatureBase_s00c1_5310* pAvatar);                 // 0x00f19200
cNoun_s00f1_d430*      __cdecl GetNounRef(cNoun_s00f1_d430* pNoun);                         // 0x00b18e00
cCreature*  __cdecl AsCreature(cNoun_s00f1_d430* pNoun);                         // 0x00ac8960
cPlainObject* __cdecl AsObject(cNoun_s00f1_d430* pNoun);                         // 0x00ae6760
cBuilding_s00f1_d430*  __cdecl AsBuilding(cNoun_s00f1_d430* pNoun);                         // 0x00b67720
cNounHolder* __cdecl AsHolder(cNoun_s00f1_d430* pNoun);                          // 0x00ad7380
cWrapper*   __cdecl AsWrapper(cNoun_s00f1_d430* pNoun);                          // 0x00bd8460
void *__cdecl UnwrapNoun(void *pWrapper);                   // 0x00f20d20

static inline float ScoreNoun(bool bLast, cNoun_s00f1_d430* pNoun)
{
    return ((float (__stdcall*)(char, cNoun_s00f1_d430*))FUN_00f1aa10)(bLast, pNoun);   // 0x00f1aa10
}
// @ 0x00f1d5d0
// Interaction-command switch: `e->type` (1..11) selects what the entry does with the nouns it
// refers to.  Every command resolves those nouns through the manager, positions them relative to
// the avatar (0x00f19270) and, on success, hands them back through ppA/ppB.  `*pFlag` reports
// whether the caller should register the result as a new entry; types 10 and 11 are not commands
// and report "nothing happened" straight away.
bool PB::FireType3(PBEl* e, bool* pFlag, void** ppA, void** ppB)
{
    *pFlag = true;
    *ppA = 0;
    *ppB = 0;
    S_00f3bf60* pGame = (S_00f3bf60*)GlobalUIAs<GBlock>()->f74;
    bool  bResult = false;
    cNoun_s00f1_d430* pNoun = 0;                 // handed back through ppA
    cNoun_s00f1_d430* pSecond = 0;               // handed back through ppB

    switch (e->type) {
    case 1:
    case 7: {
        pNoun = (cNoun_s00f1_d430*)FindNearest(e, e->id, 0);
        if (!pNoun)
            return false;
        const bool bLast = e->type == 7;
        ApproachNoun(((cGameNounManager_s00f1_d430*)SP::NounManager())->GetAvatar(), pNoun, ScoreNoun(bLast, GetNounRef(pNoun)));
        if (bLast)
            UI::cScenarioPlayProgressBar_Link(pNoun, GetNounRef(pNoun));
        // record the noun's type in the entry's event map, keyed by that type
        const int nKey = pNoun->mnType24;
        int nToken;
        e->mEvents.LookupToken(nKey, &nToken);
        bResult = true;
        break;
    }
    case 2:
        pNoun = (cNoun_s00f1_d430*)FindNearest(e, e->id, 0);
        if (!pNoun)
            return false;
        ApproachNoun(((cGameNounManager_s00f1_d430*)SP::NounManager())->GetAvatar(), pNoun, g_15ad93c * 0.75f);
        if (f_ec) {
            *pFlag = true;
            bResult = true;
        } else {
            FUN_00f1a120(e, pNoun);
            *pFlag = false;
        }
        break;
    case 3: {
        pNoun = (cNoun_s00f1_d430*)FindNearest(e, e->id, 0);
        if (!pNoun)
            return false;
        ApproachNoun(((cGameNounManager_s00f1_d430*)SP::NounManager())->GetAvatar(), pNoun, g_14853e0);
        cWrapper* pWrapper = AsWrapper(pNoun);
        if (pWrapper != 0 && pWrapper->mnKind38 == 9)
            pNoun = (cNoun_s00f1_d430 *)(UnwrapNoun(pWrapper));
        cCreature*    pAnimal = AsCreature(pNoun);
        cPlainObject* pObject = AsObject(pNoun);
        cBuilding_s00f1_d430*    pBuilding = AsBuilding(pNoun);
        cNounLink* pLink;
        cNounLink* pOther = 0;
        int nMode;
        cSPCreatureBase_s00c1_5310* pAvatar;
        if (pAnimal != 0) {
            pAvatar = ((cGameNounManager_s00f1_d430*)SP::NounManager())->GetAvatar();
            pOther = pAvatar != 0 ? &pAvatar->mLink : 0;
            pLink = &pAnimal->mLink;
            nMode = 2;
        } else if (pObject != 0) {
            pAvatar = ((cGameNounManager_s00f1_d430*)SP::NounManager())->GetAvatar();
            pOther = pAvatar != 0 ? &pAvatar->mLink : 0;
            pLink = &pObject->mLink;
            nMode = 0;
        } else if (pBuilding != 0) {
            pAvatar = ((cGameNounManager_s00f1_d430*)SP::NounManager())->GetAvatar();
            pOther = pAvatar != 0 ? &pAvatar->mLink : 0;
            pLink = &pBuilding->mLink;
            nMode = 0;
        } else {
            *pFlag = false;
            break;
        }
        pLink->SetTarget(pLink->GetValue(((cGameNounManager_s00f1_d430*)SP::NounManager())->GetActiveObject()), nMode,
                         &g_16c826c, pOther);
        bResult = true;
        *pFlag = false;
        break;
    }
    case 4: {
        pNoun = (cNoun_s00f1_d430*)FindNearest(e, e->id, 0);
        if (!pNoun)
            return false;
        ApproachNoun(((cGameNounManager_s00f1_d430*)SP::NounManager())->GetAvatar(), pNoun, g_1470f1c);
        cCreature* pAnimal = AsCreature(pNoun);
        if (pAnimal != 0) {
            pAnimal->mnFlagsB58 |= 0x80;
            const int nKey = pNoun->mnType24;
            int nToken;
            e->mEvents.LookupToken(nKey, &nToken);
            *pFlag = true;
            bResult = true;
        }
        break;
    }
    case 5: {
        if (PosseSimulator()->Count() >= pGame->get()) {
            *pFlag = false;
            return false;
        }
        pNoun = (cNoun_s00f1_d430*)FindNearest(e, e->id, 0);
        if (!pNoun)
            return false;
        ApproachNoun(((cGameNounManager_s00f1_d430*)SP::NounManager())->GetAvatar(), pNoun, g_1470f1c);
        cCreature* pAnimal = AsCreature(pNoun);
        if (pAnimal != 0) {
            bResult = PosseSimulator()->AddPosseMember(pAnimal);
            *pFlag = false;
        }
        break;
    }
    case 6:
        pSecond = (cNoun_s00f1_d430*)FindNearest(e, e->aux, 0);
        if (!pSecond)
            return false;
        pNoun = (cNoun_s00f1_d430*)FindNearest(e, e->id, pSecond);
        if (!pNoun)
            break;
        if (AsBuilding(pNoun) != 0) {
            // the building becomes the second noun and the first one the mover
            cNoun_s00f1_d430* pTmp = pSecond;
            pSecond = pNoun;
            pNoun = pTmp;
        }
        if (AsBuilding(pNoun) != 0) {
            *pFlag = false;
            break;
        }
        ApproachNoun(((cGameNounManager_s00f1_d430*)SP::NounManager())->GetAvatar(), pSecond, g_13eb95c);
        ApproachNoun(pNoun, pSecond, g_15ad944 * 0.75f);
        bResult = true;
        *pFlag = true;
        break;
    case 8: {
        pNoun = (cNoun_s00f1_d430*)FindNearest(e, e->id, 0);
        if (!pNoun)
            return false;
        ApproachNoun(((cGameNounManager_s00f1_d430*)SP::NounManager())->GetAvatar(), pNoun, 1.0f);
        cCreature* pActive = AvatarCreature(((cGameNounManager_s00f1_d430*)SP::NounManager())->GetAvatar());
        if (pActive == 0)
            break;
        cNoun_s00f1_d430* pKey = GetNounRef(pNoun);
        if ((pKey->mnFlags50 & 0x100) != 0) {
            cNounHolder* pHolder = AsHolder(pNoun);
            if (pHolder != 0 && pHolder->mpAvatar != 0)
                pHolder->mpAvatar->ForgetNoun((unsigned int)pKey, 1, 0);
        }
        pActive->TryInteract(pKey, 0, 1);
        bResult = true;
        break;
    }
    case 9: {
        pSecond = (cNoun_s00f1_d430*)FindNearest(e, e->aux, 0);
        if (!pSecond)
            return false;
        pNoun = (cNoun_s00f1_d430*)FindNearest(e, e->id, 0);
        if (!pNoun)
            break;
        ApproachNoun(((cGameNounManager_s00f1_d430*)SP::NounManager())->GetAvatar(), pSecond, g_13eb95c);
        cCreature*    pAnimal = AsCreature(pSecond);
        cPlainObject* pObject = AsObject(pSecond);
        cBuilding_s00f1_d430*    pBuilding = AsBuilding(pSecond);
        cNoun_s00f1_d430*   pKey = GetNounRef(pNoun);
        cSPCreatureBase_s00c1_5310* pAvatar = ((cGameNounManager_s00f1_d430*)SP::NounManager())->GetAvatar();
        if (pBuilding != 0) {
            pAvatar->ForgetNoun((unsigned int)pKey, 1, 0);
            bResult = pBuilding->TryInteract(pNoun);
            *pFlag = bResult;
        } else if (pObject != 0) {
            pAvatar->ForgetNoun((unsigned int)pKey, 1, 0);
            bResult = pObject->TryInteract(pNoun);
            *pFlag = bResult;
        } else if (pAnimal != 0) {
            pAvatar->ForgetNoun((unsigned int)pKey, 1, 0);
            bResult = pAnimal->TryInteract(pKey, 0, 1);
            *pFlag = bResult;
        } else {
            *pFlag = false;
        }
        break;
    }
    case 10:
    case 11:
        *pFlag = false;
        return false;
    }

    if (pNoun != 0)
        *ppA = pNoun->Query(kPacketRef);
    if (pSecond != 0)
        *ppB = pSecond->Query(kPacketRef);
    return bResult;
}

#endif
#if _MSC_VER < 1400
// 0x00f1dc50 is built with cl 13.10 (/vc71): it divides by 60 with `idiv`, where cl 15.00 always uses a magic multiply.
// That row compiles this whole file with the 2003 compiler, so everything but this function is guarded out for it.
typedef unsigned int uint;
typedef unsigned short wchar_t;        // VC7.1 has no native wchar_t
struct WStr;
WStr* __cdecl WStr_Format(WStr* pOut, const wchar_t* pFormat, ...);   // 0x0041e050
struct CString {
    uint mPad[5];
    const wchar_t* GetText();        // 0x006b55c0
    void Release();                  // 0x006b5240 (out-of-line destructor body)
};
void __cdecl InitTimeString(CString* pOut);   // 0x00f39110
struct PB {
    char mPad00[0xbc];               // +0x00
    int  mTime;                      // +0xbc
    void FormatTime(WStr* pOut);     // 0x00f1dc50
};

// @ 0x00f1dc50
// Formats the scenario's running time as "mm:ss" into a fresh string.
void PB::FormatTime(WStr* pOut)
{
    CString text;
    InitTimeString(&text);
    int nMs = mTime / 1000;
    int nMin = nMs / 60;
    int nSec = nMs % 60;
    WStr_Format(pOut, L"%02d%s%02d", nMin, text.GetText(), nSec);
    text.Release();
}

#endif
#if _MSC_VER >= 1400
// @ 0x00f1dcc0
// Replaces the vector's contents with [pFirst, pLast): reuses the buffer when it is large
// enough, otherwise grows it and releases the old storage.  The third argument is part of
// the caller's signature but is not used by the body.
void ElemVector::Assign(Elem16* pFirst, Elem16* pLast, int nUnused)
{
    (void)nUnused;
    uint nCount = (uint)(pLast - pFirst);
    if (nCount > (uint)(mpCapacity - mpBegin)) {
        Elem16* pNew = Grow(nCount, pFirst, pLast);
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin != 0 && ((uint*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = pNew;
        mpCapacity = pNew + nCount;
        mpEnd = mpCapacity;
        return;
    }
    uint nCur = (uint)(mpEnd - mpBegin);
    if (nCount <= nCur) {
        Elem16* pNewEnd = (Elem16*)CopyStrings(pFirst, pLast, mpBegin);
        DestroyRange(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
        return;
    }
    Elem16* pMid = pFirst + nCur;
    CopyStrings(pFirst, pMid, mpBegin);
    Elem16* pEnd = mpEnd;
    __assume((uint)pEnd != 1);
    void* pNewEnd;
    Tag_00f1dcc0 tag;
    UninitializedCopy(&pNewEnd, pMid, pLast, pEnd, tag);
    mpEnd = (Elem16*)pNewEnd;
}

struct PBElVec { PBEl* b; PBEl* e; int size() const { return (int)(e - b); } PBEl& operator[](int i) { return *(b + i); } };
// @ 0x00f1dd90
// Handles the type-3 event of the entry at the given index; returns true when the entry
// produced something, in which case the produced object is added to the scenario.
__declspec(noinline) bool PB::Handle(int nIndex)
{
    bool bHandled = false;
    if (state == 3) {
        if (nIndex < (*(PBElVec*)&begin).size()) {
            PBEl* e = &(*(PBElVec*)&begin)[nIndex];
            if (!e->disabled) {
                bool bAdd = false;
                void* pA = 0;
                void* pB = 0;
                if (FireType3(e, &bAdd, &pA, &pB)) {
                    bHandled = true;
                    if (bAdd)
                        Add(e, pA, pB);
                }
            }
        }
    }
    return bHandled;
}

// @ 0x00f1de30
// 0x016c7aa4 is gpGlobalUI.
struct CHudTail { void FUN_00f0e6c0(); };
struct C_00f1dd90 { int FUN_00f1dd90(unsigned int); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_00f1de30(char* self, int edx_unused, int a4)
{
    int t1003;
    bool t1004;
    int t1006;
    int t1015;
    int t1017;
    int t1019;
    int t1020;
    int t1021;
    bool t1035;
    int il2c_f1;
    t1003 = (int)((int)(self));
    t1004 = false;
    if ((int)*(int*)((char*)(t1003) + 144) == (int)3) {
        t1006 = (int)(((il2c_vr*)((char*)(t1003) + 100))->d4());
        t1015 = (int)(t1006 / (int)428);
        if ((int)(a4) < t1015) {
            t1017 = (int)((int)(a4));
            t1019 = (int)(((int)(t1017) * 428) + (int)*(int*)((char*)(t1003) + 100));
            il2c_f1 = 0;
            if ((unsigned char)*(unsigned char*)((char*)(t1019)) == t1004) {
                for (;;) {
                    t1020 = (int)(t1003);
                    t1021 = (int)((C_00f1dd90*)(t1020))->FUN_00f1dd90((unsigned int)((int)(a4)));
                    if ((unsigned char)(t1021) != (unsigned char)0) {
                        if ((unsigned char)*(unsigned char*)((char*)(t1019)) == (unsigned char)0) {
                            continue;
                        }
                    } else if ((unsigned char)*(unsigned char*)((char*)(t1019)) == (unsigned char)0) {
                        il2c_f1 = 1;
                        break;
                    }
                    break;
                }
            }
            if (il2c_f1 == 0) {
                t1004 = true;
            }
            if ((unsigned char)*(unsigned char*)((char*)(t1003) + 236) == (unsigned char)0) {
                ((CHudTail*)(((int)(*(int*)((char*)(((int)((int)((int)gpGlobalUI)))) + 108)))))->FUN_00f0e6c0();
            }
        }
    }
    t1035 = t1004;
    return t1035;
}

// @ 0x00f1dec0
// Tears an entry down: destroys its worlds, releases the world list and nukes its event map.
__declspec(noinline) void PBEl::Destroy()
{
    World* pEnd = mpWorldEnd;
    for (World* p = mpWorldBegin; p < pEnd; ++p)
        p->mPart.Free();
    if (mpWorldBegin != 0 && ((uint*)mpWorldBegin)[-1] != 0)
        operator delete[](mpWorldBegin);
    EventMap_s00f1_d430* pEvents = &mEvents;
    eastl::rbtree_node_base* pRoot = pEvents->mpRoot;
    pEvents->DoNukeSubtree(pRoot);
}

// @ 0x00f1df10
// Same teardown for a whole range of entries; returns the advanced end pointer.
PBEl* FreeEntries(PBEl* pFirst, PBEl* pLast, PBEl* pOut)
{
    for (; pFirst != pLast; ++pFirst, ++pOut) {
        World* pEnd = pFirst->mpWorldEnd;
        for (World* p = pFirst->mpWorldBegin; p < pEnd; ++p)
            p->mPart.Free();
        if (pFirst->mpWorldBegin != 0 && ((uint*)pFirst->mpWorldBegin)[-1] != 0)
            operator delete[](pFirst->mpWorldBegin);
        EventMap_s00f1_d430& events = pFirst->mEvents;
        eastl::rbtree_node_base* pNode = events.mpRoot;
        while (pNode != 0) {
            events.DoNukeSubtree(pNode->mpNodeRight);
            eastl::rbtree_node_base* pNext = pNode->mpNodeLeft;
            operator delete[](pNode);
            pNode = pNext;
        }
    }
    return pOut;
}

// @ 0x00f1dfa0
void GoalVec::destroyRange(Goal* first, Goal* last)
{
    if (first >= last)
        return;
    do {
        first->act.vec.destroy();
        first->map.destroy();
        first += 1;
    } while (first < last);
}

struct IPropertyList_f1e020 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool GetProperty(uint32_t id, EA::Variant*& value);   // +0x24
};
static __forceinline void ReadFloat_f1e020(IPropertyList_f1e020* list, uint32_t id, float& result)
{
    EA::Variant* value;
    if (list->GetProperty(id, value) && *(const uint16_t*)((const char*)value + 0x12) == 13)
        result = *value->GetFloat();
}
static __forceinline void ReadUint32_f1e020(IPropertyList_f1e020* list, uint32_t id, uint32_t& result)
{
    EA::Variant* value;
    if (list->GetProperty(id, value) && *(const uint16_t*)((const char*)value + 0x12) == 10)
        result = *value->GetUint32();
}
static __forceinline void AssignRange_f1e020(int* list, Elem16* first, Elem16* last)
{
    int category;        // eastl's iterator tag: an argument without a value
    ((ElemVector*)list)->Assign(first, last, category);
}

// @ 0x00f1e020
__declspec(noinline) void ReadConfig()
{
    IPropertyList_f1e020* const list = (IPropertyList_f1e020*)((TerrainMgr*)SP::GameModeManager())->GetTerrain();
    if (list) {
        ReadFloat_f1e020(list, 0x6d95f3cc, gT924);
        ReadFloat_f1e020(list, 0x75960042, gT928);
        ReadFloat_f1e020(list, 0x557d26dd, gT92c);
        ReadFloat_f1e020(list, 0x5d7d3333, gT930);
        ReadFloat_f1e020(list, 0xf1088439, gT934);
        ReadFloat_f1e020(list, 0xe90877c7, gT938);
        ReadFloat_f1e020(list, 0xf5a523fa, gT93c);
        ReadFloat_f1e020(list, 0x11fbb285, gT940);
        ReadFloat_f1e020(list, 0x4c764f09, gT944);
        ReadFloat_f1e020(list, 0x5830f113, gT948);
        ReadUint32_f1e020(list, 0xc4331ecc, gT94c);
        ReadUint32_f1e020(list, 0x9944b6fb, gT950);
        ReadUint32_f1e020(list, 0x5356e603, gT954);

        int count = 0;
        Elem16* keys = 0;
        FUN_006a0b50(list, 0x10f28fd, &count, (void**)&keys);
        StringVec__resize(&gT82bc, count);
        AssignRange_f1e020((int*)&gT82bc, keys, keys + count);
        FUN_006a0b50(list, 0x3ddba715, &count, (void**)&keys);
        StringVec__resize(&g_016c82d0, count);
        AssignRange_f1e020((int*)&g_016c82d0, keys, keys + count);
        FUN_006a0b50(list, 0xb7afd508, &count, (void**)&keys);
        StringVec__resize(&g_016c82e4, count);
        AssignRange_f1e020((int*)&g_016c82e4, keys, keys + count);
        FUN_006a0b50(list, 0x5a651c41, &count, (void**)&keys);
        StringVec__resize(&g_016c82f8, count);
        AssignRange_f1e020((int*)&g_016c82f8, keys, keys + count);

        ReadFloat_f1e020(list, 0x92c289d3, gT958);
        ReadFloat_f1e020(list, 0x8ea88cc3, gT95c);
    }
}

extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0148c2ec[];
extern "C" unsigned char g_0148c2fc[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" unsigned char g_016c826c[];
extern "C" unsigned char g_016c8270[];
extern "C" unsigned char g_016c8274[];
// @ 0x00f1e450
Bar::Bar()
{
    int t1003 = 0;
    int t1006 = (int)this;
    *(volatile int*)((char*)t1006 + 4) = (int)g_013ec458;
    *(int*)((char*)t1006 + 8) = t1003;
    *(int*)t1006 = (int)g_0148c2fc;
    *(int*)((char*)t1006 + 4) = (int)g_0148c2ec;
    *(int*)((char*)t1006 + 12) = t1003;
    *(int*)((char*)t1006 + 16) = t1003;
    *(int*)((char*)t1006 + 20) = t1003;
    *(int*)((char*)t1006 + 24) = t1003;
    *(int*)((char*)t1006 + 28) = t1003;
    *(int*)((char*)t1006 + 32) = t1003;
    *(int*)((char*)t1006 + 36) = t1003;
    *(int*)((char*)t1006 + 40) = t1003;
    *(int*)((char*)t1006 + 44) = t1003;
    *(int*)((char*)t1006 + 48) = t1003;
    *(int*)((char*)t1006 + 52) = t1003;
    *(int*)((char*)t1006 + 56) = t1003;
    *(int*)((char*)t1006 + 60) = t1003;
    *(int*)((char*)t1006 + 64) = t1003;
    *(int*)((char*)t1006 + 68) = t1003;
    *(float*)((char*)t1006 + 72) = (float)(float)0;
    *(float*)((char*)t1006 + 76) = (float)(float)0;
    *(float*)((char*)t1006 + 80) = (float)(float)0;
    *(int*)((char*)t1006 + 92) = (int)g_01667bae;
    *(int*)((char*)t1006 + 84) = (int)g_01667bac;
    char* op1 = (char*)t1006 + 88;
    *(int*)op1 = (int)g_01667bac;
    *(int*)(op1 + 12) = t1003;
    *(int*)(op1 + 16) = t1003;
    *(int*)(op1 + 20) = t1003;
    *(int*)((char*)t1006 + 124) = t1003;
    *(int*)((char*)t1006 + 128) = t1003;
    *(int*)((char*)t1006 + 132) = t1003;
    *(int*)((char*)t1006 + 136) = t1003;
    *(int*)((char*)t1006 + 140) = t1003;
    ((EA::Stopwatch*)(((int)(t1006 + 152))))->EA::Stopwatch::Stopwatch((int)t1003, (bool)t1003);
    char* op3 = (char*)t1006 + 188;
    *(int*)op3 = t1003;
    *(int*)((char*)t1006 + 192) = t1003;
    *(float*)((char*)t1006 + 220) = (float)(float)0;
    *(float*)((char*)t1006 + 224) = (float)(float)(*(float*)g_016c826c);
    *(float*)((char*)t1006 + 228) = (float)(float)(*(float*)g_016c8270);
    *(float*)((char*)t1006 + 232) = (float)(float)(*(float*)g_016c8274);
    char* op2 = (char*)t1006 + 236;
    *(unsigned char*)op2 = (unsigned char)((unsigned char)t1003);
    *(int*)(op2 + 4) = t1003;
    *(int*)(op2 + 8) = t1003;
    *(unsigned char*)(op2 + 16) = (unsigned char)((unsigned char)t1003);
    *(unsigned char*)(op2 + 17) = (unsigned char)((unsigned char)t1003);
    *(float*)(op2 + 12) = (float)(float)0;
    *(int*)((char*)t1006 + 256) = t1003;
    int t1016 = t1006;
}

// @ 0x00f1e580
Bar::~Bar()
{
    if (f100)
        ((BarIface*)f100)->vt04();
    if (f7c) {
        void* h = f7c;
        f7c = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)f80, (unsigned int const*)f84, (unsigned int)f88, (int)f8c);
    }
    goals.destroyRange(goals.b, goals.e);
    if (goals.b && ((int*)goals.b)[-1] != 0)
        operator delete[](goals.b);
    if ((((char*)f5c - (char*)f54) & ~1) > 2 && f54)
        operator delete[](f54);
    v04 = g_13ec458;
    v00 = (char*)g_13eb394;
}

// @ 0x00f1e620
void Bar::Init()
{
    ((EA::Stopwatch*)sw98)->SetUnits(4);
    ReadConfig();
    ffd = 0;
    void* m = SP::MessageServer();
    f7c = m;
    f80 = this;
    f84 = gMsgIdTable;
    f88 = (void*)0x14;
    f8c = 0;
    if (m) {
        uint i = 0;
        do {
            ((MsgSendFn)(*(void**)((char*)(*(void**)m) + 0x24)))(m, this, *(uint*)((char*)gMsgIdTable + i));
            i += 4;
        } while (i < 0x50);
    }
    Reset();
}

struct Slot0_s00f1e6a0 { virtual void s0(); virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct Slot1_s00f1e6a0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36();
};

struct Thunk_s00f1e6a0 {};
struct Value_s00f1e6a0 { int x; };
extern "C" int __fastcall FUN_00b21340(char* self, int edx_unused, int a4, int a8, Value_s00f1e6a0 a12, int a16, int a20);   // 0x00b21340
static __forceinline int (Thunk_s00f1e6a0::*GameData_s00f1e6a0())(int, int, int, int, int)
{
    union { int (__fastcall* mFree)(char*, int, int, int, int, int, int); int (Thunk_s00f1e6a0::*mMember)(int, int, int, int, int); } getter;
    getter.mFree = (int (__fastcall*)(char*, int, int, int, int, int, int))&FUN_00b21340;
    return getter.mMember;
}
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" void __cdecl Fn_00d3d420();                                   // 0x00d3d420
extern "C" void __cdecl FUN_00ae72d0();                                  // 0x00ae72d0
extern "C" void __cdecl FUN_00b1e500();                                  // 0x00b1e500
void FUN_00ace0f0(struct Owner*, struct Src*);                           // 0x00ace0f0
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();                     // 0x00cd7d10
extern "C" char g_018c6de8[];
extern "C" char g_018eb45e[];
struct CTick { void Tick(); };                        // 0x00c06f70
struct COps_s00c0_4590 { void* FUN_00c04590(); };
extern "C" void FUN_00b5f990(void);
bool CheckId(struct VObj*, int);                       // 0x00b1e520
// @ 0x00f1e6a0
int Bar::Scans()
{
    int t1004;
    int t1007;
    int t1008;
    int t1013;
    int t1011;
    int t1012;
    int t1014;
    int t1015;
    int t1019;
    int t1024;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1035;
    int t1036;
    int t1041;
    int t1039;
    int t1040;
    int t1042;
    int t1043;
    int t1044;
    int t1047;
    int t1051;
    int t1055;
    int t1058;
    int t1059;
    int t1064;
    int t1062;
    int t1063;
    int t1066;
    int t1069;
    int t1072;
    int t1075;
    int t1079;
    t1004 = (int)SP::NounManager();
    t1007 = (int)(t1004);
    t1008 = (int)(((Thunk_s00f1e6a0*)(t1007))->*GameData_s00f1e6a0())((unsigned int)((int)&CreateGameDataVector), (unsigned int)((int)&Fn_00d3d420), (unsigned int)((int)&FUN_00ae72d0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c6de8));
    t1013 = (int)(t1008 + (int)4);
    t1011 = (int)(*(int*)((char*)(t1013)));
    t1012 = (int)(*(int*)((char*)(t1013) + 4));
    if (t1011 != t1012) {
        do {
            t1014 = (int)(*(int*)((char*)(t1011)));
            t1015 = (int)(t1014);
            FUN_00ca6db0((Self6db0*)(t1015));
            if (t1014 != (int)0) {
                t1019 = (int)(t1014 + (int)1288);
            } else {
                t1019 = (int)((int)0);
            }
            FUN_00f196f0((Creature_s00f1_96f0*)(t1019));
            t1011 = (int)(t1011 + (int)4);
        } while (t1011 != t1012);
    }
    t1024 = (int)SP::NounManager();
    t1027 = (int)(t1024);
    t1028 = (int)((SP::cStarRecord*)(t1027))->GetStarterWorldID();
    t1031 = (int)(t1028);
    t1032 = (int)SP::NounManager();
    t1035 = (int)(t1032);
    t1036 = (int)(((Thunk_s00f1e6a0*)(t1035))->*GameData_s00f1e6a0())((unsigned int)((int)&CreateGameDataVector), (unsigned int)((int)&Fn_00d3d420), (unsigned int)((int)&FUN_00ace0f0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018eb45e));
    t1041 = (int)(t1036 + (int)4);
    t1039 = (int)(*(int*)((char*)(t1041)));
    t1040 = (int)(*(int*)((char*)(t1041) + 4));
    if (t1039 != t1040) {
        do {
            t1042 = (int)(*(int*)((char*)(t1039)));
            t1043 = (int)(t1042);
            t1044 = (int)((COps_s00c0_4590*)(t1043))->FUN_00c04590();
            if (t1044 != t1031) {
                t1047 = (int)(t1042);
                ((CTick*)(t1047))->Tick();
                if (t1042 != (int)0) {
                    t1051 = (int)(t1042 + (int)1448);
                } else {
                    t1051 = (int)((int)0);
                }
                FUN_00f196f0((Creature_s00f1_96f0*)(t1051));
            }
            t1039 = (int)(t1039 + (int)4);
        } while (t1039 != t1040);
    }
    t1055 = (int)SP::NounManager();
    t1058 = (int)(t1055);
    t1059 = (int)(((Thunk_s00f1e6a0*)(t1058))->*GameData_s00f1e6a0())((unsigned int)((int)&CreateGameDataVector), (unsigned int)((int)&Fn_00d3d420), (unsigned int)((int)&FUN_00b5f990), (unsigned int)((int)&CheckId), (unsigned int)((int)117900507));
    t1064 = (int)(t1059 + (int)4);
    t1062 = (int)(*(int*)((char*)(t1064)));
    t1063 = (int)(*(int*)((char*)(t1064) + 4));
    if (t1062 != t1063) {
        do {
            t1066 = (int)(*(int*)((char*)(t1062)));
            if (t1066 != (int)0) {
                t1069 = (int)((Slot0_s00f1e6a0*)(t1066))->s3((int)((int)117900507));
                t1072 = (int)(t1069);
            } else {
                t1072 = (int)((int)0);
            }
            t1075 = (int)(t1072);
            ((Slot1_s00f1e6a0*)(t1075))->s36();
            t1079 = (int)(t1072 + (int)288);
            t1064 = ((int (__cdecl*)(Creature_s00f1_96f0*))&FUN_00f196f0)((Creature_s00f1_96f0*)(hs_bind(t1079)));
            t1062 = (int)(t1062 + (int)4);
        } while (t1062 != t1063);
    }
    return (int)(t1064);
}

// @ 0x00f1e810
Goal& Goal::operator=(const Goal& s)
{
    b0 = s.b0;
    b1 = s.b1;
    i4 = s.i4;
    map = s.map;
    act.f0 = s.act.f0;
    act.f4 = s.act.f4;
    act.f8 = s.act.f8;
    act.fc = s.act.fc;
    act.f10 = s.act.f10;
    act.f14 = s.act.f14;
    act.vec.assignFrom(s.act.vec);
    act.f184 = s.act.f184;
    return *this;
}

// @ 0x00f1e880
Goal* MoveRangeUninit(Goal* first, Goal* last, Goal* out)
{
    if (first != last) {
        do {
            if (out) {
                const ActStep& sa = first->act;
                ActStep& da = out->act;
                out->b0 = first->b0;
                out->b1 = first->b1;
                out->i4 = first->i4;
                out->map.Construct(first->map);
                da.f0 = sa.f0;
                da.f4 = sa.f4;
                da.f8 = sa.f8;
                da.fc = sa.fc;
                da.f10 = sa.f10;
                da.f14 = sa.f14;
                da.vec.Construct(sa.vec);
                da.f184 = sa.f184;
            }
            first += 1;
            out += 1;
        } while (first != last);
        return out;
    }
    return out;
}

struct C_00b962d0_s00f1e940 { void FUN_00b962d0(unsigned int); };
// @ 0x00f1e940
Goal* MoveRangeAssign(Goal* first, Goal* last, Goal* out)
{
    if ((*(int*)&first) != (int)last) {
        int t1006 = (*(int*)&out) + 44;
        int t1007 = (*(int*)&first) + 44;
        do {
            *(unsigned char*)((char*)((*(int*)&out))) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)((*(int*)&first))));
            *(unsigned char*)((char*)t1006 - 43) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)t1007 - 43));
            *(int*)((char*)t1006 - 40) = *(int*)((char*)t1007 - 40);
            ((C_00b962d0_s00f1e940*)(t1006 + (-36)))->FUN_00b962d0((unsigned int)(t1007 + (-36)));
            *(int*)((char*)t1006 - 8) = *(int*)((char*)t1007 - 8);
            *(int*)((char*)t1006 - 4) = *(int*)((char*)t1007 - 4);
            *(int*)t1006 = *(int*)t1007;
            *(int*)((char*)t1006 + 4) = *(int*)((char*)t1007 + 4);
            *(unsigned char*)((char*)t1006 + 8) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)t1007 + 8));
            *(int*)((char*)t1006 + 12) = *(int*)((char*)t1007 + 12);
            *(Vec44_dfcb00*)(t1006 + 16) = *(const Vec44_dfcb00*)(t1007 + 16);
            *(int*)((char*)t1006 + 380) = *(int*)((char*)t1007 + 380);
            (*(int*)&first) = (int)((*(int*)&first) + 428);
            (*(int*)&out) = (int)((*(int*)&out) + 428);
            t1006 = t1006 + 428;
            t1007 = t1007 + 428;
        } while ((*(int*)&first) != (int)last);
        return (Goal*)(*(int*)&out);
    }
    return (Goal*)((int)((*(int*)&out)));
}

// @ 0x00f1e9f0
Goal* MoveRangeBack(Goal* first, Goal* last, Goal* out)
{
    while (last != first) {
        last -= 1;
        out -= 1;
        out->b0 = last->b0;
        out->b1 = last->b1;
        out->i4 = last->i4;
        out->map = last->map;
        ActStep& dst = out->act;
        const ActStep& src = last->act;
        dst.f0 = src.f0;
        dst.f4 = src.f4;
        dst.f8 = src.f8;
        dst.fc = src.fc;
        dst.f10 = src.f10;
        dst.f14 = src.f14;
        dst.vec.assignFrom(src.vec);
        dst.f184 = src.f184;
    }
    return out;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00b96560_s00f1eaa0 { void FUN_00b96560(unsigned int); };
extern "C" void __cdecl FUN_00f1df10(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00f1eaa0 {
    __forceinline void f_s00f1eaa0() {
        int t1082;
        t1082 = (int)(*(int*)((char*)this));
        if (t1082 != (int)0) {
            if ((int)*(int*)((char*)(t1082) - 4) != (int)0) {
                operator delete[]((void *)t1082);
            }
        }
    }
};
// @ 0x00f1eaa0
void GoalVec::Insert(Goal* pos, const Goal& val)
{
    int t1004, t1006, t1009, t1023, t1043, t1086, t1045, t1087, t1051, t1055, t1074, t1075, t1089;
    t1004 = (int)this;
    t1006 = *(int*)((char*)t1004 + 4);
    if (t1006 != *(int*)((char*)t1004 + 8)) {
        t1009 = (int)((int)&val);
        if ((unsigned int)((int)((int)&val)) >= (unsigned int)pos) {
            if ((unsigned int)((int)((int)&val)) < t1006) {
                t1009 = (int)((int)&val) + 428;
            }
        }
        if (t1006 != 0) {
            char* il2c_t0 = (char*)t1006 - 428;
            *(unsigned char*)t1006 = (unsigned char)(((unsigned char)(*(unsigned char*)il2c_t0)));
            char* op2 = il2c_t0 + 1;
            *(unsigned char*)((char*)t1006 + 1) = (unsigned char)(((unsigned char)(*(unsigned char*)op2)));
            char* op1 = il2c_t0 + 4;
            *(int*)((char*)t1006 + 4) = (int)(((int)(*(int*)op1)));
            ((C_00b96560_s00f1eaa0*)(((int)(t1006 + 8))))->FUN_00b96560((unsigned int)(((int)(t1006 + (-420)))));
            ((Entry188*)(t1006 + 36))->ctorr(*(Entry188 const*)(((int)(t1006 + (-392)))));
        }
        t1023 = *(int*)((char*)t1004 + 4);
        MoveRangeBack((Goal *)pos, (Goal *)(t1023 + (-428)), (Goal *)t1023);
        ((Goal*)pos)->operator=(*(Goal const*)t1009);
        *(int*)((char*)t1004 + 4) += 428;
        return;
    }
    t1043 = (t1006 - *(int*)t1004) / 428;
    if (t1043 != 0) {
        t1086 = t1043 + t1043;
    } else {
        t1086 = 1;
    }
    if (t1086 != 0) {
        t1045 = t1086 * 428;
        t1087 = (int)operator new[]((unsigned int)t1045, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1087 = 0;
    }
    t1051 = *(int*)t1004;
    t1055 = (int)MoveRangeUninit((Goal *)t1051, (Goal *)pos, (Goal *)t1087);
    FUN_00f1df10((unsigned int)t1051, (unsigned int)pos, (unsigned int)t1087);
    if (t1055 != 0) {
        *(unsigned char*)t1055 = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)((int)((int)&val))))));
        *(unsigned char*)((char*)t1055 + 1) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)((int)((int)&val)) + 1))));
        *(int*)((char*)t1055 + 4) = *(int*)((char*)((int)((int)&val)) + 4);
        ((C_00b96560_s00f1eaa0*)(t1055 + 8))->FUN_00b96560((unsigned int)((int)((int)&val) + 8));
        ((Entry188*)(((int)(t1055 + 36))))->ctorr(*(Entry188 const*)((int)((int)&val) + 36));
    }
    t1075 = t1055 + 428;
    t1074 = *(int*)((char*)t1004 + 4);
    t1089 = (int)MoveRangeUninit((Goal *)pos, (Goal *)t1074, (Goal *)t1075);
    FUN_00f1df10((unsigned int)pos, (unsigned int)t1074, (unsigned int)t1075);
    ((il2c_m1_00f1eaa0*)t1004)->f_s00f1eaa0();
    *(int*)t1004 = t1087;
    *(int*)((char*)t1004 + 4) = t1089;
    *(int*)((char*)t1004 + 8) = ((t1086 * 428) + t1087);
    return;
}

// @ 0x00f1ec50
void GoalVec::emplace_back()
{
    struct H {
        static __forceinline void grow(GoalVec* v) {
            char tmpbuf[0x1ac];
            Goal* t = (Goal*)tmpbuf;
            char* q = (char*)t;
            char* s = q + 0xc;
            memset(s, 0, 16);
            *(void**)s = s;
            *(void**)(q + 0x10) = s;
            *(void**)(q + 0x14) = 0;
            *(uint8_t*)(q + 0x18) = 0;
            *(void**)(q + 0x1c) = 0;
            t->act.ctor();
            v->Insert(v->e, *t);
            t->destroy();
        }
    };
    Goal* p = e;
    if (p < c) {
        e = p + 1;
        if (p) {
            char* q = (char*)p;
            char* s = q + 0xc;
            *(void**)(s + 4) = 0;
            *(void**)(s + 8) = 0;
            *(void**)(s + 0xc) = 0;
            *(void**)s = s;
            *(void**)(q + 0x10) = s;
            *(void**)(q + 0x14) = 0;
            *(uint8_t*)(q + 0x18) = 0;
            *(void**)(q + 0x1c) = 0;
            p->act.ctor();
        }
        return;
    }
    H::grow(this);
}

struct GoalAct { char pad00[0x78]; int mSeconds; char pad7c[8]; ActStep* mpStepsBegin; ActStep* mpStepsEnd; };   // the scenario act
struct GoalItem {                                    // an entry of the noun manager's item list
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void* Cast(uint32_t typeID);             // +0x0c
    char pad04[0x18];
    int  mKind;                                      // +0x1c
};
struct GoalItemVec { GoalItem** mpBegin; GoalItem** mpEnd; int size() const { return (int)(mpEnd - mpBegin); } };
inline void AssignStep(ActStep& dst, const ActStep& src)
{
    dst.f0 = src.f0;
    dst.f4 = src.f4;
    dst.f8 = src.f8;
    dst.fc = src.fc;
    dst.f10 = src.f10;
    dst.f14 = src.f14;
    dst.vec.assignFrom(src.vec);
    dst.f184 = src.f184;
}
inline Goal* GoalVec::erase(Goal* first, Goal* last)
{
    Goal* position = MoveRangeAssign(last, e, first);
    destroyRange(position, e);
    e -= (last - first);
    return first;
}
struct Color3 { float r, g, b; };

// @ 0x00f1ecf0
void Bar::Update()
{
    goals.clear();

    uint8_t* base = (uint8_t*)this;
    base[0x78] = 0;
    base[0x79] = 0;
    fdc = 3.402823466e+38f;
    *(Color3*)&fe0 = *(const Color3*)&gCfg0;

    if (f54 != f58) {
        *(short*)f54 = 0;
        f58 = f54;
    }

    void* scenario = ((GBlock*)gpGlobalUI)->f74;
    GoalAct* act = (GoalAct*)((::cSphere*)scenario)->F3be60((int)fb8);
    if (act) {
        fbc = act->mSeconds * 1000;
        ActStep* step = act->mpStepsBegin;
        ActStep* end = act->mpStepsEnd;
        int i = 0;
        for (; step != end; ++step, ++i) {
            goals.emplace_back();
            Goal& goal = goals.e[-1];
            goal.b0 = 0;
            goal.b1 = s00f3b0c0::FUN_00f3b390(step->f0);
            goal.i4 = 0;
            AssignStep(goal.act, *step);
            if (step->fc == 0) {
                void* target = ((ActHost*)scenario)->FindCreature((void*)step->f4);
                if (target == 0 || !((CreatureObj*)target)->IsMarked()) {
                    void* index = fb8;
                    goal.act.fc = (int)((ActHost*)scenario)->BuildGoal(index, step, (void*)step->f4, &goal, 0, 0, 0, 1);
                }
            }
            if (goal.act.f0 == 8) {
                if (goal.act.fc != 1)
                    goal.act.fc = 1;
                int count = 0;
                void* child = ((cScenarioPlayProgressBar_s00f1_9660*)this)->EachChild((unsigned int)step->f4, (unsigned int*)&count);
                if (child) {
                    ((PB_s00f1_ae10*)this)->Add((PBEl*)&goal, child, 0);
                    if (count > 1)
                        goal.i4 += count - 1;
                }
            }
            if (goal.act.f0 == 5) {
                GoalItemVec* items = (GoalItemVec*)((Inventory*)SP::NounManager())->GetItemID();
                int count = items->size();
                for (int j = 0; j < count; ++j) {
                    GoalItem* item = items->mpBegin[j];
                    if (item->mKind == goal.act.f4)
                        ((PB_s00f1_ae10*)this)->Add((PBEl*)&goal, item->Cast(0x1186577), 0);
                }
            }
            if (i < goals.size() && (goals.at(i).act.f0 == 10 || goals.at(i).act.f0 == 11))
                base[0x79] = 1;
            else
                base[0x78] = 1;
        }
    }
}

// @ 0x00f1ef90
void CardLayout::FUN_00f1ef90(int index, char flag)
{
    mCurrentIndex = index;
    FUN_00f1ad00(index);
    ((Bar*)this)->Update();
    if (flag == 0)
    {
        ((PB_s00f1_ae10*)this)->RefreshAll();
        ((Bar*)this)->Scans();
        if (mState == 3)
        {
            void* p = *(void**)((char*)*(void**)((char*)gpGlobalUI + 0x6c) + 0x148);
            if (p != 0)
                ((CardLayout*)p)->ShowCard();
        }
        void* res = ((CardLayout*)*(void**)((char*)gpGlobalUI + 0x74))->F3be60(index);
        if (mpSoundHandle != 0 &&
            (res == 0 || *(int*)((char*)res + 0x80) != mSoundKey))
        {
            PostSoundMessage((uint32_t)mpSoundHandle, 0);
            mpSoundHandle = 0;
            mSoundKey = 0;
        }
        if (mpSoundHandle == 0 && res != 0 && *(int*)((char*)res + 0x80) != 0)
        {
            mSoundKey = *(int*)((char*)res + 0x80);
            void* sys = EA_Audio_GetSystemAT();
            void* h;
            if (sys != 0)
                h = (*(void* (__thiscall**)(void*))(*(char**)sys + 0x20))(sys);
            else
                h = 0;
            mpSoundHandle = h;
            if (SP::AudioSystem() != 0)
            {
                void* a = SP::AudioSystem();
                void* b = (*(void* (__thiscall**)(void*))(*(char**)a + 0x1c))(a);
                Vector3* pos = (Vector3*)(*(void* (__thiscall**)(void*, int))(*(char**)b + 0x10))(b, 0);
                Vector3 v;
                v.x = pos->x;
                v.y = pos->y;
                v.z = pos->z;
                FUN_00657240(*(void**)((char*)res + 0x80), mpSoundHandle, &v);
                RecordEvent4((unsigned)mpSoundHandle, 0x12d2a4d4, 0.0f, 0);
                RecordEvent4((unsigned)mpSoundHandle, 0xba134192, 0.0f, 0);
                SetSoundSymbol((unsigned)mpSoundHandle, 0x9b3918c4, STR_0148c304);
                FUN_00dd1c50(0x8514d965, (unsigned int)mpSoundHandle);
                FUN_006572b0(mpSoundHandle);
            }
        }
        ((CardLayout*)*(void**)((char*)gpGlobalUI + 0x6c))->FUN_00f0e6c0();
        ((CardLayout*)*(void**)((char*)gpGlobalUI + 0x6c))->FUN_00f114a0();
    }
    void* g = *(void**)((char*)gpGlobalUI + 0x18);
    if (g != 0)
        ((CardLayout*)g)->FUN_00f347e0();
}
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }

namespace SP { extern "C" void* StatusDisplay() throw(...); }
struct LocText { int fn26360(); };   // 0x00f26360
struct TextSink_s00f1_f180 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual void SetText(void* text, int flags);   // +0x34
};
struct StatusDisplay_s00f1_f180 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual TextSink_s00f1_f180* GetTitle();   // +0x20
};
struct TriggerEntry_s00f1_f180 { int mId; int mPad[3]; };
struct ScenarioResource_s00f1_f180
{
    char pad0[8];
    EA::ResourceMan::Key mKey;               // +0x08
    char pad14[0x7c - 0x14];
    LocText mName;          // +0x7c
};
struct EffectIterator_s00f1_f180 : HashIt
{
    EffectIterator_s00f1_f180() {}
    EffectIterator_s00f1_f180(const HashIt& x) { node = x.node; bucket = x.bucket; }
    EffectIterator_s00f1_f180(void** b) { node = *b; bucket = b; }
    void increment()
    {
        node = ((eastl::hash_node_s00f1_c690*)node)->mpNext;
        while (node == 0)
            node = *++bucket;
    }
};

// @ 0x00f1f180
void CardLayout::FUN_00f1f180()
{

    FUN_00f1e020();
    mbVerbTrayReady = 0;
    const EA::ResourceMan::Key& key = ((ScenarioResource_s00f1_f180*)GlobalUIAs<cScenarioMode_s00f1_c690>()->mpData->mpResource)->mKey;
    mpMissionData = (void*)f00eed8c0(&key);
    if (mState != 2)
        return;
    mState = 0;
    FUN_00f1ef90(0, 0);
    int mode = GlobalUIAs<cScenarioMode_s00f1_c690>()->mPlayType;
    if (mode == 1 || mode == 2)
    {
        ScenarioResource_s00f1_f180* resource = (ScenarioResource_s00f1_f180*)GlobalUIAs<cScenarioMode_s00f1_c690>()->mpData->mpResource;
        ((StatusDisplay_s00f1_f180*)SP::StatusDisplay())->GetTitle()->SetText((void*)resource->mName.fn26360(), 0);
        cCreatureBase* avatar = (cCreatureBase*)(SP::NounManager())->GetAvatar();
        if (avatar)
        {
            avatar->mFlags |= 0x800;
            IModelManager* mm = (IModelManager*)SP::ModelManager();
            cModelData* model = avatar->mpModel;
            uint group = mm->GetGroupIndex(0x06669387, 0);
            if (group < 0x40)
                *((uint*)((char*)model->mpGroupBits + 0x44) + (group >> 5)) |= 1 << (group & 0x1f);
            avatar->mpModel->mAlpha = 0.0f;

            cModelWorld* __restrict world = avatar->mpModel->mpWorld;
            eastl::hashtable_s00f1_c690& effects = world->mEffects;
            HashIt first = ((CardLayout*)&effects)->FUN_00594410();
            EffectIterator_s00f1_f180 end((void**)(effects.mpBucketArray + effects.mnBucketCount));
            if (first.node != end.node)
            {
                EffectIterator_s00f1_f180 it(first);
                do
                {
                    cEffectObject* effect = ((cModelEffect*)((eastl::hash_node_s00f1_c690*)it.node)->mValue)->mpEffect;
                    if (effect && effect->IsRunning())
                    {
                        effect->SetHidden(true);
                        effect->SetPaused(true);
                    }
                    it.increment();
                } while (it.node != end.node);
            }
        }
        ((Screen*)SP::TribeRelationshipManager())->setX(1);
        uint count = (DAT_016c82c0 - DAT_016c82bc) >> 4;
        uint idx = SP::sMathRandom.RandomUint32Uniform(count);
        int id = *(int*)(DAT_016c82bc + idx * 16);
        ((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger(id, 1, 0, 0, 0, 1);
        mState = 1;
    }
    else
    {
        FUN_00f1c4b0();
        if (mState == 0)
        {
            mState = 3;
            CardLayout* panel = *(CardLayout**)((char*)GlobalUIAs<cScenarioMode_s00f1_c690>()->mpScenarioDisplayStrategy + 0x148);
            if (panel)
                panel->ShowCard();
        }
    }
}


namespace SP { namespace Achievements { extern "C" void* GetController_00675250() throw(...); } }
struct GoalVector_s00f1_f3b0
{
    ScenarioGoal* mpBegin;
    ScenarioGoal* mpEnd;
    __forceinline int size() const { return mpEnd - mpBegin; }
    __forceinline ScenarioGoal& operator[](int i) { return mpBegin[i]; }
};
static __forceinline GoalVector_s00f1_f3b0& Goals_s00f1_f3b0(CardLayout* bar) { return *(GoalVector_s00f1_f3b0*)&bar->mpGoalsBegin; }
static __forceinline bool IsManualGoal_s00f1_f3b0(CardLayout* bar, int index)
{
    if (index < Goals_s00f1_f3b0(bar).size())
    {
        const ScenarioGoal& goal = Goals_s00f1_f3b0(bar)[index];
        if (goal.mType == 10 || goal.mType == 0x0b)
            return true;
    }
    return false;
}

// @ 0x00f1f3b0
__declspec(noinline) void CardLayout::FUN_00f1f3b0()
{
    int n = (mpGoalsEnd - mpGoalsBegin);
    for (int i = 0; i < n; ++i)
    {
        ScenarioGoal& goal = Goals_s00f1_f3b0(this)[i];
        if (!goal.mStarted && IsManualGoal_s00f1_f3b0(this, i))
        {
            goal.mStarted = 1;
            goal.mProgress = goal.mTarget;
            if (goal.mType == 0x0b)
            {
                ++mStats.mType11Started;
                if (GlobalUIAs<cScenarioMode_s00f1_c690>()->mPlayType == 2)
                    ((SP::cAchievementsController*)SP::Achievements::GetController_00675250())->AutoTest(0xfcace0d7, 1);
            }
            ++mStats.mStartedCount;
        }
    }
    if (mCurrentIndex == ((CardLayout*)*(void**)((char*)gpGlobalUI + 0x74))->FUN_00f3be30() - 1)
    {
        FUN_00f1aae0(5);
        return;
    }
    ((SHandle*)SP::PlanetModel())->B7E1D0(0x8000000);
    ((CardLayout*)*(void**)((char*)gpGlobalUI + 0x74))->FUN_00f46410(2, mCurrentIndex, mCurrentIndex + 1);
    if (mState != 3)
        mState = 3;
    FUN_00f1ef90(mCurrentIndex + 1, 0);
    FUN_00f1c4b0();
}

// @ 0x00f1f4e0
void CardLayout::FUN_00f1f4e0(int index)
{
    if (mState == 3 &&
        index < ((CardLayout*)*(void**)((char*)gpGlobalUI + 0x74))->FUN_00f3be30())
    {
        mbReplaying = 1;
        ((SHandle*)SP::PlanetModel())->B7E1D0(0x8000000);
        void* mgr = *(void**)((char*)gpGlobalUI + 0x74);
        int i = 0;
        ((CardLayout*)mgr)->FUN_00f45fd0(2, 0, 0);
        FUN_00f1ef90(0, index != 0);
        if (mCurrentIndex != index)
        {
            do
            {
                int n = (mpGoalsEnd - mpGoalsBegin);
                for (int j = 0; j < n; ++j)
                    FUN_00f1de30(j);
                ((SHandle*)SP::PlanetModel())->B7E1D0(0x8000000);
                ++i;
                ((CardLayout*)mgr)->FUN_00f46410(2, mCurrentIndex, i);
                FUN_00f1ef90(i, index != i);
            } while (mCurrentIndex != index);
        }
        FUN_00f1c4b0();
        mbReplaying = 0;
        ((CardLayout*)*(void**)((char*)gpGlobalUI + 0x6c))->FUN_00f0e6c0();
    }
}

// The collaborators of 0x00f1f600 under the names their own files give them.
struct RBNode;
struct EntryIter {          // SPCreatureAnimManager.cpp: a 4-byte class with a copy constructor
    RBNode* p;
    EntryIter(RBNode* q) : p(q) {}
    EntryIter(const EntryIter& o) : p(o.p) {}
};
struct EntryMap { EntryIter Find(const unsigned int& key); };                                       // 0x00e5c780
struct T00a18440 { void* FUN_00a18440(void*, int); };                                               // 0x00a18440
struct StrObj { bool fn278b0(); };                                                                  // 0x00f278b0
namespace ns_f40d00 { struct NodeVec; struct C_00f40d00 { bool FUN_00f40d00(void*, NodeVec*); }; }  // 0x00f40d00
namespace s00f3b0c0 { bool __cdecl FUN_00f3b2f0(int); }                                             // 0x00f3b2f0
struct NounSet_00f1f600 {                          // ScenarioGoal +0x08
    int mCompare;
    void* mAnchor;                                  // +0x04
    void* end() { return &mAnchor; }
};
struct InsertResult_00f1f600 { void* mpNode; bool mbInserted; };

struct Noun_00f1f600 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void* AsInterface(unsigned int id);     // +0x0c
    char mPad04[0x20];
    unsigned int mID;                               // +0x24
};
struct Spatial_00f1f600 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va();
    virtual const Vector3& GetPosition();           // +0x2c
};
struct Avatar_00f1f600 : Noun_00f1f600 {
    char mPad28[0xc0 - 0x28];
    Spatial_00f1f600 mSpatial;                      // +0xc0
};
struct NounVec_00f1f600 {
    Noun_00f1f600** mpBegin;
    Noun_00f1f600** mpEnd;
    Noun_00f1f600** mpCapacity;
    int mAllocator[2];                              // retail reserves 0x14 bytes for the vector
    NounVec_00f1f600() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~NounVec_00f1f600() { ((cStarRecordVector_s00ae_6970*)this)->Destroy(); }
};
// The goal list of ScenarioPlayState (+0x64), read through its accessors: written as plain pointer reads, cl keeps the
// two pointers in registers over the first stores, and retail reads them again.
struct GoalList_00f1f600 {
    ScenarioGoal* mpBegin;
    ScenarioGoal* mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
};
static __forceinline bool Contains(NounSet_00f1f600& set, unsigned int id) { return ((EntryMap*)&set)->Find(id).p == set.end(); }
static __forceinline cSPVector3 Difference_00f1f600(const Vector3& a, const Vector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline float Dot_00f1f600(const rw::math::fpu::Vector3Template<float, 0>& a, const rw::math::fpu::Vector3Template<float, 0>& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline float Length_00f1f600(rw::math::fpu::Vector3Template<float, 0> v) { return sqrtf(Dot_00f1f600(v, v)); }
// Retail calls 0x00f1aa10 as a member, although its body does not use `this`.
static __forceinline float (CardLayout::*SearchRadiusMethod())(bool, void*)
{
    union { float (__stdcall* mFree)(int, float); float (CardLayout::*mMember)(bool, void*); } method;
    method.mFree = &::FUN_00f1aa10;
    return method.mMember;
}
// @ 0x00f1f600
__declspec(noinline) void CardLayout::FUN_00f1f600()
{
    GoalList_00f1f600& goals = *(GoalList_00f1f600*)&mpGoalsBegin;
    if (mState != 3 || goals.empty())
        return;
    mNearestDist = kNearestDistStart;
    mNearestPos = (const Vector3&)gOriginPos;
    bool unfinished = false;
    for (unsigned int i = 0, count = goals.size(); i < count; ++i) {
        ScenarioGoal& goal = mpGoalsBegin[i];
        if (goal.mStarted && !goal.mActive)
            continue;
        switch (goal.mType) {
        case 1:
        case 7:
            if (!goal.mStarted) {
                const bool isLink = goal.mType == 7;
                void* const data = *(void**)((char*)gpGlobalUI + 0x74);
                void* const target = ((s00f3de30::cX*)data)->FUN_00f3e8a0(goal.mParamA);
                if (isLink || !target || !((StrObj*)target)->fn278b0()) {
                    Avatar_00f1f600* const avatar = (Avatar_00f1f600*)SP::NounManager()->GetAvatar();
                    void* const combatant = avatar ? avatar->AsInterface(0x1186577) : 0;
                    NounVec_00f1f600 nouns;
                    ((ns_f40d00::C_00f40d00*)data)->FUN_00f40d00((void*)goal.mParamA, (ns_f40d00::NodeVec*)&nouns);
                    const int nounCount = (int)(nouns.mpEnd - nouns.mpBegin);
                    for (int j = 0; j < nounCount; ++j) {
                        Noun_00f1f600* const noun = nouns.mpBegin[j];
                        if (!Contains(*(NounSet_00f1f600*)goal.pad08, noun->mID))
                            continue;
                        Spatial_00f1f600* const spatial = (Spatial_00f1f600*)noun->AsInterface(0x1186577);
                        if (!spatial)
                            continue;
                        const float radius = (this->*SearchRadiusMethod())(isLink, spatial);
                        const Vector3& from = avatar->mSpatial.GetPosition();
                        const float distance = Length_00f1f600(Difference_00f1f600(spatial->GetPosition(), from));
                        if (distance < mNearestDist) {
                            mNearestDist = distance;
                            mNearestPos = spatial->GetPosition();
                        }
                        if ((((Thunk_s00f1c030*)data)->*PairMethod_s00f1c030())(combatant, spatial, radius, false)) {
                            const unsigned int id = noun->mID;
                            InsertResult_00f1f600 inserted;
                            ((T00a18440*)goal.pad08)->FUN_00a18440(&inserted, (int)&id);
                            FUN_00f1ae10(&goal, spatial, 0);
                            if (isLink) {
                                ++mStats.mType7Done;
                                UI::cScenarioPlayProgressBar_Link(noun, spatial);
                                FUN_00f1c4b0();
                            }
                            if (goal.mStarted)
                                break;
                        }
                    }
                }
                if (!goal.mStarted)
                    unfinished = true;
            }
            break;
        case 6: {
            int a = 0;
            int b = 0;
            if (((cSPEditorVerbTray*)this)->FindPair(goal.mParamA, goal.mParamB, s00f3b0c0::FUN_00f3b2f0(goal.mType), &a, &b)) {
                if (!goal.mStarted)
                    FUN_00f1ae10(&goal, (void*)a, (void*)b);
            } else {
                unfinished = true;
                if (goal.mStarted)
                    FUN_00f19ac0(&goal, 0);
            }
            break;
        }
        case 10:
            if (mbCompletionPending && !mbCompletionShown)
                unfinished = true;
            if (((cSPEditorVerbTray*)this)->FindPair(goal.mParamA, goal.mParamB, s00f3b0c0::FUN_00f3b2f0(goal.mType), 0, 0)) {
                void* const hud = *(void**)((char*)gpGlobalUI + 0x7c);
                if (hud)
                    *(int*)((char*)hud + 0xc) = i;
                SP::cString text;
                if (goal.mType == 10)
                    text.Load(0x21851ebe, 0x796cfe1, 0);
                else if (goal.mType == 11)
                    text.Load(0x21851ebe, 0x796cfe5, 0);
                else
                    text.Load(0x21851ebe, 0x796d59a, 0);
                const wchar_t* const begin = text.c_str();
                const wchar_t* end = begin;
                while (*end != 0)
                    ++end;
                ((WString_s00f1_ef90*)&mText)->assign(begin, begin + (end - begin));
                mStatusKind = 2;
                FUN_00f1aae0(6);
            }
            break;
        case 11:
            if (mbCompletionPending && !mbCompletionShown)
                unfinished = true;
            break;
        default:
            if (!goal.mStarted)
                unfinished = true;
            break;
        }
    }
    if (!unfinished)
        FUN_00f1f3b0();
}

struct R_s00f1faa0 {
    static unsigned char g_016c7aa4[];
    static int g_016c82d0;
    static int g_016c82d4;
    static int g_016c82e4;
    static int g_016c82e8;
    static int g_016c82f8;
    static int g_016c82fc;
    static int __cdecl FUN_00b3d300(...);
    static void __cdecl FUN_00ef73c0(...);
};
struct il2c_vc0_s00f1faa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int, int);
};
struct il2c_vc1_s00f1faa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc2_s00f1faa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int);
};
struct il2c_vc3_s00f1faa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(int);
};
struct il2c_gm4_s00f1faa0 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm4_s00f1faa0::*il2c_gp4_s00f1faa0)(unsigned int, unsigned int, unsigned int);
struct il2c_vc5_s00f1faa0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc6_s00f1faa0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc7_s00f1faa0 {
    virtual void s0(); virtual void s1();
};
struct il2c_gm8_s00f1faa0 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm8_s00f1faa0::*il2c_gp8_s00f1faa0)(unsigned int, unsigned int, unsigned int);
struct il2c_vc9_s00f1faa0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc10_s00f1faa0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc11_s00f1faa0 {
    virtual void s0(); virtual void s1();
};
extern "C" float g_015ad948;
extern "C" unsigned char g_015ad94c[];
extern "C" unsigned char g_015ad950[];
extern "C" int g_015ad954;
extern "C" unsigned char g_01601760[];
struct C_00594410_s00f1faa0 { void FUN_00594410(unsigned int); };
struct C_00a16f40_s00f1faa0 { int FUN_00a16f40(); };
struct C_00adde90_s00f1faa0 { void FUN_00adde90(unsigned int, unsigned int, unsigned int); };
struct C_00b1fdb0_s00f1faa0 { int FUN_00b1fdb0(); };
struct C_00b32250_s00f1faa0 { void FUN_00b32250(unsigned int); };
extern "C" int __cdecl FUN_00b3d380(...);
struct C_00f0e4a0_s00f1faa0 { void FUN_00f0e4a0(unsigned int); };
struct il2c_m1_00f1faa0 {
    __forceinline int f_s00f1faa0(int (&v_l12)[3]) {
        int t1072;
        int t1077;
        t1072 = (int)((int)&v_l12);
        ((C_00594410_s00f1faa0*)((int)this))->FUN_00594410((unsigned int)(t1072));
        t1077 = (int)(*(int*)((char*)((int)this) + 8));
        return t1077;
    }
};
// 0x00f18ff0 is called with the game time manager in ecx.
struct PauseThunk_s00f1faa0 {};
static __forceinline bool HasPauseFlag_s00f1faa0(int timeManager)
{
    union { bool (__cdecl* mFree)(); bool (PauseThunk_s00f1faa0::*mMember)(); } flag;
    flag.mFree = &UI::cScenarioPlayProgressBar_HasFlag;
    return (((PauseThunk_s00f1faa0*)timeManager)->*flag.mMember)();
}
struct il2c_m2_00f1faa0 {
    __forceinline __int64 f_s00f1faa0(int t1003, int t1140) {
        __int64 t1146;
        int t1150;
        int t1158;
        int t1162;
        int t1165;
        int t1166;
        int t1168;
        int t1173;
        __int64 t1184;
        int t1189;
        int t1190;
        int t1193;
        unsigned __int64 t52;
        unsigned __int64 t69;
        __int64 t1198;
        t1146 = (__int64)(__int64)((EA::Stopwatch*)((int)this))->GetElapsedTime();
        t1150 = (int)((int)0);
        t52 = (unsigned __int64)((unsigned int)(((int)((int)(*(int*)g_015ad94c)))));
        if ((unsigned __int64)(t1146) > (unsigned __int64)((__int64)(t52))) {
            if ((int)*(int*)((char*)(t1003) + 256) == t1150) {
                ((C_00f0e4a0_s00f1faa0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)R_s00f1faa0::g_016c7aa4)))) + 108)))))->FUN_00f0e4a0((unsigned int)((int)0));
                t1158 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)R_s00f1faa0::g_016c7aa4)))) + 108)))) + 328));
                if (t1158 != (int)0) {
                    ((cUICard_s00e1_2f80*)(t1158))->SetVisible(0);
                }
                t1162 = (int)SP::EffectsManager();
                t1165 = (int)(t1162);
                t1166 = (int)(*(int*)((char*)(t1165)));
                t1168 = (int)(t1166 + (int)44);
                t1173 = (int)(t1165);
                if ((unsigned char)((int)(((il2c_gm4_s00f1faa0*)(t1173))->*(*(il2c_gp4_s00f1faa0*)&(*(int*)((char*)(t1168)))))((unsigned int)((int)1676644569), (unsigned int)((int)0), (unsigned int)(((int)((C_00a16f40_s00f1faa0*)(((int)(t1003 + (int)256))))->FUN_00a16f40())))) != (unsigned char)0) {
                    ((il2c_vc5_s00f1faa0*)(((int)(*(int*)((char*)(t1003) + 256)))))->s2((int)((int)1));
                }
            }
        }
        t1184 = (__int64)(__int64)((EA::Stopwatch*)((int)this))->GetElapsedTime();
        t69 = (unsigned __int64)((unsigned int)(((int)((int)(*(int*)g_015ad950)))));
        if ((unsigned __int64)(t1184) > (unsigned __int64)((__int64)(t69))) {
            t1189 = (int)(t1140);
            t1190 = (int)HasPauseFlag_s00f1faa0(t1189);
            if ((unsigned char)(t1190) == (unsigned char)0) {
                t1193 = (int)(t1140);
                ((SP::cGameTimeManager*)(t1193))->IncPauseGate(79640743);
            }
        }
        t1198 = (__int64)(__int64)((EA::Stopwatch*)((int)this))->GetElapsedTime();
        return t1198;
    }
};
struct il2c_m3_00f1faa0 {
    __forceinline __int64 f_s00f1faa0(int t1003, int t1249) {
        unsigned __int64 t102;
        unsigned __int64 t119;
        __int64 t1255;
        int t1259;
        int t1267;
        int t1271;
        int t1274;
        int t1275;
        int t1277;
        int t1282;
        __int64 t1293;
        int t1298;
        int t1299;
        int t1302;
        __int64 t1307;
        t1255 = (__int64)(__int64)((EA::Stopwatch*)((int)this))->GetElapsedTime();
        t1259 = (int)((int)0);
        t102 = (unsigned __int64)((unsigned int)(((int)((int)(*(int*)g_015ad94c)))));
        if ((unsigned __int64)(t1255) > (unsigned __int64)((__int64)(t102))) {
            if ((int)*(int*)((char*)(t1003) + 256) == t1259) {
                ((C_00f0e4a0_s00f1faa0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)R_s00f1faa0::g_016c7aa4)))) + 108)))))->FUN_00f0e4a0((unsigned int)((int)0));
                t1267 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)R_s00f1faa0::g_016c7aa4)))) + 108)))) + 328));
                if (t1267 != (int)0) {
                    ((cUICard_s00e1_2f80*)(t1267))->SetVisible(0);
                }
                t1271 = (int)SP::EffectsManager();
                t1274 = (int)(t1271);
                t1275 = (int)(*(int*)((char*)(t1274)));
                t1277 = (int)(t1275 + (int)44);
                t1282 = (int)(t1274);
                if ((unsigned char)((int)(((il2c_gm8_s00f1faa0*)(t1282))->*(*(il2c_gp8_s00f1faa0*)&(*(int*)((char*)(t1277)))))((unsigned int)((int)1676644569), (unsigned int)((int)0), (unsigned int)(((int)((C_00a16f40_s00f1faa0*)(((int)(t1003 + (int)256))))->FUN_00a16f40())))) != (unsigned char)0) {
                    ((il2c_vc9_s00f1faa0*)(((int)(*(int*)((char*)(t1003) + 256)))))->s2((int)((int)1));
                }
            }
        }
        t1293 = (__int64)(__int64)((EA::Stopwatch*)((int)this))->GetElapsedTime();
        t119 = (unsigned __int64)((unsigned int)(((int)((int)(*(int*)g_015ad950)))));
        if ((unsigned __int64)(t1293) > (unsigned __int64)((__int64)(t119))) {
            t1298 = (int)(t1249);
            t1299 = (int)HasPauseFlag_s00f1faa0(t1298);
            if ((unsigned char)(t1299) == (unsigned char)0) {
                t1302 = (int)(t1249);
                ((SP::cGameTimeManager*)(t1302))->IncPauseGate(79640743);
            }
        }
        t1307 = (__int64)(__int64)((EA::Stopwatch*)((int)this))->GetElapsedTime();
        return t1307;
    }
};
struct il2c_m4_00f1faa0 {
    __forceinline int f_s00f1faa0() {
        int t1207;
        int t1214;
        int t1208;
        t1207 = (int)(*(int*)((char*)this));
        t1208 = (int)((int)0);
        if (t1207 != t1208) {
            ((il2c_vc6_s00f1faa0*)(t1207))->s3((int)(t1208));
            t1214 = (int)(*(int*)((char*)this));
            if (t1214 != t1208) {
                int r1214 = (int)(*(int*)((char*)this));
                *(int*)((char*)this) = (int)(t1208);
                if (r1214 != 0) {
                    ((il2c_vc7_s00f1faa0*)(r1214))->s1();
                }
            }
        }
        return t1208;
    }
};
struct il2c_m5_00f1faa0 {
    __forceinline int f_s00f1faa0() {
        int t1316;
        int t1323;
        int t1317;
        t1316 = (int)(*(int*)((char*)this));
        t1317 = (int)((int)0);
        if (t1316 != t1317) {
            ((il2c_vc10_s00f1faa0*)(t1316))->s3((int)(t1317));
            t1323 = (int)(*(int*)((char*)this));
            if (t1323 != t1317) {
                int r1323 = (int)(*(int*)((char*)this));
                *(int*)((char*)this) = (int)(t1317);
                if (r1323 != 0) {
                    ((il2c_vc11_s00f1faa0*)(r1323))->s1();
                }
            }
        }
        return t1317;
    }
};
// @ 0x00f1faa0
void Ctl::Update(uint32_t dt)
{
    unsigned char t1007;
    int t1008, t1015;
    int t1038;
    float t1040;
    int t1041, t1050, t1054, t1057, t1063, t1071;
    int v_l12[3];
    int t1079;
    int t1080b;
    int t1082;
    int t1112;
    int t1114;
    int t1115;
    int t1129;
    int t1140;
    int t1144;
    int t1208;
    int t1240;
    int t96;
    int t96c;
    int t97;
    int t97d;
    int t98;
    int t98e;
    int t1249;
    int t1253;
    int t1317;
    int t1343;
    int t1349;
    int t1352;
    t1007 = *(unsigned char*)((char*)(int)SP::AssetBrowser() + 0x1c);
    if (t1007 != 0) {
        if (*(unsigned char*)((char*)this + 0xb4) == 0) {
            t1008 = (int)SP::GameTimeManager();
            ((SP::cGameTimeManager*)t1008)->IncPauseGate(79640743);
        }
    } else if (*(unsigned char*)((char*)this + 0xb4) != 0) {
        t1015 = (int)SP::GameTimeManager();
        ((SP::cGameTimeManager*)((C_00b32250_s00f1faa0*)t1015))->DecPauseGate(79640743);
    }
    *(unsigned char*)((char*)this + 0xb4) = t1007;
    ((CardLayout*)(int)this)->FUN_00f1f600();
    switch ((unsigned int)(*(int*)((char*)this + 0x90) - 1)) {
      case 0:
        if (*(unsigned char*)((char*)this + 0xfc) == 0) {
            break;
        }
        *(float*)((char*)this + 0xf8) = *(float*)((char*)this + 0xf8) - (unsigned int)dt;
        t1038 = (int)((SP::cGameNounManager*)((C_00b1fdb0_s00f1faa0*)R_s00f1faa0::FUN_00b3d300()))->GetAvatar();
        if (t1038 == 0) {
            break;
        }
        t1040 = 1.0f;
        if (*(float*)((char*)this + 0xf8) > 0.0f) {
            t1041 = *(int*)((char*)t1038 + 0xb54);
            *(float*)((char*)t1041 + 0x80) = ((t1040 / g_015ad948) * (unsigned int)dt) + *(float*)((char*)t1041 + 0x80);
            return;
        }
        *(float*)((char*)*(int*)((char*)t1038 + 0xb54) + 0x80) = t1040;
        *(int*)((char*)t1038 + 0xb58) &= -2049;
        t1050 = (int)SP::ModelManager();
        t1054 = *(int*)((char*)t1038 + 0xb54);
        t1057 = ((il2c_vc0_s00f1faa0*)t1050)->s10(107385735, 0);
        if ((unsigned int)t1057 < 64) {
            t1063 = *(int*)((char*)t1054 + 0x180) + (int)((unsigned int)t1057 >> 5) * 4 + 68;
            *(int*)t1063 &= ~(1 << (t1057 & 31));
        }
        *(unsigned char*)((char*)this + 0xfc) = 0;
        t1071 = *(int*)((char*)*(int*)((char*)t1038 + 0xb54) + 0x17c) + 6048;
        t1079 = *(int*)((char*)*(int*)((char*)t1071 + 4) + (int)((il2c_m1_00f1faa0*)(*(int*)((char*)*(int*)((char*)t1038 + 0xb54) + 0x17c) + 6048))->f_s00f1faa0(v_l12) * 4);
        t1080b = *&v_l12[0];
        if (t1080b == t1079) {
            break;
        }
        do {
            t1082 = *(int*)((char*)*(int*)((char*)t1080b + 4) + 0x8c);
            if (t1082 != 0) {
                if ((unsigned char)((il2c_vc1_s00f1faa0*)t1082)->s4() != 0) {
                    ((il2c_vc2_s00f1faa0*)t1082)->s11(0);
                    ((il2c_vc3_s00f1faa0*)t1082)->s12(0);
                }
            }
            ++*(eastl::hashtable_iterator<eastl::pair<const unsigned short, EA::Text::PolygonGlyphPtr>, false, false>*)&v_l12;
            t1080b = *&v_l12[0];
        } while (t1080b != t1079);
        return;
      case 2:
        t1112 = *(int*)((char*)(int)SP::TribeRelationshipManager() + 0x2c);
        if (t1112 != 1) {
            if (t1112 != 2) {
                if (*(unsigned char*)((char*)this + 0xb4) == 0) {
                    t1114 = *(int*)((char*)this + 0xbc);
                    *(int*)((char*)this + 0xc0) += dt;
                    if (t1114 > 0) {
                        t1115 = t1114 - dt;
                        *(int*)((char*)this + 0xbc) = t1115;
                        if (t1115 <= 0) {
                            if (*(unsigned char*)((char*)this + 0x78) != 0) {
                                ((PB*)(int)this)->SetText(1);
                                ((Simulator::cScenarioPlayMode_s00f1_9e70*)(int)this)->SetState(6);
                                if (*(unsigned char*)((char*)this + 0xfd) != 0) {
                                    break;
                                }
                                if ((unsigned int)*(int*)((char*)this + 0xc0) <= 1000) {
                                    break;
                                }
                                FUN_00ef73c0();
                                *(unsigned char*)((char*)this + 0xfd) = 1;
                                return;
                            }
                            ((CardLayout*)(int)this)->FUN_00f1f3b0();
                            if (*(unsigned char*)((char*)this + 0xfd) != 0) {
                                break;
                            }
                            if ((unsigned int)*(int*)((char*)this + 0xc0) <= 1000) {
                                break;
                            }
                            FUN_00ef73c0();
                            *(unsigned char*)((char*)this + 0xfd) = 1;
                            return;
                        }
                        t1129 = *(int*)((char*)*(int*)((char*)*(int*)R_s00f1faa0::g_016c7aa4 + 0x6c) + 0x148);
                        if (t1129 != 0) {
                            ((cMissionPanel*)((cMissionPanel*)t1129))->FUN_00e16a70((bool)true);
                        }
                    }
                }
            }
        }
        if (*(unsigned char*)((char*)this + 0xfd) != 0) {
            break;
        }
        if ((unsigned int)*(int*)((char*)this + 0xc0) <= 1000) {
            break;
        }
        FUN_00ef73c0();
        *(unsigned char*)((char*)this + 0xfd) = 1;
        return;
      case 4:
        if (*(int*)((char*)this + 0x94) != 0) {
            break;
        }
        t1140 = (int)SP::GameTimeManager();
        t1144 = (int)this + 152;
        if ((unsigned __int64)(__int64)((il2c_m2_00f1faa0*)((int)this + 152))->f_s00f1faa0((int)this, t1140) <= (unsigned __int64)(unsigned int)g_015ad954) {
            break;
        }
        ((SP::cGameTimeManager*)((C_00b32250_s00f1faa0*)t1140))->DecPauseGate(79640743);
        t1208 = ((il2c_m4_00f1faa0*)((int)this + 256))->f_s00f1faa0();
        ((EA::Stopwatch*)t1144)->Stop();
        ((Screen*)(int)SP::TribeRelationshipManager())->setX(1);
        t1240 = *(int*)((char*)((int)((EA::Random::RandomLinearCongruential*)g_01601760)->RandomUint32Uniform((unsigned int)((R_s00f1faa0::g_016c82d4 - R_s00f1faa0::g_016c82d0) >> 4)) * 16) + R_s00f1faa0::g_016c82d0);
        ((cTriggerMgr*)(int)SP::TribeRelationshipManager())->PostTrigger((int)t1240, 1, (int)t1208, (unsigned int *)t1208, (int)t1208, 1);
        t96 = t1208;
        t97 = (int)&v_l12;
        *&v_l12[1] = t1208;
        *&v_l12[0] = 129903936;
        t98 = 1233848720;
        *&v_l12[2] = 562372286;
        ((C_00adde90_s00f1faa0*)(int)SP::TribeRelationshipManager())->FUN_00adde90(t98, t97, t96);
        *(int*)((char*)this + 0x94) = 1;
        break;
      case 5:
        if (*(int*)((char*)this + 0x94) != 0) {
            break;
        }
        t1249 = (int)SP::GameTimeManager();
        t1253 = (int)this + 152;
        if ((unsigned __int64)(__int64)((il2c_m3_00f1faa0*)((int)this + 152))->f_s00f1faa0((int)this, t1249) <= (unsigned __int64)(unsigned int)g_015ad954) {
            break;
        }
        ((SP::cGameTimeManager*)((C_00b32250_s00f1faa0*)t1249))->DecPauseGate(79640743);
        t1317 = ((il2c_m5_00f1faa0*)((int)this + 256))->f_s00f1faa0();
        ((EA::Stopwatch*)t1253)->Stop();
        ((Screen*)(int)SP::TribeRelationshipManager())->setX(1);
        if (*(int*)((char*)this + 0xb0) == t1317) {
            t1343 = (R_s00f1faa0::g_016c82fc - R_s00f1faa0::g_016c82f8) >> 4;
            t1349 = *(int*)((char*)((int)((EA::Random::RandomLinearCongruential*)(int)g_01601760)->RandomUint32Uniform((unsigned int)t1343) * 16) + R_s00f1faa0::g_016c82f8);
        } else {
            t1352 = (R_s00f1faa0::g_016c82e8 - R_s00f1faa0::g_016c82e4) >> 4;
            t1349 = *(int*)((char*)((int)((EA::Random::RandomLinearCongruential*)(int)g_01601760)->RandomUint32Uniform((unsigned int)t1352) * 16) + R_s00f1faa0::g_016c82e4);
        }
        ((cTriggerMgr*)(int)SP::TribeRelationshipManager())->PostTrigger((int)t1349, 1, (int)t1317, (unsigned int *)t1317, (int)t1317, 1);
        t96c = t1317;
        t97d = (int)&v_l12;
        *&v_l12[1] = t1317;
        *&v_l12[0] = 129903937;
        t98e = 11090035;
        *&v_l12[2] = 562372286;
        ((C_00adde90_s00f1faa0*)(int)SP::TribeRelationshipManager())->FUN_00adde90(t98e, t97d, t96c);
        *(int*)((char*)this + 0x94) = 1;
        break;
      case 1:
      case 3:
        break;
    }
    return;
}

// globals this file uses, with the values the game starts with
uint gT94c = 200;  // 0x015ad94c
uint gT950 = 200;  // 0x015ad950
uint gT954 = 2000;  // 0x015ad954
uint32_t g_15ada60 = 0xb1b44817u;  // 0x015ada60
TrigEntry* g_016c82d4 = 0;  // 0x016c82d4
TrigEntry* g_016c82e8 = 0;  // 0x016c82e8
TrigEntry* g_016c82fc = 0;  // 0x016c82fc

// ---- forwarders: the local stand-in names onto the definitions of the same retail functions
void* __fastcall VariantTypeTraits_Key_GetTPTR(EA::Variant*);
#include "cSPUIAnimator.h"
#include "EA/Locale/EALocale.h"
struct cCreatureInfo_s00f1_9190 { int ElapsedMs(); };
namespace SP { struct cGameData_s00b1_81d0; }
struct FloatVec { FloatVec& operator=(const FloatVec&); };
struct Target_s0059_39a0 { void* GetUnlockedItems(); };
struct cSpaceInventory_s00599040 { void ShowRolloverA(int); void ShowRolloverB(int); };
struct cVectorBase { void DtorSharedLibVec(); };
struct cCombatant_s00bf_c460 { void SetDamageState(int); };
struct CSlot38_s00bf_c470 { void DoC470(bool); };
struct CreatureBase { int PlayAnimation(unsigned int, bool, int); };
struct cOwnerT { void RefreshModelKeys(); };
struct DataObj { char fn25ed0(); };
struct cTimerBarFull_s00d2bac0 { void Init(); };
namespace SP { class cCreatureModeInputStrategy_s00d3_2330 { public: void Update(unsigned int); }; }
struct GlobalUI {
    void* FindWindowByID(void*);   // 0x00e012b0
};
struct cSPUIGlobalUI_s00e0_33d0 { void* Construct(); };
struct MinimapWin { void Update(); };
#include "cSPUIPosse.h"
struct SocialGoalRuntime_s00e3_1a10 { void SetActive(); };
struct cSPUISocialRainbow_s00e3_2580 { unsigned char FUN_00e32de0(); };
struct Strategy { void OnEditorTestFinished(); void OnRestart(); };
void FUN_00ef00b0();
namespace mrc_s00f0db40 { struct IFlagObj; char m00f0e250(IFlagObj*); struct CHudThumbnail { void m00f0e380(char); }; struct CHudVisibility { void m00f0e4a0(int); }; struct CHudTail { void m00f0e6c0(); }; }
class cCreatureTimerBar { public: void SetBarPosition(float fValue); };   // 0x00d2beb0
namespace mrc_s00f0ea20 {
struct cSPUISpace {
    void AddRestrictedItem(void*);
    void UpdateIcons(float);   // 0x00f0f330
};
}
namespace mrc_s00f0f8f0 { struct cSPUISpace { void CreateMinimap(); }; struct cTree { __declspec(noalias) unsigned int* MapEntry(const unsigned int*); }; }
struct CStr { ~CStr(); };
struct WStr; struct BigObj { bool FinalizeString(WStr*); };
struct Container188 { Container188(); };
namespace s00f347e0 { struct CLayoutObj { void Refresh(); }; }
namespace s00f38330 { struct CString; CString* FUN_00f39110(CString*); }
namespace s00f3b0c0 { bool __stdcall FUN_00f3b3b0(int*, int*); struct CardLayout { int FUN_00f3be30(); int GetActIndex(int); }; }
namespace s00f3c060 { bool __stdcall FUN_00f3c870(void*, void*, float, bool); }
namespace ns_f41dc0 { struct Action; struct ScenarioObj { bool f_41dc0(Action*, int, void*); }; }
namespace ns_f455e0 { struct Scenario9 { void f45fd0(int, int, char); void f46410(int, int, int); }; }

struct D_00553be0 { void FUN_00553be0(int); };
extern "C" void* GetController_00675250_x();
namespace SP { namespace Achievements { extern "C" void* GetController_00675250() throw(...); } extern "C" SP::cPollinator* Pollinator_0067cb30() throw(...); extern "C" void* StatusDisplay() throw(...); void FUN_00dd1c50(unsigned int, unsigned int); }
namespace EA { namespace Audio { extern "C" void* GetSystemAT() throw(...); } }
extern "C" void AnchorWindowToWindow_00807340(void*, void*, int, void*);
extern "C" void LogEvent_3475331(unsigned int, unsigned int, unsigned int) throw(...);
extern "C" void LogEvent_3475365(unsigned int) throw(...);
extern "C" bool GetPropertyAsKey_006a1250(const void*, unsigned int, EA::ResourceMan::Key*) throw(...);
extern "C" void* FUN_00ac8960(void*);
extern "C" void* FUN_00ae6760(void*);
extern "C" void* FUN_00b67720(void*);
extern "C" void* FUN_00bd8460(void*);
extern "C" void* FUN_00b18e00(void*);
void* PosseSim_Instance();
void NoOp();
int ResourceKeyToIcon(int*);
struct IWinProc_s00f0f8f0; void FUN_00d49b60(unsigned int);
void* GetCameraController(VObj*);

__forceinline  CString::CString() { ((SP::cString*)this)->SP::cString::cString(); }
__forceinline  CString::CString(uint a0, uint a1, const wchar16* a2) { ((SP::cString*)this)->SP::cString::cString(a0, a1, (const wchar_t*)a2); }
__forceinline  CString::~CString() { ((SP::cString*)this)->~cString(); }
__forceinline bool CString::Load(uint a0, uint a1, int a2) { return ((::SP::cString*)this)->Load(a0, a1, (const wchar_t*)a2); }
__forceinline const wchar16* CString::GetText() { return (const wchar16*)((::SP::cString*)this)->c_str(); }
__forceinline  s00f0f8f0::cString_s00f0f8f0::cString_s00f0f8f0(uint32_t a0, uint32_t a1, int a2) { ((SP::cString*)this)->SP::cString::cString(a0, a1, (const wchar_t*)a2); }
__forceinline  s00f0f8f0::cString_s00f0f8f0::~cString_s00f0f8f0() { ((SP::cString*)this)->~cString(); }
__forceinline void cString_s00f1_70c0::dtor() { ((SP::cString*)this)->~cString(); }
__forceinline void cString_s00f1_70c0::ctor(uint32_t a0, uint32_t a1, const wchar_t* a2) { ((SP::cString*)this)->SP::cString::cString(a0, a1, a2); }
__forceinline const wchar_t* cString_s00f1_70c0::GetText() { return ((::SP::cString*)this)->c_str(); }
__forceinline  cString_s00f1_bcf0::cString_s00f1_bcf0() { ((SP::cString*)this)->SP::cString::cString(); }
__forceinline  cString_s00f1_bcf0::cString_s00f1_bcf0(uint32_t a0, uint32_t a1, const wchar_t* a2) { ((SP::cString*)this)->SP::cString::cString(a0, a1, a2); }
__forceinline  cString_s00f1_bcf0::~cString_s00f1_bcf0() { ((SP::cString*)this)->~cString(); }
__forceinline const wchar_t* cString_s00f1_bcf0::GetText() const { return ((const SP::cString*)this)->c_str(); }
__forceinline bool cString_s00f1_bcf0::Load(uint32_t a0, uint32_t a1, int a2) { return ((::SP::cString*)this)->Load(a0, a1, (const wchar_t*)a2); }
__forceinline  cString_s00f1_5890::~cString_s00f1_5890() { ((SP::cString*)this)->~cString(); }
__forceinline  cLocalizedText::cLocalizedText(unsigned int a0, unsigned int a1, int a2) { ((SP::cString*)this)->SP::cString::cString(a0, a1, (const wchar_t*)a2); }
__forceinline  cLocalizedText::~cLocalizedText() { ((SP::cString*)this)->~cString(); }
__forceinline const wchar_t* cLocalizedText::c_str() { return ((::SP::cString*)this)->c_str(); }
__forceinline const wchar_t* cStringRef::c_str() { return ((::SP::cString*)this)->c_str(); }
__forceinline  cStringObj::cStringObj() { ((SP::cString*)this)->SP::cString::cString(); }
__forceinline  cStringObj::~cStringObj() { ((SP::cString*)this)->~cString(); }
__forceinline void UI::X7f83e0::Ctor() { ((cSPUIAnimator*)this)->cSPUIAnimator::cSPUIAnimator(); }
__forceinline ConnDialog* ConnDialog::ctor() { return (((::cSPUILayout*)this)->cSPUILayout::cSPUILayout(), this); }
__forceinline IWin_s00f1_7f70* Layout_s00f1_7f70::FindWindowByID(uint a0, int a1) { return (IWin_s00f1_7f70*)((const ::cSPUILayout*)this)->FindWindowByID(a0, a1 != 0); }
__forceinline IWin* UIGlobal_s00f1_14a0::FindWindowByID(u32 a0) { return (IWin*)((::GlobalUI*)this)->FindWindowByID((void*)a0); }
__forceinline IWin* cSPUILayout_s00f1_14a0::FindWindowByID(u32 a0, bool a1) { return (IWin*)((const ::cSPUILayout*)this)->FindWindowByID(a0, a1); }
__forceinline WinObj* cSPUILayout_s00f1_2340::FindWindowByID(unsigned a0, bool a1) { return (WinObj*)((const ::cSPUILayout*)this)->FindWindowByID(a0, a1); }
__forceinline IWindow* cSPUILayout_s00f1_5890::FindWindowByID(unsigned int a0) { return (IWindow*)((const ::cSPUILayout*)this)->FindWindowByID(a0, true); }
__forceinline IWindow* cSPUILayout_s00f1_5890::FindWindowByID(unsigned int a0, int a1) { return (IWindow*)((const ::cSPUILayout*)this)->FindWindowByID(a0, a1 != 0); }
__forceinline char cSPUILayout_s00f1_2340::SetParentWin(void* a0, bool a1, int a2) { return ((::cSPUILayout*)this)->SetParentWin((EA::UTFWin::IWindow*)a0, a1, a2); }
__forceinline void Stopwatch::Init(int a0, int a1) { ((EA::Stopwatch*)this)->EA::Stopwatch::Stopwatch(a0, a1 != 0); }
__forceinline bool * PropertyValue::GetBool() { return ((::EA::Variant*)this)->GetBool(); }
__forceinline void* PropVal::GetTPTR() { return VariantTypeTraits_Key_GetTPTR((EA::Variant*)this); }
__forceinline VecF* VecF::operator=(const VecF& a0) { return (VecF*)&((::FloatVec*)this)->operator=(*(const FloatVec*)&a0); }
__forceinline eastl::list_s00f1_6580<int64_t>& Simulator::cCollectableItems::GetUnlockedItems() { return *(eastl::list_s00f1_6580<int64_t>*)((::Target_s0059_39a0*)this)->GetUnlockedItems(); }
__forceinline void PLayout::ShowRolloverA(int a0) { ((::cSpaceInventory_s00599040*)this)->ShowRolloverA(a0); }
__forceinline void PLayout::ShowRolloverB(int a0) { ((::cSpaceInventory_s00599040*)this)->ShowRolloverB(a0); }
__forceinline void PLayout::SetItem(void* a0, void* a1, void* a2, int a3) { ((::SpaceInv*)this)->SetItem((SP::cSPPaletteItem_s005e_e480*)a0, (SP::cSPPaletteInfo_s005e_e480*)a1, (SP::cSPEditorVehicleAbilities*)a2, a3 != 0); }
__forceinline int cSPPaletteCategoryUI_s005c_2e50::GetPageUI(int a0) { return ((::CategoryUI*)this)->GetPageUI(a0); }
__forceinline void cSPPaletteCategoryUI_s00f1_6580::Shutdown() { ((::SP::cSPPaletteCategoryUI_s005c_4500*)this)->Shutdown(); }
__forceinline void cSPPalette_s00f1_6580::Shutdown() { ((::SP::cSPPalette_s005c_53c0*)this)->ShutdownChildren(); }
__forceinline cSPPaletteItem* Page::GetItem(int a0) { return (cSPPaletteItem*)((::cSPPalettePage_s005c_7f00*)this)->GetItem(a0); }
__forceinline void SP::Achievements::Controller::AwardAchievement(uint32_t a0) { ((::SP::cAchievementsController*)this)->AwardAchievement(a0); }
__forceinline void cAchievementsController::Trigger(uint a0, int a1) { ((::SP::cAchievementsController*)this)->AutoTest(a0, a1); }
__forceinline void TextZoomName::Shutdown() { ((::TextZoomName_s00834a00*)this)->Shutdown(); }
__forceinline void * CardLayout::FUN_00a18440(void * a0, int a1) { return ((::T00a18440*)this)->FUN_00a18440(a0, a1); }
__forceinline void Screen::FUN_00ad7e90(int a0) { setX(a0); }
__forceinline void Screen::PostTrigger(uint32_t a0, int a1, int a2, int a3, int a4, int a5) { ((cTriggerMgr*)this)->PostTrigger((int)a0, a1, a2, (unsigned int*)a3, a4, a5); }
__forceinline void SlotHolder::Update490(uint a0) { ((::Ns00ae8390::Host*)this)->FUN_00ae8510(a0); }
__forceinline void SlotHolder::BindSlotCreature(void* a0, int a1, float* a2, void* a3, int a4, IWin_s00f1_7f70* a5) { ((::Ns00ae8390::Host*)this)->FUN_00ae8d00((int*)a0, a1, (int*)a2, (int)a3, a4, (int*)a5); }
__forceinline void SlotHolder::SetSerializer() { NoOp(); }
__forceinline int TerrainMgr::GetTerrain() { return Fn2(); }
__forceinline cCreature* cGameNounManager_s00f1_d430::GetActiveObject() { return (cCreature*)((::SP::cGameNounManager*)this)->GetPlayerPoliticalID(); }
__forceinline cSPCreatureBase_s00c1_5310* cGameNounManager_s00f1_d430::GetAvatar() { return (cSPCreatureBase_s00c1_5310*)((::SP::cGameNounManager*)this)->GetAvatar(); }
__forceinline s00f0f8f0::Avatar* s00f0f8f0::NounManager::GetAvatar() { return (Avatar*)((::SP::cGameNounManager*)this)->GetAvatar(); }
__forceinline int C_00b1fdb0::FUN_00b1fdb0() { return (int)((::SP::cGameNounManager*)this)->GetAvatar(); }
__forceinline void Owner_s00f1_95a0::RefreshModelKeys() { ((::cOwnerT*)this)->RefreshModelKeys(); }
__forceinline void Creature_s00f1_96f0::SetDamageState(int a0) { ((::cCombatant_s00bf_c460*)this)->SetDamageState(a0); }
__forceinline void Creature_s00f1_96f0::SetHealthPoints(float a0) { ((::SP::cCombatant*)this)->SetHealthPoints(a0); }
__forceinline void ICreatureAnim::FUN_00bfc470(int a0) { ((::CSlot38_s00bf_c470*)this)->DoC470(a0 != 0); }
__forceinline void ICreatureAnim::PlayAnimation(int a0, int a1, int a2) { ((::CreatureBase*)this)->PlayAnimation(a0, a1 != 0, a2); }
__forceinline bool cCreatureBase::IsCaptain() { return ((::C_s00c0_bd70*)this)->Flag388(); }
__forceinline int Simulator_cCreatureBase::Count2() { return ((::S_00c0f4f0*)this)->Count(); }
__forceinline int cCreatureBase::GetPosseCount() { return ((::S_00c0f4f0*)this)->Count(); }
__forceinline int Creature::Next(int a0) { return ((::Simulator_cCreatureBase*)this)->FindNextValid(a0); }
__forceinline int Avatar_s00f1_9e70::Next(int a0) { return ((::Simulator_cCreatureBase*)this)->FindNextValid(a0); }
__forceinline unsigned char cSPCreatureBase_s00c1_5310::ForgetNoun(unsigned int a0, unsigned int a1, unsigned int a2) { return FUN_00c15d50(a0, a1, a2); }
__forceinline void UI::Xc15d50::Add(void* a0, int a1, int a2) { ((::cSPCreatureBase_s00c1_5310*)this)->FUN_00c15d50((unsigned int)a0, a1, a2); }
__forceinline void Obj_s00f1_95a0::ProcessEA() { ((::Obj*)this)->ProcessEA(); }
__forceinline void tCamCtrl::SetMaxDistance(float a0) { FUN_00d20910(a0); }
__forceinline void s00f0f8f0::TimerBar::Init() { ((::cTimerBarFull_s00d2bac0*)this)->Init(); }
__forceinline void cCreatureModeInputStrategy::FUN_00d32fb0(unsigned int a0) { ((::SP::cCreatureModeInputStrategy_s00d3_2330*)this)->Update(a0); }
__forceinline Vec44& Vec44::assignFrom(Vec44 const& a0) { return *(Vec44*)&((::Vec44_dfcb00*)this)->operator=(*(const Vec44_dfcb00*)&a0); }
__forceinline void cSPUIMinimapWin_s00f1_14a0::FUN_00e0e1a0() { ((::MinimapWin*)this)->Update(); }
__forceinline void cMissionCard_s00f1_9940::InitForCreature(bool a0, int a1) { ((::cUIMissionCard_s00e1_2f80*)this)->InitForCreature(a0, a1); }
__forceinline void cMissionCard_s00f1_9940::SetHidden(bool a0) { ((::cMissionPanel*)this)->FUN_00e16a70(a0); }
__forceinline void cMissionUI_s00f1_9940::Update() { ((::mrc_s00f0db40::CHudTail*)this)->m00f0e6c0(); }
__forceinline void cMissionCard_s00f1_9ac0::InitForCreature(bool a0, int a1) { ((::cUIMissionCard_s00e1_2f80*)this)->InitForCreature(a0, a1); }
__forceinline void cMissionCard_s00f1_9ac0::SetHidden(bool a0) { ((::cMissionPanel*)this)->FUN_00e16a70(a0); }
__forceinline void cMissionUI_s00f1_9ac0::Update() { ((::mrc_s00f0db40::CHudTail*)this)->m00f0e6c0(); }
__forceinline void UI::MissionCard::initForCreature(int a0, int a1) { ((::cUIMissionCard_s00e1_2f80*)this)->InitForCreature(a0 != 0, a1); }
__forceinline void s00f0f8f0::Rainbow::Init() { ((::cSPUISocialRainbow_s00e3_2580*)this)->FUN_00e32de0(); }
__forceinline void cDescTree::FUN_00e4b990(cDescNode * a0) { Free(a0); }
__forceinline void cScenarioMode_s00f1_c690::OnFinished1() { FUN_00ef00b0(); }
__forceinline void cScenarioMode_s00f1_c690::OnEditorTestFinished() { ((::Strategy*)this)->OnEditorTestFinished(); }
__forceinline void cScenarioMode_s00f1_c690::OnRestart() { ((::Strategy*)this)->OnRestart(); }
__forceinline void CHudTail::FUN_00f0e6c0() { ((::mrc_s00f0db40::CHudTail*)this)->m00f0e6c0(); }
__forceinline void CardLayout::FUN_00f0e6c0() { ((::mrc_s00f0db40::CHudTail*)this)->m00f0e6c0(); }
__forceinline void s00f0f8f0::CreatureHud::AddRestrictedItem(void * a0) { ((::mrc_s00f0ea20::cSPUISpace*)this)->AddRestrictedItem(a0); }
__forceinline void cScenarioTimerHud_s00f1_14a0::FUN_00f0f330(float a0) { ((::mrc_s00f0ea20::cSPUISpace*)this)->UpdateIcons(a0); }
__forceinline void s00f0f8f0::CreatureHud::Func_f0fbc0() { ((::mrc_s00f0f8f0::cSPUISpace*)this)->CreateMinimap(); }
__forceinline IconRef_s00f1_14a0* IconMap_s00f1_14a0::FUN_00f0fe60(u32* a0) { return (IconRef_s00f1_14a0*)((::mrc_s00f0f8f0::cTree*)this)->MapEntry(a0); }
__forceinline void CardLayout::FUN_00f114a0() { ((::MinimapOwner*)this)->FUN_00f114a0(); }
__forceinline int SubA_s00f1_7f70::GetLevelData() { return (int)((::Host*)this)->FUN_00f12690(); }
__forceinline bool cSPUIProgress_s00f1_7f70::CheckFlag(int a0) { return ((::cSPUIProgress*)this)->FUN_00f135b0(a0); }
__forceinline void s00f0f8f0::RewardUI::Start() { ::FUN_00f13b10(this); }
__forceinline int cSPUIProgress_s00f1_7f70::FUN_00f13b10() { return ::FUN_00f13b10(this); }
__forceinline void cSPUIProgress_s00f1_7f70::FUN_00f15890() { ((::cSPUIProgress*)this)->ShowResults(); }
__forceinline void cItemVector::Insert(Item70* a0, int a1, Item70* a2) { ((::ElementVector*)this)->InsertN((Element*)a0, a1, (const Element*)a2); }
__forceinline void SubA::FUN_00f16fd0() { ((::cScenarioPaletteOwner*)this)->Shutdown(); }
__forceinline void cSPUIProgress_s00f1_7f70::StartNextAnimation() { ((::cSPUIProgress*)this)->StartNextAnimation(); }
__forceinline void SubA_s00f1_7f70::SetAnimWindow(IWin_s00f1_7f70* a0, void* a1) { ((cSimScreen*)this)->Init((IUiEffect*)a0, (int)a1); }
__forceinline void LevelProgress_s00f1_14a0::FUN_00f17f70(u32 a0) { ((::cSPUIProgress_s00f1_7f70*)this)->Update(a0); }
__forceinline void cScenarioPanel2::FUN_00f18660(void* a0) { ((::cSPUIProgress_s00f1_7f70*)this)->Show((PanelIface_s00f1_7f70*)a0); }
__forceinline void cScenarioDisplay_s00f1_c690::Panel::Close(void* a0) { ((::cSPUIProgress_s00f1_7f70*)this)->Show((PanelIface_s00f1_7f70*)a0); }
__forceinline void TimerBar_s00f1_14a0::SetValue(float a0) { ((::cCreatureTimerBar*)this)->SetBarPosition(a0); }
__forceinline void s00f0f8f0::ProgressBar::SetWindow(Window_s00f0f8f0* a0) { ((::UI::cScenarioPlayProgressBar*)this)->SetWindow((IWinContainer_s00f1_7f70*)a0); }
__forceinline void Bar::Reset() { ((::UI::cScenarioPlayProgressBar_s00f1_8eb0*)this)->Reset(); }
__forceinline float PlayBar_s00f1_14a0::GetProgressF() { return ((::UI::cScenarioPlayProgressBar_s00f1_8eb0*)this)->GetProgressF(); }
__forceinline bool PlayBar_s00f1_14a0::IsActive() { return ((::UI::cScenarioPlayProgressBar_s00f1_8eb0*)this)->IsActive(); }
__forceinline int cCreatureInfo::ElapsedMs() { return ((::cCreatureInfo_s00f1_9190*)this)->ElapsedMs(); }
__forceinline int Simulator::cScenarioPlayMode::GetElapsedTimeMS() { return ((::cCreatureInfo_s00f1_9190*)this)->ElapsedMs(); }
__forceinline void* Bar::EachChild(void* a0, int a1) { return ((::cScenarioPlayProgressBar_s00f1_9660*)this)->EachChild((unsigned int)a0, (unsigned int*)a1); }
__forceinline int PB_s00f1_ae10::EachChild(int a0, int a1) { return (int)((::cScenarioPlayProgressBar_s00f1_9660*)this)->EachChild((unsigned int)a0, (unsigned int*)a1); }
__forceinline int PB_s00f1_ae10::ByIndex(void* a0) { return ((::cScenarioPlayProgressBar_s00f1_9840*)this)->ByIndex((unsigned int)a0); }
__forceinline void CardLayout::FUN_00f19ac0(void* a0, int a1) { ((::cScenarioPlayProgressBar_s00f1_9ac0*)this)->Remove((ProgressEntry_s00f1_9ac0*)a0, (Mover_s00f1_9ac0*)a1); }
__forceinline void PB_s00f1_ae10::Remove(PBEl* a0, void* a1) { ((::cScenarioPlayProgressBar_s00f1_9ac0*)this)->Remove((ProgressEntry_s00f1_9ac0*)a0, (Mover_s00f1_9ac0*)a1); }
__forceinline float cCreatureInfo::Ratio() { return ((::cScenarioPlayProgressBar_s00f1_9d10*)this)->ScanFrac(); }
__forceinline char PB::FUN_00f1a070(void* a0) { return ::FUN_00f1a070((ObjHdr*)a0); }
__forceinline void PB::FUN_00f1a120(PBEl* a0, void* a1) { ((::Simulator::cScenarioPlayMode_s00f1_9e70*)this)->FUN_00f1a120(a0, (cScenarioClassRef*)a1); }
__forceinline bool PB_s00f1_ae10::FUN_00f1a7a0(int a0, void* a1) { return ((::Simulator::cScenarioPlayMode_s00f1_9e70*)this)->FUN_00f1a7a0(a0, (ObjHdr*)a1); }
__forceinline void CardLayout::FUN_00f1aae0(int a0) { ((::Simulator::cScenarioPlayMode_s00f1_9e70*)this)->SetState(a0); }
__forceinline void Ctl::FUN_00f1aae0(int a0) { ((::Simulator::cScenarioPlayMode_s00f1_9e70*)this)->SetState(a0); }
__forceinline void Simulator::cScenarioPlayMode_s00f1_c690::SetState(int a0) { ((::Simulator::cScenarioPlayMode_s00f1_9e70*)this)->SetState(a0); }
__forceinline void cSPEditorVerbTray::Sub1aae0(int a0) { ((::Simulator::cScenarioPlayMode_s00f1_9e70*)this)->SetState(a0); }
__forceinline void PB::Add(PBEl* a0, void* a1, void* a2) { ((::PB_s00f1_ae10*)this)->Add((PBEl*)a0, a1, a2); }
__forceinline void CardLayout::FUN_00f1ae10(void* a0, void* a1, void* a2) { ((::PB_s00f1_ae10*)this)->Add((PBEl*)a0, a1, a2); }
__forceinline void Ctl::FUN_00f1b640(int a0) { ((::PB*)this)->SetText(a0); }
__forceinline void cSPEditorVerbTray::Sub1b730(int a0, void* a1, int a2) { ((::PB_s00f1_ae10*)this)->SetMode(a0, (PBEl*)a1, a2); }
__forceinline Ctr* PB::FindNearest(void* a0, int a1, void* a2) { return ((::PB_s00f1_ae10*)this)->FindNearest(a0, a1, a2); }
__forceinline void Simulator::cScenarioPlayMode_s00f1_c690::OnTimerMessage() { ((::cSPEditorVerbTray*)this)->Toggle(); }
__forceinline void CardLayout::FUN_00f1c4b0() { ((::cSPEditorVerbTray*)this)->Step(); }
__forceinline void Simulator::cScenarioPlayMode_s00f1_c690::UpdateGoalStatus() { ((::cSPEditorVerbTray*)this)->Step(); }
__forceinline int C_00f1dd90::FUN_00f1dd90(unsigned int a0) { return ((::PB*)this)->Handle(a0); }
__forceinline void Goal::destroy() { ((::PBEl*)this)->Destroy(); }
__forceinline void CardLayout::FUN_00f1e020() { ReadConfig(); }
__forceinline void Ctl::FUN_00f1f3b0() { ((::CardLayout*)this)->FUN_00f1f3b0(); }
__forceinline void Ctl::FUN_00f1f600() { ((::CardLayout*)this)->FUN_00f1f600(); }
__forceinline bool IScenarioHolder::fn25330() { return ((::Obj*)this)->fn25330(); }
__forceinline bool G74::Test(void* a0) { return ((::Obj*)this)->fn25670(); }
__forceinline bool GameDefinition_s00f1_96f0::fn25720() { return ((::Obj*)this)->fn25720(); }
__forceinline int CreatureObj::IsMarked() { return ((::DataObj*)this)->fn25ed0(); }
__forceinline void* CardLayout::FUN_00f26360(int a0) { return (void*)((::LocText*)this)->fn26360(); }
__forceinline const wchar16* ObjName::Text() { return (const wchar16*)((::LocText*)this)->fn26360(); }
__forceinline int Rec44Name::fn26360() { return ((::LocText*)this)->fn26360(); }
__forceinline const wchar_t* cScenarioDialog::Text::fn26360() { return (const wchar_t*)((::LocText*)this)->fn26360(); }
__forceinline void WorldPart::Free() { ((CStr*)this)->~CStr(); }
__forceinline void StepBody::destroy() { ((CStr*)this)->~CStr(); }
__forceinline void ObjName::FinalizeString(void* a0) { ((::BigObj*)this)->FinalizeString((WStr*)a0); }
__forceinline void ActStep::ctor() { ((Container188*)this)->Container188::Container188(); }
__forceinline void CardLayout::FUN_00f347e0() { ((::s00f347e0::CLayoutObj*)this)->Refresh(); }
// The caller passes this in ecx, which the function (written as a free one where it is defined) never reads.
__forceinline bool G74::Cmp2(void* a0, void* a1) { return ((bool (__thiscall*)(G74*, int*, int*))&s00f3b0c0::FUN_00f3b3b0)(this, (int*)a0, (int*)a1); }
__forceinline int CardLayout::FUN_00f3be30() { return ((::s00f3b0c0::CardLayout*)this)->FUN_00f3be30(); }
__forceinline int DB::GetActCount() { return ((::s00f3b0c0::CardLayout*)this)->FUN_00f3be30(); }
__forceinline uint cScenarioData_s00f1_c690::GetActCount() { return ((::s00f3b0c0::CardLayout*)this)->FUN_00f3be30(); }
__forceinline int cDefTable_s00f1_9d10::GetCount() { return ((::s00f3b0c0::CardLayout*)this)->FUN_00f3be30(); }
__forceinline int ScrollSource::GetRowCount() { return ((::s00f3b0c0::CardLayout*)this)->FUN_00f3be30(); }
__forceinline int ScrollSource::GetColCount(int a0) { return ((::s00f3b0c0::CardLayout*)this)->GetActIndex(a0); }
__forceinline bool CardLayout::FUN_00f3c870(void* a0, void* a1, float a2, int a3) { return s00f3c060::FUN_00f3c870(a0, a1, a2, a3 != 0); }
__forceinline char cSphere::Match(void* a0, void* a1, int a2, void* a3) { return ((::s00f3de30::cX*)this)->FUN_00f3e6d0((SP::cGameData_s00b1_81d0*)a0, (unsigned int*)a1, a2, (s00f3de30::cTrack*)a3); }
__forceinline void* DB::FUN_00f3e900(void* a0) { return ((::s00f3de30::cX*)this)->FUN_00f3e900((int*)a0); }
__forceinline void* cTerrainCameraController_b137d0::FUN_00f3e900(void* a0) { return ((::s00f3de30::cX*)this)->FUN_00f3e900((int*)a0); }
__forceinline bool G74::Query3(void* a0, int a1, void* a2) { return ((::ns_f41dc0::ScenarioObj*)this)->f_41dc0((ns_f41dc0::Action*)a0, a1, a2); }
__forceinline void CardLayout::FUN_00f45fd0(int a0, int a1, int a2) { ((::ns_f455e0::Scenario9*)this)->f45fd0(a0, a1, (char)a2); }
__forceinline void CardLayout::FUN_00f46410(int a0, int a1, int a2) { ((::ns_f455e0::Scenario9*)this)->f46410(a0, a1, a2); }
__forceinline void ScenarioTutorials_CloseWindow() { FUN_00efcae0(); }
__forceinline void SPUIHelpers_AnchorWindowToWindow(void* a, void* b, int c, int d) { AnchorWindowToWindow_00807340(a, b, c, (void*)d); }
__forceinline cAchievementsController* AchievementsController_s00f1_c690() { return (cAchievementsController*)SP::Achievements::GetController_00675250(); }
__forceinline void* FUN_00675250(unsigned int a, int b) { return ((void*(__cdecl*)(unsigned int, int))SP::Achievements::GetController_00675250)(a, b); }
extern "C" __forceinline void* AchievementsController(unsigned int a, int b) { return ((void*(__cdecl*)(unsigned int, int))SP::Achievements::GetController_00675250)(a, b); }
__forceinline IGlobalSlots* GlobalSlots() { return (IGlobalSlots*)FUN_0067ca90(); }
__forceinline void* FUN_0067cb30(void* owner) { return ((void*(__cdecl*)(void*))SP::Pollinator_0067cb30)(owner); }
extern "C" __forceinline void* FUN_0067cb30() { return SP::Pollinator_0067cb30(); }
__forceinline void* FUN_0067de40_s00f1_ef90() { return SP::StatusDisplay(); }
extern "C" __forceinline Loc* FUN_0067de40() { return (Loc*)SP::StatusDisplay(); }
extern "C" __forceinline void* GetSingleton() { return SP::StatusDisplay(); }
__forceinline IAudioSystem* EAAudioGetSystemAT() { return (IAudioSystem*)EA::Audio::GetSystemAT(); }
extern "C" __forceinline void* EA_Audio_GetSystemAT() { return EA::Audio::GetSystemAT(); }
extern "C" __forceinline void* EA_GetSystemAT() { return EA::Audio::GetSystemAT(); }
__forceinline void GetPropertyAsKey(void* item, unsigned key, void* out) { GetPropertyAsKey_006a1250(item, key, (EA::ResourceMan::Key*)out); }
__forceinline void FUN_00657240(void* a, void* b, void* c) { LogEvent_3475331((unsigned int)a, (unsigned int)b, (unsigned int)c); }
__forceinline void FUN_006572b0(void* a) { LogEvent_3475365((unsigned int)a); }
__forceinline void* FUN_005507a0(void* h) { return ((S_005507a0*)h)->f(); }
__forceinline void StringVec__resize(void* vec, unsigned n) { ((D_00553be0*)vec)->FUN_00553be0((int)n); }
__forceinline float* GetProperty(void* prop) { return ((const EA::Variant*)prop)->GetFloat(); }
__forceinline cCreature* AsCreature(cNoun_s00f1_d430* n) { return (cCreature*)FUN_00ac8960(n); }
__forceinline cPlainObject* AsObject(cNoun_s00f1_d430* n) { return (cPlainObject*)FUN_00ae6760(n); }
__forceinline cBuilding_s00f1_d430* AsBuilding(cNoun_s00f1_d430* n) { return (cBuilding_s00f1_d430*)FUN_00b67720(n); }
__forceinline cWrapper* AsWrapper(cNoun_s00f1_d430* n) { return (cWrapper*)FUN_00bd8460(n); }
__forceinline cNoun_s00f1_d430* GetNounRef(cNoun_s00f1_d430* n) { return (cNoun_s00f1_d430*)FUN_00b18e00(n); }
__forceinline cScenarioModel* GetClassModel(VObj* ref) { return (cScenarioModel*)FUN_00b18e00(ref); }
__forceinline tCamCtrl* GetCameraController(void* view) { return (tCamCtrl*)GetCameraController((VObj*)view); }
__forceinline cPosseSimulator* PosseSimulator() { return (cPosseSimulator*)PosseSim_Instance(); }
__forceinline void FUN_00dd1c50(unsigned int a, unsigned int b) { SP::FUN_00dd1c50(a, b); }
__forceinline void* f_00e09ca0(void* layout, int col, int row) { return ((port_00e09ca0::Grid*)layout)->GetCell(col, (unsigned int)row); }
extern "C" __forceinline void* __fastcall eastl_vector_dtor(void* p) { return (((cVectorBase*)p)->DtorSharedLibVec(), p); }
extern "C" __forceinline int FUN_00eece20(int* key) { return ResourceKeyToIcon(key); }
extern "C" __forceinline void VerbTray_RegisterButtons(s00f0f8f0::IWinProc_s00f0f8f0* p) { FUN_00d49b60((unsigned int)p); }
__forceinline void FUN_00f39110(void* out) { s00f38330::FUN_00f39110((s00f38330::CString*)out); }
__forceinline bool FUN_00f3cb60(void* owner) { return ((s00f3c060::cContentValidationSummarizer*)owner)->FUN_00f3cb60(); }
extern "C" __forceinline bool FUN_00f3c870(void* a, void* b, float f, int c) { return s00f3c060::FUN_00f3c870(a, b, f, c != 0); }
extern "C" __forceinline void FUN_00f46920(void* a, void* b) { ((ns_f46560::IObj20*)a)->FUN_00f46920(b); }
extern "C" __forceinline void* FUN_00f46b50(void* a) { return ((ns_f46560::IObj20*)a)->FUN_00f46b50(); }
__forceinline void FUN_00f14d90(cPathFollower* self, void* target) { ((Owner*)self)->Update(*(const RecV*)target); }
__forceinline void* Alloc(unsigned size, const char* name, int a, int b, const char* file, int line) { return operator new[](size, name, a, (unsigned int)b, file, line); }
__forceinline void* AllocSim(size_t size, const char* name, int a, int b, int c, int d) { return operator new[](size, name, a, (unsigned int)b, (const char*)c, d); }
extern "C" __forceinline void FUN_00f12a60(void* self) { ((Host*)self)->FUN_00f12a60(); }
extern "C" __forceinline void FUN_00f12700(void* self, void* parent) { ((Host*)self)->FUN_00f12700(parent); }
__forceinline bool __cdecl cScenarioPlayProgressBar_Pred(void* a) { return FUN_00f19e00((int)a); }
__forceinline cCreature* AvatarCreature(cSPCreatureBase_s00c1_5310* p) { return (cCreature*)FUN_00f19200((VObj*)p); }
__forceinline void* ScenarioEffectTarget::CreateEffect(unsigned int a0, int a1, unsigned int a2) { return ((Simulator::cSpatialObject*)this)->CreateAndStartEffect((void*)a0, a1, (void*)a2); }
__forceinline cTriggerMgr* TribeRelationshipManager() { return (cTriggerMgr*)SP::TribeRelationshipManager(); }
__forceinline SlotHolder* GetUpdater490() { return (SlotHolder*)GetUiCtl(); }
extern "C" __forceinline void SetWindowAreaToParent(IWin* win) { SetWindowAreaToParent_00806bf0(win); }
namespace EA { namespace Messaging { __forceinline void RemoveHandler(unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e) { RemoveHandler((Server*)a, (IHandler*)b, (const unsigned int*)c, d, (int)e); } } }
namespace EA { namespace Messaging { __forceinline void RemoveHandler(IServer* a, IHandler* b, unsigned int c, int d, int e) { RemoveHandler((Server*)a, b, (const unsigned int*)c, (unsigned int)d, e); } } }
namespace EA { namespace Messaging { __forceinline void RemoveHandler(IServer_s00f1_7f70* a, IHandler* b, unsigned int c, int d, int e) { RemoveHandler((Server*)a, b, (const unsigned int*)c, (unsigned int)d, e); } } }
namespace SP { __forceinline cPollinator_s00f1_6580* GetPollinator() { return (cPollinator_s00f1_6580*)Pollinator_0067cb30(); } }
__forceinline void SetNumberString(long long value, wchar_t* buf, int cap) { EA::Locale::SetNumberString(value, buf, cap); }
__forceinline void SetNumberString(wchar_t* buf, int size, long long value) { EA::Locale::SetNumberString(value, buf, size); }

// ---- forwarders to the definitions of the retail callees the stand-ins above name
#include "SP/SPUILayoutHelpers.h"
namespace SP {
class cCollectableItems { public: bool UnlockItem(unsigned __int64, int); bool ResetItem(unsigned __int64); };
class cSpaceInventory { public: void FUN_00599530(); void FUN_00599560(); };
struct cGameData_s00b1_81d0 { unsigned int GetDefinition(); };
class cPaletteWidget;
}
namespace EA { namespace UTFWin { class IWindow_s005e_e480; extern "C" void* GetDefaultAllocator_009512c0() throw(...); } }
namespace EA { namespace ResourceMan { class Key_s005b_eaf0; class IDatabase; } }
int GetEditorPropertyList(const EA::ResourceMan::Key&, App::PropertyList_s005b_eaf0*&);
bool SaveEditorPropertyList(const EA::ResourceMan::Key_s005b_eaf0&, App::PropertyList_s005b_eaf0*, int, EA::ResourceMan::IDatabase*);
int AddToIntProperty(App::PropertyList_s005b_eaf0*, unsigned int, int);
struct Spatial { void SetEffectUsesScale(int, bool); };
class cScenarioEditModeInputStrategy { public: void Destroy(); };
struct IntVector_s00e3_9ab0;
IntVector_s00e3_9ab0* FUN_00e39ab0(unsigned int, void*, int*, unsigned int*, int, unsigned int, unsigned int*, int*);

__forceinline char Collect::Unlock(unsigned long long k, int a) { return ((SP::cCollectableItems*)this)->UnlockItem(k, a); }
__forceinline char Collect::Lock(unsigned long long k) { return ((SP::cCollectableItems*)this)->ResetItem(k); }
__forceinline void PLayout::SetActive() { ((SP::cSpaceInventory*)this)->FUN_00599530(); }
__forceinline void PLayout::SetInactive() { ((SP::cSpaceInventory*)this)->FUN_00599560(); }
__forceinline bool GetEditorPropertyList(const EA::ResourceMan::Key& key, PropertyList_s00f1_70c0** out) { return (char)GetEditorPropertyList(key, *(App::PropertyList_s005b_eaf0**)out) != 0; }
__forceinline bool GetEditorPropertyList(void* scenario, PropertyList_s00f1_7f70** out) { return (char)GetEditorPropertyList(*(const EA::ResourceMan::Key*)scenario, *(App::PropertyList_s005b_eaf0**)out) != 0; }
__forceinline bool SaveEditorPropertyList(const EA::ResourceMan::Key* key, App::PropertyList* list, int flags, void* db) { return SaveEditorPropertyList(*(const EA::ResourceMan::Key_s005b_eaf0*)key, (App::PropertyList_s005b_eaf0*)list, flags, (EA::ResourceMan::IDatabase*)db); }
__forceinline int AddToIntProperty(App::PropertyList* list, uint32_t id, int delta) { return AddToIntProperty((App::PropertyList_s005b_eaf0*)list, id, delta); }
__forceinline void PIB::Dtor() { ((SP::cPaletteWidget*)this)->SP::cPaletteWidget::~cPaletteWidget(); }
__forceinline void UI::X7f8c20::Dtor() { ((SP::cPaletteWidget*)this)->SP::cPaletteWidget::~cPaletteWidget(); }
__forceinline void cSPPaletteItemUI::Shutdown() { ((SP::cPaletteWidget*)this)->SP::cPaletteWidget::Shutdown(); }
__forceinline int Creature_s00f1_96f0::GetFileCount() { return ((SP::cCombatant*)this)->GetDamageState(); }
__forceinline void* GetEAAllocator() { return EA::UTFWin::GetDefaultAllocator_009512c0(); }
__forceinline void EventMap_s00f1_d430::DoNukeSubtree(eastl::rbtree_node_base* node) { ((WorldMapStorage*)this)->DoNukeSubtree(node); }
__forceinline void GoalMap::destroyNode(eastl::rbtree_node_base* node) { ((WorldMapStorage*)this)->DoNukeSubtree(node); }
__forceinline void EventMap_s00f1_d430::LookupToken(const int& key, void* token) { ((T00a18440*)this)->FUN_00a18440((void*)&key, (int)token); }
__forceinline void cTriggerMgr::PostAction(uint32_t id, cActionTarget* target, int a) { ((Ns00ae08b0::cTriggerMgr*)this)->PostAction((int)id, (int)target, a); }
__forceinline void ObjHdr::FUN_00b18530() { ((SP::cGameData_s00b1_81d0*)this)->GetDefinition(); }
__forceinline GameDefinition_s00f1_96f0* cGameData_s00b1_81d0::GetDefinition() { return (GameDefinition_s00f1_96f0*)((SP::cGameData_s00b1_81d0*)this)->GetDefinition(); }
__forceinline void* FUN_00c04590(void* o) { return ((COps_s00c0_4590*)o)->FUN_00c04590(); }
__forceinline void FUN_00c06f70(void* o) { ((CTick*)o)->Tick(); }
__forceinline Child_s00f1_9660* S_00c0f4f0::At(int i) { return (Child_s00f1_9660*)((Simulator_cCreatureBase*)this)->GetAt(i); }
__forceinline void* cCreatureBase::GetPosseMember(int i) { return ((Simulator_cCreatureBase*)this)->GetAt(i); }
__forceinline ObjHdr* Avatar_s00f1_9e70::At(int i) { return (ObjHdr*)((Simulator_cCreatureBase*)this)->GetAt(i); }
__forceinline void* Creature::At(int i) { return ((Simulator_cCreatureBase*)this)->GetAt(i); }
__forceinline void* Simulator_cCreatureBase::At(int i) { return GetAt(i); }
__forceinline bool ScenarioEffectTarget::IsEffectActive(unsigned int id) { return (char)((Simulator::cSpatialObject*)this)->EffectIsRunning(id) != 0; }
__forceinline void ScenarioEffectTarget::SetEffectScaled(unsigned int id, char enabled) { ((Spatial*)this)->SetEffectUsesScale(id, enabled != 0); }
extern "C" __forceinline void FUN_00c8ad30(void* p, uint id, int transition) { ((Simulator::cSpatialObject*)p)->DestroyEffect(id, transition); }
extern "C" __forceinline void __fastcall FUN_00d37b60(void* p) { ((cScenarioEditModeInputStrategy*)p)->Destroy(); }
extern "C" __forceinline void FUN_00e133b0(void* card, int animate, int kind) { ((::cUIMissionCard_s00e1_2f80*)card)->InitForCreature(animate != 0, kind); }
__forceinline void SpawnEffect(uint id, int a, uint* pos, uint* dir, int b, int level, uint* arr, int c) { FUN_00e39ab0(id, (void*)a, (int*)pos, dir, b, level, arr, (int*)c); }
namespace s00f3cf10 { struct cSec3 { void* FUN_00f3d780(int); }; }
__forceinline void* CardLayout::F3be60(int a0) { return (void*)((::cSphere*)this)->F3be60(a0); }
__forceinline void* ActHost::GetAct(void* a0) { return (void*)((::cSphere*)this)->F3be60((int)a0); }
__forceinline cScenarioAct* DB::GetAct(int a0) { return (cScenarioAct*)((::cSphere*)this)->F3be60(a0); }
__forceinline int CardLayout::FUN_00f3e8a0(int a0) { return (int)((::s00f3de30::cX*)this)->FUN_00f3e8a0(a0); }
__forceinline void* DB::FUN_00f3e8a0(int a0) { return ((::s00f3de30::cX*)this)->FUN_00f3e8a0(a0); }
__forceinline void* ActHost::FindCreature(void* a0) { return ((::s00f3de30::cX*)this)->FUN_00f3e8a0((int)a0); }
__forceinline void* G74::Lookup(int a0) { return ((::s00f3de30::cX*)this)->FUN_00f3e8a0(a0); }
__forceinline unsigned SP::cDefTable::Lookup(unsigned a0) { return (unsigned)((::s00f3de30::cX*)this)->FUN_00f3e8a0(a0); }
__forceinline void* cSphere::Lookup(int a0) { return ((::s00f3de30::cX*)this)->FUN_00f3e8a0(a0); }
__forceinline void* cSphere::Sub() { return ((cScenarioData_s00f3_bcb0*)this)->GetKey(); }
__forceinline int SubB_s00f1_7f70::GetEffectContext() { return (int)((cScenarioData_s00f3_bcb0*)this)->GetKey(); }
__forceinline void* FUN_00f3bcb0(void* a0) { return ((cScenarioData_s00f3_bcb0*)a0)->GetKey(); }
__forceinline void* DB::FUN_00f3d780(void* a0) { return ((::s00f3cf10::cSec3*)this)->FUN_00f3d780((int)a0); }
__forceinline void* cTerrainCameraController_b137d0::FUN_00f3d780(int* a0) { return ((::s00f3cf10::cSec3*)this)->FUN_00f3d780((int)a0); }
extern "C" __forceinline void FUN_00f0e6c0(void* a0) { ((::mrc_s00f0db40::CHudTail*)a0)->m00f0e6c0(); }
namespace UI { __forceinline void FUN_00efcae0() { ::FUN_00efcae0(); } }
__forceinline void EachChild2(void* a0) { FUN_00f196f0((Creature_s00f1_96f0*)a0); }
__forceinline void Bar::AddGoal8(void* a0, void* a1, int a2) { ((::PB_s00f1_ae10*)this)->Add((PBEl*)a0, a1, (void*)a2); }
__forceinline void cSPEditorVerbTray::Sub1ae10(int a0, int a1, int a2) { ((::PB_s00f1_ae10*)this)->Add((PBEl*)a0, (void*)a1, (void*)a2); }
#endif

// Globals this file owns
int g_15ad8ec = 7;   // 0x015ad8ec
int g_15ad8f0 = 16;   // 0x015ad8f0
void* gT82bc;   // 0x016c82bc
extern "C" float g_148bdf0 = 68.0f;   // 0x0148bdf0
extern "C" char g_16c830c[4] = {0};   // 0x016c830c
