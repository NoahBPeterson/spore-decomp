// src/game/SPEditors/SPUIFeedEdit.cpp -- migrated from slice(s) s00ed6720, s00ed57e0, s00ed4730, s00ed37c0, s00ed2600, s00ed1880, s00ed74f0, s0065ea00, s0065df30, s0065d050, s0065bf20 by tools/migrate/rewrite.py
// Object file: SPEditors/SPUIFeedEdit.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_15ac2a4[];
extern "C" char g_1489eac[];
extern "C" char g_140b5a0[];
extern "C" char g_1489d70[];
extern "C" char g_1489d58[];
extern "C" char g_1489d48[];
extern "C" char g_1489d44[];
extern "C" char g_1489e8c[];
extern "C" char g_1489e70[];
extern "C" char g_1489e64[];
extern "C" char g_1489e54[];
extern "C" char g_1489fa0[];
extern "C" char g_1526cb4[];
extern "C" char g_1526cc0[];
extern "C" char g_1526ccc[];
extern "C" char g_1526cd8[];

#include <new>
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPUIFeedEditAssetView.h"
#include "SP/cSPUIFeedEdit.h"
#include "cSPUILayout.h"

// unnamed retail callees and globals (address in the comment)
int gAssetViewDetachCount;                     // counts window detach messages seen by the asset view
extern void* g_vt_13fff3c;
extern void* g_vt_13fff2c;

#include <intrin.h>
#include <string.h>
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/Message.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
#include "SP/cStringTokenTranslator.h"
#include "SP/cString.h"
#include "SP/SlotMessage.h"
#include "cSPUIPosse.h"
#include "EA/ResourceMan/Key.h"
#include "SP/FunctionalMatch/Constraint.h"
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cSPPalette.h"
#include "SP/cSPPaletteUI.h"
#include "SP/GameMode.h"
#include "SP/cObstacleManager.h"
#include <math.h>
#include "nSPSkinner/cPaintVarEvalList.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "cSPUILayoutManager.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "SPEditors/FeedEditCallees.h"
#include "Spui/SPUIHelpers.h"
namespace eastl { struct rbtree_node_base; }
namespace eastl { void RBTreeErase(eastl::rbtree_node_base *, eastl::rbtree_node_base *); }
extern wchar_t gEmptyString16[];
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
extern "C" void* gpGlobalUI;
extern "C" char const kEastlAllocFile[];
extern "C" void* g_13eb394[];
extern const wchar_t kEmptyString16[];
namespace SP { class cHintManager; cHintManager* HintManager(); }
extern "C" char vtbl_UI_BehaviorMessage[];
extern "C" char vtbl_SlotMessage[];
extern "C" const char kAllocNameUI[];
class cSPUILayoutManager; namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }
extern "C" char vtbl_IHandlerRC[];
extern "C" void* g_14426a0[];
class cScenarioTutorials; extern cScenarioTutorials gScenarioTutorials;
extern "C" unsigned char g_bEditorMode;
namespace s00f3b0c0 { struct SpeciesKey_s00f3b0c0; }
struct SwatchItemSrc_ece870;
struct BasicString;
struct Triple_004e19a0;
namespace SP { namespace Pollen { class IAuthManager; }}
namespace SP { namespace Pollen { SP::Pollen::IAuthManager * AuthManager(); }}
namespace EA { namespace ResourceMan { class Manager; }}
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager * GetManager(); }}
using EA::UTFWinExtras::cXHTMLFrameSet;
using EA::UTFWin::IWindow;
void operator delete[](void*);  // 0x00f47380
struct AssetInfo;
AssetInfo* FUN_0065cdc0(AssetInfo*, AssetInfo*, AssetInfo*);  // 0x0065cdc0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base* RBTreeDecrement(eastl::rbtree_node_base const*); }  // 0x009215c0
struct String8;
extern "C" bool GetURL(unsigned int, String8*) throw(...);  // 0x006214c0
struct IWindow;
void __fastcall PosseSetFrameCallbackA(IWindow*);  // 0x00e21960
struct UIWindowInterface;
void AddWindowCallback(UIWindowInterface*, void*, int, void*, void*);  // 0x008085d0
struct cSPUIAssetBrowserLaunch;
extern "C" void FUN_0064a990(cSPUIAssetBrowserLaunch*) throw(...);  // 0x0064a990
struct RCObj;
extern "C" void MakeLaunchData(char, RCObj**) throw(...);  // 0x006447c0
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging {  } }  // 0x00571db0
struct cEffectRecord;
extern "C" cEffectRecord* FUN_00e99140(cEffectRecord*, cEffectRecord*, cEffectRecord*) throw(...);  // 0x00e99140
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
namespace SPUIHelpers {  }  // 0x00805080
bool ShowSettingsWindow(int);  // 0x006035d0
extern "C" void ShowContextSensitiveSporepedia(void*) throw(...);  // 0x00e02040
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0
namespace EA { namespace UTFWin { class Image; } }
::EA::UTFWin::Image* GetImageFromTexture(int, int, int, int);  // 0x008060d0
int __stdcall _E366(int);  // 0x00f3b2c0
char FUN_00e00ac0_impl();  // 0x00e00ac0
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
extern "C" bool IsBakeableType(unsigned int, unsigned char) throw(...);  // 0x004bbe20
typedef nSPSkinner::cPaintVarEvalList::Entry Entry;

// The asset window's fill drawable answers interface 0xef3c47cf with the object that holds the thumbnail image.
struct FeedImageDrawable {
  virtual void pv0();
  virtual void pv1();
  virtual void pv2();
  virtual void pv3();
  virtual void pv4();
  virtual void SetImage(EA::UTFWin::Image* image);  // +0x14
};


// the classes that define the methods the local views below call (each defined in the file named by its marker address)
namespace s00f3b0c0 { struct CardLayout { void FUN_00f3bcc0(int); void FUN_00f3bce0(int, const SpeciesKey_s00f3b0c0&); bool f3b950(); int FUN_00f3b920(); int FUN_00f3bf70(); int FUN_00f3bfa0(int); }; }
namespace s00f3cf10 { struct cSec3 { void FUN_00f3d8c0(char); void* FUN_00f3d780(int); }; }
namespace s00f3de30 { struct cX { void FUN_00f3e810(int); void* FUN_00f3e8a0(int); float GetComplexity(); }; }
namespace s00f3c060 { struct TutorialManager { unsigned int GetGoalCount(unsigned int); }; }
namespace ns_f3fd90 { struct C { unsigned char FUN_00f40370(); int AddPosseMember(void*); }; }
namespace ns_f41cf0 { struct ScenarioObj { void Release2(void*); }; }
namespace ns_f41dc0 { struct ScenarioObj { bool Eval427c0(); }; }
namespace ns_f43a10 { struct W { void SetAction(int, void*); }; }
namespace ns_f455e0 { struct Scenario9 { void f455e0(unsigned int); int f46450(int); }; }
namespace ns_f46560 { struct cEditor_s00f46560 { unsigned char FUN_00f46630(void*); }; }
namespace UI { struct cScenarioPlayProgressBar_s00f1_8eb0 { void Reset(); }; }
namespace SP { struct PaletteHolder { void Accept(int); void SetPageVisible(int, bool); }; }
namespace SP { struct cSPPaletteCategoryUI_s005c_4500 { bool SelectPalette(int); }; }
namespace SP { struct cSPPaletteCategoryUI_0059_1690 { bool SetPageIndex(int); }; }
struct S_00f3bf60 { int get(); };
struct PlanetWatcher { void Update(); };
struct Strategy { void FUN_00ef13b0(int); };
struct CEditor_s00ef_7d90 { void FUN_00ef8860(); };
struct SyncMeter;
struct TrayData;
struct IVerbTray_s00a4_2730 { TrayData* GetData(); };
struct cTestScript_s00ec51a0 { char RequestAsset(void*, void*, void*); };
struct TwoRef { void Release2(); };
struct CCLarge2;
struct TripleVector_004e19a0 { void push_back(const Triple_004e19a0&); void F(); };
struct Panel_s00ed_57e0;
void __fastcall ShowCallout(Panel_s00ed_57e0*);  // 0x00ed5910
void __fastcall UpdateModes(Panel_s00ed_57e0*);  // 0x00ed63a0
struct cChecklist;
void __fastcall f_ee12c0(CCLarge2*);          // 0x00ee12c0
void __fastcall FUN_00ef72b0(char*);          // 0x00ef72b0
void __fastcall FUN_00ef72c0(char*);          // 0x00ef72c0
void __fastcall FUN_00b781d0(void*);          // 0x00b781d0
bool __fastcall FUN_00ec4320(void*);          // 0x00ec4320
void CreateOptionsDialog(void*);              // 0x00e02430

// ---- items of slice s0065bf20 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void(__thiscall* FnP)(void*);
typedef void(__thiscall* FnP2)(void*, int, int);
typedef void(__thiscall* FnPv)(void*, void*);
typedef void*(__thiscall* FnRetP)(void*);
typedef void*(__thiscall* FnRetPi)(void*, unsigned int);
typedef int(__thiscall* FnRetI2)(void*, void*);
static inline void* Vslot(void* o, int off) { return ((void**)(*(void**)o))[off / 4]; }
struct cSPUILayout_s0065_bf20 {
  void Shutdown(int a);  // 0x00811ad0 (cSPUILayout::Shutdown)
};
extern "C" void SetWindowImage_00807bb0(void* w, uint32_t* key, int flags) throw(...);
void MessageServer_Unsub(void* h, uint32_t id, int y); // 0x0067dcc0 (equiv t2)
class cSPUIFeedEditAssetView {
 public:
  uint32_t mPad00[5];          // +0x00..+0x13
  void* mpWindow_14;           // +0x14
  void* mpWindow_18;           // +0x18
  void* mpWindow_1c;           // +0x1c
  void* mpWindow_20;           // +0x20
  void* mpWindow_24;           // +0x24
  void* mpWindow_28;           // +0x28
  void* mpAsset_2c;            // +0x2c
  int mnMode_30;               // +0x30
  uint32_t mPad34;             // +0x34
  int mnAssetA_38;             // +0x38
  int mnAssetB_3c;             // +0x3c
  int mnMsgField_40;           // +0x40
  int mnState_44;              // +0x44
  float mfModeTime_48;         // +0x48

  uint32_t GetEventMask() const;
  EA::ResourceMan::Key GetThumbnailBackdrop(unsigned int id) const;
  void SetMode(int mode);
  bool FUN_0065cf30(int a, int b, int c, int* asset);
};
struct CtorObj {
  void** vt; void** vt4; int m08; char pad0c[4]; void* m10; void* m14; void* m18; int m1c;
  CtorObj* FUN_0065c790(void* a, void* b, void* c);
};
struct IRef {
  virtual void AddRef();   // slot 0 (offset 0)
  virtual void Release();  // slot 1 (offset 4)
};
struct AssetInfo {
  void* a; void* b; void* c; void* d;
  AssetInfo& operator=(const AssetInfo& other);
};
struct FeedWin {
virtual void fa0();
virtual void fa1();
virtual void fa2();
virtual void fa3();
virtual void fa4();
virtual void fa5();
virtual void fa6();
virtual void fa7();
virtual void fa8();
virtual void fa9();
virtual void fa10();
virtual void fa11();
virtual void fa12();
virtual void fa13();
virtual void fa14();
virtual void fa15();
virtual void fa16();
virtual void fa17();
virtual void fa18();
virtual void fa19();
virtual void fa20();
virtual void fa21();
virtual void fa22();
virtual void fa23();
virtual void fa24();
virtual void fa25();
virtual void fa26();
virtual void fa27();
virtual void fa28();
virtual void fa29();
virtual void fa30();
virtual void fa31();
  virtual void SetText(const wchar_t* s);                      // 0x80
virtual void fb0();
virtual void fb1();
virtual void fb2();
virtual void fb3();
virtual void fb4();
virtual void fb5();
virtual void fb6();
virtual void fb7();
virtual void fb8();
virtual void fb9();
virtual void fb10();
virtual void fb11();
virtual void fb12();
virtual void fb13();
virtual void fb14();
virtual void fb15();
virtual void fb16();
virtual void fb17();
virtual void fb18();
virtual void fb19();
virtual void fb20();
virtual void fb21();
virtual void fb22();
virtual void fb23();
virtual void fb24();
virtual void fb25();
virtual void fb26();
  virtual FeedWin* FindWin(uint32_t id, int recursive);        // 0xf0
  virtual void* GetChildAs(unsigned, EA::COM::InterfaceId, bool);
  virtual bool IsChild(EA::UTFWin::IWindow*);
  virtual bool HasFocus(int) const;
  virtual bool HasCapture(int) const;
  virtual void AddProc(EA::UTFWin::IWinProc*);                  // 0x104
  virtual void RemoveProc(EA::UTFWin::IWinProc*);
  virtual EA::UTFWin::IWinProc* NextProc(EA::UTFWin::IWinProc*);
  virtual bool Resend(const EA::UTFWin::Message&);
  virtual bool Notify(const EA::UTFWin::Message&);             // 0x114
};
// ---- items of slice s0065bf20 end

// ---- items of slice s0065d050 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) unsigned long __cdecl wcstoul(const wchar_t* s, wchar_t** end, int base);
uint32_t kFeedLayoutGroupID = 0x41464100;     // group of the feed layout resource keys
extern "C" wchar_t g_1667bae;  // 0x01667bae
extern void* g_154df28;  // 0x0154df28
extern "C" void FUN_00623f40();  // 0x00623f40 (LAB_00623f40 callback)
extern const wchar_t* g_0152694c;
unsigned long long __cdecl StrtoU6416(const wchar_t* s, wchar_t** end, int base);  // 0x0092d710
typedef void(__thiscall* FnPi)(void*, int);
struct ResourceKey { uint32_t a, b, c; };
struct cXHTMLFrameSet_s0065_d050 {
  void* GetFrame(uint32_t id);  // 0x00996d40 (cXHTMLFrameSet::GetFrame)
  void FUN_00997140();
};
unsigned int __cdecl FNVHash16(const wchar_t* s, unsigned int seed, int n);
void SetNumberString(int value, int a, wchar_t* buf, int n);
extern "C" void* GetResourceProvider();  // 0x008fe480
void DoFreeNodes(void* a, void* b);
struct cSPUILayout_s0065_d050;
struct cSPUIFeedEditAssetView_s0065_d050 {
  void* vt;            // +0x00
  void* vt4;           // +0x04
  void* vt8;           // +0x08
  cSPUILayout_s0065_d050* mpLayout;  // +0x0c
  void* mpParentWin;   // +0x10
  EA::UTFWin::IWindow* mpRootWin;     // +0x14
  EA::UTFWin::IWindow* mpButtonWin;   // +0x18
  EA::UTFWin::IWindow* mpAssetWin;    // +0x1c
  EA::UTFWin::IWindow* mpBackdropWin; // +0x20
  EA::UTFWin::IWindow* mpGlowWin;     // +0x24
  EA::UTFWin::IWindow* mpEmptyWin;    // +0x28
  EA::UTFWin::Image* mpImage;  // +0x2c
  int mnMode;          // +0x30
  int pad34;           // +0x34
  union {
    unsigned long long mnAssetID;  // +0x38
    struct {
      int mnAssetLo;
      int mnAssetHi;
    };
  };
  unsigned int mnIndex;          // +0x40
  unsigned int mTickMask;        // +0x44
  float mfBlinkStart;            // +0x48

  bool Init(void* parent, unsigned int index);  // 0065d720 0x0065d720
  void Shutdown();                         // 0065d810 0x0065d810
  void SetMode(int mode);                  // 0065c840 (defined in slice s0065bf20) 0x0065c840
};
struct cSPUILayout_s0065_d050 {
  bool Init(ResourceKey* key, int a, uint32_t b);  // 0x008120d0 (cSPUILayout::Init)
  void SetReloadCallback(void* fn, void* self);  // 0x00810090 (cSPUILayout::SetReloadCallback)
  void Shutdown(int a);  // 0x00811ad0 (cSPUILayout::Shutdown)
  void* Create();
};
void ReloadCallback(cSPUIFeedEditAssetView_s0065_d050* self, void* layout, bool b);
struct OutStr {
  void Assign(const wchar_t* b, const wchar_t* e);
};
struct IRefCounted {
  virtual void m0();
  virtual void Release();  // slot 1 (offset 4)
};
struct IWinLookup {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void* FindByKey(unsigned int key);  // slot 3 (offset 0xc)
};
void __stdcall FUN_0065dd30(const wchar_t* s);  // 0x0065dd30 (defined below; used by a stub's inline body)
struct HashtableU64 {  // eastl::hashtable
  struct Node {
    int   mnData00[2];
    Node* mpNext;                   // +0x08
  };
  struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    void increment()
    {
      mpNode = mpNode->mpNext;
      while (mpNode == 0)
        mpNode = *++mpBucket;
    }
    Iterator& operator++()
    {
      increment();
      return *this;
    }
  };
  int      mnHash;
  Node**   mpBucketArray;         // +0x04
  unsigned mnBucketCount;         // +0x08
  unsigned mnElementCount;        // +0x0c
  void DoFreeNode(Node* pNode) { ::operator delete[](pNode); }
  Iterator erase(Iterator i);
};
struct WStr_s0042_92a0 {  // eastl::basic_string<wchar_t> head: begin, end, capacity
  wchar_t* b;
  wchar_t* e;
  wchar_t* c;
  unsigned int mAlloc;
  WStr_s0042_92a0 *Append(unsigned short const *first, unsigned short const *last);  // 0x00429580
};
struct FEPolicy {  // eastl::prime_rehash_policy
  float mfMaxLoadFactor, mfGrowthFactor;
  unsigned int mnNextResize;
};
struct FEHashTab {  // eastl::hashtable<uint64> after the allocator word
  void* mpAlloc;
  void* mpBucketArray;
  unsigned int mnBucketCount;
  unsigned int mnElementCount;
  FEPolicy mRehashPolicy;
  unsigned int mpad;
  void DoFreeNodes(void* a, unsigned int n);  // 0x005687d0
  FEHashTab() {
    mRehashPolicy.mfMaxLoadFactor = 1.0f;
    mRehashPolicy.mfGrowthFactor = 2.0f;
    mnElementCount = 0;
    mRehashPolicy.mnNextResize = 0;
    mnBucketCount = 1;
    mpBucketArray = &g_154df28;
  }
  ~FEHashTab() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1)
      operator delete[](mpBucketArray);
  }
};
struct FEI { virtual void a0(); virtual void Release(); };
struct FELay {
  virtual void a0();
  virtual void a1();
  virtual void Release();
};
template <class T>
struct FERefT {
  T* p;
  FERefT() : p(0) {}
  ~FERefT() {
    if (p)
      p->Release();
  }
};
struct FELayRef {
  FELay* p;
  FELayRef() : p(0) {}
  ~FELayRef() {
    if (p)
      p->Release();
  }
};
struct FEVecA {
  SP::cSPUIFeedEdit::AssetInfo* b; SP::cSPUIFeedEdit::AssetInfo* e; SP::cSPUIFeedEdit::AssetInfo* c; void* n;
  FEVecA() : b(0), e(0), c(0) {}
  ~FEVecA();  // 0x0065cd30
};
struct FEVecB {
  cSPUIFeedEditAssetView_s0065_d050** b; cSPUIFeedEditAssetView_s0065_d050** e; cSPUIFeedEditAssetView_s0065_d050** c; void* n;
  FEVecB() : b(0), e(0), c(0) {}
  ~FEVecB();  // 0x00ae6970
};
struct FEStr {
  wchar_t* b; wchar_t* e; wchar_t* c; unsigned int pad;
  FEStr() {
    b = &reinterpret_cast<wchar_t&>(gEmptyString16);
    e = &reinterpret_cast<wchar_t&>(gEmptyString16);
    c = (wchar_t*)((char*)&reinterpret_cast<wchar_t&>(gEmptyString16) + 1);
  }
  ~FEStr() {
    if (((char*)c - (char*)b) > 1 && b)
      operator delete[](b);
  }
};
struct FEFrameSet {
  unsigned int d[25];
  FEFrameSet(void* fn);  // 0x00996cc0
  ~FEFrameSet();         // 0x009968a0
};
struct FETok {                     // cStringTokenTranslator: vptr +0, refcount +4
  FETok();                         // 0x006b5870
  ~FETok();                        // 0x005725a0
  virtual void t0();
  int mRefCount;
};
struct FEWinProc { FEWinProc() {} ~FEWinProc() {} virtual void w0() = 0; };          // +8 (IWinProc)
struct __declspec(novtable) FEModalCB { virtual void m0() = 0; };  // +0xc (no vptr store in base ctor)
struct FEHandler { FEHandler() {} ~FEHandler() {} virtual void h0() = 0; };          // +0x10 (IHandlerRC)
struct FeedEdit : FETok, FEWinProc, FEModalCB, FEHandler {
  FELayRef mpLayout;        // +0x14
  FEFrameSet mFrameSet;     // +0x18 .. 0x7b (cXHTMLFrameSet)
  FERefT<EA::UTFWin::IWindow> mpParentWin;
  FERefT<EA::UTFWin::IWindow> mpRootWin;
  FERefT<EA::UTFWin::IWindow> mpXHTMLWin;
  FERefT<EA::UTFWin::IWindow> mpAssetContainer;
  int mMode;
  bool mbIsLoaded;
  bool mbInited;
  float mfAssetViewWidth;
  float mfAssetViewHeight;
  unsigned int mnAssetColCount, mnAssetRowCount, mnCurPage, mnNumPages;
  int mnSelectedAsset;
  FEVecB mViewList;         // +0xb0
  unsigned int mc0;
  FEVecA mAssetList;        // +0xc4
  unsigned int md4;
  FEHashTab mExisting;      // +0xd8
  FEHashTab mNew;           // +0xf8
  FEHashTab mDelete;        // +0x118
  FEStr mStr;               // +0x138
  bool mb148, mbTransactionActive, mbNameSet;
  FeedEdit();
  FeedEdit* Construct();   // 0x0065daa0
  ~FeedEdit();  // 0x0065d860
  virtual void t0() = 0;
  virtual void w0() = 0;
  virtual void m0() = 0;
  virtual void h0() = 0;
};
class cSPUIFeedEdit : public FeedEdit {
 public:
  void Shutdown();
  void FUN_0065cae0();
  void UpdateStrings();
  void FUN_0065cc50();
  unsigned int GetAssetIndex(unsigned __int64 id);
};
struct cSPUIFeedEdit_s0065_d050 : FeedEdit {

  void UpdateStrings();      // 0065cb90 (slice s0065bf20) 0x0065cb90
  int GetAssetIndex(int a, int b);  // 0065ccd0 (slice s0065bf20) 0x0065ccd0

  void UpdateGrid();         // 0065d260 0x0065d260
  void FUN_0065d490();       // 0065d490 0x0065d490
  bool SetPage(unsigned int page);  // 0065d4e0 0x0065d4e0
  bool ShowAsset(int a, int b);     // 0065d570 0x0065d570
  bool TranslateToken(const wchar_t* token, void* out);  // 0065dc60 0x0065dc60
  void SetActive(bool b);    // 0065d9f0 0x0065d9f0
  bool FUN_0065dd30(unsigned int id);  // 0065dd30 wrapper
};
struct ResProvider {
  void Request(void* out, const wchar_t* url, void* cb, void* obj, int a, int b);  // vslot 1 (+4)
};
struct __declspec(novtable) ReqI { virtual void q0(); virtual void AddRef(); };
struct ReqRC {
  virtual void r0() = 0;
  int mRefCount;
  ReqRC() : mRefCount(0) {}
};
struct ReqObj : ReqI, ReqRC {
  unsigned long long mId;  // +0x10
  unsigned long mNum;      // +0x18
  void* mpData;            // +0x1c
  ReqObj(unsigned long long id, unsigned long num) : mId(id), mNum(num), mpData(0) {}
  virtual void q0();
  virtual void AddRef();
  virtual void r0();
  static void* operator new(unsigned int n, const char* name, int a, int b, const char* c, int d) {
    return operator new[](n, name, a, b, c, d);
  }
};
struct UFOCollisionEffectInfo { int a, b, c; int ref; };
struct VecUFO {
  char pad[4];
  UFOCollisionEffectInfo* mpEnd;
  UFOCollisionEffectInfo* erase(UFOCollisionEffectInfo* first, UFOCollisionEffectInfo* last);
};
// ---- items of slice s0065d050 end

// ---- items of slice s0065df30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  SetWindowAreaToParent_00806bf0(void* win) throw(...);
extern "C" char  FUN_009979f0(void* win, uint32_t id);
extern const wchar_t* g_kFrameName;  // 0x1526954
extern void* g_vt_13fff58;
extern void* g_vt_13fff48;
struct HashIter64 {                     // eastl hashtable iterator: node, bucket
    int* mpNode; int* mpBucket;
    HashIter64() {}
};
struct TrueType64 { char c; };
struct InsertResult64 { int a, b, c; };
struct Tbl64F {
    char pad0[4];
    int** mpBuckets;                   // +4
    unsigned mnBuckets;                // +8
    int* End() const { return mpBuckets[mnBuckets]; }
    HashIter64 Find(const uint64_t* key);                                  // 0x00553510
};
struct Tbl2I {
    InsertResult64 DoInsertValue(const uint64_t* key, TrueType64 t);       // 0x00553750
};
struct AssetInfo_s0065_df30 { uint64_t mnAssetID; uint32_t mnType; void* mpImage; };
struct AssetVec {
    AssetInfo_s0065_df30* begin;
    AssetInfo_s0065_df30* end;
    AssetInfo_s0065_df30* cap;
    void DoInsertValue(AssetInfo_s0065_df30* pos, AssetInfo_s0065_df30* value);      // 0065df30
    AssetInfo_s0065_df30* erase(AssetInfo_s0065_df30* first, AssetInfo_s0065_df30* last);
    void push_back();                                                // 0065e6d0
};
extern "C" AssetInfo_s0065_df30* UninitMove(AssetInfo_s0065_df30* first, AssetInfo_s0065_df30* last, AssetInfo_s0065_df30* dest); // 0x65ce10
extern "C" void  AssignRange(AssetInfo_s0065_df30* first, AssetInfo_s0065_df30* last, AssetInfo_s0065_df30* dest);     // 0x65c750
struct cSPUILayout_s0065_df30 { void* FindWindowByID(uint32_t id, int recursive); };
struct cXHTMLFrameSet_s0065_df30 {
};
struct TextSlot { void Assign(void* p); };
struct IWindow_s0065_df30 {
    virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03();
    virtual void m04(); virtual void m05(); virtual void m06(); virtual void m07();
    virtual void m08(); virtual void m09(); virtual void m10(); virtual void m11();
    virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15();
    virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19();
    virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23();
    virtual void m24(); virtual void m25(); virtual void m26(); virtual void m27();
    virtual void m28(); virtual void m29(); virtual void m30(); virtual void m31();
    virtual void m32(); virtual void m33(); virtual void m34(); virtual void m35();
    virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39();
    virtual void m40(); virtual void m41(); virtual void m42(); virtual void m43();
    virtual void m44(); virtual void m45(); virtual void m46(); virtual void m47();
    virtual void m48(); virtual void m49(); virtual void m50(); virtual void m51();
    virtual void m52(); virtual void m53(); virtual void m54(); virtual void m55();
    virtual void m56(); virtual void m57(); virtual void m58(); virtual void m59();
    virtual void m60(); virtual void m61(); virtual void m62(); virtual void m63();
    virtual void m64();
    virtual void Slot104(void*);   // 0x104
};
struct VecPtr {
    void* begin; void* end; void* cap;
    void* erase(void* first, void* last);
    __declspec(noalias) void push_back(void* const& v);                 // 0x005c42f0
    __declspec(noalias) void DoInsertValue(void* pos, void* const& v);  // 0x006650c0
};
struct HashSet {
    char pad[0xc];
    int  count;
    void DoFreeNodes(void* a, void* b);
};
struct cSPUIFeedEdit_s0065_df30 {
    void* vt;                          // 0x00
    char  pad04[0x10];                 // 0x04
    cSPUILayout_s0065_df30* mpLayout;             // 0x14
    char  mFrameSet[0x48];             // 0x18
    char  pad60[0x1c];                 // 0x60
    void* mpWin7c;                     // 0x7c
    void* mpWin80;                     // 0x80
    void* mpWin84;                     // 0x84
    void* mpWin88;                     // 0x88
    int   m8c;                         // 0x8c
    char  mbIsLoaded;                  // 0x90
    char  pad91[3];
    float mfAssetViewWidth;            // 0x94
    float mfAssetViewHeight;           // 0x98
    uint32_t mnAssetColCount;          // 0x9c
    uint32_t mnAssetRowCount;          // 0xa0
    uint32_t mnCurPage;                // 0xa4
    uint32_t mnNumPages;               // 0xa8
    int32_t  mnSelectedIndex;          // 0xac
    void* mViewBegin;                  // 0xb0
    void* mViewEnd;                    // 0xb4
    void* mViewCap;                    // 0xb8
    char  padbc[8];                    // 0xbc
    AssetVec mAssetList;               // 0xc4
    char  padcc[8];                    // 0xcc
    HashSet mNewAssets;                // 0xd8
    HashSet mDeleteAssets;             // 0xf8
    HashSet mExistingAssets;           // 0x118
    char  pad138[0x11];                // 0x138..0x148
    char  mbTransactionActive;         // 0x149
    char  mbNameSet;                   // 0x14a

    void UnloadLayout();               // 0065e0a0
    bool Populate();                   // 0065e110
    bool RemoveAsset(int a, int b);    // 0065e570
    void ResetPanel();                 // 0065e720
    void LoadLayout();                 // 0065e8d0 0x0065e8d0
    void UpdateStrings();              // 0065cb90 0x0065cb90
    void UpdateEnabledState();         // 0065cae0
    void UpdateButtons();              // 0065cc50
    bool SetPage(unsigned int page);  // 0x0065d4e0 (cSPUIFeedEdit::SetPage)
    int  GetAssetIndex(int a, int b);  // 0065ccd0 0x0065ccd0
};
// ---- items of slice s0065df30 end

// ---- items of slice s0065ea00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  FUN_00996280(void* self, int a, int b, int c, int d);  // thiscall via struct
struct AssetInfo_s0065_ea00 { uint64_t mnAssetID; uint32_t mnType; void* mpImage; };
struct AssetVec_s0065_ea00 {
    AssetInfo_s0065_ea00* begin; AssetInfo_s0065_ea00* end; AssetInfo_s0065_ea00* cap;
    AssetInfo_s0065_ea00* DoInsertValue(AssetInfo_s0065_ea00* pos, AssetInfo_s0065_ea00* value);   // 0x0065df30
    AssetInfo_s0065_ea00* erase(AssetInfo_s0065_ea00* first, AssetInfo_s0065_ea00* last);   // 0x0065ded0
};
struct TrueTag {};
struct HashSet_s0065_ea00 {
    char pad[0xc];
    int count;
    uint32_t tail[4];
    void DoFreeNodes(void*, void*);                              // 0x005687d0
    void Insert(void* outIt, uint64_t* key, TrueTag tag);        // 0x00553750
};
struct cSPUILayout_s0065_ea00 {
    void* FindWindowByID(uint32_t id, int recursive);  // 0x008105b0 (cSPUILayout::FindWindowByID)
    void* Init(const void* key, int a, int id);  // 0x008120d0 (cSPUILayout::Init)
    void  SetReloadCallback(void* fn, void* self);  // 0x00810090 (cSPUILayout::SetReloadCallback)
};
struct LayoutCtor { void* Create(); };
struct ComObj {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
    virtual void Slot1c(void*);   // 0x1c
    virtual ComObj* Slot20();     // 0x20
};
struct cXHTMLFrameSet_s0065_ea00 {
    void  FUN_00997140();
};
struct cSPUIFeedEditAssetView_s0065_ea00;
struct SubA;
struct IWindow_s0065_ea00 {
virtual void m00();
virtual void m01();
virtual void m02();
virtual void m03();
virtual void m04();
virtual void m05();
virtual void m06();
virtual void m07();
virtual void m08();
virtual void m09();
virtual void m10();
virtual void m11();
virtual void m12();
virtual void m13();
virtual void m14();
virtual void m15();
virtual void m16();
virtual void m17();
virtual void m18();
virtual void m19();
virtual void m20();
virtual void m21();
virtual void m22();
virtual void m23();
virtual void m24();
virtual void m25();
virtual void m26();
virtual void m27();
virtual void m28();
virtual void m29();
virtual void m30();
    virtual void Slot7c(int, int);          // 0x7c (index 31)
virtual void m32();
virtual void m33();
virtual void m34();
virtual void m35();
    virtual void Slot90();                  // 0x90 (index 36)
virtual void m37();
virtual void m38();
virtual void m39();
virtual void m40();
virtual void m41();
virtual void m42();
virtual void m43();
virtual void m44();
virtual void m45();
virtual void m46();
virtual void m47();
virtual void m48();
virtual void m49();
virtual void m50();
virtual void m51();
virtual void m52();
virtual void m53();
virtual void m54();
virtual void m55();
virtual void m56();
virtual void m57();
virtual void m58();
virtual void m59();
    virtual void* SlotF0(uint32_t id, int b);  // 0xf0 (index 60)
virtual void m61();
virtual void m62();
virtual void m63();
virtual void m64();
    virtual void Slot104(void*);               // 0x104 (index 65)
};
struct SubA {
    void* vt;                          // 0x00
    char  pad04[0x10];                 // 0x04
    cSPUILayout_s0065_ea00* mpLayout;             // 0x14
    char  mFrameSet[0x48];             // 0x18
    char  pad60[0x1c];                 // 0x60
    IWindow_s0065_ea00* mpWin7c;                  // 0x7c
    void* mpWin80;                     // 0x80
    void* mpWin84;                     // 0x84
    void* mpWin88;                     // 0x88
    int   m8c;                         // 0x8c
    char  mbIsLoaded;                  // 0x90
    char  mbInited;                    // 0x91
    char  pad92[2];
    float mfAssetViewWidth;            // 0x94
    float mfAssetViewHeight;           // 0x98
    uint32_t mnAssetColCount;          // 0x9c
    uint32_t mnAssetRowCount;          // 0xa0
    uint32_t mnCurPage;                // 0xa4
    uint32_t mnNumPages;               // 0xa8
    int32_t  mnSelectedIndex;          // 0xac
    void* mViewBegin;                  // 0xb0
    void* mViewEnd;                    // 0xb4
    void* mViewCap;                    // 0xb8
    char  padbc[8];                    // 0xbc
    AssetVec_s0065_ea00 mAssetList;               // 0xc4
    char  padcc[8];                    // 0xcc
    HashSet_s0065_ea00 mNewAssets;                // 0xd8
    HashSet_s0065_ea00 mDeleteAssets;             // 0xf8
    HashSet_s0065_ea00 mExistingAssets;           // 0x118
    char  pad138[0x11];                // 0x138..0x148
    char  mbTransactionActive;         // 0x149
    char  mbNameSet;                   // 0x14a

    bool DoMessage(EA::UTFWin::IWindow* pWindow, const EA::UTFWin::Message& rMessage);  // 0x0065ea00 (cSPUIFeedEdit::DoMessage)
    void UnloadLayout();  // 0x0065e0a0 (cSPUIFeedEdit::UnloadLayout)
    bool Populate();  // 0x0065e110 (cSPUIFeedEdit::Populate)
    void Init(void* parent);  // 0x0065f700 (cSPUIFeedEdit::Init)
    void InitLayout();  // 0x0065f4d0 (cSPUIFeedEdit::InitLayout)
    bool LoadFilter(int param, bool b);
    void Sub65cae0();   // 0x0065cae0
    void Sub65cc50();   // 0x0065cc50
    char AddAsset(int a, int b, int c, void* img);  // 0x0065f390 (cSPUIFeedEdit::AddAsset)
    char HandleMessage(int msg, int* data);
    void UpdateButtons();
    int  GetAssetIndex2(int a, int b);
};
struct cSPUIFeedEditAssetView_s0065_ea00 {
    void* vt; void* vt4; void* vt8;      // 0x00
    void* mpLayout;                        // 0x0c
    void* mpParentWin;                     // 0x10
    void* mpRootWin;                       // 0x14
    void* mpButtonWin;                     // 0x18
    void* mpAssetWin;                      // 0x1c
    void* mpBackdropWin;                   // 0x20
    void* mpGlowWin;                       // 0x24
    void* mpEmptyWin;                      // 0x28
    void* mpImage;                         // 0x2c
    int   mnMode;                          // 0x30
    int   pad34;                           // 0x34
    uint64_t mnAssetID;                    // 0x38
    uint32_t mnIndex;                      // 0x40
    uint32_t mTickMask;                    // 0x44
    float mfBlinkStart;                    // 0x48
    void ClearAsset();  // 0x0065d050 (cSPUIFeedEditAssetView::ClearAsset)
    void SetMode(int m);  // 0x0065c840 (cSPUIFeedEditAssetView::SetMode)
};
struct CallbackObj {
    char pad[0x74];
    IWindow_s0065_ea00* win;
    void Handler(int a, int b);
};
struct BasicString {
    char* mpBegin; char* mpEnd; char* mpCap; int mAlloc;
    BasicString *assign(char const *b, char const *e);   // 0x00454cb0
    BasicString& operator=(const BasicString& x) { if (&x != this) assign(x.mpBegin, x.mpEnd); return *this; }
};
struct FilterRec {                 // 0x70 bytes
    char pad00[0x18];
    int f18, f1c;
    char pad20[8];
    int f28;
    char pad2c[0x54 - 0x2c];
    BasicString name;                    // +0x54
    int id;                        // +0x64
    char pad68[8];
};
struct FilterDB {
    char pad00[0x58];
    SP::Pollen::PollinatorAssetDirectory* mpDir;              // +0x58
    char pad5c[0xb4 - 0x5c];
    FilterRec* mpFilterBegin;      // +0xb4
    FilterRec* mpFilterEnd;        // +0xb8
};
extern "C" FilterDB* __cdecl Pollinator_0067cb30() throw(...);   // 0x0067cb30
struct Cons {                      // SP::FunctionalMatch::Constraint, 0x24 bytes
    uint32_t mParameter, mType;
    int mMin, mMax;
    Cons* cb; Cons* ce; Cons* cc;
    uint32_t p1c, p20;
    Cons(int dummy);                               // 0x00558830
    Cons(uint32_t id, int kind, int value);        // 0x00558960
    void DestroyChild();                           // 0x006066f0
    ~Cons() {
        Cons* e = ce;
        for (Cons* c = cb; c < e; ++c) c->DestroyChild();
        if (cb && ((int*)cb)[-1] != 0) operator delete[](cb);
    }
};
struct FKey { int a, b, c; };
struct FKeyVec {
    FKey* b; FKey* e; FKey* c;
    FKeyVec() : b(0), e(0), c(0) {}
    ~FKeyVec() { if (b && ((int*)b)[-1] != 0) operator delete[](b); }
};
struct TplDB {
virtual void tp0();
virtual void tp1();
virtual void tp2();
virtual void tp3();
virtual void tp4();
virtual void tp5();
virtual void tp6();
virtual void tp7();
virtual void tp8();
virtual void tp9();
virtual void tp10();
virtual void tp11();
virtual void tp12();
    virtual void __cdecl Query(FKeyVec* out, Cons filter, Cons extra);   // 0x34
virtual void tq0();
virtual void tq1();
virtual void tq2();
virtual void tq3();
virtual void tq4();
virtual void tq5();
virtual void tq6();
virtual void tq7();
virtual void tq8();
virtual void tq9();
virtual void tq10();
virtual void tq11();
virtual void tq12();
virtual void tq13();
virtual void tq14();
virtual void tq15();
virtual void tq16();
virtual void tq17();
    virtual bool Lookup(const FKey* key, uint32_t* outType);             // 0x80
};
extern "C" TplDB* __cdecl ObjectTemplateDB_0067cb40() throw(...);         // 0x0067cb40
struct ImgRef {
    void* p;
    ImgRef() : p(0) {}
    ~ImgRef() { if (p) ((FnP)Vslot(p, 4))(p); }
};
struct AssetInfoT {
    uint64_t mnAssetID; uint32_t mnType; ImgRef mpImage;
};
struct FWin {
virtual void wa0();
virtual void wa1();
virtual void wa2();
    virtual void* QueryProc(uint32_t id);                                // 0xc
};
struct FProc {
virtual void pa0();
virtual void pa1();
virtual void pa2();
virtual void pa3();
    virtual void* GetParent();                                           // 0x10
virtual void pb0();
virtual void pb1();
virtual void pb2();
virtual void pb3();
virtual void pb4();
virtual void pb5();
virtual void pb6();
virtual void pb7();
virtual void pb8();
virtual void pb9();
virtual void pb10();
virtual void pb11();
virtual void pb12();
virtual void pb13();
virtual void pb14();
virtual void pb15();
virtual void pb16();
virtual void pb17();
virtual void pb18();
    virtual void SetValue(int v, int w);                                 // 0x60
};
struct FParent {
virtual void qa0();
virtual void qa1();
virtual void qa2();
virtual void qa3();
virtual void qa4();
virtual void qa5();
virtual void qa6();
virtual void qa7();
virtual void qa8();
virtual void qa9();
virtual void qa10();
virtual void qa11();
virtual void qa12();
virtual void qa13();
virtual void qa14();
virtual void qa15();
virtual void qa16();
virtual void qa17();
virtual void qa18();
virtual void qa19();
virtual void qa20();
virtual void qa21();
virtual void qa22();
virtual void qa23();
virtual void qa24();
virtual void qa25();
virtual void qa26();
virtual void qa27();
virtual void qa28();
virtual void qa29();
virtual void qa30();
    virtual void SetTab(int a, int b);                                   // 0x7c
};
// ---- items of slice s0065ea00 end

// ---- items of slice s00ed74f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
char g_16065f8 = 0;           // 0x016065f8: UI enabled flag
struct Key12 {                       // resource key: instance/type/group
    uint32_t a, b, c;
};
extern "C" Key12    g_15ac190;   // 0x015ac190
extern "C" Key12    g_15ac19c;   // 0x015ac19c
extern "C" Key12    g_15ac1cc;   // 0x015ac1cc
extern "C" Key12    g_15ac1f0;   // 0x015ac1f0
extern "C" Key12    g_15ac1fc;   // 0x015ac1fc
extern "C" Key12    g_15ac208;   // 0x015ac208
extern "C" Key12    g_15ac220;   // 0x015ac220
extern "C" Key12    g_15ac22c;   // 0x015ac22c
extern "C" Key12    g_15ac238;   // 0x015ac238
extern "C" Key12    g_15ac250;   // 0x015ac250
extern "C" Key12    g_15ac25c;   // 0x015ac25c
extern "C" Key12    g_15ac268;   // 0x015ac268
struct IWindow_s00ed_74f0 {
virtual void w0();
virtual void w1();
virtual void w2();
virtual void w3();
virtual void w4();
virtual void w5();
virtual void w6();
    virtual uint32_t GetControlID();                 // +0x1c
};
struct Message {
    IWindow_s00ed_74f0* source;                                 // +0
    uint32_t pad4;
    uint32_t type;                                   // +8
};
struct cMessageServer {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void Post(uint32_t id, int a, int b);    // +0x14
};
struct cAudioSystem {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
    virtual int  GetState();                         // +0x20
};
struct cUIGate {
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
virtual void v11();
virtual void v12();
virtual void v13();
    virtual bool IsBlocked();                        // +0x38
};
extern cUIGate* g_15ad298;                           // 0x015ad298
struct cNotifyTarget {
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
virtual void v11();
    virtual void v12();
    virtual void SetText(const wchar_t* text, int flags);   // +0x34
};
struct cNotifyHost {                                 // 0x0067de40 singleton
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
    virtual cNotifyTarget* GetTarget();              // +0x20
};
struct cUIHint {
    char pad[0x78];
    SP::cString mText;                                     // +0x78
};
class cUIHints { public:
    cUIHint* FindByID(uint32_t id);                  // 0x0067aee0
    void     ShowHint(uint32_t id);                  // 0x0067c830
    struct cHint* FindHint(int id);
    void TriggerHint(unsigned int id);
};
struct cNode;
struct cSphere {                                        // *(g + 0x74)
    bool   Classify(int* out);                       // 0x00f41270
    bool   f3b920();                                 // 0x00f3b920
    bool   f3b950();                                 // 0x00f3b950
    cNode* ff3f00();                                 // 0x00ff3f00
    bool   f41420(cNode* n, int a, int b, int c);    // 0x00f41420
    void   f45970();                                 // 0x00f45970
    int    f3bf60();                                 // 0x00f3bf60
    void   f3bcc0(int n);                            // 0x00f3bcc0
    void   f45a80();                                 // 0x00f45a80
    void   f427c0();                                 // 0x00f427c0
};
struct cTutorials {
    void MarkDirty();                                // 0x00ef72c0
    void FUN_00ef8860();                                    // 0x00ef8860
};
struct cHintPanel { void f69a0(int a); };            // *(g + 0xd8); 0x00f069a0
struct cOwned {                                      // *(this + 0x3c)
    void e02e80();                                   // 0x00e02e80
    void e018c0(char a);                              // 0x00e018c0
    void Enable(char on);
};
struct cGlobals {
    char        pad0[0x74];
    cSphere*       sim;                                 // +0x74
    char        pad1[0xd4 - 0x78];
    cTutorials* tutorials;                           // +0xd4
    cHintPanel* hints;                               // +0xd8
};
struct cSporeGuide { void FUN_00ed4930(); };         // thiscall on a global object (ignores ecx)
cSporeGuide g_16c7680;                       // 0x016c7680
extern "C" cNotifyHost*    __cdecl StatusDisplay() throw(...);                // 0x0067de40
extern "C" cAudioSystem*   __cdecl GetSystemAT() throw(...);               // 0x00a206f0
int             __cdecl GetRecorderState();          // 0x00435e90
extern "C" void            __cdecl ShowContextSensitiveSporeGuide() throw(...);      // 0x00e02200
struct cVerbIconTray {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual void SetSelected(int on);                // +0x1c
};
struct PanelCallout {
    char pad00[0x20];
    cVerbIconTray* mpVerbTray;                       // +0x20  == Panel+0x2c
    char pad24[0x3c - 0x24];
    int  mParam;                                     // +0x3c  == Panel+0x48
    int  mType;                                      // +0x40  == Panel+0x4c
    int  mExtra;                                     // +0x44  == Panel+0x50
    int  mKey;                                       // +0x48  == Panel+0x54
    int  mMode;                                      // +0x4c  == Panel+0x58
    void Dispatch(unsigned unused, unsigned selected);   // 0x00ed74f0
};
struct Panel {                                       // primary object; the handler is its base at +8
    char pad0[0xc];
    PanelCallout mCallout;                           // +0x0c
    void ShowCallout();                              // 0x00ed5910
    void SelectionChanged(int index);                // 0x00ed7490
    void FUN_00ed5640();                             // 0x00ed5640
    void FUN_00ed6720(int i);                        // 0x00ed6720
    void FUN_00ed76e0(int i);                        // 0x00ed76e0
    bool FUN_00ed8130(int msg, int type, int extra); // 0x00ed8130
};
struct PanelHandler {                                // sub-object at Panel+8
    virtual void h0();
    virtual bool DoMessage(IWindow_s00ed_74f0* w, const Message* msg);
    Panel* panel() { return (Panel*)((char*)this - 8); }
    char   pad4[0x14 - 4];
    int    mActiveSet;                               // +0x14
    char   pad18[0x3c - 0x18];
    cOwned* mOwned;                                  // +0x3c
};
// ---- items of slice s00ed74f0 end

// ---- items of slice s00ed1880 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void* (__thiscall* FV_i)(void*, int);
typedef void* (__thiscall* FV_fff)(void*, void*, void*);
void* __cdecl FUN_0067dcc0(void*, void*, int);                     // 0x0067dcc0 SP::MessageServer
struct Container;
struct CallbackStub {
    bool Schedule(bool b);   // 0x0092a7a0
    bool Cancel();           // 0x00929c60
};
struct NotifierStub {
    void f(bool v);          // 0x00ed1180
};
void* __cdecl RemoveHandler(void*, void*, void*, void*, void*);     // 0x00571db0 RemoveHandler
struct PaletteUIStub {
    void SetVisible(bool v);   // 0x005cb180
};
struct Container {
    char   pad00[8];
    int    f08;                 // +0x08
    int    pad0c;
    void*  hA;                  // +0x10  handle
    void*  hB;                  // +0x14  handle
    void*  hItemUI;             // +0x18  handle
    char   pad1c[4];
    char   conn[0x38 - 0x20];
    void*  hAvatarUI;           // +0x38
    int    pad3c;
    void*  hPaletteCatUI;       // +0x40  QueryInterface 0x52deed23
    int    pad44;
    char   f48;                 // +0x48  visible flag
    char   pad49[3];
    int    notifier;            // +0x4c
    char   pad50[8];
    int    callback;            // +0x58
    Entry* vec0;                // +0x5c
    Entry* vec0End;             // +0x60
    char   pad64[0x0c];
    Entry* vec1;                // +0x70
    Entry* vec1End;             // +0x74
    void FUN_00ed1fe0(char show);   // 0x00ed1fe0
    int  FUN_00ed20c0(int key);     // 0x00ed20c0
};
// ---- items of slice s00ed1880 end

// ---- items of slice s00ed2600 begin (TODO(rewrite): local stubs, replace by canonical classes)
void  __fastcall ShutdownPaletteUI(void*);                // 0x005cba90
void  __fastcall ShutdownPalette(void*);                  // 0x005c5c20
namespace EA { namespace CallbackSystem { struct Fn00929c60 { bool Cancel(); }; }} using ::EA::CallbackSystem::Fn00929c60;                   // 0x00929c60 (thiscall, 0 args)
struct Singleton;
struct RBNode {
    RBNode*  mpLeft;   // +0x00
    RBNode*  mpRight;  // +0x04
    RBNode*  mpParent; // +0x08
    unsigned mColor;   // +0x0c
    void*    mpValue;  // +0x10
};
struct MapInsertResult {
    RBNode* mpNode;    // +0x00
    char    mbNew;     // +0x04
    char    mPad05[3];
};
struct RefMap {
    unsigned mPad00;   // +0x00
    RBNode*  mAnchor;  // +0x04  (tree sentinel; &mAnchor is the anchor node)
    RBNode*  mBegin;   // +0x08
    RBNode*  mRoot;    // +0x0c
    char     mColor;   // +0x10
    char     mPad11[3];
    int      mSize;    // +0x14
    void Nuke(RBNode* node);                                              // 0x00ed2a10
    void Insert(MapInsertResult* result, void** key, int flag);           // 0x00ed2b30
    void** InsertUnique(void** result, RBNode* pos, void** key, char flag);  // 0x00ed2a50
    void Erase(void** result, RBNode* node);                              // 0x00ed2ae0
};
struct RefVtbl {
    void (__thiscall* mSlot00)(void*, int); // +0x00
    void (__thiscall* mSlot04)(void*);      // +0x04
    void (__thiscall* mSlot08)(void*);      // +0x08
    void (__thiscall* mSlot0c)(void*);      // +0x0c
};
struct RefObj { RefVtbl* mpVtbl; };
struct HandlerVtbl {
    void  (__thiscall* mDestroy)(void*, int);      // +0x00
    void  (__thiscall* mRelease)(void*);           // +0x04
    void  (__thiscall* mReleaseAlt)(void*);        // +0x08
    void* (__thiscall* mLookup)(void*, unsigned);  // +0x0c
    void  (__thiscall* mSlot10)(void*);            // +0x10
    void  (__thiscall* mSlot14)(void*);            // +0x14
    void  (__thiscall* mSlot18)(void*);            // +0x18
    void  (__thiscall* mSlot1c)(void*);            // +0x1c
    void  (__thiscall* mSlot20)(void*);            // +0x20
    void  (__thiscall* mSlot24)(void*);            // +0x24
    int   (__thiscall* mSlot28)(void*);            // +0x28
};
struct Handler {
    HandlerVtbl* mpVtbl;
    void Cleanup();   // 0x00ed0b70 (thiscall, 0 args)
};
struct Obj3C {
    HandlerVtbl* mpVtbl;  // +0x00
    void*        mPad04;  // +0x04
    Handler*     mpInner08; // +0x08
};
struct Obj44 {
    unsigned mHash;      // +0x00
    int      mGameMode;  // +0x04
    unsigned mPad08;     // +0x08
    void*    mpLookup0c; // +0x0c
    char     mFlag10;    // +0x10
    char     mFlag11;    // +0x11
    char     mPad12[2];
    char     mFlag14;    // +0x14
    char     mPad15[3];
    unsigned mRec0;      // +0x18
    unsigned mRec1;      // +0x1c
    unsigned mRec2;      // +0x20
    char     mFlag24;    // +0x24
    char     mPad25[0x0b];
    void*    mpAddr30;   // +0x30
    int      mIndex34;   // +0x34
    unsigned mPad38;     // +0x38
    void*    mpInner3c;  // +0x3c
    unsigned mPad40;     // +0x40
    void*    mpRef44;    // +0x44
    void Cleanup();      // 0x00644b60
    Obj44* Ctor();       // 0x00644b10
};
struct SingletonVtbl {
    void* mSlot00;                                   // +0x00
    void (__thiscall* mSlot04)(void*, void*, int);   // +0x04
    void (__thiscall* mSlot08)(void*, void*);        // +0x08
};
struct Singleton { SingletonVtbl* mpVtbl; };
Singleton* __cdecl FUN_00920090();                   // 0x00920090
namespace SP { struct XPaletteUI {
    void UpdateCategories(int arg);  // 0x005ca980
    int  GetCurrentCategoryIndex();    // 0x005ca9c0
    void* GetCategoryUI(int index);   // 0x005cae30
    void SetVisible(bool v);
    void ToggleExpanded();
}; } using ::SP::XPaletteUI;
struct PageUI {
    char  mPad00[0x34];
    int*  mpItemsBegin; // +0x34
    int*  mpItemsEnd;   // +0x38
};
struct CategoryUI {
    char  mPad00[0x88];
    char* mpEntriesBegin; // +0x88
    char* mpEntriesEnd;   // +0x8c
    char  mPad90[0x10];
    int   mCurrentPage;   // +0xa0
    int GetPageUI(int index);        // 0x005c2e50
    void    SetPageVisible(int, int);    // 0x005c29a0
    int     SetPageIndex(int);           // 0x005c3bd0
    void    Accept(unsigned);            // 0x005c28b0
};
void __stdcall FUN_00ed2970(int* a, int* b);                              // 0x00ed2970
extern "C" void* FUN_00ed2390(void* first, void* last, void* dst) throw(...);                    // 0x00ed2390
struct TaskNode20 { void* mpTask; void* mpRef; int mPad08[3]; };            // 20-byte element of the 0x5c/0x70 vectors
struct TaskNodeVec {                                                       // vector<TaskNode20>
    TaskNode20* mpBegin;
    TaskNode20* mpEnd;
    TaskNode20* mpCap;
    void DestroyRange(TaskNode20* first, TaskNode20* last);               // 0x00ed2970
    void erase(TaskNode20* first, TaskNode20* last) {
        TaskNode20* newEnd = (TaskNode20*)FUN_00ed2390(last, last, first);
        DestroyRange(newEnd, mpEnd);
        mpEnd -= last - first;
    }
};
struct SimPaletteObject {
    void*    mpVtbl00;    // +0x00
    int      mPad04;      // +0x04
};
struct SimPaletteListener {
    void*    mpVtbl08;    // +0x08
    void*    mpVtbl0c;    // +0x0c
};
struct SimPalette : SimPaletteObject, SimPaletteListener {
    Handler* mpHandler10; // +0x10
    int      mH14;        // +0x14
    int      mH18;        // +0x18
    int      mH1c;        // +0x1c
    int      mH20;        // +0x20
    Handler* mpHandler24; // +0x24
    int      mH28;        // +0x28
    int      mH2c;        // +0x2c
    int      mH30;        // +0x30
    int      mH34;        // +0x34
    Handler* mp38;        // +0x38
    Obj3C*   mp3c;        // +0x3c
    Handler* mp40;        // +0x40
    Obj44*   mp44;        // +0x44
    char     mFlag48;     // +0x48
    char     mPad49[3];
    Handler* mp4c;        // +0x4c
    Handler* mp50;        // +0x50
    int      mPad54;      // +0x54
    Handler* mp58;        // +0x58
    TaskNodeVec mVec5c;    // +0x5c
    int      mPad68;       // +0x68
    int      mPad6c;       // +0x6c
    TaskNodeVec mVec70;    // +0x70
    int      mPad7c;       // +0x7c
    int      mPad80;       // +0x80
    RefMap   mMap;         // +0x84

    SimPalette* Construct();                                // 0x00ed2e40
    void        Destroy();                                  // 0x00ed2bc0
    void        Shutdown();                                 // 0x00ed2f30
    void        Launch(void* resource, char flag);          // 0x00ed2600
    int         GetOption(int type);                        // 0x00ed20c0
    int         LoadPageState(CategoryUI* cat);             // 0x00ed1e10
    int         CountPageItems(int data, int index);        // 0x00ed1e70
    void        UpdateMap(CategoryUI* cat, int index, int dir); // 0x00ed2410
    void        UpdateCategory(CategoryUI* cat, char flag); // 0x00ed3120
    void        RemoveCategory(int unused, void* arg);      // 0x00ed33f0
};
inline void RefMap::Nuke(RBNode* node)
{
    while (node) {
        Nuke(node->mpLeft);
        RBNode* next = node->mpRight;
        void* value = node->mpValue;
        if (value)
            ((RefObj*)value)->mpVtbl->mSlot0c(value);
        operator delete[](node);
        node = next;
    }
}
inline void RefMap::Insert(MapInsertResult* result, void** key, int flag)
{
    (void)flag;
    RBNode* parent = (RBNode*)&mAnchor;
    RBNode* current = mRoot;
    char less = 1;
    while (current) {
        parent = current;
        less = *key < current->mpValue;
        current = less ? current->mpRight : current->mpLeft;
    }
    RBNode* pos = parent;
    bool atBegin = false;
    if (less) {
        if (parent == mBegin)
            atBegin = true;
        else
            pos = (RBNode*)eastl::RBTreeDecrement((eastl::rbtree_node_base const*)parent);
    }
    if (!atBegin && *key <= pos->mpValue) {
        result->mpNode = pos;
        result->mbNew = 0;
        return;
    }
    void* node = 0;
    InsertUnique(&node, parent, key, 0);
    result->mpNode = (RBNode*)node;
    result->mbNew = 1;
}
// ---- items of slice s00ed2600 end

// ---- items of slice s00ed37c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const unsigned kMsgIds[];   // 0x01489bb4 (message id table)
template <int N> inline void VCall(void* p)
{
    ((void(__thiscall*)(void*))(*(void***)p)[N])(p);
}
template <int N, class R> inline R VCall1(void* p, unsigned a)
{
    return ((R(__thiscall*)(void*, unsigned))(*(void***)p)[N])(p, a);
}
template <int A, int R, class T> inline void AssignRef(T*& dst, T* v)
{
    T* old = dst;
    if (v != old) {
        if (v) VCall<A>(v);
        dst = v;
        if (old) VCall<R>(old);
    }
}

inline const int& MaxRef(const int& a, const int& b) { return b < a ? a : b; }
struct PalEntry {
    EA::UTFWin::IWindow* item;   // +0  (AddRef slot 1, Release slot 2)
    EA::UTFWin::IWindow* pal;    // +4  (AddRef slot 2, Release slot 3)
    int  cat;    // +8
    int  row;    // +0xc
    int  idx;    // +0x10
    PalEntry() : item(0), pal(0) {}
    ~PalEntry()
    {
        if (pal)  VCall<3>(pal);
        if (item) VCall<2>(item);
    }
};
struct PalVec {
    PalEntry* mpBegin;
    PalEntry* mpEnd;
    PalEntry* mpCapacity;
    int       alloc;
    int       pad;
    void DoInsertValue(PalEntry* pos, const PalEntry& v);   // 0x00ed2d00 (thiscall, ret 8)
    __forceinline void push_back()
    {
        if (mpEnd < mpCapacity) {
            ::new (mpEnd++) PalEntry();
        } else {
            DoInsertValue(mpEnd, PalEntry());
        }
    }
};
void* __cdecl operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
struct Row {                         // element of Category::rows (+0x34/+0x38 = item pointers)
    char  pad[0x34];
    void** itemsBegin;
    void** itemsEnd;
    void* GetItem(int i);            // 0x005cae30
};
struct RowCell { Row* row; int pad; };
struct RowVector {
    RowCell* mpBegin;
    RowCell* mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct Category : EA::UTFWin::IWindow {              // cSPPalette
    char    pad4[0x84];
    RowVector rows;                  // +0x88
    bool Init(const void* key, int a, int b, int c, int d, int e, int f);   // 0x005c6340 (ret 0x1c)
    void AddRowLike(int src);        // 0x005c50b0
    Row* GetRow(int i);              // 0x005c2e50
    int GetRowCount() const { return (int)rows.size(); }
};
struct PaletteUI_s00ed_37c0 : EA::UTFWin::IWindow {             // cSPPaletteUI (0x6c)
    PaletteUI_s00ed_37c0();                     // 0x005cb3b0
    char  pad4[0x30];
    Category** catBegin;             // +0x34
    Category** catEnd;               // +0x38
    void Init(Category* pal, EA::UTFWin::IWindow* mainWin, int a, EA::UTFWin::IWindow* b);   // 0x005cb5a0 (ret 0x10)
    void SetVisible(int v);          // 0x005ca900 (ret 4)
    int  FindCategoryIndex();        // 0x005ca9c0
    Category* GetCategory(int i);    // 0x005cae30
    uint32_t tail[12];
};
struct CastPanel : EA::UTFWin::IWindow { uint32_t pad[15]; CastPanel(); };                    // 0x005c5e30 (0x40)
struct ToolObj : EA::UTFWin::IWindow { uint32_t pad[51]; ToolObj(); };                        // 0x00eccaf0 (0xd0)
struct Obj34 : EA::UTFWin::IWindow {                                        // 0x005c64e0 (0x34)
    uint32_t pad[12];
    Obj34();
};
struct Obj34Fields {
    void* vt;
    int   rc;
    EA::UTFWin::IWindow*  doc;       // +8 (refcounted, rc at +4, deleting dtor slot 0)
    int   pad0c;
    EA::UTFWin::IWindow*  f10;       // +0x10 (release slot 1)
    EA::UTFWin::IWindow*  f14;       // +0x14 (AddRef 0 / Release 1)
    unsigned short w18;
    char  pad1a[0x17];
    char  b31;
};
struct DocRC {
    virtual ~DocRC();
    int rc;
    int AddRef() { return ++rc; }
    int Release()
    {
        int n = rc - 1;
        rc = rc - 1;
        if (n == 0) {
            rc = 1;
            delete this;
            return 0;
        }
        return n;
    }
};
struct ItemUI : EA::UTFWin::IWindow { uint32_t pad[8]; ItemUI(EA::UTFWin::IWindow* item); };                 // 0x00ece870 (0x24)
struct AvatarUI : EA::UTFWin::IWindow {
    uint32_t pad[14];
    AvatarUI();            // 0x00ed0ab0
    void Setup(int a);     // 0x00ed1880
};
struct MsgServer { void Register(void* listener, unsigned id); };   // vtable slot 9
struct CallbackBase {                                        // EA::CallbackSystem::Callback
    char pad[0x20];
    CallbackBase(int a, int b, int c, int d, int e, int f, int g);   // 0x00929e70 (ret 0x1c)
    void Set(void* fn, void* obj, int flag);                 // 0x00929da0 (ret 0xc)
    virtual ~CallbackBase();
};
class Scn;
extern "C" void __cdecl FUN_00ed1cf0(char* p, int a, int b) throw(...);  // 0x00ed1cf0
struct ScnCallback : CallbackBase {
    typedef void (SimPalette::*Method)(int, void*);
    SimPalette* owner;     // +0x24
    Method      method;    // +0x28
    ScnCallback(Method m, SimPalette* o, int period, int jitter, int proc, int timeType)
        : CallbackBase(0, 0, period, jitter, proc, timeType, 0)
    {
        method = m;
        owner = o;
        Set((void*)&FUN_00ed1cf0, this, 0);
    }
    virtual ~ScnCallback() {}
};
struct cSPHintHolder { };                                                    // 0x00efbbe0
struct Globals { char pad[0x74]; struct DB* sub; char pad78[0xd4 - 0x78]; cSPHintHolder* hints; };
struct DB {
    char pad[0x10]; char* db; char pad2[0xbc]; EA::UTFWin::IWindow* doc;
    int   FUN_00f46450(int key);               // 0x00f46450
    void  FUN_00f42580(int key);               // 0x00f42580
    void  FUN_00f43af0(int alloc, int key);    // 0x00f43af0
    void *FUN_00f3e8a0(int key);               // 0x00f3e8a0 (key -> node)
    void  FUN_00f40370();                      // 0x00f40370
    void  FUN_00f427c0();                      // 0x00f427c0
    void  FUN_00f45970();                      // 0x00f45970
    void  FUN_00f45a80();                      // 0x00f45a80
    void  FUN_00f455e0(int key);               // 0x00f455e0
};
struct ResKey { unsigned instance, type, group; };
class Scn {
public:
    char       pad0[8];
    char       listener[0x1c];        // +8 .. message listener sub-object
    MsgServer* server;                // +0x24
    void*      lstn;                  // +0x28
    const void* lstnName;             // +0x2c
    int        lstnFlag;              // +0x30
    int        lstnZero;              // +0x34
    EA::UTFWin::IWindow*       mainWin;               // +0x38
    CastPanel* castPanel;             // +0x3c
    PaletteUI_s00ed_37c0* paletteUI;             // +0x40
    int        pad44[2];
    AvatarUI*  avatarUI;              // +0x4c
    EA::UTFWin::IWindow*       tool;                  // +0x50
    int        pad54;
    ScnCallback* callback;            // +0x58
    PalVec     vecA;                  // +0x5c
    PalVec     vecB;                  // +0x70

    void Finish();                    // 0x00ed3a00
    bool Setup();                     // 0x00ed3c00
};
struct ScnRecBody {                 // helper view (ecx == ProcessMessage this - 8)
    char   pad5c[0x5c];
    PalVec palVecA;                 // +0x5c (== ProcessMessage +0x54)
    PalVec palVecB;                 // +0x70 (== ProcessMessage +0x68)
    void Finish();                  // 0x00ed3a00
    void RemoveIcon(int key);       // 0x00ed38a0
    void ClearTwo(int key);         // 0x00ed3920
    void DeselectTwo(int key);      // 0x00ed39a0
    void ChooseSubCategory(void* sub, int key);  // 0x00ed3b20
    void* FUN_00ed1f00(void* tab, int key);      // 0x00ed1f00 (find by key)
    void* FUN_00ed1f70(void* tab, int key);      // 0x00ed1f70 (insert into vec)
    void  FUN_00ed3350(int key);                 // 0x00ed3350
    void  FUN_00ed33a0(int key);                 // 0x00ed33a0
    void  FUN_00ed2410(int a, int b, int c);     // 0x00ed2410 (ret 12)
};
inline void Scn::Finish()
{
    ((ScnRecBody*)(void*)this)->Finish();
}
// ---- items of slice s00ed37c0 end

// ---- items of slice s00ed4730 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int   g_15da7c4;   // 0x015da7c4
struct S_ef72c0 { void f(); };
struct S_f45970 : cSphere { void* f(); };
struct S_f45a80 : cSphere { void f(); };
struct S_644b10 {
    void f();   // 0x00644b10
};
struct S_644b60 : TwoRef {
    void f();   // 0x00644b60
};
struct S_ef00b0 { void f(); };
struct S_f46630 { char f(void*); };
struct S_b3d3c0 { void* f(); };
struct S_e281a0 { void f(int); };
struct S_e22700 { void f(int); };
struct S_f3bfa0 : s00f3b0c0::CardLayout {
    void* f(unsigned);   // 0x00f3bfa0
};
struct S_f3bf60 : S_00f3bf60 { int  f(); };
struct S_f3bf70 : s00f3b0c0::CardLayout {
    unsigned f();   // 0x00f3bf70
};
struct S_f3bde0 { char f(int); };
struct S_f3bd90 { void f(void*, unsigned char); };
struct S_e02e80 { void f(); };
struct S_e226c0 { char f(); };
struct S_ed4c70 { void f(int); };
extern "C" void  __cdecl FUN_00efc8c0(int) throw(...);
extern "C" void* __cdecl GetManager_00957f30(void) throw(...);   // UTFWin::GetManager
extern "C" void* __cdecl GetDefaultAllocator_009512c0(void) throw(...);
void UpdateMouseFocus(int v);  // 0x00804f50
void* PosseSim_Instance();  // 0xd539d0
struct S_e277b0 {
    bool f(int w);  // 0x00e277b0  cSPUIPosseItem::init
};
void  __cdecl RemoveHandler(int, int, int, int, int);            // EA::Messaging::RemoveHandler
typedef void  (__thiscall *FV_v)(void*);
typedef void* (__thiscall *FV_p)(void*);
typedef void  (__thiscall *FV_i_s00ed_4730)(void*, int);
typedef void* (__thiscall *FV_ip)(void*, int);
typedef void  (__thiscall *FV_ii)(void*, int, int);
typedef void  (__thiscall *FV_iip)(void*, int, int, void*);
typedef void* (__thiscall *FV_iir)(void*, int, int);
typedef int   (__thiscall *FV_ipr)(void*, int);
typedef unsigned long long (__thiscall *FV_q)(void*);
typedef void  (__thiscall *FV_ff)(void*, float, float);
typedef char  (__thiscall *FV_ppiiii)(void*, void*, void*, int, int, int, int);
struct Obj49a0 { void f(); };
struct Obj4b70 { void f(); };
extern char g_vtblSubWin0;    // 0x1414b10
extern char g_vtblSubWin4;    // 0x14431f8
struct Obj4c70 { void f(char flag); };
struct Obj4e30 { char pad[0x84]; int f(); };
struct cSPUIPosseItem_s00e2_4700 { bool FUN_00e247f0(int a, int b); };   // 0x00e247f0 base message handler
struct Obj4f90 { bool f(int a, int b); };
struct AssetBrowserLaunch {
    void* m_pVtbl;        // +0x00
    int   m_gameMode;     // +0x04
    int   m_pad08;        // +0x08
    void* m_pEntry;       // +0x0c
    char  m_pad10;        // +0x10
    char  m_flag11;       // +0x11
    char  m_pad12[6];     // +0x12
    int   m_v18;          // +0x18
    int   m_v1c;          // +0x1c
    int   m_v20;          // +0x20
    char  m_flag24;       // +0x24
    char  m_pad25[0xb];   // +0x25
    void* m_pFn30;        // +0x30
    int   m_pad34;        // +0x34
    void* m_pOwner38;     // +0x38
    int   m_pad3c;        // +0x3c
    void* m_p40;          // +0x40
    void* m_pData44;      // +0x44
};
struct EditorLaunchData {
    void* m_pad00[9];     // +0x00
    void* m_pRole0;       // +0x24
    void* m_pRole1;       // +0x28
    void* m_pRole2;       // +0x2c
    void* m_pRole3;       // +0x30
    char  m_flag34;       // +0x34
};
struct PosseEntry {
    void* m_pVtbl;        // +0x00
    void* m_p04;          // +0x04
    int   m_index;        // +0x08
};
struct Obj5020 {
    char  m_pad000[0x50]; // +0x000
    void* m_pPosse;       // +0x050
    char  m_pad054[0xe8]; // +0x054
    void* m_pOwner;       // +0x13c
    char  m_pad140[0xc];  // +0x140
    void* m_pLaunchArg;   // +0x14c
    char  f(void*, void*, void*, void*, void*);
};
struct Obj5190 { bool f(int w); };
struct Obj5220 { void* f(); };
struct Obj5330 { bool f(int a); };
struct Obj5400 { void f(int a); };
struct Obj54b0 { void f(int a); };
struct PanelMatchDesc {
    int m_field0;         // +0x00
    int m_typeId;         // +0x04
};
struct Obj5640 { void f(); };
// ---- items of slice s00ed4730 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
char __cdecl FUN_00ed48a0(void* a, int* c);  // 0x00ed48a0 (stays in the slice: not this object's)

// ---- items of slice s00ed57e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* __cdecl FUN_0067cae0();                     // 0x0067cae0
extern void* __cdecl FUN_0059c190(void*, void*);         // 0x0059c190  Matrix3FromQuaternion
extern const char kComplexityWorldName[] = "UI/cScenarioComplexityMeter/World";        // 0x01489f7c  "UI/cScenarioComplexityMeter/World"
extern const char kComplexityTerraName[] = "UI/cScenarioComplexityMeter/Terra";        // 0x01489f58  "UI/cScenarioComplexityMeter/Terra"
extern const char kChecklistUIName[] = "UI/cScenarioTutorialsChecklistUI";            // 0x01489f34  "UI/cScenarioTutorialsChecklistUI"
extern const char kScriptUIName[] = "UI/cScenarioEditModeScriptUI";               // 0x01489f14  "UI/cScenarioEditModeScriptUI"
extern const char kGlobalOptionsName[] = "Simulator/cSPUIGlobalOptions";          // 0x01489ef4  "Simulator/cSPUIGlobalOptions"
extern const char kPosseAllocName[] = "UI/Posse";             // 0x01476ab8  "UI/Posse"
extern char       kPosseDatum[];                 // 0x015ac28c
extern char       kMessageHandlerStub[];         // 0x01489d38
float kPosseMaxRange = 250.0f;                // 0x01486ebc
#pragma intrinsic(_InterlockedExchange)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
#define G16C7AA4       (*(void**)&reinterpret_cast<cGlobals*&>(gpGlobalUI))          // app / scenario global
#define G16065F8       (*(const u8*)0x016065f8)
#define G16065D8       (*(const u32*)0x016065d8)
#define G16065DC       (*(const u32*)0x016065dc)
#define G16065EC       (*(const u32*)0x016065ec)
#define F1485720       (*(const float*)0x01485720)     // _HK_REAL_ONE
#define MAT_DEFAULT    ((void*)0x016c76d8)
#define VTBL_13EB90C   ((void*)vtbl_UI_BehaviorMessage)
#define VTBL_13EB844   ((void*)vtbl_SlotMessage)
typedef void  (__thiscall* FnV0)(void*);
typedef void  (__thiscall* FnV1)(void*, void*);
typedef void  (__thiscall* FnPost)(void*, u32, void*, int);
typedef void* (__thiscall* FnP0)(void*);
typedef void* (__thiscall* FnP1)(void*, u32);
typedef float (__thiscall* FnF0)(void*);
typedef u32   (__thiscall* FnU0)(void*);
typedef void  (__thiscall* FnVis)(void*, int, int);
void __fastcall FUN_00ed59e0(void* self_, int dummy, u32 mode);  // 0x00ed59e0 (defined below; used by a stub's inline body)
struct ObjV                            // generic view: thiscall callees as members
{
    // panel / page plumbing
    void  FUN_00ed5330(u32);             // 0x00ed5330  Panel::SetMode
    void  sub_ef79d0();                // 0x00ef79d0
    void  FUN_00ef72b0();                // 0x00ef72b0  ScenarioTutorials_ClearPending
    void  FUN_00f190a0();                // 0x00f190a0  cScenarioPlayProgressBar::Reset
    // scenario / tutorial glue
    char  FUN_00ec5a60(void*, int, int); // 0x00ec5a60
    char  FUN_00ec4320();                // 0x00ec4320
    int   FUN_00a42730();                // 0x00a42730  GetCurrentGameMode
    void  FUN_005fdf40();                // 0x005fdf40  UI::AchievementNotifier::Accept
    // geometry
    void* FUN_00b81630(void*, void*);            // 0x00b81630
    void* FUN_00b7f1f0(void*, void*, void*);     // 0x00b7f1f0  BuildSurfaceOrientation_2
    void  FUN_0041cb40(void*);                   // 0x0041cb40  Matrix3::Assign
};
struct SlotMsg
{
    void*         mVtbl;        // +0x00
    volatile long mRefCount;    // +0x04
    u32           mD0;          // +0x08  Data[0].lo
    u32           mD0h;         // +0x0c
    u32           mD1;          // +0x10  Data[1].lo
    u32           mD1h;         // +0x14
    u32           mD2;          // +0x18  Data[2].lo
    u32           mD2h;         // +0x1c
    u32           mD3;          // +0x20  Data[3].lo
    u32           mD3h;         // +0x24
    u32           mD4;          // +0x28  Data[4].lo
    u32           mD4h;         // +0x2c
    u32           mId;          // +0x30
    u32           mField34;     // +0x34
    u32           mRCFlags;     // +0x38
    u32           mField3c;     // +0x3c

    SlotMsg(u32 id) : mId(id)
    {
        mVtbl = VTBL_13EB90C;
        _InterlockedExchange(&mRefCount, 0);
        mVtbl = VTBL_13EB844;
        mRCFlags = 0;
    }
    void FUN_00421cf0();        // 0x00421cf0  SlotMessage::Destruct
};
struct XV3 { float x, y, z; };
struct XV4 { float x, y, z, w; };
struct XMat33 { float m00, m01, m02, m10, m11, m12, m20, m21, m22; };
struct XLocal                          // block handed to the vtbl+0x18 update call
{
    u16    mFlags;                     // +0x00
    u16    mCount;                     // +0x02
    float  mPosX;                      // +0x04
    float  mPosY;                      // +0x08
    float  mPosZ;                      // +0x0c
    float  mW;                         // +0x10
    XMat33 mRot;                       // +0x14
};
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
extern "C" void* __cdecl GetDefaultAllocator_009512c0() throw(...);                                            // 0x009512c0
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define PV1 virtual void CAT(_pv, __COUNTER__)();
#define PV5 PV1 PV1 PV1 PV1 PV1
#define PV20 PV5 PV5 PV5 PV5
struct SyncKey { u32 mA, mB, mC; };               // 12-byte resource key
struct IWinS;
struct IWinS {
    virtual int  AddRef();                        // +0x00
    virtual int  Release();                       // +0x04
    PV5 PV1 PV1 PV1                               // slots 2..9
    virtual u32  GetFlags();                      // +0x28
    PV20                                          // slots 11..30
    virtual void SetFlag(u32 flag, int on);       // +0x7c
    PV20 PV5 PV5 PV1 PV1 PV1                      // slots 32..64
    virtual void SetWinProc(void* proc);          // +0x104
};
struct WinProcS { void* mpVtbl; void* mpOwner; }; // 8-byte window proc object at Panel+0x08
struct cEditorPage {                                 // cEditorPage
    virtual int  AddRef();                        // +0x00
    virtual int  Release();                       // +0x04
    cEditorPage();                                                       // 0x00ed02c0
    void Init(void *win, void *param);                               // 0x00ed0400
    void Shutdown();                                              // 0x00ed0660
    void SetComplexityMeterPercentage(float value);                                   // 0x005a7410
    void FUN_00ed0030(u32 mode); void Update(int); void* AsInterface(int);                                      // 0x00ed0030
    u32 mPad[0x54 / 4];                           // retail size 0x58
};
struct CScenarioTutorialsChecklistUI {                            // cScenarioTutorialsChecklistUI
    virtual int  AddRef();                        // +0x00
    virtual int  Release();                       // +0x04
    CScenarioTutorialsChecklistUI();                                                  // 0x00ef7900
    void SelectCategory(IWinS* win, int which);                       // 0x00efb9c0
    void sub_ef79d0();                                              // 0x00ef79d0
    u32 mPad[0x34 / 4];                           // retail size 0x38
};
struct SyncScenarioObj {                          // 0xa0 object built by 0x00ed2e40
    virtual void pv0();                           // +0x00
    virtual int  AddRef();                        // +0x04
    virtual int  Release();                       // +0x08
    SyncScenarioObj();                                                // 0x00ed2e40
    void FUN_00ed2f30();                                              // 0x00ed2f30
    bool Setup();                                                     // 0x00ed3c00
    u32 mPad[0x9c / 4];                           // retail size 0xa0
};
struct SyncC40 {                                  // 0x40 object built by 0x00ee9180
    virtual void pv0();                           // +0x00
    virtual int  AddRef();                        // +0x04
    virtual int  Release();                       // +0x08
    virtual void pv3();                           // +0x0c
    virtual bool Init(int arg);                   // +0x10
    virtual void Shutdown();                      // +0x14
    PV1                                           // +0x18
    virtual void Accept(int mode);                // +0x1c
    SyncC40();                                                        // 0x00ee9180
    u32 mPad[0x3c / 4];                           // retail size 0x40
};
struct GridView {                             // cScenarioEditModeScriptUI
    virtual void pv0();                           // +0x00
    virtual int  AddRef();                        // +0x04
    virtual int  Release();                       // +0x08
    GridView();                                                   // 0x00edd580
    bool Init();                                                      // 0x00ee3940
    void FUN_00ee12c0();                                              // 0x00ee12c0
    void FUN_00ee3f20(u32 mode);                                      // 0x00ee3f20
    u32 mPad[0x108 / 4];                          // retail size 0x10c
};
struct SyncMeter {                                // 0xe0 object built by 0x00edaf10
    virtual int  AddRef();                        // +0x00
    virtual int  Release();                       // +0x04
    SyncMeter();                                                      // 0x00edaf10
    void SetWindow(int *win);                                       // 0x00edb4c0
    void FUN_00edb6c0();                                              // 0x00edb6c0
    u32 mPad[0xdc / 4];                           // retail size 0xe0
};
struct OptionsWindows {                              // cSPUIGlobalOptions
    virtual int  AddRef();                        // +0x00
    virtual int  Release();                       // +0x04
    OptionsWindows();                                                    // 0x00e00ec0
    void FUN_00e02e10();                                              // 0x00e02e10
    u32 mPad[0x54 / 4];                           // retail size 0x58
};
struct SyncPosse {                                // 0x20c object built by 0x00e25710
    virtual int  AddRef();                        // +0x00
    virtual int  Release();                       // +0x04
    PV20 PV5 PV5 PV1                              // slots 2..32
    virtual bool SetDatum(const void* datum);     // +0x84
    virtual void Shutdown();                      // +0x88
    PV1
    virtual void SetRange(float lo, float hi, int a, int b);          // +0x90
    PV5 PV1 PV1 PV1 PV1                           // slots 37..45
    virtual void SetCaption(const wchar_t* text); // +0xb8
    PV1
    virtual void SetFlag(int on);                 // +0xc0
    void SetField1e5(int on);                                         // 0x00e21950
    SyncPosse();                                                      // 0x00e25710
    u32 mPad[0x208 / 4];                          // retail size 0x20c
};
struct SyncWinMgr2 {
    PV20 PV20 PV20                                // slots 0..59
    virtual IWinS* FindWindow(u32 id, int recursive);                 // +0x0f0
};
struct SyncWinMgr {
    virtual void pv0();                           // +0x00
    virtual SyncWinMgr2* GetWindows();            // +0x04
};
struct IMsgServerSync {
    PV5 PV1 PV1 PV1 PV1                           // slots 0..8
    virtual void AddListener(void* object, u32 id);                   // +0x24
};
struct SyncHandlerReg {                           // inline registration block at Panel+0x70
    void* mpServer;                               // +0x70
    void* mpObject;                               // +0x74
    void* mpFunc;                                 // +0x78
    u32   mFlags;                                 // +0x7c
    void* mExtra;                                 // +0x80
};
struct SyncObj84 {
    virtual void pv0();                           // +0x00
    virtual void pv1();                           // +0x04
    virtual void pv2();                           // +0x08
    virtual void Reset(int arg);                  // +0x0c
};
template <class T> struct SyncRef12 {             // AddRef slot1 / Release slot2
    T* mpObject;
    SyncRef12& operator=(T* q) {
        if (q != mpObject) {
            T* pOld = mpObject;
            if (q) q->AddRef();
            mpObject = q;
            if (pOld) pOld->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
};
template <class T> struct SyncRef01 {             // AddRef slot0 / Release slot1
    T* mpObject;
    SyncRef01& operator=(T* q) {
        if (q != mpObject) {
            T* pOld = mpObject;
            if (q) q->AddRef();
            mpObject = q;
            if (pOld) pOld->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
};
struct SyncSim {
    char pad[0xd0];
    void* mpData;                                                     // +0xd0
    float GetComplexity();                                             // 0x00f3e910
    char  FUN_00f41270(int* mode);                                    // 0x00f41270
    char  FUN_00f3b920();                                             // 0x00f3b920
    void  FUN_00f44dd0();                                             // 0x00f44dd0
    void* FUN_00f3d780(void* key);                                    // 0x00f3d780
};
struct SyncClock { float GetTerraformComplexity(); };                           // 0x00f325b0
struct SyncApp {
    char pad00[0x18];
    SyncClock* mpClock;                                               // +0x18
    ObjV* mpOwner;                                                    // +0x1c
    char pad20[0x54];
    SyncSim* mpSim;                                                   // +0x74
    ObjV* mpObj78;                                                    // +0x78
};
#define SYNC_APP (*(SyncApp**)&reinterpret_cast<cGlobals*&>(gpGlobalUI))
struct Panel_s00ed_57e0 {
    char        mPad00[8];                        // +0x00
    WinProcS    mWinProc;                         // +0x08
    void*       mpMsgObject;                      // +0x10
    SyncRef12<SyncScenarioObj> mScn;              // +0x14
    SyncRef12<GridView>    mScriptUI;         // +0x18
    u32         mPage;                            // +0x1c
    u32         mField20;                         // +0x20
    SyncRef12<cSPUILayout>      mLayout;           // +0x24
    SyncRef12<SyncC40>         mC40;              // +0x28
    SyncRef01<SyncMeter>       mMeter;            // +0x2c
    SyncRef01<cEditorPage>        mPageWorld;        // +0x30
    SyncRef01<cEditorPage>        mPageTerra;        // +0x34
    SyncRef01<CScenarioTutorialsChecklistUI>   mCheck1;           // +0x38
    SyncRef01<CScenarioTutorialsChecklistUI>   mCheck2;           // +0x3c
    SyncRef01<SyncPosse>       mPosse;            // +0x40
    SyncRef01<OptionsWindows>     mOptions;          // +0x44
    char        mKey48[0xc];                      // +0x48
    u32         pad54;                           // +0x54
    u32         mMode;                            // +0x58
    char        pad5c[0x14];                     // +0x5c
    SyncHandlerReg mHandler;                      // +0x70
    SyncObj84*  mpObj84;                          // +0x84
    void*       mpTarget88;                       // +0x88
    void*       mpTarget8c;                       // +0x8c
    void*       mpKey90;                          // +0x90
    u8          mField94;                         // +0x94

    void SetPage(u32 page);                       // 0x00ed5890
    void FUN_00ed5890(u32 page);                  // 0x00ed5890
    void FUN_00ed59e0(u32 mode);                  // 0x00ed59e0
    void FUN_00ed4c70(int arg);                   // 0x00ed4c70
    bool SyncState();                             // 0x00ed5d70
};
// ---- items of slice s00ed57e0 end

// ---- items of slice s00ed6720 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" Key12 g_15ac184;              // 0x015ac184: last badge callout key
struct IWindow_s00ed_6720 {
virtual void w0();
virtual void w1();
virtual void w2();
virtual void w3();
virtual void w4();
virtual void w5();
virtual void w6();
    virtual uint32_t GetControlID();                 // +0x1c
virtual void w8();
virtual void w9();
virtual void w10();
virtual void w11();
virtual void w12();
virtual void w13();
virtual void w14();
virtual void w15();
virtual void w16();
virtual void w17();
virtual void w18();
virtual void w19();
virtual void w20();
virtual void w21();
virtual void w22();
virtual void w23();
virtual void w24();
virtual void w25();
virtual void w26();
virtual void w27();
virtual void w28();
virtual void w29();
virtual void w30();
    virtual void SetVisible(bool visible, bool b);   // +0x7c
};
struct cMessageServer_s00ed_6720 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void AddHandler(void* target, void* handler);   // +0x14
};
struct ScrollSource {
    void   f45970();                                 // 0x00f45970
    void   f45a80();                                 // 0x00f45a80
    void   f427c0();                                 // 0x00f427c0
    void f3bce0(int id, s00f3b0c0::SpeciesKey_s00f3b0c0 const &key);          // 0x00f3bce0
    void   f40ae0(const void* key);                  // 0x00f40ae0 ScenarioNode_AppendToWorld
    void   f3e810(int id);                           // 0x00f3e810
    int    f3bf60();                                 // 0x00f3bf60
    void   f3bcc0(int n);                            // 0x00f3bcc0
    bool   f327f0();                                 // 0x00f327f0
    bool   f41270(int a);                            // 0x00f41270
    void   f3d8c0(int a);                            // 0x00f3d8c0 (thiscall, ret 4)
    char   pad10[0x10];
    void*  f10;                                      // +0x10
};
void __fastcall sim_f3d8c0(ScrollSource* self);              // 0x00f3d8c0
struct cGlobals_s00ed_6720 {
    char  pad0[0x18];
    void* f18;                                       // +0x18
    char  pad1[0x74 - 0x1c];
    ScrollSource* sim;                                       // +0x74
    char  pad2[0xd4 - 0x78];
    void* d4;                                        // +0xd4
    void FUN_00ef13b0(int a);                        // 0x00ef13b0
};
struct UIThing {
    void  CreateDialog();                            // 0x00e02430
    void* GetAccessFlags();                          // 0x00ff0420
    void  Enable(int a);                             // 0x00e018c0
    void  OnClick2();                                // 0x00e02e80
    void  FUN_00e02e10();                            // 0x00e02e10
};
struct cInventory { void ToggleExpanded(); };        // 0x005cb380
struct cMenu {
    cInventory* GetExpandedItem();                   // item at [+0x20]
    void        OnClick2();                          // 0x00e02e80
};
struct cPage {
    void         AsInterface(int a);                 // 0x00ed0260
    void         SetActive(int a);                   // 0x00ed1fe0
    void         SetActiveB(int a);                  // 0x00ee3e40
    void         Toggle(int a);                         // 0x00ef8550
    void         Hook(int a);                        // 0x00ed5890
    cInventory*  GetPlayerInventory();               // 0x00a1ad60
    bool F3940();
    void F3F20(int);
};
struct cSPUILayout_s00ed_6720 {
    bool     SetVisibility(bool visible);            // 0x00810590
    bool     IsVisible();                            // 0x00810070
    IWindow_s00ed_6720* FindWindowByID(uint32_t id, bool b);    // 0x008105b0
};
extern "C" void* __cdecl GetManager_00957f30() throw(...);                    // 0x00957f30
extern "C" void __cdecl RemoveWindowCallback(void* window, void* proc) throw(...);   // 0x00807590
void __cdecl FUN_00e02e10();                         // 0x00e02e10
void __cdecl FUN_00e09600();                         // 0x00e09600
void __cdecl FUN_00e097c0();                         // 0x00e097c0
bool __cdecl FUN_00ed4970(EA::UTFWin::IWindow*, const EA::UTFWin::Message&);   // 0x00ed4970 (window callback)
void* __cdecl SetupTimers(void* p, int a);           // 0x008085d0
void __cdecl cUIBanningContent_Init();               // 0x00dd12f0
void __cdecl cUIBanningContent_Shutdown();           // 0x00dd14b0
namespace SP { class cAchievementsController { public: void AutoTest(unsigned int id, int count); }; }   // 0x00676e90
extern "C" SP::cAchievementsController* __cdecl GetController_00675250() throw(...);  // 0x00675250 (takes nothing; retail's caller leaves the pushed AutoTest arguments on the stack)
struct Panel_s00ed_6720;
struct PanelBase {                                   // sub-object at Panel+0x10
    virtual void b0();                               // +0x00
    virtual bool DoBadgeMessage(int key, void* data);   // +0x04 (ret 8)
    char         pad04[0x40];
    uint32_t     mCalloutKey;                           // +0x44 (Panel +0x54, Panel::mKey4c.c)
    Panel_s00ed_6720* panel() { return (Panel_s00ed_6720*)((char*)this - 0x10); }
};
struct Panel_s00ed_6720 {                                       // primary object (cSPUIBadges)
    void*        vtable;                             // +0x00
    void*        mGame;                              // +0x04
    char         pad8[0xc - 8];
    int          mMode0c;                            // +0x0c
    void*        mGap10;                             // +0x10
    cPage*       mPage14;                            // +0x14
    cPage*       mPage18;                            // +0x18
    cSPUILayout_s00ed_6720* mSet1c;                             // +0x1c (layout; also used as an
                                                     //       int selection sentinel)
                                                     //       and as the DoBadgeMessage
                                                     //       message-mode int
    int          mSel20;                             // +0x20
    cSPUILayout_s00ed_6720* mLayout;                            // +0x24
    cMenu*       mMenu;                              // +0x28
    void*        mGap2c;                             // +0x2c
    cPage*       mPage30;                            // +0x30
    cPage*       mPage34;                            // +0x34
    cPage*       mPage38;                            // +0x38
    cPage*       mPage3c;                            // +0x3c
    void*        mList40;                            // +0x40
    UIThing* mOptions44;                      // +0x44
    int          mState48;                           // +0x48
    Key12        mKey4c;                             // +0x4c
    int          mMode;                              // +0x58
    void*        mMsgServer;                         // +0x5c
    void*        mMsgTarget;                         // +0x60
    void*        mMsgHandler;                        // +0x64
    int          mMode68;                            // +0x68 (DoBadgeMessage msg mode)
    int          mMsgFlags;                          // +0x6c
    void*        mGap70;                             // +0x70
    char         pad74[0x84 - 0x74];
    void*        mOwned84;                           // +0x84
    char         pad88[0x94 - 0x88];
    char         mReady94;                           // +0x94

    void Rebuild(int which);                         // 0x00ed6720
    bool Activate2();                                // 0x00ed6a10
    void Deactivate2();                              // 0x00ed6b00
    void BadgeAutoTest();                            // 0x00ed7060
    bool IsOwnAsset(EA::ResourceMan::Key key);       // 0x00ed5580
    void SelectionChanged(int a);                    // 0x00ed7490
    void Refresh();                                  // 0x00ed5640
    void ShowCallout();                              // 0x00ed5910
    void SetMode(int key);                           // 0x00ed5330
    void Select(int a);                              // 0x00ed4c70
    void UpdateModes();                              // 0x00ed63a0
    void SyncState();                                // 0x00ed5d70
    void DropSelection();                            // 0x00ed4b70
    int  GetKey();                                   // 0x00ed4e30
};
extern "C" int __cdecl FUN_00ed4f50(void* p);                    // 0x00ed4f50
int* __cdecl FUN_00ed29b0(int* first, int* last, int* key);   // 0x00ed29b0
// ---- items of slice s00ed6720 end

// local views of those objects: each method forwards to the definition
inline void ScrollSource::f3bcc0(int n) { ((s00f3b0c0::CardLayout*)this)->FUN_00f3bcc0(n); }
inline void ScrollSource::f3bce0(int id, s00f3b0c0::SpeciesKey_s00f3b0c0 const& key) { ((s00f3b0c0::CardLayout*)this)->FUN_00f3bce0(id, key); }
inline int ScrollSource::f3bf60() { return ((S_00f3bf60*)this)->get(); }
inline void ScrollSource::f3d8c0(int a) { ((s00f3cf10::cSec3*)this)->FUN_00f3d8c0(a); }
inline void ScrollSource::f3e810(int id) { ((s00f3de30::cX*)this)->FUN_00f3e810(id); }
inline void ScrollSource::f40ae0(const void* key) { ((ns_f3fd90::C*)this)->AddPosseMember((void*)key); }
inline void ScrollSource::f427c0() { ((ns_f41dc0::ScenarioObj*)this)->Eval427c0(); }
inline void ScrollSource::f45970() { ((cSphere*)this)->f45970(); }
inline void ScrollSource::f45a80() { ((cSphere*)this)->f45a80(); }
inline void DB::FUN_00f40370() { ((ns_f3fd90::C*)this)->FUN_00f40370(); }
inline void DB::FUN_00f42580(int key) { ((ns_f41cf0::ScenarioObj*)this)->Release2((void*)key); }
inline void DB::FUN_00f427c0() { ((ns_f41dc0::ScenarioObj*)this)->Eval427c0(); }
inline void DB::FUN_00f43af0(int alloc, int key) { ((ns_f43a10::W*)this)->SetAction(alloc, (void*)key); }
inline int DB::FUN_00f46450(int key) { return ((ns_f455e0::Scenario9*)this)->f46450(key); }
inline int S_f3bf60::f() { return get(); }
inline unsigned int S_f3bf70::f() { return FUN_00f3bf70(); }
inline void* S_f3bfa0::f(unsigned int i) { return (void*)FUN_00f3bfa0(i); }
inline void* S_f45970::f() { f45970(); return 0; }
inline void S_f45a80::f() { f45a80(); }
inline void S_e02e80::f() { ((UIThing*)this)->OnClick2(); }
inline void UIThing::Enable(int a) { ((cOwned*)this)->Enable(a); }
inline void OptionsWindows::FUN_00e02e10() { ((UIThing*)this)->FUN_00e02e10(); }
inline void S_644b60::f() { Release2(); }
inline void S_ed4c70::f(int a) { ((Obj4c70*)this)->f(a); }
inline void Panel_s00ed_57e0::FUN_00ed4c70(int arg) { ((Obj4c70*)this)->f(arg); }
inline void Panel_s00ed_6720::Select(int a) { ((Obj4c70*)this)->f(a); }
inline void Panel_s00ed_6720::SetMode(int key) { ((Obj5330*)this)->f(key); }
inline void ObjV::FUN_00ed5330(unsigned int a) { ((Obj5330*)this)->f(a); }
inline void Panel_s00ed_6720::Refresh() { ((Obj5640*)this)->f(); }
inline void Panel_s00ed_6720::DropSelection() { ((Obj4b70*)this)->f(); }
inline void Panel_s00ed_6720::UpdateModes() { ::UpdateModes((Panel_s00ed_57e0*)this); }
inline void SyncScenarioObj::FUN_00ed2f30() { ((SimPalette*)this)->Shutdown(); }
inline bool SyncScenarioObj::Setup() { return ((Scn*)this)->Setup(); }
inline void cSPUIFeedEdit_s0065_df30::UpdateEnabledState() { ((cSPUIFeedEdit*)this)->FUN_0065cae0(); }
inline void cSPUIFeedEdit_s0065_df30::UpdateButtons() { ((cSPUIFeedEdit*)this)->FUN_0065cc50(); }
inline void cSPUIFeedEdit_s0065_df30::UpdateStrings() { ((cSPUIFeedEdit*)this)->UpdateStrings(); }
inline bool cSPUIFeedEdit_s0065_df30::SetPage(unsigned int page) { return ((cSPUIFeedEdit_s0065_d050*)this)->SetPage(page); }
inline void SubA::Sub65cae0() { ((cSPUIFeedEdit*)this)->FUN_0065cae0(); }
inline void SubA::Sub65cc50() { ((cSPUIFeedEdit*)this)->FUN_0065cc50(); }
inline void cPage::AsInterface(int a) { ((cEditorPage*)this)->AsInterface(a); }
inline void PaletteUIStub::SetVisible(bool v) { ((SP::XPaletteUI*)this)->SetVisible(v); }
inline void cInventory::ToggleExpanded() { ((SP::XPaletteUI*)this)->ToggleExpanded(); }
inline Row* Category::GetRow(int i) { return (Row*)((CategoryUI*)this)->GetPageUI(i); }
inline void Category::AddRowLike(int src) { ((SP::cSPPaletteCategoryUI_s005c_4500*)this)->SelectPalette(src); }
inline int CategoryUI::SetPageIndex(int i) { return ((SP::cSPPaletteCategoryUI_0059_1690*)this)->SetPageIndex(i); }
inline void S_ef72c0::f() { FUN_00ef72c0((char*)this); }
inline void ObjV::FUN_00ef72b0() { ::FUN_00ef72b0((char*)this); }
inline void ObjV::FUN_00f190a0() { ((UI::cScenarioPlayProgressBar_s00f1_8eb0*)this)->Reset(); }
inline char ObjV::FUN_00ec4320() { return ::FUN_00ec4320(this); }
inline char ObjV::FUN_00ec5a60(void* a, int b, int c) { return ((cTestScript_s00ec51a0*)this)->RequestAsset(a, (void*)b, (void*)c); }
inline int ObjV::FUN_00a42730() { return (int)((IVerbTray_s00a4_2730*)this)->GetData(); }
inline void cGlobals_s00ed_6720::FUN_00ef13b0(int a) { ((Strategy*)this)->FUN_00ef13b0(a); }
inline void GridView::FUN_00ee12c0() { f_ee12c0((CCLarge2*)this); }
inline bool GridView::Init() { return ((cPage*)this)->F3940(); }

// ---- forwarders: the stand-in members above are the real functions below
namespace SP { namespace Pollen {
struct AssetIdSetFreeTable { void DoFreeNodes(eastl::hash_node<unsigned __int64>** buckets, unsigned int count); };  // 0x005687d0
} }
namespace SP { namespace FunctionalMatch { struct ConstraintNode { ~ConstraintNode(); }; } }          // 0x006066f0
namespace SP { class cUIBanningContent; }
namespace EA { namespace CallbackSystem { class Callback { public: bool Cancel(); }; } }               // 0x00929c60
               // 0x00929c60
struct C_0065cd30 { void Run(); };                                                                    // 0x0065cd30
struct BlobE90 { void dtor(); };                                                                      // 0x00dfce90
struct SyncPosse_s00e2_1950 { void SetField1e5(bool on); };                                           // 0x00e21950

__forceinline void SlotMsg::FUN_00421cf0() { ((SlotMessage*)this)->Destruct(); }
__forceinline void FEHashTab::DoFreeNodes(void* a, unsigned int n) {
    ((SP::Pollen::AssetIdSetFreeTable*)this)->DoFreeNodes((eastl::hash_node<unsigned __int64>**)a, n);
}
__forceinline void HashSet::DoFreeNodes(void* a, void* b) {
    ((SP::Pollen::AssetIdSetFreeTable*)this)->DoFreeNodes((eastl::hash_node<unsigned __int64>**)a, (unsigned int)b);
}
__forceinline void Cons::DestroyChild() {
    ((SP::FunctionalMatch::ConstraintNode*)this)->SP::FunctionalMatch::ConstraintNode::~ConstraintNode();
}
__forceinline FEFrameSet::~FEFrameSet() { ((cXHTMLFrameSet*)this)->cXHTMLFrameSet::~cXHTMLFrameSet(); }
__forceinline FEVecA::~FEVecA() { ((C_0065cd30*)this)->Run(); }
__forceinline void cSPUIFeedEditAssetView_s0065_d050::SetMode(int mode) {
    ((SP::cSPUIFeedEditAssetView*)this)->SetMode((SP::cSPUIFeedEditAssetView::Mode)mode);
}
__forceinline AssetInfo_s0065_df30* AssetVec::erase(AssetInfo_s0065_df30* first, AssetInfo_s0065_df30* last) {
    return (AssetInfo_s0065_df30*)((VecUFO*)this)->erase((UFOCollisionEffectInfo*)first, (UFOCollisionEffectInfo*)last);
}
__forceinline void* RemoveHandler(void* server, void* handler, void* ids, void* count, void* priority) {
    return (void*)EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)handler,
                                               (unsigned int const*)ids, (unsigned int)count, (int)priority);
}
__forceinline void RemoveHandler(int server, int handler, int ids, int count, int priority) {
    EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)handler,
                                 (unsigned int const*)ids, (unsigned int)count, priority);
}
__forceinline bool CallbackStub::Cancel() { return ((EA::CallbackSystem::Callback*)this)->Cancel(); }
__forceinline bool EA::CallbackSystem::Fn00929c60::Cancel() { return ((EA::CallbackSystem::Callback*)this)->Cancel(); }
__forceinline void cMenu::OnClick2() { ((UIThing*)this)->OnClick2(); }
__forceinline void SyncPosse::SetField1e5(int on) { ((SyncPosse_s00e2_1950*)this)->SetField1e5(on != 0); }
__forceinline char S_e226c0::f() { return ((cSPUIPosse*)this)->GetItemFlag(); }
__forceinline int SimPalette::GetOption(int type) { return ((Container*)this)->FUN_00ed20c0(type); }
__forceinline void cPage::SetActive(int a) { ((Container*)this)->FUN_00ed1fe0((char)a); }
__forceinline void cPage::Hook(int a) { ((Panel_s00ed_57e0*)this)->FUN_00ed5890(a); }
__forceinline void Panel_s00ed_57e0::SetPage(u32 page) { FUN_00ed5890(page); }

// @ 0x0065c490
EA::ResourceMan::Key cSPUIFeedEditAssetView::GetThumbnailBackdrop(unsigned int id) const
{
  EA::ResourceMan::Key key;
  key.mType = 0x2f7d0004;
  key.mGroup = 0xca14de92;
  switch (id) {
    case 0x2090a11b: key.mInstance = 0x14585a1f; return key;
    case 0x1f2a25b6: key.mInstance = 0x71981adc; return key;
    case 0x1a4e0708: key.mInstance = 0x188ebff2; return key;
    case 0x2a5147a9: key.mInstance = 0x62b8bc1; return key;
    case 0x37148141: key.mInstance = 0xda273036; return key;
    case 0x372e2c04: key.mInstance = 0x3f185edb; return key;
    case 0x449c040f: key.mInstance = 0xe4d0e7f3; return key;
    case 0x441cd3e6: key.mInstance = 0xe7792790; return key;
    case 0x47c10953: key.mInstance = 0x62e861d9; return key;
    case 0x65672ade: key.mInstance = 0x89b74761; return key;
    case 0x4178b8e8: key.mInstance = 0x89b74761; return key;
    case 0x72c49181: key.mInstance = 0xd1376095; return key;
    case 0x7d433fad: key.mInstance = 0x6920384d; return key;
    case 0x8f963dcb: key.mInstance = 0xc2d3ce6f; return key;
    case 0x98e03c0d: key.mInstance = 0x7609745a; return key;
    case 0x99e92f05: key.mInstance = 0xb390f699; return key;
    case 0x9ad7d4aa: key.mInstance = 0xb6dc61a6; return key;
    case 0x9ea3031a: key.mInstance = 0xe04dd8b1; return key;
    case 0xb8669ec9: key.mInstance = 0x9fe7f178; return key;
    case 0xbc1041e6: key.mInstance = 0xa0cc166e; return key;
    case 0xbcd73e89: key.mInstance = 0x945e2516; return key;
    case 0xbdd15f3d: key.mInstance = 0x8c1f0aa3; return key;
    case 0x4e3f7777: key.mInstance = 0x8c1f0aa3; return key;
    case 0xc0b74287: key.mInstance = 0x6920384d; return key;
    case 0xc15695da: key.mInstance = 0xf6eb7174; return key;
    case 0xccc35c46: key.mInstance = 0xdc1b3879; return key;
    case 0xdfad9f51: key.mInstance = 0xb49e7fb2; return key;
    case 0xf670aa43: key.mInstance = 0xf5f1b0d7; return key;
  }
  return key;
}

// @ 0x0065c6f0
unsigned int SP::cSPUIFeedEditAssetView::GetEventMask() const
{
  return mTickMask | 0xfffffffd;
}

// @ 0x0065c730
__declspec(noinline) const wchar_t* FindChar(const wchar_t* p1, const wchar_t* p2, const wchar_t& c)
{
  if (p1 != p2) {
    do {
      if (*p1 == c)
        return p1;
      ++p1;
    } while (p1 != p2);
  }
  return p1;
}

// @ 0x0065c790
__declspec(noinline) CtorObj* CtorObj::FUN_0065c790(void* a, void* b, void* c)
{
  *(void** volatile*)&this->vt4 = &reinterpret_cast<void*&>(g_13ec458);
  *(int volatile*)&this->m08 = 0;
  *(void* volatile*)&this->m10 = a;
  *(void* volatile*)&this->m14 = b;
  *(void** volatile*)&this->vt = &g_vt_13fff3c;
  *(void** volatile*)&this->vt4 = &g_vt_13fff2c;
  *(void* volatile*)&this->m18 = c;
  *(int volatile*)&this->m1c = 0;
  return this;
}

// @ 0x0065c840
void SP::cSPUIFeedEditAssetView::SetMode(SP::cSPUIFeedEditAssetView::Mode mode)
{
  switch (mode) {
  case kModeNormal:
    mfBlinkStart = 0.0f;
    mpAssetWin->SetFlag(1, true);
    mpBackdropWin->SetFlag(1, true);
    mpGlowWin->SetFlag(1, false);
    mpEmptyWin->SetFlag(1, false);
    mpButtonWin->SetFlag(1, false);
    break;
  case kModeFlash:
    mfBlinkStart = SPUIHelpers::GetElapsedSeconds();
    mpAssetWin->SetFlag(1, true);
    mpBackdropWin->SetFlag(1, true);
    mpGlowWin->SetFlag(1, true);
    mpEmptyWin->SetFlag(1, false);
    mpButtonWin->SetFlag(1, false);
    if (mpRootWin && mTickMask == 0) {
      mTickMask = 2;
      mpRootWin->AddProc(this);
    }
    break;
  case kModeSelected:
    mfBlinkStart = 0.0f;
    mpAssetWin->SetFlag(1, true);
    mpBackdropWin->SetFlag(1, true);
    mpGlowWin->SetFlag(1, true);
    mpEmptyWin->SetFlag(1, false);
    mpButtonWin->SetFlag(1, true);
    break;
  default:
    mfBlinkStart = 0.0f;
    mpAssetWin->SetFlag(1, false);
    mpBackdropWin->SetFlag(1, false);
    mpGlowWin->SetFlag(1, false);
    mpEmptyWin->SetFlag(1, true);
    mpButtonWin->SetFlag(1, false);
    break;
  }
  mpRootWin->Invalidate();
  mnMode = mode;
}

// @ 0x0065c9a0
bool SP::cSPUIFeedEditAssetView::OnTick(EA::UTFWin::IWindow* win)
{
  if (win == mpRootWin && mnMode == kModeFlash && 0.0f < mfBlinkStart) {
    if (0.35f < SPUIHelpers::GetElapsedSeconds() - mfBlinkStart) {
      SetMode(kModeNormal);
      if (mpRootWin && mTickMask) {
        mTickMask = 0;
        reinterpret_cast<FeedWin*>(mpRootWin)->AddProc(this);
      }
    }
  }
  return false;
}

struct IMsgSrv_s0065_ca10 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10();
  virtual void RemoveListener(void* h, uint32_t id, int pri);   // +0x2c
};
struct IObj20_s0065_ca10 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual IObj20_s0065_ca10* Get();          // +0x20
};
struct IObj20b_s0065_ca10 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void Remove(void* o);              // +0x20
};
// @ 0x0065ca10
void cSPUIFeedEdit::Shutdown()
{
  if (!mbInited)
    return;
  ((EA::UTFWinExtras::cXHTMLFrameSet*)&mFrameSet)->Reset();
  ((cSPUILayout*)mpLayout.p)->Shutdown(1);
  if (FELay* lay = mpLayout.p) {
    mpLayout.p = 0;
    lay->Release();
  }
  mbInited = false;
  FEHandler* h = this;
  ((IMsgSrv_s0065_ca10*)SP::MessageServer())->RemoveListener(h, 0x3cdd5f9, -9999);
  ((IMsgSrv_s0065_ca10*)SP::MessageServer())->RemoveListener(h, 0x49a3777, -9999);
  ((IMsgSrv_s0065_ca10*)SP::MessageServer())->RemoveListener(h, 0x1dd7bda9, -9999);
  ((IMsgSrv_s0065_ca10*)SP::MessageServer())->RemoveListener(h, 0x3b27023, -9999);
  ((IObj20b_s0065_ca10*)((IObj20_s0065_ca10*)StatusDisplay())->Get())->Remove(this);
}
namespace EA { namespace Messaging { class Server; } }
namespace SP { EA::Messaging::Server * MessageServer(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
void __fastcall FUN_00ed0b70(void *);
struct Container;
void __fastcall FUN_00ed1ec0(Container *);

struct il2c_vc0_s0065cae0 {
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
struct il2c_vc1_s0065cae0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual int s31(int, int);
};
// @ 0x0065cae0
__declspec(noinline) void cSPUIFeedEdit::FUN_0065cae0()
{
    int v_l4;
    int t1001 = mMode;
    *(unsigned char*)&(v_l4) = 0;
    if (t1001 == 0) {
        do {
            if (mbTransactionActive != (unsigned char)t1001) {
                if (*(int*)((char*)this + 260) != t1001) {
                    *(unsigned char*)&(v_l4) = (unsigned char)(1);
                    break;
                }
            }
            *(unsigned char*)&(v_l4) = 0;
        } while (0);
    } else if (t1001 == 1) {
        if (mbNameSet != 0 || !(*(int*)((char*)this + 260) == 0 && (*(unsigned char*)&(v_l4) = 0, *(int*)((char*)this + 292) == 0))) {
            *(unsigned char*)&(v_l4) = (unsigned char)(1);
        }
        int t1003 = *(int*)((char*)this + 292);
        if (t1003 != 0) {
            *(unsigned char*)&(v_l4) = (unsigned char)(unsigned char)((unsigned int)t1003 < (unsigned int)(*(int*)((char*)this + 260) + *(int*)((char*)this + 228)));
        }
    }
    int t1012 = (int)((il2c_vc0_s0065cae0*)*(int*)((char*)this + 128))->s60(93550848, 1);
    if (t1012 != 0) {
        t1012 = (int)((il2c_vc1_s0065cae0*)t1012)->s31(2, v_l4);
    }
}

// @ 0x0065cb90
__declspec(noinline) void cSPUIFeedEdit::UpdateStrings()
{
  EA::UTFWin::IWindow* w1 = mpRootWin.p->GetChild(0x58b5d48, true);
  if (w1) {
    SP::cString s(0xa153f7a1, 0x58b5d48, L"Items Added (~feededitnumitems~):");
    w1->SetText(s.c_str());
  }
  EA::UTFWin::IWindow* w2 = mpRootWin.p->GetChild(0x58b5d50, true);
  if (w2) {
    SP::cString s(0xa153f7a1, 0x58b5d50, L"(~feededitcurpage~/~feededitnumpages~)");
    w2->SetText(s.c_str());
  }
}

struct il2c_vc0_s0065cc50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc1_s0065cc50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual int s31(int, int);
};
// @ 0x0065cc50
__declspec(noinline) void cSPUIFeedEdit::FUN_0065cc50()
{
    int v_l4;
    int v_l8;
    *(unsigned char*)&(v_l4) = 0;
    *(unsigned char*)&(v_l8) = 0;
    if ((unsigned int)mnCurPage > 0) {
        *(unsigned char*)&(v_l4) = 1;
    }
    if ((unsigned int)(mnCurPage + 1) < mnNumPages) {
        *(unsigned char*)&(v_l8) = 1;
    }
    int t1006 = (int)((cSPUILayout*)*(int*)((char*)this + 20))->FindWindowByID(93019524, true);
    if (t1006 != 0) {
        ((il2c_vc0_s0065cc50*)t1006)->s31(1, v_l8);
    }
    int t1017 = (int)((cSPUILayout*)*(int*)((char*)this + 20))->FindWindowByID(93019518, true);
    if (t1017 != 0) {
        t1017 = (int)((il2c_vc1_s0065cc50*)t1017)->s31(1, v_l4);
    }
}

// @ 0x0065ccd0
unsigned int cSPUIFeedEdit::GetAssetIndex(unsigned __int64 id)
{
  unsigned int count = (unsigned int)(mAssetList.e - mAssetList.b);
  unsigned int i = 0;
  if (count != 0) {
    _ReadWriteBarrier();
    for (; i != count; ++i) {
      if (mAssetList.b[i].mnAssetID == id)
        break;
    }
  }
  return (i == count) ? (unsigned int)-1 : i;
}

// intrusive_ptr<IRef>::operator= on the image member
static inline void AssignRef_s0065cd70(void*& dst, void* src)
{
  if (src != dst) {
    void* old = dst;
    if (src) ((IRef*)src)->AddRef();
    dst = src;
    if (old) ((IRef*)old)->Release();
  }
}

// @ 0x0065cd70
AssetInfo& AssetInfo::operator=(const AssetInfo& other)
{
  a = other.a;
  b = other.b;
  c = other.c;
  AssignRef_s0065cd70(d, other.d);
  return *this;
}

// @ 0x0065cdc0
__declspec(noinline) AssetInfo* FUN_0065cdc0(AssetInfo* first, AssetInfo* last, AssetInfo* out)
{
  if (first != last) {
    do {
      if (out) {
        out->a = first->a; out->b = first->b; out->c = first->c;
        void* q = first->d; out->d = q;
        if (q) ((IRef*)q)->AddRef();
      }
      ++first;
      ++out;
    } while (first != last);
  }
  return out;
}

// @ 0x0065ce10
__declspec(noinline) AssetInfo* FUN_0065ce10(AssetInfo* first, AssetInfo* last, AssetInfo* out)
{
  while (last != first) {
    --last;
    --out;
    *out = *last;
  }
  return out;
}

// The control-value event occupies the ordinary 28-byte UTFWin message.
struct FeedControlValueMessage {
  EA::UTFWin::IWindow* mSrc;
  EA::UTFWin::IWindow* mDst;
  unsigned mType;
  unsigned mControlID;
  unsigned mIndex;
  unsigned mReserved;
  EA::UTFWin::IWindow* mpRootWin;
};

// @ 0x0065cec0
bool SP::cSPUIFeedEditAssetView::DoMessage(EA::UTFWin::IWindow* win,
                                         const EA::UTFWin::Message& message)
{
  if (message.mType == EA::UTFWin::Message::kTypeMouseUp) {
    FeedControlValueMessage event;
    event.mIndex = mnIndex;
    event.mpRootWin = mpRootWin;
    event.mType = EA::UTFWin::Message::kTypeCtrlValueChanged;
    event.mControlID = 0x590cb98;
    reinterpret_cast<FeedWin*>(win)->Notify(reinterpret_cast<const EA::UTFWin::Message&>(event));
    return true;
  }
  if (message.mType == EA::UTFWin::Message::kTypeTick)
    return OnTick(win);
  if (message.mType == EA::UTFWin::Message::kTypeDetach)
    ++gAssetViewDetachCount;
  return false;
}

struct il2c_vc0_s0065cf30 {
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
    virtual int s42();
};
struct il2c_vc1_s0065cf30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s0065cf30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int);
};
struct il2c_vc3_s0065cf30 {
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
};
struct il2c_gm4_s0065cf30 { void m(); };
typedef void (il2c_gm4_s0065cf30::*il2c_gp4_s0065cf30)();
struct il2c_vc5_s0065cf30 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6_s0065cf30 {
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
    virtual void s31(int, int);
};
struct il2c_vc7_s0065cf30 {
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
    virtual void s31(int, int);
};
struct il2c_vc8_s0065cf30 {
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
    virtual void s31(int, int);
};
struct il2c_vc9_s0065cf30 {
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
    virtual void s31(int, int);
};
struct il2c_vc10_s0065cf30 {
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
    virtual void s31(int, int);
};
struct il2c_vc11_s0065cf30 {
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
};
// @ 0x0065cf30
bool cSPUIFeedEditAssetView::FUN_0065cf30(int a4, int a8, int a12, int* asset)
{
    int a16 = (int)asset;
    int t1004;
    int t1008;
    int t1014;
    int t1030;
    float t1056;
    bool t1095;
    bool t1098;
    t1004 = (int)this;
    if (a16 != 0) {
        t1008 = (int)((il2c_vc0_s0065cf30*)*(int*)((char*)t1004 + 28))->s42();
        if (t1008 != 0) {
            t1014 = (int)((il2c_vc1_s0065cf30*)t1008)->s3(-281262129);
            if (t1014 != 0) {
                ((il2c_vc2_s0065cf30*)t1014)->s5(a16);
                ((il2c_vc3_s0065cf30*)*(int*)((char*)t1004 + 28))->s36();
                t1030 = *(int*)((char*)t1004 + 44);
                if (a16 != t1030) {
                    (((il2c_gm4_s0065cf30*)(((int)((int)(a16)))))->*(*(il2c_gp4_s0065cf30*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a16))))))))))();
                    *(int*)((char*)t1004 + 44) = a16;
                    if (t1030 != 0) {
                        ((il2c_vc5_s0065cf30*)t1030)->s1();
                    }
                }
                *(int*)((char*)t1004 + 56) = a4;
                *(int*)((char*)t1004 + 60) = a8;
                SetWindowImage_00807bb0((void*)*(int*)((char*)t1004 + 32), (uint32_t*)&GetThumbnailBackdrop((unsigned int)a12), -1);
                t1056 = (float)0;
                *(float*)((char*)t1004 + 72) = t1056;
                ((il2c_vc6_s0065cf30*)*(int*)((char*)t1004 + 28))->s31(1, 1);
                ((il2c_vc7_s0065cf30*)*(int*)((char*)t1004 + 32))->s31(1, 1);
                ((il2c_vc8_s0065cf30*)*(int*)((char*)t1004 + 36))->s31(1, 0);
                ((il2c_vc9_s0065cf30*)*(int*)((char*)t1004 + 40))->s31(1, 0);
                ((il2c_vc10_s0065cf30*)*(int*)((char*)t1004 + 24))->s31(1, 0);
                ((il2c_vc11_s0065cf30*)*(int*)((char*)t1004 + 20))->s36();
                *(int*)((char*)t1004 + 48) = 1;
                t1095 = true;
                return (bool)t1095;
            }
        }
    }
    t1098 = false;
    return (bool)t1098;
}

// @ 0x0065d050
void SP::cSPUIFeedEditAssetView::ClearAsset()
{
  EA::UTFWin::IDrawable* fill = mpAssetWin->GetFill();
  if (!fill)
    return;
  FeedImageDrawable* drawable =
      static_cast<FeedImageDrawable*>(fill->AsInterface((EA::COM::InterfaceId)0xef3c47cf));
  if (!drawable)
    return;
  drawable->SetImage(0);
  mpImage = 0;
  mnAssetID = (unsigned __int64)-1;
  mfBlinkStart = 0.0f;
  mpAssetWin->SetFlag(1, false);
  mpBackdropWin->SetFlag(1, false);
  mpGlowWin->SetFlag(1, false);
  mpEmptyWin->SetFlag(1, true);
  mpButtonWin->SetFlag(1, false);
  mpRootWin->Invalidate();
  mnMode = kModeEmpty;
}

// @ 0x0065d110
void ReloadCallback(cSPUIFeedEditAssetView_s0065_d050* self, void* layout, bool b)
{
  (void)layout;
  if (!self)
    return;
  if (b) {
    self->mpRootWin = ((cSPUILayout*)self->mpLayout)->FindWindowByID(0x590e400, 1);
    self->mpRootWin->SetId(self->mnIndex);
    self->mpRootWin->AddProc(reinterpret_cast<EA::UTFWin::IWinProc*>(self));
    self->mpAssetWin = ((cSPUILayout*)self->mpLayout)->FindWindowByID(0x590d548, 1);
    self->mpAssetWin->AddProc(reinterpret_cast<EA::UTFWin::IWinProc*>(self));
    EA::UTFWin::IDrawable* fill = self->mpAssetWin->GetFill();
    if (fill) {
      FeedImageDrawable* drawable =
          static_cast<FeedImageDrawable*>(fill->AsInterface((EA::COM::InterfaceId)0xef3c47cf));
      if (drawable)
        drawable->SetImage(self->mpImage);
    }
    self->mpBackdropWin = ((cSPUILayout*)self->mpLayout)->FindWindowByID(0x591c8d8, 1);
    self->mpBackdropWin->AddProc(reinterpret_cast<EA::UTFWin::IWinProc*>(self));
    self->mpGlowWin = ((cSPUILayout*)self->mpLayout)->FindWindowByID(0x590c7f0, 1);
    self->mpGlowWin->AddProc(reinterpret_cast<EA::UTFWin::IWinProc*>(self));
    self->mpEmptyWin = ((cSPUILayout*)self->mpLayout)->FindWindowByID(0x590c890, 1);
    self->mpEmptyWin->AddProc(reinterpret_cast<EA::UTFWin::IWinProc*>(self));
    self->mpButtonWin = ((cSPUILayout*)self->mpLayout)->FindWindowByID(0x591c790, 1);
    if (self->mpButtonWin)
      self->mpButtonWin->SetId(self->mnIndex);
    self->SetMode(self->mnMode);
  } else {
    if (self->mpRootWin && self->mTickMask) {
      self->mTickMask = 0;
      self->mpRootWin->AddProc(reinterpret_cast<EA::UTFWin::IWinProc*>(self));
    }
    self->mpRootWin = 0;
    self->mpAssetWin = 0;
    self->mpBackdropWin = 0;
    self->mpGlowWin = 0;
    self->mpEmptyWin = 0;
  }
}

// @ 0x0065d260
void cSPUIFeedEdit_s0065_d050::UpdateGrid()
{
  unsigned int assetCount = mAssetList.e - mAssetList.b;
  int per = mViewList.e - mViewList.b;
  unsigned int index = per * mnCurPage;
  typedef cSPUIFeedEditAssetView_s0065_d050* VP;
  VP* it = *(VP* volatile*)&mViewList.b;
  VP* end = *(VP* volatile*)&mViewList.e;
  if (it == end)
    return;
  do {
    cSPUIFeedEditAssetView_s0065_d050* view = *it;
    if (index < assetCount) {
      SP::cSPUIFeedEdit::AssetInfo* e = mAssetList.b + index;
      unsigned long long id = e->mnAssetID;
      if (view->mnAssetID != id)
        ((cSPUIFeedEditAssetView*)view)->FUN_0065cf30((int)id, (int)(id >> 32), e->mnType, (int*)e->mpImage.mpObject);
      if (index == mnSelectedAsset) {
        view->mfBlinkStart = 0.0f;
        view->mpAssetWin->SetFlag(1, true);
        view->mpBackdropWin->SetFlag(1, true);
        view->mpGlowWin->SetFlag(1, true);
        view->mpEmptyWin->SetFlag(1, false);
        view->mpButtonWin->SetFlag(1, true);
        view->mpRootWin->Invalidate();
        view->mnMode = 3;
      } else if (view->mnMode == 3) {
        view->mfBlinkStart = 0.0f;
        view->mpAssetWin->SetFlag(1, true);
        view->mpBackdropWin->SetFlag(1, true);
        view->mpGlowWin->SetFlag(1, false);
        view->mpEmptyWin->SetFlag(1, false);
        view->mpButtonWin->SetFlag(1, false);
        view->mpRootWin->Invalidate();
        view->mnMode = 1;
      }
    } else {
      ((SP::cSPUIFeedEditAssetView*)view)->ClearAsset();
    }
    ++it;
    ++index;
  } while (it != end);
}

struct il2c_vc0_s0065d410 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s0065d410 {
    virtual void s0();
};
struct il2c_vc2_s0065d410 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s0065d410 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc4_s0065d410 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
// @ 0x0065d410
void AssetRequestCallBack(int* info, int* self)
{
    int t1002 = (int)SP::MessageServer();
    if (t1002 != 0) {
        int t1007 = *(int*)((char*)info + 16);
        if (t1007 != 0) {
            int t1011 = (int)((il2c_vc0_s0065d410*)t1007)->s3(29256371);
            if (t1011 != 0) {
                int t1018 = *(int*)((char*)self + 28);
                if (t1011 != t1018) {
                    ((il2c_vc1_s0065d410*)t1011)->s0();
                    *(int*)((char*)self + 28) = t1011;
                    if (t1018 != 0) {
                        ((il2c_vc2_s0065d410*)t1018)->s1();
                    }
                }
                ((il2c_vc3_s0065d410*)t1002)->s6(62025763, (int)self, 0, 0);
                ((il2c_vc4_s0065d410*)self)->s2();
                return;
            }
        }
    }
}

// @ 0x0065d490
void cSPUIFeedEdit_s0065_d050::FUN_0065d490()
{
  unsigned int count = mAssetList.e - mAssetList.b;
  unsigned int per = mViewList.e - mViewList.b;
  unsigned int np = count / per;
  mnNumPages = np;
  if (np * per != count)
    mnNumPages = np + 1;
  ((cSPUIFeedEdit*)this)->FUN_0065cc50();
}

// @ 0x0065d4e0
__declspec(noinline) bool cSPUIFeedEdit_s0065_d050::SetPage(unsigned int page)
{
  if (page != mnCurPage) {
    unsigned int count = mAssetList.e - mAssetList.b;
    unsigned int per = mViewList.e - mViewList.b;
    unsigned int np = count / per;
    mnNumPages = np;
    if (np * per != count)
      mnNumPages = np + 1;
    ((cSPUIFeedEdit*)this)->FUN_0065cc50();
    if (page < mnNumPages) {
      mnCurPage = page;
      mnSelectedAsset = -1;
      UpdateGrid();
      ((cSPUIFeedEdit*)this)->UpdateStrings();
      ((cSPUIFeedEdit*)this)->FUN_0065cc50();
      return true;
    }
  }
  return false;
}

// @ 0x0065d570
bool cSPUIFeedEdit_s0065_d050::ShowAsset(int a, int b)
{
  int idx = GetAssetIndex(a, b);
  unsigned int count = mAssetList.e - mAssetList.b;
  if ((unsigned int)idx < count) {
    mnSelectedAsset = -1;
    _ReadWriteBarrier();
    unsigned int per = mViewList.e - mViewList.b;
    SetPage((unsigned int)idx / per);
    UpdateGrid();
    cSPUIFeedEditAssetView_s0065_d050** it = mViewList.b;
    cSPUIFeedEditAssetView_s0065_d050** end = mViewList.e;
    if (it != end) {
      do {
        cSPUIFeedEditAssetView_s0065_d050* v = *it;
        if (*(volatile int*)&v->mnAssetLo == a && *(volatile int*)&v->mnAssetHi == b)
          break;
        ++it;
      } while (it != end);
      if (it != end) {
        cSPUIFeedEditAssetView_s0065_d050* view = *it;
        view->mfBlinkStart = ((float (__cdecl *)(void))SPUIHelpers::GetElapsedSeconds)();
        view->mpAssetWin->SetFlag(1, true);
        view->mpBackdropWin->SetFlag(1, true);
        view->mpGlowWin->SetFlag(1, true);
        view->mpEmptyWin->SetFlag(1, false);
        view->mpButtonWin->SetFlag(1, false);
        if (view->mpRootWin && view->mTickMask == 0) {
          view->mTickMask = 2;
          view->mpRootWin->AddProc(reinterpret_cast<EA::UTFWin::IWinProc*>(view));
        }
        view->mpRootWin->Invalidate();
        view->mnMode = 2;
      }
    }
    return true;
  }
  return false;
}

// @ 0x0065d6a0
HashtableU64::Iterator HashtableU64::erase(Iterator i)
{
  Iterator iNext(i);
  ++iNext;
  Node* pNode = i.mpNode;
  Node* pNodeCurrent = *i.mpBucket;
  if (pNodeCurrent == pNode)
    *i.mpBucket = pNodeCurrent->mpNext;
  else {
    Node* pNodeNext = pNodeCurrent->mpNext;
    while (pNodeNext != pNode) {
      pNodeCurrent = pNodeNext;
      pNodeNext = pNodeCurrent->mpNext;
    }
    pNodeCurrent->mpNext = pNodeNext->mpNext;
  }
  DoFreeNode(pNode);
  --mnElementCount;
  return iNext;
}

// byte-exact form lifted from match/slices/s0065d720/s0065d720.cpp
struct il2c_vc0_s0065d720 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1_s0065d720 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
extern "C" unsigned char g_013fa29c[];
struct C_00810000_s0065d720 { int FUN_00810000(); };
struct C_00810090_s0065d720 { void FUN_00810090(unsigned int, unsigned int); };
struct C_008120d0_s0065d720 { int FUN_008120d0(unsigned int, unsigned int, unsigned int); };

// @ 0x0065d720
extern "C" bool __fastcall FUN_0065d720(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1003;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1020;
    int t1023;
    int t1026;
    int t1027;
    int v_l12[3];
    int t1030;
    int t1031;
    int t1035;
    int t1039;
    int t1040;
    bool t1044;
    bool t1046;
    t1000 = (int)((a4));
    t1003 = (int)((self));
    *(int*)((char*)(t1003) + 16) = t1000;
    if (t1000 != 0) {
        t1000 = (int)((int)operator new[](24u, (const char*)((unsigned int)((int)g_013fa29c)), 0u, 0u, (const char*)(0u), 0u));
        if (t1000 != 0) {
            t1008 = t1000;
            t1000 = (int)((C_00810000_s0065d720*)(t1008))->FUN_00810000();
            t1011 = t1000;
        } else {
            t1011 = (int)(0);
        }
        t1012 = (*(int*)((char*)(t1003) + 12));
        if (t1011 != t1012) {
            if (t1011 != 0) {
                t1015 = t1011;
                t1000 = (int)((il2c_vc0_s0065d720*)(t1015))->s1();
            }
            *(int*)((char*)(t1003) + 12) = t1011;
            if (t1012 != 0) {
                t1020 = t1012;
                t1000 = (int)((il2c_vc1_s0065d720*)(t1020))->s2();
            }
        }
        t1023 = (*(int*)((char*)(t1003) + 12));
        if (t1023 != 0) {
            t1026 = (int)((kFeedLayoutGroupID));
            t1027 = (int)((int)&v_l12);
            (*(int*)&v_l12[0]) = (int)((-834284664));
            (*(int*)&v_l12[1]) = (int)(84978011);
            (*(int*)&v_l12[2]) = t1026;
            t1000 = (int)((C_008120d0_s0065d720*)(t1023))->FUN_008120d0(t1027, 1u, 95787258u);
            if ((unsigned char)(t1000) != (unsigned char)0) {
                t1030 = (*(int*)((char*)(t1003) + 16));
                t1031 = (*(int*)((char*)(t1003) + 12));
                ((cSPUILayout*)(t1031))->SetParentWin((EA::UTFWin::IWindow *)(t1030), 1u, 95787258u);
                t1035 = (*(int*)((char*)(t1003) + 12));
                ((C_00810090_s0065d720*)(t1035))->FUN_00810090((unsigned int)((int)&ReloadCallback), t1003);
                t1039 = (*(int*)((char*)(t1003) + 12));
                t1040 = (int)((a8));
                *(int*)((char*)(t1003) + 64) = t1040;
                ReloadCallback((cSPUIFeedEditAssetView_s0065_d050 *)(t1003), (void *)(t1039), 1u);
                t1044 = true;
                return (bool)(t1044);
            }
        }
    }
    t1046 = false;
    return (bool)(t1046);
}

// 0x0065d720: not byte-exact; the byte-exact version is the lifted one in match/slices/s0065d720/s0065d720.cpp
bool cSPUIFeedEditAssetView_s0065_d050::Init(void* parent, unsigned int index)
{
  char* p = (char*)this;
  *(void**)(p + 0x10) = parent;
  if (!parent)
    return false;
  void* obj = operator new[](0x18, "Sporepedia", 0, 0, 0, 0);
  void* nw = obj ? ((cSPUILayout_s0065_d050*)obj)->Create() : 0;
  void* old = *(void**)(p + 0x0c);
  if (nw != old) {
    if (nw)
      (*(FnP)Vslot(nw, 4))(nw);
    *(void**)(p + 0x0c) = nw;
    if (old)
      (*(FnP)Vslot(old, 8))(old);
  }
  void* lay = *(void**)(p + 0x0c);
  if (!lay)
    return false;
  ResourceKey key;
  key.a = 0xce45d388;
  key.b = 0x510a95b;
  key.c = kFeedLayoutGroupID;
  if (!((cSPUILayout_s0065_d050*)lay)->Init(&key, 1, 0x5b598fa))
    return false;
  ((cSPUILayout*)lay)->SetParentWin((EA::UTFWin::IWindow*)(*(void**)(p + 0x10)), 1, 0x5b598fa);
  ((cSPUILayout_s0065_d050*)lay)->SetReloadCallback((void*)&ReloadCallback, this);
  void* lay2 = *(void**)(p + 0x0c);
  *(unsigned int*)(p + 0x40) = index;
  ReloadCallback(this, lay2, true);
  return true;
}

// @ 0x0065d810
void SP::cSPUIFeedEditAssetView::Shutdown()
{
  if (this) {
    if (mpRootWin && mTickMask) {
      mTickMask = 0;
      mpRootWin->AddProc(this);
    }
    mpRootWin = 0;
    mpAssetWin = 0;
    mpBackdropWin = 0;
    mpGlowWin = 0;
    mpEmptyWin = 0;
  }
  mpLayout = 0;
  mpParentWin = 0;
}

// @ 0x0065d860
FeedEdit::~FeedEdit()
{}

// @ 0x0065d9f0
// stand-ins for the two window vtables (slot 31 = SetFlag) and the frame-set call used here
struct IWin_s0065_d9f0 {
  virtual void w00() {} virtual void w01() {} virtual void w02() {} virtual void w03() {}
  virtual void w04() {} virtual void w05() {} virtual void w06() {} virtual void w07() {}
  virtual void w08() {} virtual void w09() {} virtual void w10() {} virtual void w11() {}
  virtual void w12() {} virtual void w13() {} virtual void w14() {} virtual void w15() {}
  virtual void w16() {} virtual void w17() {} virtual void w18() {} virtual void w19() {}
  virtual void w20() {} virtual void w21() {} virtual void w22() {} virtual void w23() {}
  virtual void w24() {} virtual void w25() {} virtual void w26() {} virtual void w27() {}
  virtual void w28() {} virtual void w29() {} virtual void w30() {}
  virtual int s31(int, int);
};
extern "C" void __fastcall FUN_0065d9f0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1005;
    int t1008;
    int t1011;
    int t1016;
    int v_l16[4];
    int t1017;
    int t1021;
    int t1022;
    int t1023;
    int t1027;
    int t1028;
    int t1029;
    t1001 = (int)((a4));
    t1004 = (int)((self));
    if ((unsigned char)(t1001) != (unsigned char)0) {
        t1005 = (*(int*)((char*)(t1004) + 124));
        if (t1005 != 0) {
            t1008 = (int)((IWin_s0065_d9f0*)(t1005))->s31((int)(1), (int)(1));
        }
    }
    t1011 = (*(int*)((char*)(t1004) + 128));
    if (t1011 != 0) {
        t1008 = (int)((IWin_s0065_d9f0*)(t1011))->s31((int)(1), t1001);
        if ((unsigned char)(t1001) != (unsigned char)0) {
            t1016 = (int)((int)&reinterpret_cast<wchar_t&>(gEmptyString16));
            (*(int*)&v_l16[0]) = t1016;
            (*(int*)&v_l16[1]) = t1016;
            t1017 = (int)((int)&v_l16);
            *(int*)((char*)(t1004) + 140) = (int)(0);
            (*(int*)&v_l16[2]) = (int)((int)&g_1667bae);
            GetURL(93359858u, (String8*)(t1017));
            t1021 = (int)((*(int*)&v_l16[0]));
            t1022 = (*(int*)((char*)(t1004) + 132));
            t1023 = (int)(t1004 + (int)24);
            ((EA::UTFWinExtras::cXHTMLFrameSet*)(t1023))->HandleLocationChange((EA::UTFWin::IWindow *)(t1022), (const wchar_t *)(t1021), 0u, 0u);
            t1027 = (int)((*(int*)&v_l16[2]));
            t1008 = (int)((*(int*)&v_l16[0]));
            t1028 = (int)(t1027 - t1008);
            t1029 = (int)(t1028 & (int)(-2));
            if (t1029 > (int)2) {
                if (t1008 != 0) {
                    operator delete[]((void*)(t1008));
                }
            }
        }
    }
    return;
}

extern "C" unsigned char g_01400014[];
extern "C" unsigned char g_01400024[];
extern "C" unsigned char g_01400030[];
extern "C" unsigned char g_0140004c[];
extern "C" unsigned char g_0154df28[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct il2c_vc0_s0065daa0 {
    virtual void s0();
};
#pragma pack(push, 1)
struct il2c_bc0_s0065daa0 { virtual void f();  __forceinline il2c_bc0_s0065daa0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s0065daa0 { virtual void f();  __forceinline il2c_bc1_s0065daa0() {  } };
#pragma pack(pop)
// @ 0x0065daa0
FeedEdit* FeedEdit::Construct()
{
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    float t1015;
    float t1016;
    float t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1028;
    char* __restrict rp_self = (char*)this;
    t1004 = (int)this;
    ((SP::cStringTokenTranslator*)this)->SP::cStringTokenTranslator::cStringTokenTranslator();
    ((il2c_bc0_s0065daa0*)((char*)((t1004)) + 8))->il2c_bc0_s0065daa0::il2c_bc0_s0065daa0();
    ((il2c_bc1_s0065daa0*)((char*)((t1004)) + 16))->il2c_bc1_s0065daa0::il2c_bc1_s0065daa0();
    t1008 = (int)(t1004 + (int)24);
    *(int*)(rp_self) = (int)((int)g_0140004c);
    *(int*)(rp_self + 8) = (int)((int)g_01400030);
    *(int*)(rp_self + 12) = (int)((int)g_01400024);
    *(int*)(rp_self + 16) = (int)((int)g_01400014);
    _ReadWriteBarrier();
    t1009 = (int)((int)0);
    t1010 = (int)(t1008);
    *(int*)(rp_self + 20) = (int)(t1009);
    ((EA::UTFWinExtras::cXHTMLFrameSet*)t1010)->EA::UTFWinExtras::cXHTMLFrameSet::cXHTMLFrameSet((EA::UTFWinExtras::cXHTMLFrameSet::FrameFactoryFn)&FUN_00623f40);
    *(int*)(rp_self + 124) = (int)(t1009);
    *(int*)(rp_self + 128) = (int)(t1009);
    *(int*)(rp_self + 132) = (int)(t1009);
    *(int*)(rp_self + 136) = (int)(t1009);
    t1015 = (float)0;
    t1016 = 2.0f;
    _ReadWriteBarrier();
    *(float*)(rp_self + 148) = t1015;
    *(float*)(rp_self + 152) = t1015;
    t1017 = 1.0f;
    *(int*)(rp_self + 140) = (int)(t1009);
    *(unsigned char*)(rp_self + 144) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)(rp_self + 145) = (unsigned char)((unsigned char)(t1009));
    *(int*)(rp_self + 156) = (int)(t1009);
    *(int*)(rp_self + 160) = (int)(t1009);
    *(int*)(rp_self + 164) = (int)(t1009);
    *(int*)(rp_self + 168) = (int)(t1009);
    *(int*)(rp_self + 172) = (int)((int)(-1));
    *(int*)(rp_self + 176) = (int)(t1009);
    *(int*)(rp_self + 180) = (int)(t1009);
    *(int*)(rp_self + 184) = (int)(t1009);
    *(int*)(rp_self + 196) = (int)(t1009);
    *(int*)(rp_self + 200) = (int)(t1009);
    *(int*)(rp_self + 204) = (int)(t1009);
    *(float*)(rp_self + 232) = t1017;
    *(float*)(rp_self + 236) = t1016;
    *(int*)(rp_self + 228) = (int)(t1009);
    *(int*)(rp_self + 240) = (int)(t1009);
    _ReadWriteBarrier();
    t1018 = (int)((int)1);
    *(int*)(rp_self + 224) = (int)(t1018);
    _ReadWriteBarrier();
    t1019 = (int)((int)g_0154df28);
    *(int*)(rp_self + 220) = (int)(t1019);
    *(float*)(rp_self + 264) = t1017;
    *(float*)(rp_self + 268) = t1016;
    *(int*)(rp_self + 256) = (int)(t1018);
    *(int*)(rp_self + 252) = (int)(t1019);
    *(int*)(rp_self + 260) = (int)(t1009);
    *(int*)(rp_self + 272) = (int)(t1009);
    *(float*)(rp_self + 296) = t1017;
    *(float*)(rp_self + 300) = t1016;
    *(int*)(rp_self + 284) = (int)(t1019);
    *(int*)(rp_self + 288) = (int)(t1018);
    *(int*)(rp_self + 292) = (int)(t1009);
    *(int*)(rp_self + 304) = (int)(t1009);
    _ReadWriteBarrier();
    t1020 = (int)((int)g_01667bac);
    *(int*)(rp_self + 312) = (int)(t1020);
    *(int*)(rp_self + 316) = (int)(t1020);
    *(int*)(rp_self + 320) = (int)((int)g_01667bad);
    _ReadWriteBarrier();
    t1023 = (int)(t1008);
    *(unsigned char*)(rp_self + 328) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)(rp_self + 329) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)(rp_self + 330) = (unsigned char)((unsigned char)(t1009));
    ((il2c_vc0_s0065daa0*)(t1023))->s0();
    t1028 = (int)(t1004);
    return (FeedEdit*)t1028;
}

// @ 0x0065dc60
bool cSPUIFeedEdit_s0065_d050::TranslateToken(const wchar_t* token, void* out)
{
  unsigned int h = FNVHash16(token, 0x811c9dc5, 1);
  unsigned __int64 value;
  switch (h) {
    case 0x508cf9e5: {
      unsigned int n = mnNumPages;
      if (!n)
        n = 1;
      value = n;
      break;
    }
    case 0x87b3e875:
      value = (unsigned int)(int)(mAssetList.e - mAssetList.b);
      break;
    case 0xeca00430:
      value = (unsigned int)(mnCurPage + 1);
      break;
    default:
      return false;
  }
  wchar_t buf[64];
  SetNumberString((int)(value & 0xffffffff), (int)(value >> 32), buf, 0x40);
  buf[63] = 0;
  const wchar_t* p = buf;
  while (*p)
    ++p;
  ((OutStr*)out)->Assign(buf, buf + (unsigned int)(p - buf));
  return true;
}

static inline size_t CharStrlen_0065dd30(const wchar_t* p)
{
  const wchar_t* pCurrent = p;
  while (*pCurrent)
    ++pCurrent;
  return (size_t)(pCurrent - p);
}
static inline const wchar_t* FindChar_0065dd30(const wchar_t* first, const wchar_t* last, wchar_t c)
{
  while (first != last && *first != c)
    ++first;
  return first;
}
struct WUrl_0065dd30 : WStr_s0042_92a0 {
  WUrl_0065dd30()
  {
    b = &reinterpret_cast<wchar_t&>(gEmptyString16);
    e = b;
    c = &g_1667bae;
  }
  ~WUrl_0065dd30()
  {
    if ((c - b) > 1 && b)
      operator delete[](b);
  }
  void Add(const wchar_t* first, const wchar_t* last) { Append((const unsigned short *)first, (const unsigned short *)last); }
  void Add(const wchar_t* p) { Append((const unsigned short *)p, (const unsigned short *)(p + CharStrlen_0065dd30(p))); }
};
// @ 0x0065dd30
void __stdcall FUN_0065dd30(const wchar_t* s)
{
  WUrl_0065dd30 url;
  GetURL(0x55192fa, (String8*)&url);
  const unsigned int n = (unsigned int)(FindChar_0065dd30(s, s + wcslen(s), L'.') - s);
  for (unsigned int i = 0; n - i > 3; i += 3) {
    url.Add(s + i, s + i + 3);
    url.Add(L"/");
  }
  url.Add(s, s + n);
  url.Add(g_0152694c);
  unsigned long long id = StrtoU6416(s, 0, 10);
  unsigned long num = wcstoul(s + n + 1, 0, 10);
  ReqObj* obj = new ("Sporepedia", 0, 0, 0, 0) ReqObj(id, num);
  (*(FnP)Vslot(obj, 4))(obj);
  ResProvider* rp = (ResProvider*)GetResourceProvider();
  char res[4];
  (*(void(__thiscall*)(void*, void*, const wchar_t*, void*, void*, int, int))Vslot(rp, 4))(
      rp, res, url.b, (void*)&AssetRequestCallBack, obj, 0, 0);
}

// @ 0x0065ded0
__declspec(noinline) UFOCollisionEffectInfo* VecUFO::erase(UFOCollisionEffectInfo* first, UFOCollisionEffectInfo* last)
{
  UFOCollisionEffectInfo* oldEnd = mpEnd;
  UFOCollisionEffectInfo* p = (UFOCollisionEffectInfo*)FUN_00e99140((cEffectRecord*)last, (cEffectRecord*)oldEnd, (cEffectRecord*)first);
  UFOCollisionEffectInfo* end = mpEnd;
  if (p < end) {
    unsigned int n = ((unsigned int)((char*)end - (char*)p - 1) >> 4) + 1;
    char* q = (char*)p + 0xc;
    unsigned int left = n;
    do {
      void* r = *(void**)q;
      if (r)
        ((IRefCounted*)r)->Release();
      q += 0x10;
    } while (--left);
  }
  mpEnd = (UFOCollisionEffectInfo*)((char*)mpEnd + (((char*)last - (char*)first) >> 4) * -0x10);
  return first;
}

extern "C" void FUN_0065c750(...);
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
struct il2c_vc0_s0065df30 {
    virtual void s0();
};
struct il2c_vc1_s0065df30 {
    virtual void s0();
};
struct il2c_m1_0065df30 {
    __forceinline void f() {
        int t1068;
        t1068 = (int)(*(int*)((char*)this));
        if (t1068 != (int)0) {
            if ((int)*(int*)((char*)(t1068) - 4) != (int)0) {
                operator delete[]((void*)t1068);
            }
        }
    }
};
// @ 0x0065df30
__declspec(noinline) void AssetVec::DoInsertValue(AssetInfo_s0065_df30* position, AssetInfo_s0065_df30* value)
{
    int a4 = (int)position;
    int a8 = (int)value;
    int t1003;
    int t1004;
    int t1008;
    int t1012;
    int t1018;
    int t1019;
    int t1023;
    int t1030;
    int t1031;
    int t1073;
    int t1033;
    int t1074;
    int t1040;
    int t1041;
    int t1045;
    int t1053;
    int t1055;
    int t1060;
    int t1061;
    int t1075;
    int t1076;
    int t1077;
    t1003 = (int)this;
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)16);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 16;
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(il2c_s1))));
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)(t1004) + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            t1012 = (int)(*(int*)(il2c_s1 + 12));
            *(int*)((char*)(t1004) + 12) = (int)(t1012);
            if (t1012 != (int)0) {
                ((il2c_vc0_s0065df30*)(t1012))->s0();
            }
        }
        t1018 = (int)(*(int*)((char*)(t1003) + 4));
        t1019 = (int)(t1018 + (int)(-16));
        FUN_0065ce10((AssetInfo*)a4, (AssetInfo*)t1019, (AssetInfo*)t1018);
        t1023 = (int)((int)(a4));
        ((AssetInfo*)t1023)->operator=(*(const AssetInfo*)t1008);
        *(int*)((char*)(t1003) + 4) += (int)16;
        return;
    }
    t1030 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1031 = (int)(t1030 >> (int)4);
    if ((unsigned int)(t1031) > (unsigned int)0) {
        t1073 = (int)(t1031 + t1031);
    } else {
        t1073 = (int)((int)1);
    }
    if (t1073 != (int)0) {
        t1033 = (int)(t1073 * (int)16);
        t1074 = (int)operator new[]((size_t)t1033, (const char*)g_013eb430, 0, 0, (const char*)g_013ebb38, 209);
    } else {
        t1074 = (int)((int)0);
    }
    t1040 = (int)(*(int*)((char*)(t1003)));
    t1041 = (int)FUN_0065cdc0((AssetInfo*)t1040, (AssetInfo*)a4, (AssetInfo*)t1074);
    t1045 = (int)(t1041);
    FUN_0065c750((unsigned int)t1040, (unsigned int)a4, (unsigned int)t1074);
    if (t1045 != (int)0) {
        *(int*)((char*)(t1045)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        *(int*)((char*)(t1045) + 4) = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))));
        *(int*)((char*)(t1045) + 8) = (int)(((int)(*(int*)((char*)((int)(a8)) + 8))));
        t1053 = (int)(*(int*)((char*)((int)(a8)) + 12));
        *(int*)((char*)(t1045) + 12) = (int)(t1053);
        if (t1053 != (int)0) {
            t1055 = (int)(t1053);
            ((il2c_vc1_s0065df30*)(t1055))->s0();
        }
    }
    t1061 = (int)(t1045 + (int)16);
    t1060 = (int)(*(int*)((char*)(t1003) + 4));
    t1075 = (int)FUN_0065cdc0((AssetInfo*)a4, (AssetInfo*)t1060, (AssetInfo*)t1061);
    FUN_0065c750((unsigned int)((int)(a4)), (unsigned int)(t1060), (unsigned int)(t1061));
    ((il2c_m1_0065df30*)(t1003))->f();
    t1076 = (int)(t1073 * (int)16);
    t1077 = (int)(t1076 + t1074);
    *(int*)((char*)(t1003)) = (int)(t1074);
    *(int*)((char*)(t1003) + 4) = (int)(t1075);
    *(int*)((char*)(t1003) + 8) = (int)(t1077);
    return;
}

// @ 0x0065e0a0
void SP::cSPUIFeedEdit::UnloadLayout()
{
    char* p = (char*)this;
    if (!*(char*)(p + 0x90)) return;
    void* a = *(void**)(p + 0x80);
    if (a) { *(void**)(p + 0x80) = 0; (*(FnP)Vslot(a, 4))(a); }
    void* b = *(void**)(p + 0x88);
    if (b) { *(void**)(p + 0x88) = 0; (*(FnP)Vslot(b, 4))(b); }
    ((VecPtr*)(p + 0xb0))->erase(*(void**)(p + 0xb0), *(void**)(p + 0xb4));
    ((EA::UTFWinExtras::cXHTMLFrameSet*)(p + 0x18))->Reset();
    *(char*)(p + 0x90) = 0;
}

// @ 0x0065e110
bool cSPUIFeedEdit_s0065_df30::Populate()
{
    struct WinL {
        virtual void w00() = 0; virtual void w01() = 0; virtual void w02() = 0; virtual void w03() = 0;
        virtual void w04() = 0; virtual void w05() = 0; virtual void w06() = 0; virtual void w07() = 0;
        virtual void w08() = 0; virtual void w09() = 0; virtual void w10() = 0; virtual void w11() = 0;
        virtual void w12() = 0; virtual void w13() = 0;
        virtual float* GetRect() = 0;
        virtual void w15() = 0; virtual void w16() = 0; virtual void w17() = 0; virtual void w18() = 0;
        virtual void w19() = 0; virtual void w20() = 0; virtual void w21() = 0; virtual void w22() = 0;
        virtual void w23() = 0; virtual void w24() = 0;
        virtual void SetPos(float x, float y) = 0;
        virtual void w26() = 0; virtual void w27() = 0; virtual void w28() = 0; virtual void w29() = 0;
        virtual void w30() = 0; virtual void w31() = 0; virtual void w32() = 0; virtual void w33() = 0;
        virtual void w34() = 0; virtual void w35() = 0; virtual void w36() = 0; virtual void w37() = 0;
        virtual void w38() = 0; virtual void w39() = 0; virtual void w40() = 0; virtual void w41() = 0;
        virtual void w42() = 0; virtual void w43() = 0; virtual void w44() = 0; virtual void w45() = 0;
        virtual void w46() = 0; virtual void w47() = 0; virtual void w48() = 0; virtual void w49() = 0;
        virtual void w50() = 0; virtual void w51() = 0; virtual void w52() = 0; virtual void w53() = 0;
        virtual void w54() = 0; virtual void w55() = 0; virtual void w56() = 0; virtual void w57() = 0;
        virtual void SlotE8(void* child) = 0;
    };
    struct ViewV {
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual void v2() = 0;
        virtual void v3() = 0;
        virtual void v4() = 0;
        virtual void v5() = 0;
        virtual void v6() = 0;
        virtual bool Init(void* parent, uint32_t index) = 0;
    };
    struct PtrSlotL {
        void* p;
        __forceinline PtrSlotL() : p(0) {}
    };
    struct IWinBaseL {
        void* vt;
    };
    struct RefBaseL {
        void* vt4;
        void* vt8;
        __forceinline RefBaseL() {
            *(void* volatile*)&vt4 = &reinterpret_cast<void*&>(g_13ec458);
            vt8 = 0;
        }
    };
    struct AVBaseL : IWinBaseL, RefBaseL {
        __forceinline AVBaseL() : RefBaseL() {
            vt = &g_vt_13fff58;
            vt4 = &g_vt_13fff48;
        }
    };
    struct AVInitL : AVBaseL {
        PtrSlotL mpLayout;
        void* mpParentWin;
        void* mpRootWin;
        void* mpButtonWin;
        void* mpAssetWin;
        void* mpBackdropWin;
        void* mpGlowWin;
        void* mpEmptyWin;
        PtrSlotL mpImage;
        int mnMode;
        int pad34;
        uint64_t mnAssetID;
        uint32_t mnIndex;
        uint32_t mTickMask;
        float mfBlinkStart;
        __forceinline AVInitL()
            : AVBaseL()
            , mpLayout()
            , mpParentWin(0)
            , mpRootWin(0)
            , mpButtonWin(0)
            , mpAssetWin(0)
            , mpBackdropWin(0)
            , mpGlowWin(0)
            , mpEmptyWin(0)
            , mpImage()
            , mnMode(0)
            , mnAssetID((uint64_t)-1)
            , mnIndex(0xffffffff)
            , mTickMask(0)
            , mfBlinkStart(0.0f)
        {}
        __forceinline void* operator new(size_t, void* p) { return p; }
    };

    VecPtr* list = (VecPtr*)&mViewBegin;
    list->erase(list->begin, list->end);

    SP::cSPUIFeedEditAssetView* v0 =
        (SP::cSPUIFeedEditAssetView*)operator new[](0x50, "Sporepedia", 0, 0, 0, 0);
    SP::cSPUIFeedEditAssetView* p0;
    if (v0) {
        new (v0) AVInitL();
        p0 = v0;
    } else {
        p0 = 0;
    }
    void* view = p0;
    if (!p0) return false;
    ((ViewV*)p0)->AddRef();

    uint32_t n0 = ((char*)list->end - (char*)list->begin) >> 2;
    void* w0 = mpWin88;
    if (((ViewV*)p0)->Init(w0, n0)) {
        WinL* root = (WinL*)p0->mpRootWin;
        if (!root) {
            ((ViewV*)p0)->Release();
            return false;
        }

        float* r = root->GetRect();
        mfAssetViewWidth = r[2] - r[0];
        float* r2 = root->GetRect();
        mfAssetViewHeight = r2[3] - r2[1];
        float* pr = ((WinL*)mpWin88)->GetRect();
        float w = pr[2] - pr[0];
        float* pr2 = ((WinL*)mpWin88)->GetRect();
        float h = pr2[3] - pr2[1];
        uint32_t cols = (uint32_t)(w / mfAssetViewWidth);
        mnAssetColCount = cols;
        uint32_t rows = (uint32_t)(h / mfAssetViewHeight);
        mnAssetRowCount = rows;
        float fx = (w - (float)cols * mfAssetViewWidth) * 0.5f;
        float fy = (h - (float)rows * mfAssetViewHeight) * 0.5f;
        root->SetPos(fx, fy);

        list->push_back(view);

        uint32_t col = 1;
        for (uint32_t row = 0; row != mnAssetRowCount; ++row) {
            for (; col != mnAssetColCount; ++col) {
                SP::cSPUIFeedEditAssetView* vn =
                    (SP::cSPUIFeedEditAssetView*)operator new[](0x50, "Sporepedia", 0, 0, 0, 0);
                SP::cSPUIFeedEditAssetView* pn;
                if (vn) {
                    new (vn) AVInitL();
                    pn = vn;
                } else {
                    pn = 0;
                }
                if (pn != view) {
                    SP::cSPUIFeedEditAssetView* old = (SP::cSPUIFeedEditAssetView*)view;
                    if (pn) ((ViewV*)pn)->AddRef();
                    view = pn;
                    if (old) ((ViewV*)old)->Release();
                }
                uint32_t nn;
                void* wn;
                if (!view || (nn = ((char*)list->end - (char*)list->begin) >> 2, wn = mpWin88, !((ViewV*)view)->Init(wn, nn))) {
                    list->erase(list->begin, list->end);
                    if (view) ((ViewV*)view)->Release();
                    return false;
                }
                ((WinL*)((SP::cSPUIFeedEditAssetView*)view)->mpRootWin)->SetPos((float)col * mfAssetViewWidth + fx, (float)row * mfAssetViewHeight + fy);
                if (list->end < list->cap) {
                    void** slot = (void**)list->end;
                    list->end = (char*)list->end + 4;
                    if (slot) { *slot = view; ((ViewV*)view)->AddRef(); }
                } else {
                    list->DoInsertValue(list->end, view);
                }
            }
            col = 0;
        }

        void** end = (void**)mViewEnd;
        void** begin = (void**)list->begin;
        while (end != begin) {
            ((WinL*)mpWin88)->SlotE8(((SP::cSPUIFeedEditAssetView*)end[-1])->mpRootWin);
            --end;
        }
        if (view) ((ViewV*)view)->Release();
        return true;
    }
    ((ViewV*)p0)->Release();
    return false;
}

struct il2c_vc0_s0065e570 {
    virtual void s0(); virtual void s1();
};
struct C_00553510_s0065e570 { int FUN_00553510(unsigned int, unsigned int); };
struct C_00553750_s0065e570 { void FUN_00553750(unsigned int, unsigned int, unsigned int); };
struct C_0065ccd0_s0065e570 { int FUN_0065ccd0(unsigned int, unsigned int); };

struct il2c_m1_0065e570 {
    __forceinline void f_s0065e570() {
        if (((int)(*(int*)((char*)this))) != (int)0) {
            ((il2c_vc0_s0065e570*)(((int)(*(int*)((char*)this)))))->s1();
        }
    }
};
// @ 0x0065e570
bool cSPUIFeedEdit_s0065_df30::RemoveAsset(int a, int b)
{
    int t1004 = (int)this;
    int t1007 = (int)((C_0065ccd0_s0065e570*)t1004)->FUN_0065ccd0(a, b);
    if ((unsigned int)t1007 < (unsigned int)((((int)(*(int*)((char*)t1004 + 200))) - *(int*)((char*)t1004 + 196)) >> 4)) {
        int v_l12[3];
        int t1016 = t1004 + 216;
        int t1018 = *(int*)((char*)(((int)(*(int*)((char*)t1016 + 4)))) + (((int)(*(int*)((char*)t1016 + 8))))*4);
        if (*(int*)((int)((C_00553510_s0065e570*)t1016)->FUN_00553510((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&a))))) != t1018) {
            *(unsigned char*)&v_l12[0] = 0;
            ((C_00553750_s0065e570*)(((int)(t1004 + 280))))->FUN_00553750((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&a))), (unsigned int)(((int)((v_l12[0])))));
        }
        int t1033 = t1004 + 248;
        ((C_00553510_s0065e570*)t1033)->FUN_00553510((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&a))));
        int t1040 = (v_l12[0]);
        if (t1040 != *(int*)((char*)(((int)(*(int*)((char*)t1033 + 4)))) + (((int)(*(int*)((char*)t1033 + 8))))*4)) {
            (((HashtableU64*)t1033)->*reinterpret_cast<void (HashtableU64::*)(void*, int, unsigned int)>(&HashtableU64::erase))(&a, t1040, (unsigned int)v_l12[1]);
        }
        int t1049 = (t1007 * 16) + *(int*)((char*)t1004 + 196);
        int t1051 = t1049 + 16;
        if ((unsigned int)t1051 < (unsigned int)(((int)(*(int*)((char*)t1004 + 200))))) {
            ((void(__cdecl*)(...))&FUN_00e99140)(t1051, (unsigned int)(((int)(*(int*)((char*)t1004 + 200)))), t1049);
        }
        *(int*)((char*)t1004 + 200) += (-16);
        int t1055 = *(volatile int*)((char*)t1004 + 200);
        ((il2c_m1_0065e570*)((int)(t1055 + 12)))->f_s0065e570();
        ((cSPUIFeedEdit*)t1004)->FUN_0065cae0();
        int t1070 = (((int)(*(int*)((char*)t1004 + 200))) - *(int*)((char*)t1004 + 196)) >> 4;
        int t1072 = ((*(int*)&mViewEnd) - (int)mViewBegin) >> 2;
        unsigned int t1074 = (unsigned int)((unsigned int)t1070 / t1072);
        mnNumPages = (int)t1074;
        if (((int)t1074 * t1072) != t1070) {
            mnNumPages = ((int)t1074 + 1);
        }
        ((cSPUIFeedEdit*)t1004)->FUN_0065cc50();
        ((cSPUIFeedEdit_s0065_d050*)t1004)->UpdateGrid();
        ((cSPUIFeedEdit*)t1004)->UpdateStrings();
        return true;
    }
    return false;
}

// @ 0x0065e6d0
void AssetVec::push_back()
{
    AssetInfo_s0065_df30* e = end;
    if (e < cap) {
        end = e + 1;
        if (e) e->mpImage = 0;
        return;
    }
    AssetInfo_s0065_df30 tmp;
    tmp.mpImage = 0;
    DoInsertValue(e, &tmp);
    void* x = *(void* volatile*)&tmp.mpImage;
    if (x) (*(FnP)Vslot(x, 4))(x);
}

// @ 0x0065e720
void cSPUIFeedEdit_s0065_df30::ResetPanel()
{
    char* p = (char*)this;
    AssetVec& list = mAssetList;
    list.erase(list.begin, list.end);
    void** newAssetsF = (void**)&mNewAssets;
    HashSet& newAssets = *(HashSet*)newAssetsF;
    newAssets.DoFreeNodes(newAssetsF[1], newAssetsF[2]); newAssets.count = 0;
    void** delAssetsF = (void**)(p + 0xf8);
    HashSet& delAssets = *(HashSet*)delAssetsF;
    delAssets.DoFreeNodes(delAssetsF[1], delAssetsF[2]); delAssets.count = 0;
    void** oldAssetsF = (void**)(p + 0x118);
    HashSet& oldAssets = *(HashSet*)oldAssetsF;
    oldAssets.DoFreeNodes(oldAssetsF[1], oldAssetsF[2]); oldAssets.count = 0;

    void** end = (void**)*(void**)(p + 0xb4);
    void** it = (void**)*(void**)(p + 0xb0);
    for (; it != end; ++it) ((SP::cSPUIFeedEditAssetView*)*it)->ClearAsset();

    *(int*)(p + 0xac) = -1;
    SetPage(0);
    *(int*)(p + 0xa4) = 0;

    void* w = *(void**)(p + 0x80);
    void* r = ((EA::UTFWin::IWindow*)w)->GetChild(0x58b5d5b, true);
    if (r) {
        void* q = ((EA::UTFWin::IWindow*)r)->AsInterface((EA::COM::InterfaceId)0xcf428691);
        if (q) {
            (*(void(__thiscall*)(void*, void*, int))Vslot(q, 0x60))(q, (void*)kEmptyString16, 0);
            void* q2 = ((FProc*)q)->GetParent();
            (*(void(__thiscall*)(void*, int, int))Vslot(q2, 0x7c))(q2, 2, 1);
        }
    }
    w = *(void**)(p + 0x80);
    r = ((EA::UTFWin::IWindow*)w)->GetChild(0x58b5d76, true);
    if (r) {
        void* q = ((EA::UTFWin::IWindow*)r)->AsInterface((EA::COM::InterfaceId)0xcf428691);
        if (q) (*(void(__thiscall*)(void*, void*, int))Vslot(q, 0x60))(q, (void*)kEmptyString16, 0);
    }
    *(uint32_t*)(p + 0x8c) = 0;
    *(char*)(p + 0x149) = 0;
    *(char*)(p + 0x14a) = 0;

    uint32_t n = (uint32_t)(((char*)list.end - (char*)list.begin) >> 4);
    int* views = (int*)&mViewBegin;
    uint32_t per = (uint32_t)((views[1] - views[0]) >> 2);
    uint32_t pages = n / per;
    *(uint32_t*)(p + 0xa8) = pages;
    if (pages * per != n) *(uint32_t*)(p + 0xa8) = pages + 1;
    UpdateButtons();
    UpdateStrings();
    UpdateEnabledState();
}

// @ 0x0065e8d0
void cSPUIFeedEdit_s0065_df30::LoadLayout()
{    struct Base0 { void* v; int x; };
    struct IWinProcLocal { void* v; };
    struct FeedEditView : Base0, IWinProcLocal {};
    struct IWinLocal {
        static inline void AddWinProc(void* w, IWinProcLocal* proc) {
            ((IWindow_s0065_df30*)w)->Slot104(proc);
        }
    };
    struct AutoRefGet {
        void* mpObject;
        __forceinline void* get() const { void* r = mpObject; return r; }
    };
    char* p = (char*)this;
    if (*(char*)(p + 0x90)) return;

    {
        void* nw = ((cSPUILayout*)mpLayout)->FindWindowByID(0x58cdf30, 1);
        void* old = *(void**)(p + 0x80);
        if (nw != old) {
            if (nw) (*(FnP)Vslot(nw, 0))(nw);
            *(void**)(p + 0x80) = nw;
            if (old) (*(FnP)Vslot(old, 4))(old);
        }
    }
    void* win = *(void**)(p + 0x80);
    if (win) {
        IWinLocal::AddWinProc(win, (FeedEditView*)this);
        SetWindowAreaToParent_00806bf0(*(void**)(p + 0x80));

        void* nw = ((cSPUILayout*)mpLayout)->FindWindowByID(0x58b6a40, 1);
        void* old = *(void**)(p + 0x88);
        if (nw != old) {
            if (nw) (*(FnP)Vslot(nw, 0))(nw);
            *(void**)(p + 0x88) = nw;
            if (old) (*(FnP)Vslot(old, 4))(old);
        }

        Populate();
        ((cSPUIFeedEdit*)this)->UpdateStrings();
        ((cSPUIFeedEdit*)this)->FUN_0065cae0();

        if (((EA::UTFWinExtras::cXHTMLFrameSet*)(p + 0x18))->Attach((WindowOps*)(((AutoRefGet*)(p + 0x80))->get()), 0x58b69d0)) {
            void* fr = ((EA::UTFWinExtras::cXHTMLFrameSet*)(p + 0x18))->GetFrame(g_kFrameName);
            fr = fr ? (char*)fr + 4 : 0;
            ((TextSlot*)(p + 0x84))->Assign(fr);
        }
        *(char*)(p + 0x90) = 1;
    }}

// ---- items of slice s0065e9e0 begin
// ---- items of slice s0065e9e0 end

// @ 0x0065e9e0
void __cdecl FUN_0065e9e0(SP::cSPUIFeedEdit* pEdit, int unused, bool bLoad)
{
    if (!bLoad)
        pEdit->UnloadLayout();
    else
        pEdit->LoadLayout();
}

struct FeedText_65ea00 {                                     // the text interface of a window
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c(); virtual void s50();
    virtual const wchar_t* GetText();                        // +0x54
};
struct VObj;
extern "C" void* FUN_005febd0(VObj* p) throw(...);           // 0x005febd0
struct UrlString_s0059_9bb0 { void AppendString(const wchar_t* p); };   // 0x00599bb0
extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t* a, const wchar_t* b, size_t n);
extern const wchar_t* gAssetScheme;                          // 0x01526950, what a link to an asset starts with
extern size_t gAssetSchemeLength;                            // 0x015fa52c
extern const char gFeedHelpId[];                             // 0x01526ce4
struct FeedLink_65ea00 { const wchar_t* mpUri; const wchar_t* mpFrame; };
struct FeedMessage_65ea00 {
    EA::UTFWin::IWindow* mpSource;                           // +0x00
    EA::UTFWin::IWindow* mpTarget;                           // +0x04
    unsigned int         mnType;                             // +0x08
    unsigned int         mnControl;                          // +0x0c
    unsigned int         mnValue;                            // +0x10
    unsigned int         mnState;                            // +0x14
    void*                mpData;                             // +0x18
};
struct FeedEditView_65ea00 {                                 // SP::cSPUIFeedEdit from its window procedure base on
    char                             mPad00[0x10];
    EA::UTFWinExtras::cXHTMLFrameSet mFrameSet;              // +0x10
    char                             mPad74[0x78 - 0x10 - sizeof(EA::UTFWinExtras::cXHTMLFrameSet)];
    EA::UTFWin::IWindow*             mpRootWin;              // +0x78
    char                             mPad7c[8];
    int                              mMode;                  // +0x84
    char                             mPad88[0x14];
    unsigned int                     mnCurPage;              // +0x9c
    unsigned int                     mnNumPages;             // +0xa0
    unsigned int                     mnSelectedAsset;        // +0xa4
    eastl::vector<SP::cSPUIFeedEditAssetView*> mViews;       // +0xa8
    char                             mPadbc[0xf0 - 0xa8 - sizeof(eastl::vector<SP::cSPUIFeedEditAssetView*>)];
    char                             mNewAssets[0x20];       // +0xf0
    char                             mDeletedAssets[0x20];   // +0x110
    const wchar_t*                   mpFeedId;               // +0x130, the feed's id, a string
    char                             mPad134[0x0c];
    bool                             mbTransactionActive;    // +0x140
    bool                             mbNameSet;              // +0x141
    bool                             mbDescriptionSet;       // +0x142
    __forceinline cSPUIFeedEdit_s0065_d050* Edit() { return (cSPUIFeedEdit_s0065_d050*)((char*)this - 8); }
};
static __forceinline void Select_65ea00(SP::cSPUIFeedEditAssetView* pView)     // SetMode(kModeSelected)
{
    pView->mfBlinkStart = 0.0f;
    pView->mpAssetWin->SetFlag(1, true);
    pView->mpBackdropWin->SetFlag(1, true);
    pView->mpGlowWin->SetFlag(1, true);
    pView->mpEmptyWin->SetFlag(1, false);
    pView->mpButtonWin->SetFlag(1, true);
    pView->mpRootWin->Invalidate();
    pView->mnMode = SP::cSPUIFeedEditAssetView::kModeSelected;
}
// Asks for the asset a link names, by its id and its version, which a dot separates.
static __forceinline void RequestAsset_65ea00(const FeedLink_65ea00* pLink)
{
    WUrl_0065dd30 url;
    GetURL(0x55192fa, (String8*)&url);
    const wchar_t* const pUri = pLink->mpUri;
    const size_t nLength = wcslen(pUri);
    const unsigned int nDot = (unsigned int)(FindChar(pUri + gAssetSchemeLength, pUri + nLength, L'.') - pUri);
    for (unsigned int i = gAssetSchemeLength; nDot - i > 3; i += 3) {
        const wchar_t* const pPart = pLink->mpUri + i;
        url.Add(pPart, pPart + 3);
        ((UrlString_s0059_9bb0*)&url)->AppendString(L"/");
    }
    const wchar_t* const pId = pLink->mpUri + gAssetSchemeLength;
    url.Add(pId, pId + (nDot - gAssetSchemeLength));
    ((UrlString_s0059_9bb0*)&url)->AppendString(g_0152694c);
    const unsigned long long nId = StrtoU6416(pUri + gAssetSchemeLength, 0, 10);
    const unsigned long nVersion = wcstoul(pUri + nDot + 1, 0, 10);
    void* const pMemory = operator new[](sizeof(ReqObj), "Sporepedia", 0, 0, 0, 0);
    CtorObj* const pRequest = pMemory ? ((CtorObj*)pMemory)->FUN_0065c790((void*)(unsigned int)nId, (void*)(unsigned int)(nId >> 32), (void*)nVersion) : 0;
    (*(FnP)Vslot(pRequest, 4))(pRequest);
    ResProvider* const pProvider = (ResProvider*)GetResourceProvider();
    char result[4];
    (*(void(__thiscall*)(void*, void*, const wchar_t*, void*, void*, int, int))Vslot(pProvider, 4))(
        pProvider, result, url.b, (void*)&AssetRequestCallBack, pRequest, 0, 0);
}

// @ 0x0065ea00
// The feed editor's window messages: picking and removing assets, its fields and buttons, and the links in its page.
bool SubA::DoMessage(EA::UTFWin::IWindow* pWindow, const EA::UTFWin::Message& rMessage)
{
    FeedEditView_65ea00* const self = (FeedEditView_65ea00*)this;
    const FeedMessage_65ea00& message = (const FeedMessage_65ea00&)rMessage;
    if (message.mnType == 0x17) {
        if (message.mnControl == 0x590cb98 && message.mnValue < self->mViews.size()) {
            SP::cSPUIFeedEditAssetView* const pView = self->mViews[message.mnValue];
            switch (pView->mnMode) {
            case SP::cSPUIFeedEditAssetView::kModeNormal:
            case SP::cSPUIFeedEditAssetView::kModeFlash:
                Select_65ea00(pView);
                self->mnSelectedAsset = ((cSPUIFeedEdit*)self->Edit())->GetAssetIndex(pView->mnAssetID);
                self->Edit()->UpdateGrid();
                break;
            case SP::cSPUIFeedEditAssetView::kModeSelected:
                pView->SetMode(SP::cSPUIFeedEditAssetView::kModeNormal);
                self->mnSelectedAsset = (unsigned int)-1;
                self->Edit()->UpdateGrid();
                break;
            }
        }
    } else if (message.mnType == 0x18) {
        if (message.mnValue == 0x58b5d5b) {
            self->mbNameSet = message.mnState != 0;
            ((cSPUIFeedEdit*)self->Edit())->FUN_0065cae0();
        } else if (message.mnValue == 0x58b5d76) {
            self->mbDescriptionSet = true;
            ((cSPUIFeedEdit*)self->Edit())->FUN_0065cae0();
        }
    } else if (message.mnType == 0x287259f6) {
        const unsigned int nId = message.mpSource->GetId();
        if (message.mpSource->GetCommandId() == 0x590cb98) {
            if (nId < self->mViews.size()) {
                const SP::cSPUIFeedEditAssetView* const pView = self->mViews[nId];
                ((cSPUIFeedEdit_s0065_df30*)self->Edit())->RemoveAsset(((const int*)&pView->mnAssetID)[0], ((const int*)&pView->mnAssetID)[1]);
            }
        } else {
            switch (nId) {
            case 0x58b5d7e:
                self->Edit()->SetPage(self->mnCurPage - 1);
                break;
            case 0x58b5d84:
                self->Edit()->SetPage(self->mnCurPage + 1);
                break;
            case 0x5937900: {
                FeedText_65ea00* const pTitle = (FeedText_65ea00*)FUN_005febd0((VObj*)self->mpRootWin->GetChild(0x58b5d5b, true));
                FeedText_65ea00* const pDescription = (FeedText_65ea00*)FUN_005febd0((VObj*)self->mpRootWin->GetChild(0x58b5d76, true));
                switch (self->mMode) {
                case 0:
                    ((SP::cPollinator_s0060_f910*)Pollinator_0067cb30())->CreateMyFeed(
                        (void*)pTitle->GetText(), (void*)pDescription->GetText(), (int)self->mNewAssets);
                    break;
                case 1: {
                    const wchar_t* const pFeedId = self->mpFeedId;
                    ((SP::cPollinator_s0060_f910*)Pollinator_0067cb30())->UpdateMyFeed(
                        (void*)pFeedId, (void*)pDescription->GetText(), self->mNewAssets, self->mDeletedAssets);
                    break;
                }
                }
                self->mbTransactionActive = true;
                break;
            }
            }
        }
    } else if (message.mnType == 0x3326e8a) {
        const FeedLink_65ea00* const pLink = (const FeedLink_65ea00*)message.mpData;
        if (pLink->mpUri && wcsncmp(pLink->mpUri, gAssetScheme, gAssetSchemeLength) == 0)
            RequestAsset_65ea00(pLink);
        else
            return self->mFrameSet.HandleLocationChange(message.mpSource, pLink->mpUri, pLink->mpFrame, false);
    } else if (message.mnType == 0x3326e8b) {
        EA::XHTML::DOM::Form* const pForm = (EA::XHTML::DOM::Form*)message.mpData;
        return self->mFrameSet.HandleFormSubmit(message.mpSource, pForm);
    } else if (message.mnType == 0x43b0aee) {
        FUN_00809db0(0, gFeedHelpId);
        return true;
    }
    return false;
}

// @ 0x0065ef10
void CallbackObj::Handler(int a, int b)
{
    (void)a; (void)b;
    ((cSPUIFeedEdit_s0065_df30*)((char*)this - 0xc))->ResetPanel();
    (*(FnP)Vslot(win, 0x90))(win);
}

// @ 0x0065ef30
bool SubA::LoadFilter(int param, bool b)
{
    char* s = (char*)this;
    void** newAssetsF = (void**)&mNewAssets;
    HashSet_s0065_ea00& newAssets = *(HashSet_s0065_ea00*)newAssetsF;
    newAssets.DoFreeNodes(newAssetsF[1], newAssetsF[2]); newAssets.count = 0;
    void** delAssetsF = (void**)(s + 0xf8);
    HashSet_s0065_ea00& delAssets = *(HashSet_s0065_ea00*)delAssetsF;
    delAssets.DoFreeNodes(delAssetsF[1], delAssetsF[2]); delAssets.count = 0;
    void** oldAssetsF = (void**)(s + 0x118);
    HashSet_s0065_ea00& oldAssets = *(HashSet_s0065_ea00*)oldAssetsF;
    oldAssets.DoFreeNodes(oldAssetsF[1], oldAssetsF[2]); oldAssets.count = 0;
    AssetVec_s0065_ea00& list = mAssetList;
    list.erase(list.begin, list.end);

    struct FilterVec { FilterRec* b; FilterRec* e; FilterRec* c; };
    FilterDB* db = Pollinator_0067cb30();
    FilterVec& filters = *(FilterVec*)((char*)db + 0xb4);
    FilterRec* it = filters.b;
    FilterRec* itEnd = filters.e;
    for (; it != itEnd; it = (FilterRec*)((char*)it + 0x70)) {
        if (it->id == param)
            break;
    }
    if (it == itEnd)
        return false;
    *(BasicString*)(s + 0x138) = it->name;

    struct FKeyVec20 : FKeyVec {
        int alloc[2];
    };
    struct VecHelper {
        static __forceinline void PushBack(AssetVec_s0065_ea00* vec) {
            if (vec->end < vec->cap) {
                AssetInfo_s0065_ea00* p = vec->end;
                vec->end = p + 1;
                if (p)
                    *(void**)((char*)p + 0xc) = 0;
            } else {
                AssetInfoT tmp;
                vec->DoInsertValue(vec->end, (AssetInfo_s0065_ea00*)&tmp);
            }
        }
    };

    FKeyVec20 keys;
    ObjectTemplateDB_0067cb40()->Query(&keys, Cons(0x3cc89b1, 0, param), Cons(0));
    if (!b) {
        if (keys.b != keys.e) {
            FKey* k = keys.b;
            FKey* kEnd = keys.e;
            do {
                uint64_t id;
                SP::Pollen::PollinatorAssetDirectory* dir = Pollinator_0067cb30()->mpDir;
                if (dir->GetServerId(*(const EA::ResourceMan::Key*)k, &id, false)) {
                    void* img = GetImageFromTexture(k->a, k->c, -1, -1);
                    if (img) {
                        VecHelper::PushBack(&mAssetList);
                        AssetInfo_s0065_ea00* e = mAssetList.end - 1;
                        uint32_t type;
                        if (!ObjectTemplateDB_0067cb40()->Lookup(k, &type))
                            type = k->b;
                        e->mnAssetID = id;
                        e->mnType = type;
                        void* old = e->mpImage;
                        if (img != old) {
                            if (img == (void*)this) {
                                if ((int)img & 1)
                                    ((IRef*)img)->AddRef();
                                else
                                    ((IRef*)img)->AddRef();
                            } else {
                                if ((int)img & 1)
                                    ((IRef*)img)->AddRef();
                                else
                                    ((IRef*)img)->AddRef();
                            }
                            e->mpImage = img;
                            if (old)
                                ((IRef*)old)->Release();
                        }
                        TrueType64 tt;
                        tt.c = 0;
                        ((Tbl2I*)&mNewAssets)->DoInsertValue(&id, tt);
                    }
                }
                ++k;
            } while (k != kEnd);
        }
    }
    m8c = 1;
    Sub65cae0();
    uint32_t nAssets = ((char*)mAssetList.end - (char*)mAssetList.begin) >> 4;
    uint32_t nPerPage = ((char*)mViewEnd - (char*)mViewBegin) >> 2;
    mnNumPages = nAssets / nPerPage;
    if (mnNumPages * nPerPage != nAssets)
        mnNumPages++;
    Sub65cc50();
    ((cSPUIFeedEdit*)this)->UpdateStrings();
    FWin* w1 = (FWin*)((IWindow_s0065_ea00*)mpWin80)->SlotF0(0x58b5d5b, 1);
    if (w1) {
        FProc* pr = (FProc*)w1->QueryProc(0xcf428691);
        if (pr) {
            pr->SetValue(it->f18, 0);
            mbTransactionActive = (it->f18 != it->f1c);
            ((FParent*)pr->GetParent())->SetTab(2, 0);
        }
    }
    FWin* w2 = (FWin*)((IWindow_s0065_ea00*)mpWin80)->SlotF0(0x58b5d76, 1);
    if (w2) {
        FProc* pr2 = (FProc*)w2->QueryProc(0xcf428691);
        if (pr2)
            pr2->SetValue(it->f28, 0);
    }
    mbNameSet = 0;
    Sub65cae0();
    if (mAssetList.begin != mAssetList.end) {
        _ReadWriteBarrier();
        AssetInfo_s0065_ea00* last = mAssetList.end;
        ((cSPUIFeedEdit_s0065_d050*)this)->ShowAsset(((int*)last)[-4], ((int*)last)[-3]);
    }
    return true;
}

// @ 0x0065f390
char SubA::AddAsset(int a, int b, int c, void* img)
{
    char* s = (char*)this;
    char result = 0;
    if (img) {
        int* endA = ((Tbl64F*)(s + 0xd8))->End();
        if (((Tbl64F*)(s + 0xd8))->Find((const uint64_t*)&a).mpNode == endA) {
            int* endB = ((Tbl64F*)(s + 0xf8))->End();
            if (((Tbl64F*)(s + 0xf8))->Find((const uint64_t*)&a).mpNode == endB) {
                ((AssetVec*)&mAssetList)->push_back();
                AssetInfo_s0065_ea00* e = (AssetInfo_s0065_ea00*)(*(int*)(s + 0xc8) - 0x10);
                *(int*)&e->mnAssetID = a;
                *((int*)&e->mnAssetID + 1) = b;
                e->mnType = c;
                if ((unsigned int)img & 0x100)
                    ((TextSlot*)&e->mpImage)->Assign(img);
                else
                    ((TextSlot*)&e->mpImage)->Assign(img);
                bool erased = false;
                {
                    HashIter64 itC = ((Tbl64F*)(s + 0x118))->Find((const uint64_t*)&a);
                    if (itC.mpNode != ((Tbl64F*)(s + 0x118))->End()) {
                        ::new ((void*)&itC) HashtableU64::Iterator(((HashtableU64*)(s + 0x118))->erase(*(HashtableU64::Iterator*)&itC));
                        erased = true;
                    }
                }
                if (!erased) {
                    TrueType64 t = { 0 };
                    ((Tbl2I*)(s + 0xf8))->DoInsertValue((const uint64_t*)&a, t);
                }
                ((cSPUIFeedEdit*)this)->FUN_0065cae0();
                ((cSPUIFeedEdit_s0065_d050*)this)->FUN_0065d490();
                result = 1;
            }
        }
        ((cSPUIFeedEdit_s0065_d050*)this)->ShowAsset(a, b);
        ((cSPUIFeedEdit*)this)->UpdateStrings();
    }
    return result;
}

struct LayoutKey_s0065_f4d0 {                  // ResourceKey built in place for cSPUILayout::Init
    uint32_t instance, type, group;
    LayoutKey_s0065_f4d0(uint32_t i, uint32_t t, uint32_t g) : instance(i), type(t), group(g) {}
    const void* ptr() const { return this; }
};
// @ 0x0065f4d0
void SubA::InitLayout()
{
    char* s = (char*)this;
    void* obj = operator new[](0x18, "Sporepedia", 0, 0, 0, 0);
    void* nw = obj ? ((LayoutCtor*)obj)->Create() : 0;
    cSPUILayout_s0065_ea00* old = mpLayout;
    if (nw != old) {
        if (nw) (*(FnP)Vslot(nw, 4))(nw);
        mpLayout = (cSPUILayout_s0065_ea00*)nw;
        if (old) (*(FnP)Vslot(old, 8))(old);
    }
    mpLayout->Init(LayoutKey_s0065_f4d0(0xa153f7a1, 0x510a95b, kFeedLayoutGroupID).ptr(), 1, 0x5b598fa);
    ((cSPUILayout*)mpLayout)->SetParentWin((EA::UTFWin::IWindow*)(*(void**)(s + 0x7c)), 1, 0x5b598fa);
    mpLayout->SetReloadCallback((void*)FUN_0065e9e0, this);
    ((cSPUIFeedEdit_s0065_df30*)this)->LoadLayout();
}

// @ 0x0065f580
char SubA::HandleMessage(int msg, int* data)
{
    char* s = (char*)this;
    if (msg == 0x3b27023) {
        if (data) {
            SubA* self = (SubA*)(s - 0x10);
            self->AddAsset(data[4], data[5], data[6], (void*)data[7]);
            ((cSPUIFeedEdit_s0065_d050*)self)->UpdateGrid();
        }
        return 1;
    }
    if (*(char*)(s + 0x138)) {
        if (msg == 0x3cdd5f9) {
            IWindow_s0065_ea00* ms = (IWindow_s0065_ea00*)SP::MessageServer();
            (*(void(__thiscall*)(void*, int, int, int))Vslot(ms, 0x14))(ms, 0x53dd093, 0, 0);
            return FUN_00809db0((s - 0x10) ? (s - 4) : 0, g_1526cb4);
        }
        if (msg == 0x49a3777) {
            IWindow_s0065_ea00* ms = (IWindow_s0065_ea00*)SP::MessageServer();
            (*(void(__thiscall*)(void*, int, int, int))Vslot(ms, 0x14))(ms, 0x53dd093, 0, 0);
            return FUN_00809db0((s - 0x10) ? (s - 4) : 0, g_1526cc0);
        }
        if (msg == 0x1dd7bda9 && data && data[1] && data[0] != 1) {
            switch (*(int*)(s + 0x7c)) {
            case 0:
                return FUN_00809db0((s - 0x10) ? (s - 4) : 0, g_1526ccc);
            case 1:
                return FUN_00809db0((s - 0x10) ? (s - 4) : 0, g_1526cd8);
            }
        }
        *(char*)(s + 0x138) = 0;
    }
    return 0;
}

// @ 0x0065f700
void SP::cSPUIFeedEdit::Init(EA::UTFWin::IWindow * parent)
{
    char* s = (char*)this;
    if (*(char*)(s + 0x91)) return;
    ((EA::UTFWinExtras::cXHTMLFrameSet*)(s + 0x18))->SetCursors(0x1002, 0x1006, 0x1003, 0x1024);
    IWindow_s0065_ea00* ms = (IWindow_s0065_ea00*)SP::MessageServer();
    if (!ms) return;

    void* old = *(void**)(s + 0x7c);
    if (parent != old) {
        if (parent) (*(FnP)Vslot(parent, 0))(parent);
        *(void**)(s + 0x7c) = parent;
        if (old) (*(FnP)Vslot(old, 4))(old);
    }
    ComObj* m = (ComObj*)StatusDisplay();
    ComObj* q = m->Slot20();
    q->Slot1c(s);
    ((cSPUIFeedEdit*)s)->InitLayout();
    *(char*)(s + 0x91) = 1;
    void* handler = s + 0x10;
    (*(void(__thiscall*)(void*, void*, int))Vslot(ms, 0x20))(ms, handler, 0x3b27023);
    (*(void(__thiscall*)(void*, void*, int))Vslot(ms, 0x20))(ms, handler, 0x1dd7bda9);
    (*(void(__thiscall*)(void*, void*, int))Vslot(ms, 0x20))(ms, handler, 0x3cdd5f9);
    (*(void(__thiscall*)(void*, void*, int))Vslot(ms, 0x20))(ms, handler, 0x49a3777);
}

// @ 0x00ed1fe0
void Container::FUN_00ed1fe0(char show)
{
    Container* self = this;
    if (show == self->f48)
        return;

    void* cat = self->hPaletteCatUI;
    PaletteUIStub* ui = cat != 0 ? (PaletteUIStub*)((FV_i)(*(void***)cat)[0xc / 4])(cat, 0x52deed23) : 0;
    ui->SetVisible(*(bool*)&show);

    struct HandlerBlock {
        void* mpServer;
        void* mpHandler;
        void* mpIdArray;
        int   mnIdArrayCount;
        int   mnPriority;
    };
    HandlerBlock* hb = (HandlerBlock*)&self->hA;

    if (show != 0) {
        char* base = (char*)self + 8;
        void* srv = SP::MessageServer();
        hb->mpServer = srv;
        hb->mpHandler = base;
        hb->mpIdArray = (void*)(kMsgIds + 7);
        hb->mnIdArrayCount = 0xc;
        hb->mnPriority = 0;
        if (srv != 0 && base != 0) {
            for (unsigned int i = 0; i < 0x30; i += 4) {
                void* h = *(void**)((char*)(kMsgIds + 7) + i);
                ((void(__thiscall*)(void*, void*, void*))(*(void***)srv)[9])(srv, base, h);
            }
        }
        ((CallbackStub*)self->callback)->Schedule(false);
    } else {
        if (hb->mpServer != 0) {
            void* srv = hb->mpServer;
            hb->mpServer = 0;
            RemoveHandler(srv, hb->mpHandler, hb->mpIdArray, (void*)hb->mnIdArrayCount, (void*)hb->mnPriority);
        }
        ((CallbackStub*)self->callback)->Cancel();
    }
    ((NotifierStub*)self->notifier)->f(*(bool*)&show);
    self->f48 = show;
}

// ---- declarations carried over for the palette/record functions below (from _at_00ed0000.cpp)
struct SwatchQuery {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual int GetQueryId();  // vtable +0x28
    bool HasDefaultIndex();  // 0x00ecdb80
};
class SwatchItem_ece870 { public:
    SwatchItem_ece870 *Wrap(SwatchItemSrc_ece870 const *qi);          // 0x00ece870
};
struct VecAt5cae30 {
    void* GetCategoryUI(int i);   // 0x005cae30
};
struct ScnPalEntry {
    void* a;         // +0x00
    void* b;         // +0x04
    int   cat;       // +0x08
    int   page;      // +0x0c
    int   sub;       // +0x10
};
typedef void* (__thiscall* FV_pp2)(void*, void*);
struct CSpuiLayout;
struct LayoutStreamRefOps { CSpuiLayout* p; LayoutStreamRefOps& assign(CSpuiLayout* q); };   // 0x00572620
extern "C" bool __fastcall FUN_00ecdb80(int) throw(...);           // 0x00ecdb80
extern "C" void  __cdecl RBTreeInsert_009216a0(void*, void*, void*, int) throw(...); // 0x009216a0
RBNode* RBTreeIncrement(RBNode*);                                  // 0x00921580
void* __stdcall FUN_00ed1f00(void*, int);                          // 0x00ed1f00
void* __stdcall FUN_00ed1f70(void*, int);                          // 0x00ed1f70
int __cdecl ResourceKeyToIcon(int *key);                               // 0x00eece20
struct ResVtbl {
    void* mSlot00; void* mSlot04; void* mSlot08; void* mSlot0c;
    void* mSlot10; void* mSlot14; void* mSlot18; void* mSlot1c;
    void* mSlot20; void* mSlot24;
    int (__thiscall* mSlot28)(void*);                // +0x28
};
struct DataVtbl {
    void* mSlot00; void* mSlot04; void* mSlot08;
    void* (__thiscall* mSlot0c)(void*, unsigned);    // +0x0c
};
struct ResEmbedded { DataVtbl* mpVtbl; };
struct Resource {
    ResVtbl*     mpVtbl;    // +0x00
    void*        mp04;      // +0x04
    ResEmbedded  mEmbed08;  // +0x08
    char TestFlag();        // 0x00ecdb80
};
__forceinline char Resource::TestFlag() { return FUN_00ecdb80((int)this); }
struct AllocRec {
    unsigned m0;      // +0x00
    unsigned m1;      // +0x04
    unsigned m2;      // +0x08
    unsigned mPad0c[3]; // +0x0c..+0x14
    unsigned mKey18;  // +0x18
};
struct ResDB {
    AllocRec* FUN_f3e8a0(unsigned);  // 0x00f3e8a0
};
__forceinline AllocRec* ResDB::FUN_f3e8a0(unsigned int key) { return (AllocRec*)((s00f3de30::cX*)this)->FUN_00f3e8a0(key); }
struct System {
    uint32_t mPad00[0x74 / 4];
    ResDB* mp74; // +0x74
};
struct C_007f54d0 { int Get(); };                    // 0x007f54d0
struct cScenarioData_s00f3_bcb0 { char* GetKey(); };  // 0x00f3bcb0
extern "C" char g_1489cc8[];  // 0x01489cc8
extern "C" char g_1489cc0[];  // 0x01489cc0
extern "C" char g_1489cbc[];  // 0x01489cbc
extern "C" char g_15ac074[];  // 0x015ac074
extern "C" char g_15ac078[];  // 0x015ac078
extern "C" unsigned g_15da7c8; // 0x015da7c8
extern unsigned g_015da7cc;    // 0x015da7cc
extern "C" unsigned g_15da7d0; // 0x015da7d0
struct IntVec {
    int* mpBegin;    // +0x00
    int* mpEnd;      // +0x04
    int* mpCap;      // +0x08
    int  mInline[30];
    void Resize(int n); // 0x00ed30c0
};
struct ObjVec {
    int* mpBegin;   // +0x00
    int* mpEnd;     // +0x04
    int* mpCap;     // +0x08
    void Destroy(int* begin, int* end); // 0x00ed2970
};
struct Pal { void* f_ed1f40(void*); void f_ed3120(int, int); void f_280f0(); };
struct Huge { void Destroy(); };   // 0x00dfbba0
struct Obj74 { int f_3c7f0(int); };
struct BigInner {
    uint32_t mData[0x27e0 / 4];
    BigInner(const BigInner& x);              // 0x00dff1a0
    BigInner& operator=(const BigInner& x);   // 0x00dfee80
};
struct BigElem {
    int      mKey;    // +0x00
    int      mPad04;  // +0x04
    BigInner mInner;  // +0x08
    BigElem(const BigElem& x) : mKey(x.mKey), mInner(x.mInner) {}
    BigElem& operator=(const BigElem& x) { mKey = x.mKey; mInner = x.mInner; return *this; }
};
struct BigVector {
    BigElem* mpBegin; // +0x00
    BigElem* mpEnd;   // +0x04
    BigElem* mpCap;   // +0x08
    void     Insert(BigElem* pos, BigElem* value);       // 0x00ed35d0
    BigElem* InsertAt(BigElem* pos, BigElem* value);     // 0x00ed3740
};
BigElem* FUN_00ed3520(BigElem* first, BigElem* last, BigElem* dst);        // 0x00ed3520
int *FUN_00ed3570(int *first, int *last, int *dst);           // 0x00ed3570
inline void* SpNew(size_t n) { return operator new[]((unsigned)n, "Simulator", 0, 0, kEastlAllocFile, 0xd1); }
namespace SP { struct cSPPaletteCategoryUI_s005c_1d70 : PaletteHolder { void SetPageVisible(int, bool); void Accept(int); }; }
inline void SP::cSPPaletteCategoryUI_s005c_1d70::Accept(int a) { PaletteHolder::Accept(a); }
inline void SP::cSPPaletteCategoryUI_s005c_1d70::SetPageVisible(int a, bool b) { PaletteHolder::SetPageVisible(a, b); }
struct Any { int FindCategoryIndex(); };   // 0x005ca9c0
struct ElemB {
    uint64_t pad[0x27e0 / 8];        // +0x0000
    int      mKey;                   // +0x27e0
    ElemB() {}
    ElemB* Construct();             // 0x00f2d260
    ElemB* CopyCtor(ElemB* o);      // 0x00dfee80
    ElemB(const ElemB& rhs);       // 0x00dff1a0
    ~ElemB();                       // 0x00dfce90
};
struct RecordCopy {
    uint32_t pad[0x27e0 / 4];
    RecordCopy() {}
    RecordCopy(const ElemB& rhs);   // 0x00dff1a0
    ~RecordCopy();                   // 0x00dfce90
};
struct FindScratch {
    ElemB     tmp;
    RecordCopy copy;
    FindScratch() {}
};
struct RecordMap {
    ElemB* mpBegin;         // +0x00
    ElemB* mpEnd;           // +0x04
    ElemB* mpCapacity;      // +0x08
    int     allocA;          // +0x0c
    int     allocB;          // +0x10
    uint8_t flags;           // +0x14
    ElemB* Find(int* key);  // 0x00ed37c0
    ElemB* InsertAt(ElemB* pos, int* key);  // 0x00ed3740
    void    FUN_00ed1ec0();   // 0x00ed1ec0
};
void __fastcall FUN_00ed1ec0(Container*);   // 0x00ed1ec0
__forceinline void RecordMap::FUN_00ed1ec0() { ::FUN_00ed1ec0((Container*)this); }
__forceinline ElemB* RecordMap::InsertAt(ElemB* pos, int* key) {
    return (ElemB*)((BigVector*)this)->InsertAt((BigElem*)pos, (BigElem*)key);
}

// @ 0x00ed20c0
int Container::FUN_00ed20c0(int key)
{
    Container* self = this;
    ScnPalEntry* e;

    if (key == (int)0xd37c1045)
        key = (int)0x5b3d1d0d;
    else if (key == (int)0xc7fdcb1e)
        key = (int)0x6031c03a;

    e = (ScnPalEntry*)self->vec0;
    int count = 0;
    for (; e != (ScnPalEntry*)self->vec0End; ++e) {
        SwatchQuery* item = (SwatchQuery*)e->a;
        if (item->GetQueryId() == key && item->HasDefaultIndex())
            ++count;
    }
    return count;
}

struct il2c_vc0_s00ed2130 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(int);
};
struct il2c_vc1_s00ed2130 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00ed2130 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc3_s00ed2130 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
extern "C" unsigned char g_01489c9c[];


extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00ed2130
void __stdcall FUN_00ed2130(void** slot, void* value)
{
    int t1041, t1050, t1051;
    if ((int)value != 0) {
        ((il2c_vc0_s00ed2130*)value)->s4(*(int*)(char*)slot);
        int t1012 = *(int*)(char*)slot;
        if ((int)value != t1012) {
            ((il2c_vc1_s00ed2130*)value)->s1();
            *(int*)(char*)slot = (int)value;
            if (t1012 != 0) {
                ((il2c_vc2_s00ed2130*)t1012)->s2();
            }
        }
        return;
    }
    int t1029 = *(int*)(char*)slot;
    if (t1029 == 0) {
        return;
    }
    int t1033 = (int)((il2c_vc3_s00ed2130*)(t1029 + 8))->s3(119725650);
    if (t1033 == 0) {
        return;
    }
    int t1037 = (int)operator new[](36, (char const *)g_01489c9c, 0, 0, (char const *)0, 0);
    if (t1037 != 0) {
        t1041 = (int)((SwatchItem_ece870*)t1037)->Wrap((const SwatchItemSrc_ece870*)t1033);
    } else {
        t1041 = 0;
    }
    ((LayoutStreamRefOps*)slot)->assign((CSpuiLayout*)t1041);
}

// @ 0x00ed2210
void* __fastcall FUN_00ed2210(void** dst, void* unused, void* src)
{
    void* a = ((void**)src)[0];
    dst[0] = a;
    if (a != 0)
        ((FV_v)(*(void***)a)[4 / 4])(a);
    a = ((void**)src)[1];
    dst[1] = a;
    if (a != 0)
        ((FV_v)(*(void***)a)[8 / 4])(a);
    dst[2] = ((void**)src)[2];
    dst[3] = ((void**)src)[3];
    ((int*)dst)[4] = ((int*)src)[4];
    (void)unused;
    return dst;
}

// @ 0x00ed2260
void* __fastcall FUN_00ed2260(void** dst, void* unused, void** src)
{
    void* na;
    void* oa;
    void* nb;
    void* ob;

    na = src[0];
    oa = dst[0];
    if (na != oa) {
        if (na != 0)
            ((FV_v)(*(void***)na)[4 / 4])(na);
        dst[0] = na;
        if (oa != 0)
            ((FV_v)(*(void***)oa)[8 / 4])(oa);
    }
    nb = src[1];
    ob = dst[1];
    if (nb != ob) {
        if (nb != 0)
            ((FV_v)(*(void***)nb)[8 / 4])(nb);
        dst[1] = nb;
        if (ob != 0)
            ((FV_v)(*(void***)ob)[0xc / 4])(ob);
    }
    dst[2] = src[2];
    dst[3] = src[3];
    ((int*)dst)[4] = ((int*)src)[4];
    (void)unused;
    return dst;
}

// @ 0x00ed22e0
void* __cdecl FUN_00ed22e0(void* first, void* last, void* dst)
{
    for (; first != last; first = (char*)first + 0x14, dst = (char*)dst + 0x14) {
        if (dst != 0) {
            void* a;
            a = ((void**)first)[0];
            *(void**)dst = a;
            if (a != 0)
                ((FV_v)(*(void***)a)[4 / 4])(a);
            a = ((void**)first)[1];
            ((void**)dst)[1] = a;
            if (a != 0)
                ((FV_v)(*(void***)a)[8 / 4])(a);
            ((int*)dst)[2] = ((int*)first)[2];
            ((int*)dst)[3] = ((int*)first)[3];
            ((int*)dst)[4] = ((int*)first)[4];
        }
    }
    return dst;
}

// @ 0x00ed2340
void* __cdecl FUN_00ed2340(void* first, void* last, void* dst)
{
    for (; first != last; first = (char*)first + 0x14, dst = (char*)dst + 0x14) {
        void* a = ((void**)first)[1];
        if (a != 0)
            ((FV_v)(*(void***)a)[0xc / 4])(a);
        a = ((void**)first)[0];
        if (a != 0)
            ((FV_v)(*(void***)a)[8 / 4])(a);
    }
    return dst;
}

// @ 0x00ed2410
void __fastcall FUN_00ed2410(Container* self, int* unused, int param2, int param3, int param4)
{
    int   i;
    unsigned k, j;
    void* p = self->hPaletteCatUI;
    void* cat;

    if (p != 0)
        cat = ((FV_i)(*(void***)p)[0xc / 4])(p, 0x52deed23);
    else
        cat = 0;

    for (i = 0; i < (*(int*)((char*)cat + 0x38) - *(int*)((char*)cat + 0x34)) >> 2; ++i) {
        if (param2 == (int)((VecAt5cae30*)cat)->GetCategoryUI(i)) {
            int keys[2];
            keys[0] = param4;
            keys[1] = param3;

            for (k = 0; k < 2; ++k) {
                int page = keys[k];
                void* pageUI;
                ScnPalEntry** v[2];
                if (page < 0)
                    continue;
                if (page >= (int)((*(int*)((char*)param2 + 0x8c) - *(int*)((char*)param2 + 0x88)) >> 3))
                    continue;
                pageUI = (void *)(((CategoryUI*)param2)->GetPageUI(page));

                v[0] = (ScnPalEntry**)&self->vec0;
                v[1] = (ScnPalEntry**)&self->vec1;
                for (j = 0; j < 2; ++j) {
                    ScnPalEntry** tab = (ScnPalEntry**)v[j];
                    ScnPalEntry* e = tab[0];
                    ScnPalEntry* end = tab[1];
                    for (; e < end; ++e) {
                        if (i != e->cat || page != e->page)
                            continue;
                        if (page == param4) {
                            if (e->a != 0) {
                                void* qi = ((FV_i)(*(void***)((char*)e->a + 8))[0xc / 4])(
                                                (char*)e->a + 8, 0x722de52);
                                if (qi != 0) {
                                    void* made = operator new[](0x24, "UI/cSPScenarioPaletteItemUIBase",
                                                                0, 0, 0, 0);
                                    if (made != 0)
                                        made = ((SwatchItem_ece870*)made)->Wrap((const SwatchItemSrc_ece870 *)qi);
                                    else
                                        made = 0;
                                    {
                                        void* old = e->a;
                                        if (made != old) {
                                            if (made != 0)
                                                ((FV_v)(*(void***)made)[4 / 4])(made);
                                            e->a = made;
                                            if (old != 0)
                                                ((FV_v)(*(void***)old)[8 / 4])(old);
                                        }
                                    }
                                }
                            }
                        } else if (page == param3) {
                            void* sc = ((VecAt5cae30*)pageUI)->GetCategoryUI(e->sub);
                            ((void(__thiscall*)(Container*, void**, void*))FUN_00ed2130)(
                                self, &e->a,
                                (sc != 0) ? ((FV_i)(*(void***)((char*)sc + 0xc))[0xc / 4])(
                                                (char*)sc + 0xc, 0x722de52)
                                          : 0);
                        }
                    }
                }
            }
            return;
        }
    }
}

// @ 0x00ed2600
void SimPalette::Launch(void* resource, char flag)
{
    struct Rec3 { unsigned m0, m1, m2; };
    struct PadBase { int pad[3]; };
    struct InnerBase { int x; };
    struct Deriv : PadBase, InnerBase {};
    Resource* res = (Resource*)resource;
    unsigned hash = 0xad63f994;
    bool isDefault = (((C_007f54d0*)res)->Get() == -2);
    int count = 1;
    int type = res->mpVtbl->mSlot28(res);

    if (type != 0x867a9ee9) {
        count = GetOption(type);
        if (!res->TestFlag())
            count++;

        switch (type) {
        case 0xe34e8a60:
            hash = isDefault ? 0xb6277d21u : 0xf25aef31u;
            break;
        case 0x6031c03a:
            hash = 0x0b0b84ae;
            break;
        case 0x7998ce71:
            hash = 0x23515eaa;
            break;
        case 0xd37c1045:
            hash = 0x258dc2ac;
            break;
        case 0xe137ff08:
            hash = 0x406d9049;
            break;
        case 0xb10e526f:
            hash = 0x7602b820;
            break;
        case 0xcf56099a:
            hash = 0x54042a4b;
            break;
        case 0x5b3d1d0d: {
            ResDB* db = ((System*)reinterpret_cast<cGlobals*&>(gpGlobalUI))->mp74;
            AllocRec* rec = db->FUN_f3e8a0((unsigned)((C_007f54d0*)res)->Get());
            if (!rec) {
                hash = 0x026d8c5e;
            } else {
                switch (rec->mKey18) {
                case 0x1a4e0708:
                case 0x2090a11b:
                case 0x441cd3e6:
                case 0x449c040f:
                    hash = 0x258dc2ac;
                    break;
                case 0x7d433fad:
                case 0xbc1041e6:
                case 0x9ad7d4aa:
                case 0xf670aa43:
                    hash = 0x9bec2b97;
                    break;
                case 0x2a5147a9:
                case 0x1f2a25b6:
                case 0x8f963dcb:
                case 0xc15695da:
                    hash = 0x6ddbf5f3;
                    break;
                default:
                    break;
                }
            }
            break;
        }
        default:
            break;
        }
    }

    Rec3 recVal;
    recVal.m0 = 0;
    recVal.m1 = 0;
    recVal.m2 = 0;
    if (((C_007f54d0*)res)->Get() != -1) {
        if (((C_007f54d0*)res)->Get() == -2) {
            recVal = *(Rec3*)((cScenarioData_s00f3_bcb0*)((System*)reinterpret_cast<cGlobals*&>(gpGlobalUI))->mp74)->GetKey();
        } else {
            ResDB* db = ((System*)reinterpret_cast<cGlobals*&>(gpGlobalUI))->mp74;
            AllocRec* rec = db->FUN_f3e8a0((unsigned)((C_007f54d0*)res)->Get());
            if (rec)
                recVal = *(Rec3*)rec;
        }
    }

    void* data = 0;
    MakeLaunchData(0, (RCObj**)&data);
    unsigned* quad = (unsigned*)((char*)data + 0x24);
    quad[0] = g_15da7c4;
    quad[1] = g_15da7c8;
    quad[2] = g_015da7cc;
    quad[3] = g_15da7d0;
    *((char*)data + 0x34) = 0;

    if (hash) {
        Obj44* obj = (Obj44*)operator new[](0x48, "Simulator", 0, 0, 0, 0);
        mp44 = obj ? obj->Ctor() : 0;
        mp44->mFlag14 = 0;
        mp44->mpAddr30 = (void*)0x00ad0e52;
        mp44->mGameMode = SP::GetCurrentGameMode();
        mp44->mHash = hash;
        mp44->mpLookup0c = res->mEmbed08.mpVtbl->mSlot0c(&res->mEmbed08, 0xee3f516e);
        *(Rec3*)&mp44->mRec0 = recVal;
        mp44->mFlag24 = flag;
        mp44->mFlag10 = 0;
        mp44->mFlag11 = 1;

        void* d = data;
        void** pRef = &mp44->mpRef44;
        void* old = *pRef;
        if (d != old) {
            if (d)
                ((RefObj*)d)->mpVtbl->mSlot04(d);
            *pRef = d;
            if (old)
                ((RefObj*)old)->mpVtbl->mSlot08(old);
        }

        mp44->mpInner3c = (InnerBase*)(Deriv*)this;
        if (isDefault)
            mp44->mIndex34 = 1;
        else
            mp44->mIndex34 = count;
        FUN_0064a990((cSPUIAssetBrowserLaunch*)mp44);
    }

    if (data)
        ((RefObj*)data)->mpVtbl->mSlot08(data);}

// @ 0x00ed2a50
void** RefMap::InsertUnique(void** result, RBNode* pos, void** key, char flag)
{
    int side = (flag == 0 && pos != (RBNode*)&mAnchor && *key >= pos->mpValue) ? 1 : 0;
    RBNode* node = (RBNode*)operator new[](0x14, "Simulator", 0, 0, (const char*)((char*)kEastlAllocFile), 0xd1);
    if (&node->mpValue) {
        node->mpValue = *key;
        if (node->mpValue)
            ((RefObj*)node->mpValue)->mpVtbl->mSlot08(node->mpValue);
    }
    RBTreeInsert_009216a0(node, pos, &mAnchor, side);
    void** destination = *(void** volatile*)&result;
    mSize++;
    *destination = node;
    return destination;
}

// @ 0x00ed2ae0
void RefMap::Erase(void** result, RBNode* node)
{
    void* next;
    RBNode* n = node;
    mSize--;
    next = (void*)RBTreeIncrement(n);
    eastl::RBTreeErase((eastl::rbtree_node_base *)n, (eastl::rbtree_node_base *)&mAnchor);
    if (RefObj* v = (RefObj*)n->mpValue)
        v->mpVtbl->mSlot0c(v);
    operator delete[](n);
    *result = next;
}

// @ 0x00ed2bc0
void SimPalette::Destroy()
{    extern char g_1489cc8[];
    extern char g_1489cc0[];
    extern char g_1489cbc[];
    extern char g_15ac074[];
    extern char g_15ac078[];

    mpVtbl00 = g_1489cc8;
    mpVtbl08 = g_1489cc0;
    mpVtbl0c = g_1489cbc;

    Singleton* s = FUN_00920090();
    s->mpVtbl->mSlot08(s, g_15ac074);
    s = FUN_00920090();
    s->mpVtbl->mSlot08(s, g_15ac078);

    struct LocalMap : RefMap {
        void Clear() { Nuke(mRoot); }
    };
    ((LocalMap*)&mMap)->Clear();

    ((ObjVec*)((char*)this + 0x70))->Destroy((int*)mVec70.mpBegin, (int*)mVec70.mpEnd);
    if (mVec70.mpBegin && ((int*)mVec70.mpBegin)[-1])
        operator delete[](mVec70.mpBegin);

    ((ObjVec*)((char*)this + 0x5c))->Destroy((int*)mVec5c.mpBegin, (int*)mVec5c.mpEnd);
    if (mVec5c.mpBegin && ((int*)mVec5c.mpBegin)[-1])
        operator delete[](mVec5c.mpBegin);

    if (mp50)
        mp50->mpVtbl->mRelease(mp50);

    if (mp4c)
        mp4c->mpVtbl->mReleaseAlt(mp4c);

    if (mp38)
        mp38->mpVtbl->mRelease(mp38);

    if (mpHandler24) {
        Handler* h = mpHandler24;
        mpHandler24 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)mH28, (unsigned int const*)mH2c, mH30, mH34);
    }
    if (mpHandler10) {
        Handler* h = mpHandler10;
        mpHandler10 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)mH14, (unsigned int const*)mH18, mH1c, mH20);
    }

    mpVtbl08 = ((char*)g_13eb394);
    mpVtbl00 = g_13ec458;}

// @ 0x00ed3120
__declspec(noinline) void SimPalette::UpdateCategory(CategoryUI* cat, char flag)
{
    if (!cat)
        return;

    if (flag) {
        struct IRefLocal {
            virtual void s0() {}
            virtual void s4() {}
            virtual void AddRef() {}
            virtual void Release() {}
        };
        void* key = cat;
        ((IRefLocal*)cat)->AddRef();
        MapInsertResult result;
        struct Tag { char c; } z;
        z.c = 0;
        typedef void (__thiscall* InsertFn)(RefMap*, MapInsertResult*, void**, Tag);
        void (RefMap::*pmf)(MapInsertResult*, void**, int) = &RefMap::Insert;
        ((InsertFn&)pmf)(&mMap, &result, &key, z);
        ((IRefLocal*)cat)->Release();
        return;
    }

    int data = LoadPageState(cat);
    int pageCount = (int)(cat->mpEntriesEnd - cat->mpEntriesBegin) >> 3;

    struct FixedIntVec {
        int* mpBegin;
        int* mpEnd;
        int* mpCap;
        int  mAlloc;
        void* mpPoolBegin;
        int  mPad14;
        int  mInline[30];
    };
    FixedIntVec flags;
    flags.mpPoolBegin = flags.mInline;
    flags.mpEnd = flags.mInline;
    flags.mpBegin = flags.mInline;
    flags.mpCap = flags.mInline + 30;
    ((IntVec*)&flags)->Resize(pageCount);

    int visible = 0;
    bool sawLast = false;
    if (pageCount > 0) {
        for (int i = 0; i < pageCount; i++) {
            PageUI* page = (PageUI *)(cat->GetPageUI(i));
            struct PageItems { int* mpBegin; int* mpEnd; };
            PageItems* items = (PageItems*)&page->mpItemsBegin;
            int itemCount = (int)(items->mpEnd - items->mpBegin);
            int found = CountPageItems(data, i);
            flags.mpBegin[i] = 0;
            if (found == itemCount)
                flags.mpBegin[i] = 1;
            else if (found > 0)
                flags.mpBegin[i] = -1;

            ((SP::cSPPaletteCategoryUI_s005c_1d70*)cat)->SetPageVisible(i, flags.mpBegin[i] != 0);
            if (flags.mpBegin[i] != 0)
                visible++;
            sawLast = sawLast || (flags.mpBegin[i] == -1);
        }
    }

    if (!visible) {
        ((SP::cSPPaletteCategoryUI_s005c_1d70*)cat)->SetPageVisible(cat->mCurrentPage, 1);
    } else if (visible < pageCount) {
        int cur = cat->mCurrentPage;
        if (flags.mpBegin[cur] == 0) {
            int i = 0;
            if (((int)(cat->mpEntriesEnd - cat->mpEntriesBegin) >> 3) > 0) {
                struct EntrySpan { char* mpBegin; char* mpEnd; };
                EntrySpan* entries = (EntrySpan*)&cat->mpEntriesBegin;
                int n = (int)(entries->mpEnd - entries->mpBegin) >> 3;
                do {
                    if (flags.mpBegin[i] != 0) {
                        cat->SetPageIndex(i);
                        cur = cat->mCurrentPage;
                        break;
                    }
                    i++;
                } while (i < n);
            }
        }
        if (!sawLast) {
            int idx = cur + 1;
            while (idx != cur) {
                if (idx == pageCount)
                    idx = 0;
                if (flags.mpBegin[idx] == 0) {
                    ((SP::cSPPaletteCategoryUI_s005c_1d70*)cat)->SetPageVisible(idx, 1);
                    break;
                }
                idx++;
            }
        }
    }

    ((SP::cSPPaletteCategoryUI_s005c_1d70*)cat)->Accept(0);
    UpdateMap(cat, cat->mCurrentPage, -1);

    if (flags.mpBegin && flags.mpBegin != flags.mpPoolBegin)
        operator delete[](flags.mpBegin);
}

struct il2c_vc0_s00ed3350 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int);
};
struct C_00ed1f00_s00ed3350 { int FUN_00ed1f00(unsigned int, unsigned int); };
struct C_00ed1f40_s00ed3350 { int FUN_00ed1f40(unsigned int); };
struct C_00ed3120_s00ed3350 : SimPalette { int FUN_00ed3120(unsigned int, unsigned int); };
inline int C_00ed3120_s00ed3350::FUN_00ed3120(unsigned int a, unsigned int b) { UpdateCategory((CategoryUI*)a, b); return 0; }

// @ 0x00ed3350
extern "C" void __fastcall FUN_00ed3350(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1020;
    int t1021;
    t1001 = (int)((a4));
    t1004 = (int)((self));
    if (t1001 != (int)(-2)) {
        t1006 = (int)(t1004 + (int)112);
        t1009 = (int)((C_00ed1f00_s00ed3350*)((int)(self)))->FUN_00ed1f00(t1006, t1001);
        if (t1009 == 0) {
            t1010 = t1004;
            t1009 = (int)((C_00ed1f40_s00ed3350*)(t1010))->FUN_00ed1f40(t1006);
            t1013 = t1009;
            if (t1013 != 0) {
                t1014 = (*(int*)((char*)(t1013)));
                ((il2c_vc0_s00ed3350*)(t1014))->s7(t1001);
                t1020 = (*(int*)((char*)(t1013) + 4));
                t1021 = t1004;
                t1009 = (int)((C_00ed3120_s00ed3350*)(t1021))->FUN_00ed3120(t1020, 1u);
            }
        }
    }
    return;
}

struct il2c_vc0_s00ed33a0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
};
struct C_00ed1f00_s00ed33a0 { int FUN_00ed1f00(unsigned int, unsigned int); };
struct C_00ed3120_s00ed33a0 : SimPalette { int FUN_00ed3120(unsigned int, unsigned int); };
inline int C_00ed3120_s00ed33a0::FUN_00ed3120(unsigned int a, unsigned int b) { UpdateCategory((CategoryUI*)a, b); return 0; }
struct TutorialManager : s00f3c060::TutorialManager { unsigned int GetGoalCount(unsigned int); };
inline unsigned int TutorialManager::GetGoalCount(unsigned int a) { return s00f3c060::TutorialManager::GetGoalCount(a); }

// @ 0x00ed33a0
extern "C" void __fastcall FUN_00ed33a0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1021;
    int t1022;
    t1001 = (int)((a4));
    t1005 = (int)((self));
    t1006 = (int)(t1005 + (int)112);
    t1009 = (int)((C_00ed1f00_s00ed33a0*)((int)(self)))->FUN_00ed1f00(t1006, t1001);
    t1010 = t1009;
    if (t1001 != (int)(-2)) {
        if (t1010 != 0) {
            t1011 = (int)((*(int*)((unsigned char*)&gpGlobalUI)));
            t1012 = (*(int*)((char*)(t1011) + 116));
            t1009 = (int)((TutorialManager*)(t1012))->GetGoalCount(t1001);
            if (t1009 == 0) {
                t1015 = (*(int*)((char*)(t1010)));
                ((il2c_vc0_s00ed33a0*)(t1015))->s8();
                t1021 = (*(int*)((char*)(t1010) + 4));
                t1022 = t1005;
                t1009 = (int)((C_00ed3120_s00ed33a0*)(t1022))->FUN_00ed3120(t1021, 1u);
            }
        }
    }
    return;
}

// @ 0x00ed33f0
void SimPalette::RemoveCategory(int unused, void* arg)
{
    (void)unused;
    Handler* handler = mp40;
    if (!handler)
        return;
    XPaletteUI* ui = (XPaletteUI*)handler->mpVtbl->mLookup(handler, 0x52deed23);
    if (!ui)
        return;

    ui->UpdateCategories((int)arg);
    if (!mMap.mSize)
        return;

    int current = ((Any*)ui)->FindCategoryIndex();
    void* category = ui->GetCategoryUI(current);

    RBNode* nodeEnd = (RBNode*)&mMap.mAnchor;
    RBNode* node = mMap.mBegin;
    while (node != nodeEnd) {
        if (category == node->mpValue)
            break;
        node = (RBNode*)RBTreeIncrement(node);
    }
    if (node == (RBNode*)&mMap.mAnchor)
        node = mMap.mBegin;

    UpdateCategory((CategoryUI*)node->mpValue, 0);
    void* next;
    (void)next;
    mMap.Erase(&next, node);
}

struct Elem4e0_00ed34a0 {
    char mData[0x4e0];
};
inline void DestroyRange_00ed34a0(Elem4e0_00ed34a0* first, Elem4e0_00ed34a0* last)
{
    for (; first < last; ++first)
        ((Huge*)first)->Destroy();
}
struct FixedVec_00ed34a0 {
    Elem4e0_00ed34a0* mpBegin;
    Elem4e0_00ed34a0* mpEnd;
    char  mRest[0x2710];
    void Destroy() {
        DestroyRange_00ed34a0(mpBegin, mpEnd);
        if (mpBegin && *(int*)((char*)mpBegin - 4))
            operator delete[](mpBegin);
    }
};
struct BigInner_00ed34a0 {
    char mPad[0x70];
    FixedVec_00ed34a0 mVec;
    Pal mTail;
    char mTailRest[0x57];
    void Destroy() {
        mTail.f_280f0();
        mVec.Destroy();
    }
};
struct BigElem_00ed34a0 {
    int mKey;
    int mPad04;
    BigInner_00ed34a0 mInner;
    void Destroy() {
        mInner.Destroy();
    }
};

// @ 0x00ed34a0
int __cdecl FUN_00ed34a0(int a, int b, int c)
{
    for (; a != b; a += 0x27e8, c += 0x27e8) {
        ((BigElem_00ed34a0*)a)->Destroy();
    }
    return c;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];

struct C_00dff1a0_s00ed35d0 { void FUN_00dff1a0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00ed35d0 {
    __forceinline void f_s00ed35d0() {
        int t1069;
        t1069 = (int)(*(int*)((char*)this));
        if (t1069 != (int)0) {
            operator delete[]((void *)t1069);
        }
    }
};
// @ 0x00ed35d0
void BigVector::Insert(BigElem* pos, BigElem* value)
{
    int t1074, t1075;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 10216);
            }
        }
        if (t1004 != 0) {
            *(int*)t1004 = (int)(((int)(*(int*)((char*)t1004 - 10216))));
            ((C_00dff1a0_s00ed35d0*)(((int)(t1004 + 8))))->FUN_00dff1a0((unsigned int)(((int)(t1004 + (-10208)))));
        }
        int t1014 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_00ed3570)(pos, (unsigned int)(t1014 + (-10216)), t1014);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        ((ElemB*)(((int)((int)pos + 8))))->CopyCtor((ElemB*)(pa8 + 8));
        *(int*)((char*)t1003 + 4) += 10216;
        return;
    }
    int t1036 = (t1004 - *(int*)t1003) / 10216;
    if (t1036 != 0) {
        t1074 = t1036 + t1036;
    } else {
        t1074 = 1;
    }
    if (t1074 != 0) {
        int t1038 = t1074 * 10216;
        t1075 = (int)operator new[]((unsigned int)t1038, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1075 = 0;
    }
    int t1045 = *(int*)t1003;
    int t1050 = (int)((int(__cdecl*)(...))&FUN_00ed3520)(t1045, pos, t1075);
    ((void(__cdecl*)(...))&FUN_00ed34a0)(t1045, pos, t1075);
    if (t1050 != 0) {
        *(int*)t1050 = *(int*)(char*)value;
        ((C_00dff1a0_s00ed35d0*)(((int)(t1050 + 8))))->FUN_00dff1a0((unsigned int)((int)value + 8));
    }
    int t1062 = t1050 + 10216;
    int t1061 = *(int*)((char*)t1003 + 4);
    int t1077 = (int)((int(__cdecl*)(...))&FUN_00ed3520)(pos, t1061, t1062);
    ((void(__cdecl*)(...))&FUN_00ed34a0)(pos, t1061, t1062);
    ((il2c_m1_00ed35d0*)t1003)->f_s00ed35d0();
    *(int*)t1003 = t1075;
    *(int*)((char*)t1003 + 4) = t1077;
    *(int*)((char*)t1003 + 8) = ((t1074 * 10216) + t1075);
}

// @ 0x00ed3740
BigElem* BigVector::InsertAt(BigElem* pos, BigElem* value)
{
    int index = (int)(pos - mpBegin);
    if (pos == mpEnd && mpEnd != mpCap) {
        BigElem* slot = mpEnd;
        mpEnd = mpEnd + 1;
        if (slot)
            slot->BigElem::BigElem(*value);
    } else {
        Insert(pos, value);
    }
    return mpBegin + index;
}

// @ 0x00ed37c0
ElemB* RecordMap::Find(int* key)
{
    // The caller also passes its comparison object. The search uses only the first three arguments.
    typedef int* (__cdecl *Search)(void*, void*, void*, char);
    ElemB* end = mpEnd;
    ElemB* pos = (ElemB*)((Search)FUN_00ed29b0)(mpBegin, end, key, flags);
    if (pos != end && *key >= *(int*)pos) {
        // Stock cl merges these return arms after assigning registers.
        if (reinterpret_cast<unsigned int>(end) & 0x100)
            return (ElemB*)((char*)pos + 8);
        else
            return (ElemB*)((char*)pos + 8);
    }

    FindScratch scratch;
    ElemB* ins = scratch.tmp.Construct();
    scratch.tmp.mKey = *key;
    scratch.copy.RecordCopy::RecordCopy(*ins);
    end = mpEnd;
    const volatile int& insertionKey = scratch.tmp.mKey;
    int k = insertionKey;
    if (pos != end && k < *(int*)pos)
        pos = (ElemB*)((Search)FUN_00ed29b0)(mpBegin, pos, &scratch.tmp.mKey, flags);
    else
        pos = (ElemB*)((Search)FUN_00ed29b0)(pos, end, &scratch.tmp.mKey, flags);

    if (pos == end || k < *(int*)pos)
        pos = InsertAt(pos, &scratch.tmp.mKey);
    return (ElemB*)((char*)pos + 8);
}

// @ 0x00ed38a0
void ScnRecBody::RemoveIcon(int key)
{
    int id = key;
    if (id == -1)
        return;

    char* db = reinterpret_cast<Globals*&>(gpGlobalUI)->sub->db;
    ElemB* rec = ((RecordMap*)(db + 0x2bf4))->Find(&key);

    PalEntry* e = (PalEntry*)FUN_00ed1f00(&palVecA, id);
    if (!e) {
        int icon = ResourceKeyToIcon((int *)((int)rec));
        e = (PalEntry*)FUN_00ed1f70(&palVecA, icon);
        if (!e)
            return;
        void* obj = e->item;
        ((void(__thiscall*)(void*, int))(*(void***)obj)[0x1c / 4])(obj, key);
    }
    ((SimPalette*)this)->UpdateCategory((CategoryUI*)e->pal, 1);
}

// @ 0x00ed29b0
int* __cdecl FUN_00ed29b0(int* a, int* b, int* key)
{
    int n = (int)((char*)b - (char*)a) / 0x27e8;
    while (n > 0) {
        int half = n >> 1;
        int* mid = (int*)((char*)a + half * 0x27e8);
        if (*mid < *key) {
            a = (int*)((char*)mid + 0x27e8);
            n = n - 1 - half;
        } else {
            n = half;
        }
    }
    return a;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00ed2e40 {
    virtual void s0();
    virtual void s1(int, int);
};
struct il2c_vc1_s00ed2e40 {
    virtual void s0();
    virtual void s1(int, int);
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_0140b5a0[];
extern "C" unsigned char g_01489cbc[];
extern "C" unsigned char g_01489cc0[];
extern "C" unsigned char g_01489cc8[];
extern "C" unsigned char g_015ac074[];
extern "C" unsigned char g_015ac078[];
// @ 0x00ed2e40
SimPalette* SimPalette::Construct()
{
    int t1001 = 0;
    int t1004 = (int)this;
    *(int*)((char*)t1004 + 4) = t1001;
    *(volatile int*)((char*)t1004 + 8) = (int)g_013eb394;
    *(volatile int*)((char*)t1004 + 12) = (int)g_0140b5a0;
    *(int*)t1004 = (int)g_01489cc8;
    *(int*)((char*)t1004 + 8) = (int)g_01489cc0;
    *(int*)((char*)t1004 + 12) = (int)g_01489cbc;
    *(int*)((char*)t1004 + 16) = t1001;
    *(int*)((char*)t1004 + 20) = t1001;
    *(int*)((char*)t1004 + 24) = t1001;
    *(int*)((char*)t1004 + 28) = t1001;
    *(int*)((char*)t1004 + 32) = t1001;
    *(int*)((char*)t1004 + 36) = t1001;
    *(int*)((char*)t1004 + 40) = t1001;
    *(int*)((char*)t1004 + 44) = t1001;
    *(int*)((char*)t1004 + 48) = t1001;
    *(int*)((char*)t1004 + 52) = t1001;
    *(int*)((char*)t1004 + 56) = t1001;
    *(int*)((char*)t1004 + 60) = t1001;
    *(int*)((char*)t1004 + 64) = t1001;
    *(int*)((char*)t1004 + 68) = t1001;
    *(unsigned char*)((char*)t1004 + 72) = (unsigned char)((unsigned char)t1001);
    *(int*)((char*)t1004 + 76) = t1001;
    *(int*)((char*)t1004 + 80) = t1001;
    *(int*)((char*)t1004 + 88) = t1001;
    *(int*)((char*)t1004 + 92) = t1001;
    *(int*)((char*)t1004 + 96) = t1001;
    *(int*)((char*)t1004 + 100) = t1001;
    *(int*)((char*)t1004 + 112) = t1001;
    *(int*)((char*)t1004 + 116) = t1001;
    *(int*)((char*)t1004 + 120) = t1001;
    _ReadWriteBarrier();
    int t1005 = t1004 + 136;
    memset((void*)t1005, 0, 16);
    *(int*)t1005 = t1005;
    *(int*)((char*)t1004 + 140) = t1005;
    *(int*)((char*)t1004 + 144) = t1001;
    *(unsigned char*)((char*)t1004 + 148) = (unsigned char)((unsigned char)t1001);
    *(int*)((char*)t1004 + 152) = t1001;
    ((il2c_vc0_s00ed2e40*)(int)((int(__cdecl*)(...))&FUN_00920090)())->s1((int)g_015ac078, t1001);
    ((il2c_vc1_s00ed2e40*)(int)((int(__cdecl*)(...))&FUN_00920090)())->s1((int)g_015ac074, t1001);
    return (SimPalette*)t1004;
}

struct R_s00ed2f30 {
    static int __cdecl FUN_00ed2390(...);
    static int __cdecl FUN_00f47380(...);
};
struct il2c_vc0_s00ed2f30 {
    virtual ~il2c_vc0_s00ed2f30();
};
struct il2c_vc1_s00ed2f30 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s00ed2f30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
};
struct il2c_vc3_s00ed2f30 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00ed2f30 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc5_s00ed2f30 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc6_s00ed2f30 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc7_s00ed2f30 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc8_s00ed2f30 {
    virtual void s0(); virtual void s1();
};
struct C_005c5c20_s00ed2f30 { void FUN_005c5c20(); };
struct C_005cba90_s00ed2f30 { void FUN_005cba90(); };


// @ 0x00ed2f30
__declspec(noinline) void SimPalette::Shutdown()
{
    int t1106;
    int t1005 = *(int*)&mpHandler24;
    int t1007 = 0;
    if (t1005 != t1007) {
        *(int*)&mpHandler24 = t1007;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1005, (EA::Messaging::IHandler *)mH28, (unsigned int const *)mH2c, (unsigned int)mH30, (int)mH34);
    }
    int t1015 = *(int*)&mp58;
    if (t1015 != t1007) {
        ((EA::CallbackSystem::Callback*)t1015)->Cancel();
        int t1019 = *(int*)&mp58;
        if (t1019 != t1007) {
            delete (il2c_vc0_s00ed2f30*)t1019;
        }
        *(int*)&mp58 = t1007;
    }
    int t1025 = *(int*)&mp4c;
    if (t1025 != t1007) {
        FUN_00ed0b70((void *)t1025);
        int t1029 = *(int*)&mp4c;
        if (t1029 != t1007) {
            *(int*)&mp4c = t1007;
            ((il2c_vc1_s00ed2f30*)t1029)->s2();
        }
    }
    int t1035 = *(int*)&mp50;
    if (t1035 != t1007) {
        ((il2c_vc2_s00ed2f30*)t1035)->s9();
        int t1041 = *(int*)&mp50;
        if (t1041 != t1007) {
            *(int*)&mp50 = t1007;
            ((il2c_vc3_s00ed2f30*)t1041)->s1();
        }
    }
    int t1047 = *(int*)((char*)this + 92);
    int t1048 = *(int*)((char*)this + 96);
    int t1049 = (int)this + 92;
    int t1050 = (int)FUN_00ed2390((void*)t1048, (void*)t1048, (void*)t1047);
    ((void(__thiscall*)(void*, int, unsigned int))&FUN_00ed2970)((void*)t1049, t1050, (unsigned int)*(int*)((char*)t1049 + 4));
    int t1065 = (t1048 - t1047) / (-20);
    int t1066 = t1065 + (t1065 * 4);
    int t1067 = t1066 + t1066;
    *(int*)((char*)t1049 + 4) += (t1067 + t1067);
    int t1069 = *(int*)((char*)this + 112);
    int t1070 = *(int*)((char*)this + 116);
    int t1071 = (int)this + 112;
    int t1072 = (int)FUN_00ed2390((void*)t1070, (void*)t1070, (void*)t1069);
    ((void(__thiscall*)(void*, int, unsigned int))&FUN_00ed2970)((void*)t1071, t1072, (unsigned int)*(int*)((char*)t1071 + 4));
    int t1087 = (t1070 - t1069) / (-20);
    int t1088 = t1087 + (t1087 * 4);
    int t1089 = t1088 + t1088;
    *(int*)((char*)t1071 + 4) += (t1089 + t1089);
    int t1091 = *(int*)&mp40;
    if (t1091 != 0) {
        ((C_005cba90_s00ed2f30*)((int)((il2c_vc4_s00ed2f30*)t1091)->s3(1390341411)))->FUN_005cba90();
    }
    int t1102 = *(int*)&mp3c;
    if (t1102 != 0) {
        int t1103 = t1102 + 8;
        if (t1103 != 0) {
            t1106 = (int)((il2c_vc5_s00ed2f30*)t1103)->s3(316449002);
        } else {
            t1106 = 0;
        }
        ((C_005c5c20_s00ed2f30*)t1106)->FUN_005c5c20();
    }
    ((il2c_vc6_s00ed2f30*)(*(int*)&mp3c))->s2();
    *(int*)&mp3c = 0;
    int* lq1 = (int*)((char*)this + 64);
    ((il2c_vc7_s00ed2f30*)*lq1)->s1();
    *(int*)&mp40 = 0;
    int* lq2 = (int*)((char*)this + 68);
    int t1125 = *lq2;
    if (t1125 != 0) {
        ((TwoRef*)t1125)->Release2();
        operator delete[]((void *)t1125);
        *(int*)&mp44 = 0;
    }
    int t1132 = *(int*)&mp38;
    if (t1132 != 0) {
        *(int*)&mp38 = 0;
        ((il2c_vc8_s00ed2f30*)t1132)->s1();
        return;
    }
}

// declarations used by the scenario-edit functions of this object
struct cChecklist {  // defined in SPEditors/_at_00ef0000.cpp
    void f_efbbe0(int, int);  // 0x00efbbe0
    void f_efb9c0(int, int);
};
inline void CScenarioTutorialsChecklistUI::SelectCategory(IWinS* win, int which) { ((cChecklist*)this)->f_efb9c0((int)win, which); }
struct V4e0 {  // defined in SPGonzago/SPGalaxyGameEntry.cpp
    V4e0* AssignWrap(V4e0*);  // 0x00dfed90
};
struct cSPPaletteUI_s00ed_4200 {  // local view of cSPPaletteUI_s00ed_4200 (the mangled FindCategoryIndex name is what retail calls)
    int FindCategoryIndex();  // 0x005ca9c0
};
struct PaletteCtrl {
    void** vt;
    int GetCategoryUI(int i);              // 0x005cae30
};
inline void* Row::GetItem(int i) { return (void*)((PaletteCtrl*)this)->GetCategoryUI(i); }
inline Category* PaletteUI_s00ed_37c0::GetCategory(int i) { return (Category*)((PaletteCtrl*)this)->GetCategoryUI(i); }
struct FillEntry {
    int f0, f4, f8;
    void push_back(Triple_004e19a0 const &p);  // 0x004e19a0
    void destroy();           // 0x00540520
};
struct EditorRect { int a0, a4, a8, ac, b0; };
struct Rect3 { int a, b, c; };
struct XGObj {
    char ApplyPlacement(void *alloc);             // 0x00f00790
    int  RefreshGrids(int id, void* data);      // 0x00f01f40
};
extern "C" EA::UTFWin::IWindow*  __cdecl FUN_00ed1d20(EA::UTFWin::IWindow* mainWin) throw(...);                        // 0x00ed1d20 (mainWin -> palette UI)
extern "C" void* __cdecl FUN_00ed21f0(void* p) throw(...);                             // 0x00ed21f0
extern "C" void* __cdecl FUN_00ed21d0(void* p) throw(...);                             // 0x00ed21d0
extern "C" void  __cdecl FUN_00ece300(void* item) throw(...);                          // 0x00ece300
void* __cdecl FUN_01137690(EA::UTFWin::IWindow* p);                              // 0x01137690
void  __cdecl FUN_00eef810(void* out, void* a, int b, int c);    // 0x00eef810
int __cdecl FUN_00ecdbb0(int p);                             // 0x00ecdbb0
struct ScnRec {                     // ProcessMessage view (this == ScnRecBody + 8)
    uint32_t   pad00[0x38 / 4];
    EA::UTFWin::IWindow*   mainWin;                 // +0x38
    PalVec palVec0;                 // +0x54 (== ScnRecBody +0x4c)
    PalVec palVec1;                 // +0x68 (== ScnRecBody +0x60)
    uint32_t   pad7c[0x1e24 / 4];
    bool   ProcessMessage(unsigned id, EA::UTFWin::IWindow* arg);   // 0x00ed4200
};

// @ 0x00ed3920
void ScnRecBody::ClearTwo(int key)
{
    RecordMap* map = (RecordMap*)(reinterpret_cast<Globals*&>(gpGlobalUI)->sub->db + 0x2bf4);
    map->Find(&key);

    int k = key;
    _ReadWriteBarrier();
    PalEntry* e = (PalEntry*)FUN_00ed1f00(&palVecA, k);
    if (e) {
        void* obj = e->item;
        ((void(__thiscall*)(void*))(*(void***)obj)[0x20 / 4])(obj);
        ((SimPalette*)this)->UpdateCategory((CategoryUI*)e->pal, 1);
    }

    e = (PalEntry*)FUN_00ed1f00(&palVecB, k);
    if (e) {
        void* obj = e->item;
        ((void(__thiscall*)(void*))(*(void***)obj)[0x20 / 4])(obj);
        ((SimPalette*)this)->UpdateCategory((CategoryUI*)e->pal, 1);
    }
}

// @ 0x00ed39a0
void ScnRecBody::DeselectTwo(int key)
{
    RecordMap* map = (RecordMap*)(reinterpret_cast<Globals*&>(gpGlobalUI)->sub->db + 0x2bf4);
    map->Find(&key);

    int k = key;
    _ReadWriteBarrier();
    PalEntry* e = (PalEntry*)FUN_00ed1f00(&palVecA, k);
    if (e) {
        void* obj = e->item;
        ((void(__thiscall*)(void*))(*(void***)obj)[0x14 / 4])(obj);
    }

    e = (PalEntry*)FUN_00ed1f00(&palVecB, k);
    if (e) {
        void* obj = e->item;
        ((void(__thiscall*)(void*))(*(void***)obj)[0x14 / 4])(obj);
    }
}

struct il2c_vc0_s00ed3a00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual void s7(int);
};
extern "C" unsigned char g_016c7aa4[];

// @ 0x00ed3a00
void ScnRecBody::Finish()
{
    int t1023, t27, t1025, t1027, t1029, t1030, t1031, t1035, t1036, t1052;
    unsigned char t22;
    int t1055, t1056;
    unsigned char t24;
    int il2c_f1;
    FUN_00ed1ec0((Container *)this);
    int t1010 = *(int*)((char*)*(int*)((char*)(*(int*)g_016c7aa4) + 116) + 16);
    int t1011 = *(int*)((char*)t1010 + 11252);
    int t1012 = *(int*)((char*)t1010 + 11256);
    if (t1011 != t1012) {
        do {
            ((ScnRecBody*)this)->RemoveIcon((int)((unsigned int)*(int*)t1011));
            t1011 = t1011 + 10216;
        } while (t1011 != t1012);
    }
    int t1020 = *(int*)((char*)*(int*)((char*)(*(int*)g_016c7aa4) + 116) + 16);
    int t1021 = *(int*)((char*)t1020 + 11300);
    if ((unsigned int)t1021 < 1073741823) {
        t1023 = (t1021 * 568) + *(int*)((char*)t1020 + 11280);
    } else {
        t1023 = *(int*)((char*)t1020 + 11284);
    }
    t1025 = t1023;
    t27 = *(int*)((char*)t1020 + 11284);
    if (t27 != t1023) {
        do {
            t1027 = *(int*)((char*)t1025 + 4);
            il2c_f1 = 0;
            if (t1027 != (-2)) {
                t1029 = *(int*)((char*)this + 112);
                t1030 = *(int*)((char*)this + 116);
                if ((unsigned int)t1029 < t1030) {
                    do {
                        t1031 = *(int*)t1029;
                        if (((int)((C_007f54d0*)t1031)->Get()) == t1027) {
                            il2c_f1 = 1;
                            break;
                        }
                        t1029 = t1029 + 20;
                    } while ((unsigned int)t1029 < t1030);
                }
                if (il2c_f1 == 0) {
                    t1035 = *(int*)((char*)this + 112);
                    t1036 = *(int*)((char*)this + 116);
                    if ((unsigned int)t1035 < t1036) {
                        for (;;) {
                            if ((unsigned char)((int)FUN_00ecdb80((int)(*(int*)t1035))) == (unsigned char)0) {
                                t1035 = t1035 + 20;
                                if ((unsigned int)t1035 < t1036) {
                                    continue;
                                }
                            } else {
                                ((il2c_vc0_s00ed3a00*)*(int*)t1035)->s7(t1027);
                                ((SimPalette*)this)->UpdateCategory((CategoryUI *)((unsigned int)*(int*)((char*)t1035 + 4)), (char)1);
                            }
                            break;
                        }
                    }
                }
            }
            do {
                t1052 = t1025;
                t1025 = t1025 + 568;
                t22 = (unsigned char)((unsigned char)((unsigned int)*(int*)t1052 >> 30) & (unsigned char)1);
            } while (t22 == 0 && (t1055 = (int)(*(int*)t1025), t1056 = (int)((unsigned int)t1055 >> 31), t24 = (unsigned char)((unsigned char)t1056 & 1), t24 != 0));
        } while (t27 != t1025);
    }
}

// @ 0x00ed3b20
void ScnRecBody::ChooseSubCategory(void* sub, int key)
{
    int alloc = ((C_007f54d0*)sub)->Get();
    if (alloc == -1) {
        DB* s = reinterpret_cast<Globals*&>(gpGlobalUI)->sub;
        int n = s->FUN_00f46450(key);
        ((void(__thiscall*)(void*, int))(*(void***)sub)[0x1c / 4])(sub, n);
        RemoveIcon(n);
    } else {
        if (alloc != -2) {
            reinterpret_cast<Globals*&>(gpGlobalUI)->sub->FUN_00f43af0(alloc, key);
            EA::UTFWin::IWindow* rec = (EA::UTFWin::IWindow *)(reinterpret_cast<Globals*&>(gpGlobalUI)->sub->FUN_00f3e8a0(alloc));
            *((char*)rec + 0x1c) = 0;
            ((void(__thiscall*)(void*))(*(void***)sub)[0x14 / 4])(sub);
            DeselectTwo(alloc);
        } else {
            reinterpret_cast<Globals*&>(gpGlobalUI)->sub->FUN_00f42580(key);
            reinterpret_cast<Globals*&>(gpGlobalUI)->sub->db[0x14c] = 0;
            ((void(__thiscall*)(void*))(*(void***)sub)[0x14 / 4])(sub);
        }
        reinterpret_cast<Globals*&>(gpGlobalUI)->sub->FUN_00f40370();
        reinterpret_cast<Globals*&>(gpGlobalUI)->sub->FUN_00f427c0();
    }
    MsgServer* m = (MsgServer*)SP::MessageServer();
    ((void(__thiscall*)(MsgServer*, unsigned, void*, void*))(*(void***)m)[5])(m, 0x07a12a49, 0, 0);
}

// @ 0x00ed4200
bool ScnRec::ProcessMessage(unsigned id, EA::UTFWin::IWindow* arg)
{
    switch (id) {
    case 0x03150c27:
    case 0x044ef2b8: {
        PaletteCtrl* ui = (PaletteCtrl*)FUN_00ed1d20(mainWin);
        int catIndex = ((cSPPaletteUI_s00ed_4200*)ui)->FindCategoryIndex();
        if (id == 0x044ef2b8) {
            void* sub = (void *)(ui->GetCategoryUI(catIndex));
            void* w = *(void**)((char*)sub + 0x18);
            ((void(__thiscall*)(void*, unsigned, int))(*(void***)w)[0xf0 / 4])(w, 0x05d17546, 1);
            switch (catIndex) {
            case 0:
                ((cChecklist*)reinterpret_cast<Globals*&>(gpGlobalUI)->hints)->f_efbbe0(0x1a, 0x1b);
                ((cChecklist*)reinterpret_cast<Globals*&>(gpGlobalUI)->hints)->f_efbbe0(0x40, 0x41);
                break;
            case 2:
                ((cChecklist*)reinterpret_cast<Globals*&>(gpGlobalUI)->hints)->f_efbbe0(0x2c, 0x2d);
                break;
            case 5:
                ((cChecklist*)reinterpret_cast<Globals*&>(gpGlobalUI)->hints)->f_efbbe0(0x32, 0x33);
                break;
            case 1:
                ((cChecklist*)reinterpret_cast<Globals*&>(gpGlobalUI)->hints)->f_efbbe0(0x56, 0x57);
                break;
            default:
                break;
            }
        }
        PalVec* vecs[2] = {
            &((ScnRecBody*)((char*)this - 8))->palVecA,
            &((ScnRecBody*)((char*)this - 8))->palVecB
        };
        for (unsigned v = 0; v < 2; ++v) {
            PalVec* vec = vecs[v];
            PalEntry* p = vec->mpBegin;
            PalEntry* e = vec->mpEnd;
            for (; p < e; ++p) {
                EA::UTFWin::IWindow* data = p->item ? VCall1<3, EA::UTFWin::IWindow*>((char*)p->item + 8, 0x0722de52) : 0;
                if (p->cat == catIndex && data)
                    ((void(__thiscall*)(void*))FUN_00ece300)(data);
            }
        }
        ((SimPalette*)((char*)this - 8))->UpdateCategory((CategoryUI*)ui->GetCategoryUI(((cSPPaletteUI_s00ed_4200*)ui)->FindCategoryIndex()), 0);
        return false;
    }
    case 0x030c11c7: {
        if (!FUN_00ed21f0((char*)arg + 0x10) || *((char*)arg + 0x44))
            return false;
        FillEntry tmp;
        tmp.f0 = 0;
        tmp.f4 = 0;
        tmp.f8 = 0;
        tmp.push_back(*(const Triple_004e19a0*)((char*)arg + 0x18));
        void* self4 = (char*)this + 4;
        ((void(__thiscall*)(void*, FillEntry*))(*(void***)self4)[0])(self4, &tmp);
        tmp.destroy();
        return false;
    }
    case 0x072ab904: {
        if (!arg)
            return false;
        EA::UTFWin::IWindow* x = (EA::UTFWin::IWindow*)FUN_00ed21d0((char*)arg + 0x20);
        ((SimPalette*)((char*)this - 8))->Launch(x, 0);
        return false;
    }
    case 0x072abb02: {
        void* c0 = *(void**)((char*)arg + 0x20);
        EA::UTFWin::IWindow* x = c0 ? VCall1<3, EA::UTFWin::IWindow*>(c0, 0x72d44e3a) : 0;
        void* c1 = ((void*(__thiscall*)(void*))FUN_01137690)(x);
        EA::UTFWin::IWindow* y = c1 ? VCall1<3, EA::UTFWin::IWindow*>(c1, 0x0722de52) : 0;
        int alloc = ((C_007f54d0*)y)->Get();
        if (*(int*)((char*)arg + 0x14) == 0 || alloc == -1)
            return false;
        reinterpret_cast<XGObj&>(gScenarioTutorials).ApplyPlacement((void *)alloc);
        return false;
    }
    case 0x072bdb11: {
        ((ScnRecBody*)((char*)this - 8))->Finish();
        return false;
    }
    case 0x07311fe9: {
        ((ScnRecBody*)((char*)this - 8))->FUN_00ed3350((int)arg);
        return false;
    }
    case 0x07311ff7: {
        ((ScnRecBody*)((char*)this - 8))->FUN_00ed33a0((int)arg);
        return false;
    }
    case 0x07326686: {
        reinterpret_cast<Globals*&>(gpGlobalUI)->sub->FUN_00f45970();
        ((ScnRecBody*)((char*)this - 8))->ClearTwo((int)arg);
        reinterpret_cast<Globals*&>(gpGlobalUI)->sub->FUN_00f455e0((int)arg);
        reinterpret_cast<Globals*&>(gpGlobalUI)->sub->FUN_00f45a80();
        _ReadWriteBarrier();
        return false;
    }
    case 0x0795b639: {
        ((ScnRecBody*)((char*)this - 8))->DeselectTwo((int)arg);
        return false;
    }
    case 0x073e7b71: {
        if (!arg)
            return false;
        void* x = FUN_00ed21d0((char*)arg + 0x20);
        void* editor = ((void*(__thiscall*)(void*))FUN_00ecdbb0)(x);
        DB* sub = reinterpret_cast<Globals*&>(gpGlobalUI)->sub;
        EditorRect r;
        FUN_00eef810(&r, editor, ((C_007f54d0*)x)->Get(), (int)sub->FUN_00f3e8a0(((C_007f54d0*)x)->Get()));
        if (r.a0) {
            reinterpret_cast<Globals*&>(gpGlobalUI)->sub->FUN_00f45970();
            ((ScnRecBody*)((char*)this - 8))->ChooseSubCategory(x, (int)&r);
            reinterpret_cast<Globals*&>(gpGlobalUI)->sub->FUN_00f45a80();
            _ReadWriteBarrier();
        }
        return false;
    }
    case 0x07c7b9bb: {
        if (!arg)
            return false;
        void* c0 = *(void**)((char*)arg + 0x20);
        EA::UTFWin::IWindow* x = c0 ? VCall1<3, EA::UTFWin::IWindow*>(c0, 0x0722de63) : 0;
        int alloc = ((C_007f54d0*)x)->Get();
        reinterpret_cast<Globals*&>(gpGlobalUI)->sub->FUN_00f45970();
        void* c1 = *(void**)((char*)arg + 0x24);
        EA::UTFWin::IWindow* y = c1 ? VCall1<3, EA::UTFWin::IWindow*>(c1, 0x0722de63) : 0;
        Rect3 rr = *((Rect3*(__thiscall*)(void*))(*(void***)y)[0x2c / 4])(y);
        if (rr.a) {
            ((ScnRecBody*)((char*)this - 8))->ChooseSubCategory(x, (int)&rr);
        }
        if (alloc == -1) {
            int z = ((C_007f54d0*)y)->Get();
            if (z != -2) {
                DB* s1 = reinterpret_cast<Globals*&>(gpGlobalUI)->sub;
                EA::UTFWin::IWindow* p = (EA::UTFWin::IWindow *)(s1->FUN_00f3e8a0(((C_007f54d0*)x)->Get()));
                _ReadWriteBarrier();
                DB* s2 = reinterpret_cast<Globals*&>(gpGlobalUI)->sub;
                EA::UTFWin::IWindow* q = (EA::UTFWin::IWindow *)(s2->FUN_00f3e8a0(((C_007f54d0*)y)->Get()));
                ((V4e0*)((char*)p + 0x70))->AssignWrap((V4e0*)((char*)q + 0x70));
            }
        }
        reinterpret_cast<Globals*&>(gpGlobalUI)->sub->FUN_00f45a80();
        break;
    }
    case 0x08292e7f: {
        ((ScnRecBody*)((char*)this - 8))->FUN_00ed2410(*(int*)((char*)arg + 8),
                           *(int*)((char*)arg + 0x10), *(int*)((char*)arg + 0x18));
        return false;
    }
    default:
        break;
    }
    return false;
}

// declarations for Obj4730::f (slice s00ed4730)
struct S_ef72b0 { void f(); };
inline void S_ef72b0::f() { FUN_00ef72b0((char*)this); }
struct S_f46450 : ns_f455e0::Scenario9 { int  f(void*); };
inline int S_f46450::f(void* p) { return f46450((int)p); }
struct S_ed38a0 { };
struct S_ed3b20 { void f(void*, void*); };
struct Item_ed4730 { int a, b, c; };
struct Vec_ed4730 {
    Item_ed4730* mpBegin;
    Item_ed4730* mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct Getter_ed4730 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void* Get(unsigned id);
};
struct Obj4730 { char pad[0x38]; void f(Vec_ed4730* list); };

// @ 0x00ed4730
void Obj4730::f(Vec_ed4730* list)
{
    ((S_ef72b0*)*(int*)(reinterpret_cast<char*&>(gpGlobalUI) + 0xd4))->f();
    if (list->mpBegin != list->mpEnd && list->mpBegin->a != 0) {
        ((S_f45970*)*(int*)(reinterpret_cast<char*&>(gpGlobalUI) + 0x74))->f();
        Getter_ed4730* r = *(Getter_ed4730**)(*(char**)((char*)this + 0x38) + 0xc);
        ((S_ed3b20*)((char*)this - 0xc))->f(r ? r->Get(0x722de52) : 0, list->mpBegin);
        for (unsigned i = 1; i < list->size(); i++) {
            S_f46450* m = *(S_f46450**)(reinterpret_cast<char*&>(gpGlobalUI) + 0x74);
            Item_ed4730* it = &list->mpBegin[i];
            int v = m->f(it);
            if (v != -1)
                ((ScnRecBody*)((char*)this - 0xc))->RemoveIcon(v);
        }
        ((S_f45a80*)*(int*)(reinterpret_cast<char*&>(gpGlobalUI) + 0x74))->f();
        S_644b60* obj = *(S_644b60**)((char*)this + 0x38);
        if (obj != 0) {
            obj->f();
            operator delete[](obj);
            *(int*)((char*)this + 0x38) = 0;
        }
    }
}

// @ 0x00ed48a0
char __cdecl FUN_00ed48a0(void* a, int* c)
{
    (void)a;
    unsigned v = (unsigned)c[2] - 1;
    unsigned r = (v & 0xffffff00u) | (v <= 9);
    return (char)r;
}

// @ 0x00ed3c00
__declspec(noinline) bool Scn::Setup()
{
    AssignRef<0, 1>(mainWin, ::SPUIHelpers::GetLayoutManager()->GetWorldMainWindow(0x08d0f4fb));

    castPanel = new ("Simulator/Scenario/CastPanel", 0, 0, 0, 0) CastPanel();
    VCall<1>(castPanel);
    paletteUI = new ("Simulator/Scenario/CastPanelUI", 0, 0, 0, 0) PaletteUI_s00ed_37c0();
    VCall<0>(paletteUI);

    Category* pal;
    {
        EA::UTFWin::IWindow* sub = castPanel ? (EA::UTFWin::IWindow*)((char*)castPanel + 8) : 0;
        pal = sub ? VCall1<3, Category*>(sub, 0x12dca0ea) : 0;
    }
    ResKey key;
    key.type     = 0x00b1b104;
    key.group    = 0x406b6a00;
    key.instance = 0xb4;
    if (pal->Init(&key, -1, 0, 0, 0, 0, 0)) {
        ToolObj* t = new ("Editor", 0, 0, 0, 0) ToolObj();
        AssignRef<0, 1>(tool, (EA::UTFWin::IWindow*)t);
        VCall<7>(tool);

        PaletteUI_s00ed_37c0* ui = paletteUI ? VCall1<3, PaletteUI_s00ed_37c0*>(paletteUI, 0x52deed23) : 0;

        Obj34Fields* o = (Obj34Fields*)new ("Editor", 0, 0, 0, 0) Obj34();
        if (o) VCall<1>(o);

        DocRC* doc = (DocRC*)reinterpret_cast<Globals*&>(gpGlobalUI)->sub->doc;
        DocRC* old = (DocRC*)o->doc;
        if (doc != old) {
            if (doc) doc->AddRef();
            o->doc = (EA::UTFWin::IWindow*)doc;
            if (old) old->Release();
        }
        if (o->f10) {
            EA::UTFWin::IWindow* p = o->f10;
            o->f10 = 0;
            VCall<1>(p);
        }
        o->w18 = 0x268a;
        o->b31 = 1;
        AssignRef<0, 1>(o->f14, tool);
        ui->Init(pal, mainWin, 0, (EA::UTFWin::IWindow*)o);
        ui->SetVisible(1);
        VCall<2>(o);
    }

    PaletteUI_s00ed_37c0* ui2 = paletteUI ? VCall1<3, PaletteUI_s00ed_37c0*>(paletteUI, 0x52deed23) : 0;
    for (int i = 0; i < (ui2->catEnd - ui2->catBegin); ++i) {
        Category* cat = ui2->GetCategory(i);
        PalVec* vec;
        int limit;
        if (i < 7) {
            limit = 6;
            vec = &vecA;
        } else if (i == 7) {
            limit = 0x30;
            vec = &vecB;
        } else {
            continue;
        }
        if (cat->GetRowCount() < limit) {
            int last = 0;
            for (int k = 0; k < MaxRef(limit, cat->GetRowCount()); ++k) {
                if (k < cat->GetRowCount())
                    last = k;
                else
                    cat->AddRowLike(last);
            }
        }
        for (int r = 0; r < cat->GetRowCount(); ++r) {
            Row* row = cat->GetRow(r);
            for (int j = 0; j < (row->itemsEnd - row->itemsBegin); ++j) {
                void* it = row->GetItem(j);
                EA::UTFWin::IWindow* data = it ? VCall1<3, EA::UTFWin::IWindow*>((char*)it + 0xc, 0x0722de52) : 0;
                ItemUI* iu = new ("UI/cSPScenarioPaletteItemUIBase", 0, 0, 0, 0) ItemUI(data);
                ((void(__thiscall*)(void*, int))(*(void***)iu)[9])(iu, i);

                vec->push_back();
                PalEntry& e = vec->mpEnd[-1];
                AssignRef<1, 2>(e.item, (EA::UTFWin::IWindow*)iu);
                AssignRef<2, 3>(e.pal, (EA::UTFWin::IWindow*)cat);
                e.cat = i;
                e.idx = j;
                e.row = r;
            }
        }
    }

    ((SimPalette*)this)->UpdateCategory((CategoryUI*)((PaletteCtrl*)ui2)->GetCategoryUI(((cSPPaletteUI_s00ed_4200*)ui2)->FindCategoryIndex()), 1);

    callback = new ("Simulator/Scenario/CastPanel", 0, 0, 0, 0) ScnCallback(&SimPalette::RemoveCategory, (SimPalette*)this, 0x16, 0, 2, 0);

    AvatarUI* av = new ("Simulator/Scenario/AvatarUI", 0, 0, 0, 0) AvatarUI();
    AssignRef<1, 2>(avatarUI, av);
    avatarUI->Setup(0);
    Finish();

    void* l = listener;
    server = (MsgServer*)SP::MessageServer();
    lstn = l;
    lstnName = kMsgIds;
    lstnFlag = 1;
    lstnZero = 0;
    if (server && l)
        ((void(__thiscall*)(void*, void*, unsigned))(*(void***)server)[9])(server, l, 0x030c11c7);
    return true;
}

// @ 0x00ed4930
void FUN_00ed4930(void)
{
    uint32_t buf[0x12];
    char* g = reinterpret_cast<char*&>(gpGlobalUI);
    ((S_ef72c0*)*(int*)(g + 0xd4))->f();
    ((S_644b10*)buf)->f();
    ShowContextSensitiveSporepedia(buf);
    ((S_644b60*)buf)->f();
}

// @ 0x00ed49a0
struct IRef_ed49a0 { virtual void AddRef(); virtual void Release(); };
struct IObj_ed49a0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct IMsgSrv_ed49a0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual void RemoveListener(void* listener, unsigned id, int priority);
};
struct Handler_ed49a0 { int h, a, b, c, d; };
struct Obj49a0Layout {
    void* vt00;
    int f04;
    void* vt08;
    void* vt0c;
    void* vt10;
    IObj_ed49a0* p14;
    IObj_ed49a0* p18;
    int f1c, f20;
    IObj_ed49a0* p24;
    IObj_ed49a0* p28;
    IRef_ed49a0* p2c;
    IRef_ed49a0* p30;
    IRef_ed49a0* p34;
    IRef_ed49a0* arr38[2];
    IRef_ed49a0* p40;
    IRef_ed49a0* p44;
    int f48[5];
    Handler_ed49a0 h5c;
    Handler_ed49a0 h70;
    IRef_ed49a0* p84;
    IRef_ed49a0* p88;
    IRef_ed49a0* p8c;
};
static inline void Unhook_ed49a0(Handler_ed49a0* h)
{
    if (h->h) {
        int x = h->h;
        h->h = 0;
        RemoveHandler(x, h->a, h->b, h->c, h->d);
    }
}
void Obj49a0::f()
{
    Obj49a0Layout* o = (Obj49a0Layout*)this;
    o->vt00 = g_1489e8c;
    o->vt08 = g_1489e70;
    o->vt0c = g_1489e64;
    o->vt10 = g_1489e54;
    if (SP::MessageServer() != 0)
        ((IMsgSrv_ed49a0*)SP::MessageServer())->RemoveListener(&o->vt10, 0x65ff54a, -9999);
    if (o->p8c) o->p8c->Release();
    if (o->p88) o->p88->Release();
    if (o->p84) o->p84->Release();
    Unhook_ed49a0(&o->h70);
    Unhook_ed49a0(&o->h5c);
    if (o->p44) o->p44->Release();
    if (o->p40) o->p40->Release();
    IRef_ed49a0** pp = &o->arr38[2];
    for (int i = 1; i >= 0; i--) {
        --pp;
        if (*pp) (*pp)->Release();
    }
    if (o->p34) o->p34->Release();
    if (o->p30) o->p30->Release();
    if (o->p2c) o->p2c->Release();
    if (o->p28) o->p28->Release();
    if (o->p24) o->p24->Release();
    if (o->p18) o->p18->Release();
    if (o->p14) o->p14->Release();
    o->vt10 = ((char*)g_13eb394);
    o->vt08 = vtbl_cEditorResource;
    o->vt00 = g_13ec458;
}

// @ 0x00ed4b70
struct HavokSystem {
    void FUN_00ef00b0();
    void FUN_00b781d0();
    void FUN_00b5a390();
    void FUN_00b515e0();
    void FUN_00f190a0();
    char FUN_00f46630(void*);
};
inline void HavokSystem::FUN_00b781d0() { ::FUN_00b781d0(this); }
inline void HavokSystem::FUN_00b515e0() { ((PlanetWatcher*)this)->Update(); }
inline void HavokSystem::FUN_00f190a0() { ((UI::cScenarioPlayProgressBar_s00f1_8eb0*)this)->Reset(); }
inline char HavokSystem::FUN_00f46630(void* p) { return ((ns_f46560::cEditor_s00f46560*)this)->FUN_00f46630(p); }
struct MsgSrv_ed4b70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Post(u32 id, int a, int b);
};
struct Cheat_ed4b70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Execute(const char* cmd);
};
struct Key_ed4b70 { int a, b, c; Key_ed4b70() : a(0), b(0), c(0) {} };
__declspec(noinline) void Obj4b70::f()
{
    char* s = (char*)this;
    switch (*(int*)(s + 0x58)) {
    case 1: case 3: case 6:
        ((HavokSystem*)reinterpret_cast<char*&>(gpGlobalUI))->FUN_00ef00b0();
        *(int*)(s + 0x58) = 0;
        return;
    case 7:
        ((Cheat_ed4b70*)SP::CheatManager())->Execute("quit");
        *(int*)(s + 0x58) = 0;
        return;
    case 4: {
        ((HavokSystem*)SP::ObstacleManager())->FUN_00b781d0();
        ((HavokSystem*)SP::GonzagoPhysics())->FUN_00b5a390();
        ((HavokSystem*)SP::GonzagoPhysics())->FUN_00b515e0();
        SP::ObstacleManager()->Destroy();
        FUN_00efc8c0(0);
        (*(HavokSystem**)(reinterpret_cast<char*&>(gpGlobalUI) + 0x78))->FUN_00f190a0();
        if ((*(HavokSystem**)(reinterpret_cast<char*&>(gpGlobalUI) + 0x74))->FUN_00f46630(s + 0x48))
            ((MsgSrv_ed4b70*)SP::MessageServer())->Post(0x86a4609d, 0, 0);
        *(Key_ed4b70*)(s + 0x48) = Key_ed4b70();
        *(int*)(s + 0x58) = 0;
        break;
    }
    }
    *(int*)(s + 0x58) = 0;
}

// @ 0x00ed4c70
__declspec(noinline) void Obj4c70::f(char flag)
{
    int* mgr = (int*)GetManager_00957f30();
    int* m = (int*)((FV_p)(*(void***)mgr)[4 / 4])(mgr);
    if (m == 0) return;
    int* win = (int*)((FV_iir)(*(void***)m)[0xf0 / 4])(m, 0x2ccda9c, 0);
    char created = 0;
    if (win == 0) {
        if (flag) return;
        void* u = GetDefaultAllocator_009512c0();
        char* p = (char*)AllocAligned(0x20c, 4, "InputCaptureWin", (EA::Allocator::ICoreAllocator*)u);
        if (p != 0) {
            ((S_644b10*)p)->f();
            *(int*)p = (int)&g_vtblSubWin0;
            p += 4;
            *(int*)p = (int)&g_vtblSubWin4;
            win = (int*)p;
        } else {
            win = 0;
        }
        ((FV_ip)(*(void***)win)[0x50 / 4])(win, 0x2ccda9c);
        ((FV_ip)(*(void***)win)[0x78 / 4])(win, 0x1003);
        ((FV_i_s00ed_4730)(*(void***)win)[0x6c / 4])(win, (int)((FV_p)(*(void***)m)[0x38 / 4])(m));
        ((FV_ff)(*(void***)win)[0x70 / 4])(win, 0.0f, 0.0f);
        ((FV_ii)(*(void***)win)[0x7c / 4])(win, 0x40, 1);
        ((FV_ip)(*(void***)m)[0xd8 / 4])(m, (int)win);
        ((FV_ip)(*(void***)m)[0xe8 / 4])(m, (int)win);
        created = 1;
    } else if (flag) {
        int* mgr2 = (int*)GetManager_00957f30();
        int* w2 = (int*)((FV_ip)(*(void***)mgr2)[0x54 / 4])(mgr2, 1);
        if (w2 == win) {
            int* mgr3 = (int*)GetManager_00957f30();
            ((FV_ii)(*(void***)mgr3)[0x5c / 4])(mgr3, 1, (int)win);
        }
        int* mgr4 = (int*)GetManager_00957f30();
        int* w3 = (int*)((FV_ip)(*(void***)mgr4)[0x54 / 4])(mgr4, 0);
        if (w3 == win) {
            int* mgr5 = (int*)GetManager_00957f30();
            ((FV_ii)(*(void***)mgr5)[0x5c / 4])(mgr5, 0, (int)win);
        }
        ((FV_ip)(*(void***)m)[0xe0 / 4])(m, (int)win);
        UpdateMouseFocus(1);
        return;
    }
    {
        int* g1 = (int*)GetManager_00957f30();
        ((FV_ii)(*(void***)g1)[0x4c / 4])(g1, 1, (int)win);
        int* g2 = (int*)GetManager_00957f30();
        ((FV_ii)(*(void***)g2)[0x4c / 4])(g2, 0, (int)win);
        int* g3 = (int*)GetManager_00957f30();
        ((FV_ii)(*(void***)g3)[0x58 / 4])(g3, 1, (int)win);
        int* g4 = (int*)GetManager_00957f30();
        ((FV_ii)(*(void***)g4)[0x58 / 4])(g4, 0, (int)win);
    }
    if (created)
        AddWindowCallback((UIWindowInterface*)win, (void*)&FUN_00ed48a0, -1, 0, 0);
}

// @ 0x00ed4e30
int Obj4e30::f()
{
    struct Obj4e30Layout { char mPad00[0x84]; int* mpTarget; };
    Obj4e30Layout* self = (Obj4e30Layout*)this;
    int* p = self->mpTarget;
    if (p != 0) {
        if (((FV_q)(*(void***)p)[0x60 / 4])(p) == 0x6ca35b3bull) {
            int* p2 = self->mpTarget;
            int* q = (int*)((FV_iir)(*(void***)p2)[0x58 / 4])(p2, 6, 0);
            if (*q >= 0x7eaf738 && *q <= 0x7eaf739)
                return *q;
        }
    }
    return 0;
}

// @ 0x00ed4f90
bool Obj4f90::f(int a, int b)
{
    char* s = (char*)this;
    int* msg = (int*)b;
    if (msg[2] == 0x287259f6 && msg[3] == 0x7c4b4a0) {
        ((S_f45970*)(*(int*)(reinterpret_cast<char*&>(gpGlobalUI) + 0x74)))->f();
        int* q = *(int**)(s + 0x50);
        int* r = q ? (int*)((FV_ip)(*(void***)q)[0xc / 4])(q, 0x774c96f) : 0;
        int v = *(int*)((char*)r + 8);
        char c = ((S_e226c0*)s)->f();
        ((S_f3bd90*)(*(int*)(reinterpret_cast<char*&>(gpGlobalUI) + 0x74)))->f((void*)v, (unsigned char)c);
        ((S_f45a80*)(*(int*)(reinterpret_cast<char*&>(gpGlobalUI) + 0x74)))->f();
        return true;
    }
    return ((cSPUIPosseItem_s00e2_4700*)this)->FUN_00e247f0(a, b);
}

// @ 0x00ed5020
struct IPosse_ed5020 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual PosseEntry* Get(unsigned id);
};
struct ILaunch_ed5020 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
};
struct Roles_ed5020 { int r0, r1, r2, r3; };
void __cdecl FUN_00ad0e52();   // asset-browser launch callback
static inline void Assign_ed5020(ILaunch_ed5020** pp, ILaunch_ed5020* p)
{
    if (p != *pp) {
        ILaunch_ed5020* old = *pp;
        if (p != 0) p->AddRef();
        *pp = p;
        if (old != 0) old->Release();
    }
}
char Obj5020::f(void* a1, void* a2, void* a3, void* a4, void* a5)
{
    (void)a2; (void)a3; (void)a4; (void)a5;
    if (m_pOwner == a1) {
        int v0 = 0, v1 = 0, v2 = 0;
        IPosse_ed5020* q = (IPosse_ed5020*)m_pPosse;
        PosseEntry* r = q ? q->Get(0x774c96f) : 0;
        unsigned idx = (unsigned)r->m_index;
        if (idx < ((S_f3bf70*)(*(int*)(reinterpret_cast<char*&>(gpGlobalUI) + 0x74)))->f()) {
            S_f3bfa0* m = *(S_f3bfa0**)(reinterpret_cast<char*&>(gpGlobalUI) + 0x74);
            int* v = (int*)m->f(idx);
            v0 = v[0]; v1 = v[1]; v2 = v[2];
        }

        ILaunch_ed5020* launch = 0;
        MakeLaunchData(0, (RCObj**)((void**)&launch));
        *(Roles_ed5020*)&((EditorLaunchData*)launch)->m_pRole0 = *(Roles_ed5020*)&g_15da7c4;
        ((EditorLaunchData*)launch)->m_flag34 = 0;

        AssetBrowserLaunch b;
        ((S_644b10*)&b)->f();
        b.m_pVtbl = (void*)0xf25aef31;
        b.m_gameMode = SP::GetCurrentGameMode();
        b.m_pOwner38 = (void*)&m_pLaunchArg;
        b.m_v18 = v0;
        b.m_pFn30 = (void*)&FUN_00ad0e52;
        b.m_v1c = v1;
        b.m_v20 = v2;
        b.m_flag24 = 0;
        b.m_flag11 = 1;
        b.m_pEntry = r;
        Assign_ed5020((ILaunch_ed5020**)&b.m_pData44, launch);

        FUN_0064a990((cSPUIAssetBrowserLaunch*)&b);
        ((S_644b60*)&b)->f();
        if (launch != 0) launch->Release();
        return 1;
    }
    return 0;
}

// @ 0x00ed5190
struct Win_ed5190 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual void SetFlag(int flag, bool on);
};
struct Rec_ed5190 { int a, b, id; };
struct Obj_ed5190 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual Rec_ed5190* Get(u32 id);
};
struct Lay_ed5190 {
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
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual Win_ed5190* FindWindow(u32 id, bool recurse);
};
bool Obj5190::f(int w)
{
    char* s = (char*)this;
    if (((S_e277b0*)s)->f(w)) {
        ((Win_ed5190*)((cSPUILayout*)(w + 0x1bc))->FindWindowByID(0x3dae412, 1))->SetFlag(0x10, true);
        Obj_ed5190* q = *(Obj_ed5190**)(s + 0x50);
        bool b = (q ? q->Get(0x774c96f) : 0)->id != -1;
        Win_ed5190* win2 = (*(Lay_ed5190**)(s + 0x13c))->FindWindow(0x7c4b4a0, true);
        if (win2 != 0)
            win2->SetFlag(1, b);
        return true;
    }
    return false;
}

// @ 0x00ed5220
struct IRef_ed5220 { virtual void AddRef(); virtual void Release(); };
struct IMsgSrv_ed5220 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void AddListener(void* listener, unsigned id);
};
struct Obj5220A { void* vt00; int f04; void* vt08; void* vt0c; };
struct Obj5220L { void* vt10; };
struct Obj5220Layout : Obj5220A, Obj5220L {
    int f14, f18, f1c, f20;
    int z[27];
    void* Construct();
};
__forceinline void* Obj5220Layout::Construct()
{
    Obj5220Layout* o = this;
    o->f04 = 0;
    *(void* volatile*)&o->vt08 = ((char*)g_14426a0);
    *(void* volatile*)&o->vt10 = vtbl_IHandlerRC;
    *(void* volatile*)&o->vt00 = g_1489e8c;
    *(void* volatile*)&o->vt08 = g_1489e70;
    *(void* volatile*)&o->vt0c = g_1489e64;
    *(void* volatile*)&o->vt10 = g_1489e54;
    o->f14 = 0;
    o->f18 = 0;
    o->f1c = -1;
    o->f20 = -1;
    int* z = o->z;
    z[0] = 0; z[1] = 0; z[2] = 0; z[3] = 0; z[4] = 0; z[5] = 0; z[6] = 0; z[7] = 0;
    z[8] = 0; z[9] = 0; z[10] = 0; z[11] = 0; z[12] = 0; z[13] = 0;
    IRef_ed5220** pp = (IRef_ed5220**)&o->z[5];
    z[14] = 0; z[15] = 0;
    z[16] = 0; z[17] = 0; z[18] = 0; z[19] = 0; z[20] = 0; z[21] = 0; z[22] = 0; z[23] = 0;
    z[24] = 0; z[25] = 0; z[26] = 0;
    if (SP::MessageServer() != 0)
        ((IMsgSrv_ed5220*)SP::MessageServer())->AddListener(static_cast<Obj5220L*>(this), 0x65ff54a);
    int n = 2;
    do {
        if (IRef_ed5220* p = *pp) {
            *pp = 0;
            p->Release();
        }
        pp++;
    } while (--n);
    return o;
}
void* Obj5220::f()
{
    return ((Obj5220Layout*)this)->Construct();
}

struct IEffect_ed5400 {
    virtual void AddRef();
    virtual void Release();
    virtual void Start(int flags);
    virtual void Stop(int flags);
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual void SetParam(int id, const void* value, int count);
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23();
    virtual unsigned __int64 GetID();
    virtual void SetSource(unsigned id, int flags);
};
struct IEffectsMgr_ed5400 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual bool CreateEffect(unsigned id, unsigned group, IEffect_ed5400** out);
};
static inline void Reset_ed5400(IEffect_ed5400** pp)
{
    IEffect_ed5400* p = *pp;
    if (p != 0) {
        *pp = 0;
        p->Release();
    }
}
// @ 0x00ed5330
__declspec(noinline) bool Obj5330::f(int a)
{
    IEffect_ed5400** fx = (IEffect_ed5400**)((char*)this + 0x84);
    if (IEffect_ed5400* cur = *fx) {
        if (cur->GetID() != 0x6ca35b3bu) {
            (*fx)->Stop(0);
            Reset_ed5400(fx);
        }
    }
    if (*fx == 0) {
        IEffectsMgr_ed5400* em = (IEffectsMgr_ed5400*)SP::EffectsManager();
        Reset_ed5400(fx);
        if (em->CreateEffect(0x6ca35b3bu, 0, fx)) {
            if (FUN_00e00ac0_impl())
                ((S_e02e80*)(*(int*)((char*)this + 0x44)))->f();
            ((S_ed4c70*)this)->f(0);
            int v = a;
            (*fx)->SetParam(6, &v, 1);
            (*fx)->Start(0);
            return true;
        }
    }
    return false;
}

// @ 0x00ed5400
void Obj5400::f(int a)
{
    IEffect_ed5400** fx = (IEffect_ed5400**)((char*)this + 0x84);
    if (IEffect_ed5400* cur = *fx) {
        if (cur->GetID() != 0xf08ce134u) {
            (*fx)->Stop(1);
            Reset_ed5400(fx);
        }
    }
    if (*fx == 0) {
        IEffectsMgr_ed5400* em = (IEffectsMgr_ed5400*)SP::EffectsManager();
        Reset_ed5400(fx);
        if (em->CreateEffect(0xf08ce134u, 0, fx)) {
            int v = a;
            (*fx)->SetParam(6, &v, 1);
            (*fx)->SetSource(0x7ec5866, 0);
            (*fx)->Start(0);
        }
    }
}

// @ 0x00ed54b0
void Obj54b0::f(int a)
{
    IEffect_ed5400** fx = (IEffect_ed5400**)((char*)this + 0x88);
    if (*fx == 0) {
        IEffectsMgr_ed5400* em = (IEffectsMgr_ed5400*)SP::EffectsManager();
        Reset_ed5400(fx);
        if (em->CreateEffect(0x54248876u, 0, fx))
            (*fx)->Start(0);
    }
    fx = (IEffect_ed5400**)((char*)this + 0x8c);
    if (*fx == 0) {
        IEffectsMgr_ed5400* em = (IEffectsMgr_ed5400*)SP::EffectsManager();
        Reset_ed5400(fx);
        if (em->CreateEffect(0x14785c1u, 0, fx))
            (*fx)->Start(0);
    }
    *(int*)((char*)this + 0x90) = a;
}

// @ 0x00ed5580
struct IRes_ed5580 {
    virtual void AddRef();
    virtual void Release();
    virtual void v02();
    virtual SP::Pollen::PollinatorAssetMetadata* Cast(unsigned typeId);
};
struct ResPtr_ed5580 {
    IRes_ed5580* mp;
    ResPtr_ed5580() : mp(0) {}
    void Drop() { if (mp) mp->Release(); }
    IRes_ed5580** AsPointer()
    {
        if (mp) {
            IRes_ed5580* t = mp;
            mp = 0;
            t->Release();
        }
        return &mp;
    }
};
struct IResMgr_ed5580 {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual bool GetResource(const PanelMatchDesc* key, IRes_ed5580** out,
                             int a, int b, int c, int d);
};
struct IAuth_ed5580 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual unsigned long long GetUserID();
};
bool Panel_s00ed_6720::IsOwnAsset(EA::ResourceMan::Key key)
{
    PanelMatchDesc* desc = (PanelMatchDesc*)&key;
    desc->m_typeId = 0x30bdee3;
    ResPtr_ed5580 res;
    if (((IResMgr_ed5580*)EA::ResourceMan::GetManager())->GetResource(desc, res.AsPointer(), 0, 0, 0, 0)) {
        if (res.mp == 0)
            return false;
        if (SP::Pollen::PollinatorAssetMetadata* meta = res.mp->Cast(0x30bdee3)) {
            unsigned long long user = ((IAuth_ed5580*)SP::Pollen::AuthManager())->GetUserID();
            bool r = meta->GetAuthorServerID() == user;
            res.Drop();
            return r;
        }
        res.Drop();
        return false;
    }
    res.Drop();
    return false;
}

// @ 0x00ed5640
struct tPosseIndex_ed5640 {
    void* vt;
    int f04;
    int index;
};
struct cSPUIPosse_s00e25460 {
    void* vt00;
    void* vt04;
    int f08;
    void* vt0c;
    char pad[0x13c];
    void* vt14c;
    void *Construct(void *idx, unsigned int const *arg);   // 0x00e25460
    void FUN_00e22700(int flag);
};
struct IPosseItem_ed5640 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void SetKey(const void* key, int flags);
};
struct IPosse_ed5640 {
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
    virtual void v40();
    virtual void AddItem(cSPUIPosse_s00e25460* item);
};
struct IWin_ed5640 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual void SetFlag(int flag, bool on);
};
struct ILayout_ed5640 {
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
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual IWin_ed5640* FindWindow(unsigned id, bool recurse);
};
struct IWM_ed5640 { virtual void v0(); virtual ILayout_ed5640* GetMainWindow(); };
struct Key_ed5640 { unsigned instance, type, group; };
struct PosseSim_ed5640 { char pad[0x18]; int count; };
__declspec(noinline) void Obj5640::f()
{
    char* s = (char*)this;
    char* mgr = *(char**)(reinterpret_cast<char*&>(gpGlobalUI) + 0x74);
    int count = ((S_f3bf60*)mgr)->f();
    int count2 = (int)((S_f3bf70*)mgr)->f();
    IWin_ed5640* win = ((IWM_ed5640*)SP::WindowManager())->GetMainWindow()->FindWindow(0x774b060, true);
    if (win != 0)
        win->SetFlag(2, count < 3);
    ((S_e281a0*)(*(int*)(s + 0x40)))->f(1);
    if (PosseSim_ed5640* x = (PosseSim_ed5640*)PosseSim_Instance())
        x->count = count;
    for (int i = 0; i < count; i++) {
        int pos = i < count2 ? i : -1;
        tPosseIndex_ed5640* pi = 0;
        tPosseIndex_ed5640* mem = (tPosseIndex_ed5640*)operator new[](0xc, "Simulator/tPosseIndex", 0, 0, 0, 0);
        if (mem != 0) {
            mem->f04 = 0;
            mem->vt = g_1489eac;
            mem->index = pos;
            pi = mem;
        }
        void* u = GetDefaultAllocator_009512c0();
        cSPUIPosse_s00e25460* item = (cSPUIPosse_s00e25460*)AllocAligned(0x150, 4, "UI/cScenarioEditPosseItem", (EA::Allocator::ICoreAllocator*)u);
        if (item != 0) {
            item->Construct(pi, (const unsigned int *)g_15ac2a4);
            *(void* volatile*)&item->vt14c = g_140b5a0;
            item->vt00 = g_1489d70;
            item->vt04 = g_1489d58;
            item->vt0c = g_1489d48;
            item->vt14c = g_1489d44;
        } else {
            item = 0;
        }
        (*(IPosse_ed5640**)(s + 0x40))->AddItem(item);
        if (i < count2) {
            Key_ed5640* k = (Key_ed5640*)((S_f3bfa0*)mgr)->f(i);
            Key_ed5640 ref = *k;
            ref.type = 0x2f7d0004;
            ((IPosseItem_ed5640*)item)->SetKey(&ref, 0);
            item->FUN_00e22700((unsigned char)((S_f3bde0*)mgr)->f(pos));
        }
    }
}

// @ 0x00ed57e0
void __fastcall FUN_00ed57e0(void* self_, int dummy, u32* pData)
{
    char* self = (char*)self_;

    if (*pData != 0)
    {
        void* holder = *(void**)(self - 0xfc);
        void* src = holder
                  ? (void*)((FnP1)(*(void***)holder)[0xc / 4])(holder, 0x774c96f)
                  : 0;
        u32 d0 = *(u32*)((char*)src + 8);

        SlotMsg msg(0);
        msg.mD0 = d0;
        msg.mD1 = pData[1];
        msg.mD2 = pData[2];
        msg.mD3 = pData[0];

        void* srv = SP::MessageServer();
        ((FnPost)(*(void***)srv)[0x14 / 4])(srv, 0x774e2dc, &msg, 0);

        msg.FUN_00421cf0();
    }

    ((ObjV*)*(void**)((char*)G16C7AA4 + 0xd4))->FUN_00ef72b0();
}

// @ 0x00ed5890
void Panel_s00ed_57e0::FUN_00ed5890(u32 newPage)
{
    char* self = (char*)this;

    if (newPage == *(u32*)(self + 0x1c))
        return;

    SlotMsg msg(0x74baf67);
    msg.mD0 = newPage;
    msg.mD1 = *(u32*)(self + 0x1c);

    void* srv = SP::MessageServer();
    ((FnPost)(*(void***)srv)[0x14 / 4])(srv, msg.mId, &msg, 0);

    *(u32*)(self + 0x1c) = newPage;

    msg.FUN_00421cf0();
}

// @ 0x00ed5910
__declspec(noinline) void __fastcall ShowCallout(Panel_s00ed_57e0* self)
{
    switch (self->mMode)
    {
    case 2:
        self->mMode = 0;
        return;

    case 5:
        FUN_00efc8c0(0);
        SYNC_APP->mpObj78->FUN_00f190a0();
        SYNC_APP->mpSim->FUN_00f44dd0();
        self->mMode = 0;
        return;

    case 1:
    case 3:
    case 6:
    case 7:
        ((ObjV*)self)->FUN_00ed5330(0x7eaf738);
        return;

    case 4:
        break;

    default:
        self->mMode = 0;
        return;
    }

    ObjV* owner = SYNC_APP->mpOwner;
    if (owner != 0 && owner->FUN_00ec5a60(self->mKey48, 1, 0) != 0)
    {
        if (owner->FUN_00ec4320() != 0)
            return;
        if (owner->FUN_00a42730() == 2)
        {
            ((ObjV*)self)->FUN_00ed5330(0x7eaf738);
            return;
        }
    }

    self->mMode = 0;
}

// @ 0x00ed59e0
void __fastcall FUN_00ed59e0(void* self_, int dummy, u32 mode)
{
    extern const float g_016c76fc[3];
    extern const XMat33 g_016c76d8;

    struct SrcV {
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
        virtual const XV3& GetPos() = 0;
        virtual const XV4& GetOrient() = 0;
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
        virtual float GetHeight() = 0;
    };

    struct TargetV {
        virtual void v00() = 0;
        virtual void v04() = 0;
        virtual void v08() = 0;
        virtual void v0c() = 0;
        virtual void v10() = 0;
        virtual void v14() = 0;
        virtual void SetTransform(const void*) = 0;
    };

    Panel_s00ed_57e0* self = (Panel_s00ed_57e0*)self_;
    (void)mode;

    if (self->mpTarget88 == 0)
        return;

    SyncSim* sim = SYNC_APP->mpSim;
    void* obj = sim->FUN_00f3d780(self->mpKey90);

    SrcV* src = obj
              ? (SrcV*)((FnP1)(*(void***)obj)[0xc / 4])(obj, 0x1186577)
              : 0;

    float fHeight = src->GetHeight();

    struct LocalT {
        u16    mFlags;
        u16    mCount;
        XV3    mPos;
        float  mW;
        XMat33 mRot;
        __forceinline LocalT()
        {
            mFlags = 0;
            mCount = 0;
            mPos.x = g_016c76fc[0];
            mPos.y = g_016c76fc[1];
            mPos.z = g_016c76fc[2];
            mW = 1.0f;
            ((ObjV*)&mRot)->FUN_0041cb40((void*)&g_016c76d8);
            mRot = g_016c76d8;
        }
    };

    XV4 dirOut;

    if (self->mpTarget88 != 0)
    {
        XV3 pos;
        const XV3& v = src->GetPos();
        pos.x = v.x; pos.y = v.y; pos.z = v.z;

        XV4 orient;
        const XV4& q = src->GetOrient();
        orient.x = q.x; orient.y = q.y; orient.z = q.z; orient.w = q.w;

        void* r = ((ObjV*)SP::PlanetModel())->FUN_00b81630(&dirOut, &pos);
        pos = *(XV3*)r;

        LocalT local;
        local.mPos = pos;
        local.mFlags = 4;
        local.mCount = 1;
        local.mW = 1.0f;

        void* qo = ((ObjV*)SP::PlanetModel())->FUN_00b7f1f0(&dirOut, &pos, &orient);

        XMat33 mat;
        FUN_0059c190(&mat, qo);
        local.mRot = mat;

        TargetV* target = (TargetV*)self->mpTarget88;
        if ((unsigned)self < 0x12345678u)
        {
            local.mFlags = (u16)(local.mFlags | 2);
            local.mCount++;
            local.mW = fHeight;
            local.mCount++;
        }
        else
        {
            local.mFlags = (u16)(local.mFlags | 2);
            local.mCount++;
            local.mW = fHeight;
            local.mCount++;
        }

        target->SetTransform(&local);
    }

    if (self->mpTarget8c != 0)
    {
        XV3 pos;
        const XV3& v = src->GetPos();
        pos.x = v.x; pos.y = v.y; pos.z = v.z;

        XV4 orient;
        const XV4& q = src->GetOrient();
        orient.x = q.x; orient.y = q.y; orient.z = q.z; orient.w = q.w;

        LocalT local;
        local.mPos = pos;
        local.mFlags = 4;
        local.mCount = 1;
        local.mW = 1.0f;

        void* qo = ((ObjV*)SP::PlanetModel())->FUN_00b7f1f0(&dirOut, &pos, &orient);

        XMat33 mat;
        FUN_0059c190(&mat, qo);
        local.mRot = mat;

        local.mFlags = (u16)(local.mFlags | 2);
        local.mCount++;
        local.mW = fHeight;
        local.mCount++;

        TargetV* target = (TargetV*)self->mpTarget8c;
        target->SetTransform(&local);
    }
}

// @ 0x00ed5d70
bool Panel_s00ed_57e0::SyncState()
{
    struct PrimaryB { virtual void pb0() = 0; u32 p4; };
    struct IWinProcB { virtual void wp0() = 0; void* o; };
    struct IMsgListenerB { virtual void ml0() = 0; };
    struct PanelMI : PrimaryB, IWinProcB, IMsgListenerB {};

    SyncKey key = { 0x396f69f5, 0x510a95b, 0x40464100 };

    mLayout = new (kAllocNameUI, 0, 0, 0, 0) cSPUILayout();
    if (!mLayout->Init(*(const EA::ResourceMan::Key*)&key, true, 0x2edd95ca)) {
        mLayout->Shutdown(1);
        mLayout = 0;
        return false;
    }

    IWinS* win = (IWinS *)(mLayout->FindWindowByID(0xffffffff, 1));
    if (win)
        win->SetWinProc(static_cast<IWinProcB*>((PanelMI*)this));

    IWinS* w = (IWinS *)(mLayout->FindWindowByID(0x73bd748, 1));
    if (w) {
        mPageWorld = new (kComplexityWorldName, 0, 0, 0, 0) cEditorPage();
        mPageWorld->Init(w, SYNC_APP->mpSim->mpData);
    }

    w = (IWinS *)(mLayout->FindWindowByID(0x74b85c8, 1));
    if (w) {
        mPageTerra = new (kComplexityTerraName, 0, 0, 0, 0) cEditorPage();
        mPageTerra->Init(w, SYNC_APP->mpSim->mpData);
    }

    w = (IWinS *)(mLayout->FindWindowByID(0x771f0a0, 1));
    if (w) {
        mCheck1 = new (kChecklistUIName, 0, 0, 0, 0) CScenarioTutorialsChecklistUI();
        mCheck1->SelectCategory(w, 0);
    }

    w = (IWinS *)(mLayout->FindWindowByID(0x7736c78, 1));
    if (w) {
        mCheck2 = new (kChecklistUIName, 0, 0, 0, 0) CScenarioTutorialsChecklistUI();
        mCheck2->SelectCategory(w, 1);
    }

    mScn = new (kAllocNameUI, 0, 0, 0, 0) SyncScenarioObj();
    if (!mScn->Setup())
        mScn = 0;

    mC40 = new (kAllocNameUI, 0, 0, 0, 0) SyncC40();
    if (!mC40->Init(0))
        mC40 = 0;

    w = (IWinS *)(mLayout->FindWindowByID(0x7108388, 1));
    if (w) {
        mScriptUI = new (kScriptUIName, 0, 0, 0, 0) GridView();
        if (!mScriptUI->Init())
            mScriptUI = 0;
    }

    w = (IWinS *)(mLayout->FindWindowByID(0x272eb68e, 1));
    if (w) {
        mMeter = new (kAllocNameUI, 0, 0, 0, 0) SyncMeter();
        mMeter->SetWindow((int *)w);
    }

    if (mOptions.mpObject == 0)
        mOptions = new (kGlobalOptionsName, 0, 0, 0, 0) OptionsWindows();

    mPosse = new (AllocAligned(0x20c, 4, kPosseAllocName, (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()))) SyncPosse();
    if (!mPosse->SetDatum(kPosseDatum)) {
        mPosse = 0;
    } else {
        SP::cString str(0xefdb68ec, 0x760b242, 0);
        mPosse->SetCaption(str.c_str());
        mPosse->SetRange(0.0f, kPosseMaxRange, 0, 0);
        mPosse->SetFlag(0);
        mPosse->SetField1e5(1);
    }

    IWinS* pw = ((SyncWinMgr*)SP::WindowManager())->GetWindows()->FindWindow(0x774b060, 1);
    IWinProcB* pwp = static_cast<IWinProcB*>((PanelMI*)this);
    if (pw)
        pw->SetWinProc(pwp);

    IMsgListenerB* ml = static_cast<IMsgListenerB*>((PanelMI*)this);
    mHandler.mpServer = SP::MessageServer();
    mHandler.mpObject = ml;
    mHandler.mpFunc = kMessageHandlerStub;
    mHandler.mFlags = 1;
    mHandler.mExtra = 0;
    if (mHandler.mpServer != 0 && mHandler.mpObject != 0)
        ((IMsgServerSync*)mHandler.mpServer)->AddListener(mHandler.mpObject, 0x30c11c7);

    if (mLayout.mpObject != 0)
        mLayout->SetVisibility(0);
    mField94 = 0;
    SetPage(0xffffffff);
    mField20 = 0xffffffff;
    return true;
}

// @ 0x00ed63a0
__declspec(noinline) void __fastcall UpdateModes(Panel_s00ed_57e0* self)
{
    if (self->mpObj84 != 0)
        self->mpObj84->Reset(0);

    self->FUN_00ed4c70(1);

    void* h = self->mHandler.mpServer;
    if (h != 0)
    {
        self->mHandler.mpServer = 0;
        RemoveHandler(h, self->mHandler.mpObject, self->mHandler.mpFunc, (void*)self->mHandler.mFlags,
                     self->mHandler.mExtra);
    }

    if (self->mOptions.mpObject != 0)
    {
        self->mOptions->FUN_00e02e10();
        self->mOptions = 0;
    }

    if (self->mScn.mpObject != 0)
    {
        self->mScn->FUN_00ed2f30();
        self->mScn = 0;
    }

    if (self->mC40.mpObject != 0)
    {
        self->mC40->Shutdown();
        self->mC40 = 0;
    }

    if (self->mScriptUI.mpObject != 0)
    {
        self->mScriptUI->FUN_00ee12c0();
        self->mScriptUI = 0;
    }

    if (self->mMeter.mpObject != 0)
    {
        self->mMeter->FUN_00edb6c0();
        self->mMeter = 0;
    }

    if (self->mPageWorld.mpObject != 0)
    {
        self->mPageWorld->Shutdown();
        self->mPageWorld = 0;
    }

    if (self->mPageTerra.mpObject != 0)
    {
        self->mPageTerra->Shutdown();
        self->mPageTerra = 0;
    }

    {
        SyncRef01<CScenarioTutorialsChecklistUI>* slot = &self->mCheck1;
        for (int i = 0; i < 2; ++i, ++slot)
        {
            if (slot->mpObject != 0)
            {
                (*slot)->sub_ef79d0();
                *slot = 0;
            }
        }
    }

    if (self->mPosse.mpObject != 0)
    {
        self->mPosse->Shutdown();
        self->mPosse = 0;
    }

    if (self->mLayout.mpObject != 0)
    {
        self->mLayout->Shutdown(1);
        self->mLayout = 0;
    }

    self->FUN_00ed5890(0xffffffff);
    self->mField20 = 0xffffffff;
}

// byte-exact form lifted from match/slices/s00ed6540/s00ed6540.cpp
struct il2c_vc0_s00ed6540 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int);
};
struct il2c_vc1_s00ed6540 {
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
    virtual int s10();
};
struct il2c_vc2_s00ed6540 {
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
    virtual void s31(int, int);
};
struct il2c_vc3_s00ed6540 {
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
    virtual int s10();
};
struct il2c_vc4_s00ed6540 {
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
    virtual void s31(int, int);
};
struct il2c_vc5_s00ed6540 {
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
    virtual void s31(int, int);
};
struct il2c_vc6_s00ed6540 {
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
    virtual void s31(int, int);
};
extern "C" unsigned char g_016065d8[];
extern "C" unsigned char g_016065dc[];
extern "C" unsigned char g_016065ec[];
namespace SP { struct C_005a7410_s00ed6540 { void SetComplexityMeterPercentage(float); }; } using ::SP::C_005a7410_s00ed6540;
struct C_005fdf40_s00ed6540 { int FUN_005fdf40(); };
struct C_00ed0030_s00ed6540 : cEditorPage { void FUN_00ed0030(unsigned int); };
inline void C_00ed0030_s00ed6540::FUN_00ed0030(unsigned int a) { Update(a); }
struct C_00ed59e0_s00ed6540 { void FUN_00ed59e0(unsigned int); };
struct C_00ee3f20_s00ed6540 : cPage { void FUN_00ee3f20(unsigned int); };
inline void C_00ee3f20_s00ed6540::FUN_00ee3f20(unsigned int a) { F3F20(a); }
struct C_00f325b0_s00ed6540 { double GetTerraformComplexity(); };
struct CardLayout : s00f3b0c0::CardLayout { int FUN_00f3b920(); };
inline int CardLayout::FUN_00f3b920() { return s00f3b0c0::CardLayout::FUN_00f3b920(); }
struct C_00f3e910_s00ed6540 : s00f3de30::cX { double GetComplexity(); };
inline double C_00f3e910_s00ed6540::GetComplexity() { return s00f3de30::cX::GetComplexity(); }
struct C_00f41270_s00ed6540 { int FUN_00f41270(unsigned int); };

// @ 0x00ed6540
extern "C" void __fastcall FUN_00ed6540(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1005;
    int t1006;
    int t1008;
    int t1014;
    int t1018;
    double t9;
    int t1022;
    int t1026;
    int t1030;
    int t1031;
    double t17;
    int t1035;
    int t1039;
    int t1043;
    int t1047;
    int v_l4;
    int t1048;
    int t1049;
    int t1052;
    unsigned char t1053;
    int t1054;
    int t1057;
    int t1058;
    int t1059;
    int t1062;
    int t1065;
    int t1066;
    int t1069;
    unsigned char t1070;
    int t1071;
    int t1074;
    int t1078;
    int t1079;
    int t1080;
    int t1083;
    int t1086;
    int t1087;
    int t1090;
    unsigned char t1091;
    int t1092;
    int t1095;
    int t1099;
    int t1100;
    int t1101;
    int t1105;
    int t1110;
    int t1111;
    int t1112;
    int t1113;
    int t1114;
    int t1115;
    int t1116;
    int t1120;
    int t1125;
    int t1128;
    t1001 = (int)((*(int*)((unsigned char*)&gpGlobalUI)));
    t1005 = (int)((self));
    t1006 = (*(int*)((char*)(t1005) + 40));
    t1008 = (*(int*)((char*)(t1001) + 116));
    if (t1006 != 0) {
        ((il2c_vc0_s00ed6540*)(t1006))->s7(a4);
    }
    t1014 = (*(int*)((char*)(t1005) + 24));
    if (t1014 != 0) {
        ((C_00ee3f20_s00ed6540*)(t1014))->FUN_00ee3f20(a4);
    }
    if ((int)*(int*)((char*)(t1005) + 48) != 0) {
        t1018 = t1008;
        t9 = (double)((C_00f3e910_s00ed6540*)(t1018))->GetComplexity();
        t1022 = (*(int*)((char*)(t1005) + 48));
        ((C_005a7410_s00ed6540*)(t1022))->SetComplexityMeterPercentage((float)((t9)));
        t1026 = (*(int*)((char*)(t1005) + 48));
        ((C_00ed0030_s00ed6540*)(t1026))->FUN_00ed0030(a4);
    }
    if ((int)*(int*)((char*)(t1005) + 52) != 0) {
        t1030 = (int)((*(int*)((unsigned char*)&gpGlobalUI)));
        t1031 = (*(int*)((char*)(t1030) + 24));
        t17 = (double)((C_00f325b0_s00ed6540*)(t1031))->GetTerraformComplexity();
        t1035 = (*(int*)((char*)(t1005) + 52));
        ((C_005a7410_s00ed6540*)(t1035))->SetComplexityMeterPercentage((float)((t17)));
        t1039 = (*(int*)((char*)(t1005) + 52));
        ((C_00ed0030_s00ed6540*)(t1039))->FUN_00ed0030(a4);
    }
    t1043 = t1005;
    ((C_00ed59e0_s00ed6540*)(t1043))->FUN_00ed59e0(a4);
    t1047 = (int)((int)&v_l4);
    t1048 = t1008;
    t1049 = (int)((C_00f41270_s00ed6540*)(t1048))->FUN_00f41270(t1047);
    t1052 = t1008;
    t1053 = (unsigned char)((unsigned char)(t1049));
    t1054 = (int)((CardLayout*)(t1052))->FUN_00f3b920();
    if (!(t1053 != (unsigned char)0 || (t1057 = (int)(v_l4), !(t1057 != (int)4 && (t1057 != (int)2 && t1057 != (int)3)))) || (*(unsigned char*)&(a4) = (unsigned char)((int)1), (unsigned char)(t1054) == (unsigned char)0)) {
        *(unsigned char*)&(a4) = (unsigned char)((int)0);
    }
    t1058 = (*(int*)((char*)(t1005) + 36));
    t1059 = (int)((cSPUILayout*)(t1058))->FindWindowByID(117225016u, 1u);
    t1062 = t1059;
    t1065 = t1062;
    t1066 = (int)((il2c_vc1_s00ed6540*)(t1065))->s10();
    t1069 = (int)((unsigned int)(t1066) >> (int)1);
    t1070 = (unsigned char)((unsigned char)(t1069) & (unsigned char)1);
    if ((unsigned char)(a4) != t1070) {
        t1071 = (int)((a4));
        t1074 = t1062;
        ((il2c_vc2_s00ed6540*)(t1074))->s31((int)(2), t1071);
    }
    *(unsigned char*)&(a4) = (unsigned char)(t1053);
    if (t1053 == (unsigned char)0) {
        t1078 = (int)(v_l4);
        if (t1078 == (int)4 || !(t1078 != (int)2 && (t1078 != (int)3 && t1078 != (int)5))) {
            t1053 = (unsigned char)((int)1);
            *(unsigned char*)&(a4) = (unsigned char)(t1053);
        }
    }
    t1079 = (*(int*)((char*)(t1005) + 36));
    t1080 = (int)((cSPUILayout*)(t1079))->FindWindowByID((unsigned int)((int)(-1145368575)), 1u);
    t1083 = t1080;
    t1086 = t1083;
    t1087 = (int)((il2c_vc3_s00ed6540*)(t1086))->s10();
    t1090 = (int)((unsigned int)(t1087) >> (int)1);
    t1091 = (unsigned char)((unsigned char)(t1090) & (unsigned char)1);
    if (t1053 != t1091) {
        t1092 = (int)((a4));
        t1095 = t1083;
        ((il2c_vc4_s00ed6540*)(t1095))->s31((int)(2), t1092);
    }
    do {
        if ((unsigned char)(*(unsigned char*)((unsigned char*)&g_bEditorMode)) != (unsigned char)0) {
            if ((unsigned int)((*(int*)g_016065ec)) > (unsigned int)0) {
                t1099 = (int)(1);
                break;
            }
        }
        t1099 = (int)(0);
    } while (0);
    t1100 = (*(int*)((char*)(t1005) + 36));
    t1101 = (int)((cSPUILayout*)(t1100))->FindWindowByID((unsigned int)((int)(-1341722770)), 1u);
    if (t1101 != 0) {
        t1105 = t1101;
        ((il2c_vc5_s00ed6540*)(t1105))->s31((int)(2), t1099);
    }
    do {
        if ((unsigned char)(*(unsigned char*)((unsigned char*)&g_bEditorMode)) != (unsigned char)0) {
            t1110 = (int)((*(int*)g_016065dc));
            t1111 = (int)(t1110 - (*(int*)g_016065d8));
            t1112 = (int)(t1111 >> (int)2);
            if ((unsigned int)((*(int*)g_016065ec)) < (unsigned int)(t1112)) {
                t1113 = (int)(1);
                break;
            }
        }
        t1113 = (int)(0);
    } while (0);
    t1114 = (*(int*)((char*)(t1005) + 36));
    t1115 = t1114;
    t1116 = (int)((cSPUILayout*)(t1115))->FindWindowByID((unsigned int)((int)(-267980891)), 1u);
    if (t1116 != 0) {
        t1120 = t1116;
        ((il2c_vc6_s00ed6540*)(t1120))->s31((int)(2), t1113);
    }
    t1125 = (int)FUN_0067cae0();
    t1128 = t1125;
    ((C_005fdf40_s00ed6540*)(t1128))->FUN_005fdf40();
    return;
}

// @ 0x00ed6720
void Panel_s00ed_6720::Rebuild(int which)
{
    IWindow_s00ed_6720* w = ((IWindow_s00ed_6720*)((cSPUILayout*)mLayout)->FindWindowByID(0x7105378, true));
    if (w)
        w->SetVisible(true, false);

    mPage30->AsInterface(0);
    mPage34->AsInterface(0);
    mPage3c->Toggle(0);
    mPage38->Toggle(0);
    (*(void(__thiscall***)(void*, int))mList40)[0x30](mList40, 0);
    mPage14->SetActive(0);
    mPage18->SetActiveB(0);
    (*(void(__thiscall***)(void*, int))mMenu)[6](mMenu, 0);

    IWindow_s00ed_6720* pLastIconWin = 0;

    if (which != -1) {
        cAudioSystem* at = GetSystemAT();
        int state = at ? at->GetState() : 0;
        RecordEvent2(0x8c35f293, state);
    }

    switch (which) {
    case 0:
    {
        mPage14->SetActive(1);
        mPage18->SetActiveB(1);
        (*(void(__thiscall***)(void*, int))mList40)[0x30](mList40, 1);
        mPage30->AsInterface(1);
        mPage38->Toggle(1);
        ((cPage*)this)->Hook(0);

        IWindow_s00ed_6720* pTabWin = ((IWindow_s00ed_6720*)((cSPUILayout*)mLayout)->FindWindowByID(0x7104132, true));
        IWindow_s00ed_6720* b1;
        if (pTabWin != 0) {
            (*(void(__thiscall***)(void*))pTabWin)[0](pTabWin);
            b1 = (IWindow_s00ed_6720*)(*(void*(__thiscall***)(void*, uint32_t))pTabWin)[3](pTabWin, 0x8ed27e7a);
        } else {
            b1 = 0;
        }
        (*(void(__thiscall***)(void*, int, int))b1)[10](b1, 4, 0);
        (*(void(__thiscall***)(void*, int, int))b1)[10](b1, 0x20, 0);
        (*(void(__thiscall***)(void*, int, int))b1)[10](b1, 1, 1);

        IWindow_s00ed_6720* pIconWin = ((IWindow_s00ed_6720*)((cSPUILayout*)mLayout)->FindWindowByID(0x7104130, true));
        if (pIconWin != 0) {
            (*(void(__thiscall***)(void*))pIconWin)[0](pIconWin);
            pLastIconWin = (IWindow_s00ed_6720*)(*(void*(__thiscall***)(void*, uint32_t))pIconWin)[3](pIconWin, 0x8ed27e7a);
        } else {
            pLastIconWin = 0;
        }
        (*(void(__thiscall***)(void*, int, int))pLastIconWin)[10](pLastIconWin, 4, 1);
        (*(void(__thiscall***)(void*, int, int))pLastIconWin)[10](pLastIconWin, 0x20, 1);
        (*(void(__thiscall***)(void*, int, int))pLastIconWin)[10](pLastIconWin, 1, 0);
        if (pIconWin != 0)
            (*(void(__thiscall***)(void*))pIconWin)[1](pIconWin);
        if (pTabWin != 0)
            (*(void(__thiscall***)(void*))pTabWin)[1](pTabWin);
        break;
    }
    case 1:
        reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->FUN_00ef13b0(1);
        mSel20 = (int)mSet1c;
        ((cPage*)this)->Hook(1);
        return;
    case 2:
    {
        IWindow_s00ed_6720* pTabWin = ((IWindow_s00ed_6720*)((cSPUILayout*)mLayout)->FindWindowByID(0x7105378, true));
        if (pTabWin != 0)
            (*(void(__thiscall***)(void*, int, int))pTabWin)[0x1f](pTabWin, 1, 1);
        (*(void(__thiscall***)(void*, int))mMenu)[6](mMenu, 1);
        mPage34->AsInterface(1);
        mPage3c->Toggle(1);
        ((cPage*)this)->Hook(2);

        pTabWin = ((IWindow_s00ed_6720*)((cSPUILayout*)mLayout)->FindWindowByID(0x7104132, true));
        IWindow_s00ed_6720* b1;
        if (pTabWin != 0) {
            (*(void(__thiscall***)(void*))pTabWin)[0](pTabWin);
            b1 = (IWindow_s00ed_6720*)(*(void*(__thiscall***)(void*, uint32_t))pTabWin)[3](pTabWin, 0x8ed27e7a);
        } else {
            b1 = 0;
        }
        (*(void(__thiscall***)(void*, int, int))b1)[10](b1, 4, 1);
        (*(void(__thiscall***)(void*, int, int))b1)[10](b1, 0x20, 1);
        (*(void(__thiscall***)(void*, int, int))b1)[10](b1, 1, 0);

        IWindow_s00ed_6720* pIconWin = ((IWindow_s00ed_6720*)((cSPUILayout*)mLayout)->FindWindowByID(0x7104130, true));
        if (pIconWin != 0) {
            (*(void(__thiscall***)(void*))pIconWin)[0](pIconWin);
            pLastIconWin = (IWindow_s00ed_6720*)(*(void*(__thiscall***)(void*, uint32_t))pIconWin)[3](pIconWin, 0x8ed27e7a);
        } else {
            pLastIconWin = 0;
        }
        (*(void(__thiscall***)(void*, int, int))pLastIconWin)[10](pLastIconWin, 4, 0);
        (*(void(__thiscall***)(void*, int, int))pLastIconWin)[10](pLastIconWin, 0x20, 0);
        (*(void(__thiscall***)(void*, int, int))pLastIconWin)[10](pLastIconWin, 1, 1);
        if (pIconWin != 0)
            (*(void(__thiscall***)(void*))pIconWin)[1](pIconWin);
        if (pTabWin != 0)
            (*(void(__thiscall***)(void*))pTabWin)[1](pTabWin);
        break;
    }
    default:
        return;
    }
}

// @ 0x00ed6a10
bool Panel_s00ed_6720::Activate2()
{
    cUIBanningContent_Init();
    FUN_00e09600();

    if (mLayout)
        ((cSPUILayout*)mLayout)->SetVisibility(true);

    int sel = mSel20;
    int mode = 0;
    mReady94 = 1;
    if (sel != -1) {
        mSel20 = -1;
        mode = sel;
    } else {
        int s = (int)mSet1c;
        if (s != -1)
            mode = s;
    }

    Rebuild(mode);

    mOptions44->CreateDialog();
    struct Pad8 { char p[8]; };
    struct ProcBase { int x; };
    struct Deriv : Pad8, ProcBase {};
    void* proc = static_cast<ProcBase*>(reinterpret_cast<Deriv*>(this));
    ((FeedWin*)mOptions44->GetAccessFlags())->AddProc((EA::UTFWin::IWinProc*)proc);

    Refresh();

    void* target = (char*)this + 0x10;
    void* server = SP::MessageServer();
    mMsgServer  = server;
    mMsgTarget  = target;
    mMsgHandler = (void*)g_1489fa0;
    mMode68     = 10;
    mMsgFlags   = 0;

    if (server && target) {
        for (unsigned int i = 0; i < 0x28; i += 4) {
            void* h = *(void**)(g_1489fa0 + i);
            ((void(__thiscall*)(void*, void*, void*))(*(void***)server)[9])(server, target, h);
        }
    }

    void* mgr = GetManager_00957f30();
    AddWindowCallback(
        (UIWindowInterface*)((void*(__thiscall*)(void*))(*(void***)mgr)[1])(mgr),
        (void*)&FUN_00ed4970, 0x40, 0, 0);
    return true;
}

struct FeedWindowMgr_00ed6b00 {
  virtual void v0();
  virtual void* GetMainWindow();
};
struct FeedList_00ed6b00 {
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
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual void SetMode(int mode);
};
struct FeedMenu_00ed6b00 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void SetActive(int active);
};
// @ 0x00ed6b00
void Panel_s00ed_6720::Deactivate2()
{
    RemoveWindowCallback(((FeedWindowMgr_00ed6b00*)GetManager_00957f30())->GetMainWindow(), (void*)&FUN_00ed4970);

    if (mMsgServer) {
        void* srv = mMsgServer;
        mMsgServer = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)srv, (EA::Messaging::IHandler*)mMsgTarget, (unsigned int const*)mMsgHandler, mMode68, mMsgFlags);
    }

    if (mLayout)
        ((cSPUILayout*)mLayout)->SetVisibility(false);

    mReady94 = 0;
    mOptions44->FUN_00e02e10();

    IWindow_s00ed_6720* w = ((IWindow_s00ed_6720*)((cSPUILayout*)mLayout)->FindWindowByID(0x7105378, true));
    if (w)
        w->SetVisible(true, false);

    mPage30->AsInterface(0);
    mPage34->AsInterface(0);
    mPage3c->Toggle(0);
    mPage38->Toggle(0);
    ((FeedList_00ed6b00*)mList40)->SetMode(0);
    mPage14->SetActive(0);
    mPage18->SetActiveB(0);
    ((FeedMenu_00ed6b00*)mMenu)->SetActive(0);
    PosseSetFrameCallbackA((IWindow*)mList40);
    cUIBanningContent_Shutdown();
    FUN_00e097c0();
}

// @ 0x00ed6bf0
bool PanelBase::DoBadgeMessage(int key, void* data)
{
    char* pb = (char*)data;

    switch ((unsigned int)key) {
    case 0x30c11c7: {
        int* r = (int*)FUN_00ed4f50(pb + 0x10);
        if (r == 0 || pb[0x44] != 0)
            break;
        int id = r[2];
        reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f45970();
        if (id != -1)
            reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f3bce0(id, *(const s00f3b0c0::SpeciesKey_s00f3b0c0*)(pb + 0x18));
        else
            reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f40ae0(pb + 0x18);
        reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f45a80();
        panel()->Refresh();
        reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f427c0();
        break;
    }

    case 0x462c656: {
        Panel_s00ed_6720* p = panel();
        if (((Obj4e30*)p)->f() != 0x7eaf739) {
            switch (p->mMode) {
            case 1: case 3: case 4: case 6: case 7:
                p->DropSelection();
                break;
            default:
                break;
            }
        }
        break;
    }

    case 0x6202731:
    case 0x5d1536c:
        if (FUN_00e00ac0_impl())
            panel()->mOptions44->Enable(1);
        break;

    case 0x65ff54a: {
        if (*(uint32_t*)(pb + 0x10) != 0x40464100)
            break;
        uint32_t v = *(uint32_t*)(pb + 0x18);
        if (v != 0x396f69f5 && v != 0x709cbc09)
            break;
        bool vis = (panel()->mLayout != 0 && ((cSPUILayout*)panel()->mLayout)->IsVisible());
        if (vis)
            panel()->Deactivate2();
        panel()->UpdateModes();
        ((Panel_s00ed_57e0*)panel())->SyncState();
        if (vis)
            panel()->Activate2();
        break;
    }

    case 0x72bdb11:
        panel()->Refresh();
        break;

    case 0x774e2dc: {
        int id  = *(int*)(pb + 8);
        uint32_t args[3];
        args[1] = *(uint32_t*)(pb + 0x10);
        args[2] = *(uint32_t*)(pb + 0x18);
        args[0] = *(uint32_t*)(pb + 0x20);
        reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f45970();
        if (id != -1)
            reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f3bce0(id, (const s00f3b0c0::SpeciesKey_s00f3b0c0 &)args);
        else
            reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f40ae0(args);
        reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f45a80();
        panel()->Refresh();
        reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f427c0();
        break;
    }

    case 0x7d8af04:
        switch ((int)panel()->mSet1c) {
        case 0:
            panel()->mPage14->GetPlayerInventory()->ToggleExpanded();
            break;
        case 2:
            (*(cInventory**)((char*)panel()->mMenu + 0x20))->ToggleExpanded();
            break;
        }
        break;

    case 0x7ec5866:
        if (*(int*)(pb + 8) != 0)
            break;
        panel()->Select(1);
        if (FUN_00e00ac0_impl())
            panel()->mOptions44->OnClick2();
        if (panel()->mOwned84 != 0) {
            void* o = panel()->mOwned84;
            panel()->mOwned84 = 0;
            struct OwnedV { virtual void v0() {} virtual void Release() {} };
            ((OwnedV*)o)->Release();
        }
        break;

    case 0x14051500: {
        int* r = (int*)*(void**)(pb + 8);
        reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f45970();
        if (r[2] != -1) {
            reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f3e810(r[2]);
        }
        else {
            ScrollSource* sim = reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim;
            int n = sim->f3bf60();
            sim->f3bcc0(n - 1);
        }
        reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f45a80();
        panel()->Refresh();
        reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f427c0();
        cAudioSystem* at = GetSystemAT();
        int state = at ? at->GetState() : 0;
        RecordEvent2(0xf89e056, state);
        break;
    }

    case 0xfd7a08d0: {
        panel()->Select(1);
        if (panel()->mMode == 3) {
            panel()->ShowCallout();
            break;
        }
        void* where = (panel() != 0) ? (char*)panel() + 0xc : 0;
        FUN_00809db0(where, &g_15ac184);
        mCalloutKey = g_15ac184.a;
        break;
    }

    case 0xcc0bf723:
        if (panel()->mMode == 4 && data != 0) {
            switch (*(int*)data) {
            case 1:
            case 3:
                panel()->mMode = 0;
                break;
            case 2:
                panel()->SetMode(0x7eaf738);
                break;
            }
        }
        break;
    }

    return false;
}

// The scenario's classes (a sorted eastl::vector_map from class id to class) and markers (a slot pool), as the badge test reads them.
enum ScenarioAssetType { kAssetCreature = 0x2b978c46, kAssetBuilding = 0x2399be55, kAssetVehicle = 0x24682294 };
enum CreatureAssetSubtype {
    kSubtypeCreature = (int)0x9ea3031a, kSubtypeTribe = 0x372e2c04, kSubtypeCiv = (int)0xccc35c46, kSubtypeSpace = 0x65672ade
};
struct BadgeClassAct {
    char mPad000[0x4ac];
    int  mField4ac;
    char mPad4b0[0x4e0 - 0x4b0];
};
struct BadgeClass {
    EA::ResourceMan::Key mAsset;                     // +0x00
    char           mPad0c[0x18 - 0x0c];
    int            mAssetSubtype;                    // +0x18
    char           mPad1c[0x70 - 0x1c];
    BadgeClassAct* mpActsBegin;                      // +0x70
    BadgeClassAct* mpActsEnd;                        // +0x74
    char           mPad78[0x27e0 - 0x78];
};
struct BadgeClassEntry { int first; int mPad4; BadgeClass second; };
struct BadgeClassCompare {
    bool operator()(int key, const BadgeClassEntry& entry) const { return key < entry.first; }
};
static __forceinline BadgeClassEntry* LowerBound(BadgeClassEntry* first, BadgeClassEntry* last, const int& key, BadgeClassCompare compare)
{
    // FUN_00ed29b0 is defined without the comparator that its callers push.
    typedef int* (__cdecl *Definition)(int*, int*, int*);
    typedef BadgeClassEntry* (__cdecl *Search)(BadgeClassEntry*, BadgeClassEntry*, const int&, BadgeClassCompare);
    return ((Search)(Definition)&FUN_00ed29b0)(first, last, key, compare);
}
struct BadgeClassRange {
    BadgeClassEntry* first;
    BadgeClassEntry* second;
    BadgeClassRange(BadgeClassEntry* a, BadgeClassEntry* b) : first(a), second(b) {}
};
struct BadgeClassMap {
    BadgeClassEntry*  mpBegin;                       // +0x00
    BadgeClassEntry*  mpEnd;                         // +0x04
    char              mPad08[0x14 - 0x08];
    BadgeClassCompare mCompare;                      // +0x14
    char              mPad15[0x1c - 0x15];
    BadgeClassEntry* begin() const { return mpBegin; }
    BadgeClassEntry* end() const { return mpEnd; }
    BadgeClassRange equal_range(const int& key) const
    {
        BadgeClassEntry* const lower = LowerBound(mpBegin, mpEnd, key, mCompare);
        if (lower == end() || mCompare(key, *lower))
            return BadgeClassRange(lower, lower);
        return BadgeClassRange(lower, lower + 1);
    }
};
struct BadgeMarkerSlot {
    uint32_t mIndex : 30;
    uint32_t mbEnd  : 1;                             // last slot of the pool
    uint32_t mbFree : 1;
    int      mClassIndex;                            // +0x04
    char     mPad08[0x238 - 0x08];
    bool IsEnd() const { return mbEnd; }
    bool IsFree() const { return mbFree; }
};
struct BadgeMarkerPool {
    enum { kNoSlot = 0x3fffffff };
    struct iterator {
        BadgeMarkerSlot* mpSlot;
        iterator(BadgeMarkerSlot* slot) : mpSlot(slot) {}
        iterator& operator++()
        {
            do {
                if ((mpSlot++)->IsEnd())
                    break;
            } while (mpSlot->IsFree());
            return *this;
        }
        bool operator!=(const iterator& other) const { return other.mpSlot != mpSlot; }
        BadgeMarkerSlot& operator*() const { return *mpSlot; }
    };
    BadgeMarkerSlot* mpBegin;                        // +0x00
    BadgeMarkerSlot* mpEnd;                          // +0x04
    uint32_t mCounts[3];
    uint32_t mFirstUsed;                             // +0x14
    iterator begin() const { return mFirstUsed < kNoSlot ? mpBegin + mFirstUsed : mpEnd; }
    iterator end() const { return mpEnd; }
};
struct BadgeScenario {
    virtual void AddRef();
    virtual void Release();
    char            mPad0004[0x2bf4 - 0x04];
    BadgeClassMap   mClasses;                        // +0x2bf4
    BadgeMarkerPool mMarkers;                        // +0x2c10
};
struct BadgeScenarioRef {
    BadgeScenario* mpScenario;
    BadgeScenarioRef(BadgeScenario* p) : mpScenario(p) { if (p) p->AddRef(); }
    ~BadgeScenarioRef() { if (mpScenario) mpScenario->Release(); }
    BadgeScenario* operator->() const { return mpScenario; }
};

// Awards the scenario editor's badges: counts the placed markers by the kind of asset their class shows, then looks at every class.
// @ 0x00ed7060
void Panel_s00ed_6720::BadgeAutoTest()
{
    GetController_00675250()->AutoTest(0x48cdfa34, 1);
    GetController_00675250()->AutoTest(0xabc8af1a, 1);
    GetController_00675250()->AutoTest(0xec310ad9, 1);

    BadgeScenarioRef scenario((BadgeScenario*)reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f10);
    const BadgeMarkerPool& markers = scenario->mMarkers;
    const BadgeClassMap& classes = scenario->mClasses;
    int numCreatures = 0, numCreatureStage = 0, numTribe = 0, numCiv = 0, numSpace = 0;
    int numVehicles = 0, numBuildings = 0;
    bool noAssetState = true;
    bool allOwn = true;
    bool allActsOne = true;

    for (BadgeMarkerPool::iterator it = markers.begin(), end = markers.end(); it != end; ++it) {
        const BadgeClassRange range(classes.equal_range((*it).mClassIndex));
        const BadgeClassEntry* const pClass = range.first;
        if (pClass != range.second) {
            const int subtype = pClass->second.mAssetSubtype;
            switch (pClass->second.mAsset.mType) {
            case kAssetCreature:
                ++numCreatures;
                if (subtype == kSubtypeCreature)
                    ++numCreatureStage;
                else if (subtype == kSubtypeTribe)
                    ++numTribe;
                else if (subtype == kSubtypeCiv)
                    ++numCiv;
                else if (subtype == kSubtypeSpace)
                    ++numSpace;
                break;
            case kAssetVehicle:
                ++numVehicles;
                break;
            case kAssetBuilding:
                ++numBuildings;
                break;
            }
        }
    }

    for (BadgeClassEntry* pEntry = classes.begin(); pEntry != classes.end(); ++pEntry) {
        const BadgeClass& cls = pEntry->second;
        const EA::ResourceMan::Key& asset = cls.mAsset;
        if (IsBakeableType(cls.mAsset.mType, 0)) {
            noAssetState = noAssetState && SP::Pollen::GetAssetState(asset) == 0;
            allOwn = allOwn && IsOwnAsset(cls.mAsset);
        }
        for (const BadgeClassAct* pAct = cls.mpActsBegin; pAct != cls.mpActsEnd; ++pAct) {
            if (cls.mAsset.mType == kAssetCreature || cls.mAsset.mType == kAssetVehicle)
                allActsOne = allActsOne && pAct->mField4ac == 1;
        }
    }

    if (numCreatures == 0)
        GetController_00675250()->AutoTest(0xe55af32f, 1);
    if (numCreatureStage > 0)
        GetController_00675250()->AutoTest(0x62d8b529, numCreatureStage);
    if (numTribe > 0)
        GetController_00675250()->AutoTest(0xeec38869, numTribe);
    if (numCiv > 0)
        GetController_00675250()->AutoTest(0xaeda120e, numCiv);
    if (numSpace > 0)
        GetController_00675250()->AutoTest(0x5191a2e3, numSpace);
    if (numTribe > 0 && numCiv > 0 && numSpace > 0)
        GetController_00675250()->AutoTest(0xa9d241a5, 1);
    if (numVehicles > 0)
        GetController_00675250()->AutoTest(0x60aec253, numVehicles);
    if (numBuildings > 0)
        GetController_00675250()->AutoTest(0x836a79ce, numBuildings);
    if (noAssetState && (numBuildings > 0 || numVehicles > 0 || numCreatures > 0))
        GetController_00675250()->AutoTest(0x280d4a31, 1);
    if (allOwn && (numBuildings > 0 || numVehicles > 0 || numCreatures > 0))
        GetController_00675250()->AutoTest(0x5c324dc2, 1);
    if (numVehicles + numBuildings + numCreatures >= 100)
        GetController_00675250()->AutoTest(0x88b15773, 1);
    if (allActsOne && (numVehicles > 0 || numCreatures > 0))
        GetController_00675250()->AutoTest(0x3b23cfa9, 1);
    if (((ScrollSource*)reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->f18)->f327f0())
        GetController_00675250()->AutoTest(0xe5e6d992, 1);
}

// @ 0x00ed7490
void Panel_s00ed_6720::SelectionChanged(int a)
{
    if (reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f41270(0)) {
        if (*(int*)((char*)reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f10 + 8) == 0)
            BadgeAutoTest();
        Select(0);
        reinterpret_cast<cGlobals_s00ed_6720*&>(gpGlobalUI)->sim->f3d8c0(a);
    }
    else {
        mMode = 0;
    }
}

// @ 0x00ed74f0
void PanelCallout::Dispatch(unsigned unused, unsigned selected)
{
    (void)unused;
    unsigned key = mKey;
    mKey = 0;
    if (key == 0x3cc9f2f3) {
        ((Panel*)((char*)this - 0xc))->ShowCallout();
        return;
    }

    bool is17, is1a, is1b, is19;
    is17 = false;
    is1b = false;
    is1a = false;
    switch (key)
    {
    case 0x48ee60f0: case 0x53830374: case 0x7c1ea6a4: case 0xb016b570:
        is17 = (selected == 0x5107b17);
        is19 = (selected == 0x5107b19);
        is1a = (selected == 0x5107b1a);
        break;

    case 0x811778da:
        is19 = (selected == 0x5107b17);
        is1b = (selected == 0x5107b19);
        is1a = (selected == 0x5107b1a);
        break;

    case 0x12b8ba66: case 0x9d533cda: case 0x8bf4d3f2: case 0xbe186a9a:
        is17 = (selected == 0x5107b17);
        is19 = (selected == 0x5107b18);
        is1b = (selected == 0x5107b19);
        is1a = (selected == 0x5107b1a);
        break;

    case 0x3a5ea067: case 0x5cd172a9: case 0xc6bdfccc: case 0xe6c74f99: case 0xf46fbea9:
        is19 = (selected == 0x5107b17);
        is17 = (selected == 0x5107b1a);
        break;

    case 0xc2b30789: case 0xeb3bc709: case 0xcf4c3d25: case 0xebdc80d5:
        is17 = (selected == 0x5107b17);
        is19 = (selected == 0x5107b19);
        is1b = (selected == 0x5107b1a);
        break;

    default:
        return;
    }

    cAudioSystem* at = GetSystemAT();
    int state = at ? at->GetState() : 0;
    RecordEvent2(0xe76c9b4f, state);

    if (is19) { mMode = 0; return; }
    if (is17) { ((Panel*)((char*)this - 0xc))->ShowCallout(); return; }
    if (is1a) { ((Panel_s00ed_6720*)((char*)this - 0xc))->SelectionChanged(0); return; }
    if (is1b) { ((Panel_s00ed_6720*)((char*)this - 0xc))->SelectionChanged(1); }
}

typedef int (__thiscall* E366Fn)(cSphere*, int);
struct Pad0c { uint32_t pad[3]; };
struct Base0c { int x; };                            // the callout as a base class at +0x0c
struct Deriv0c : Pad0c, Base0c {};

// @ 0x00ed76e0
void Panel::FUN_00ed76e0(int mode)
{
    if (mode == 0)
        return;
    cSphere* sim = reinterpret_cast<cGlobals*&>(gpGlobalUI)->sim;
    if (sim == 0)
        return;
    mCallout.mMode = mode;

    if (mode == 1) {
        if (sim->f3b920()) {
            FUN_00809db0(static_cast<Base0c*>((Deriv0c*)this), &g_15ac19c);
            mCallout.mKey = g_15ac19c.a;
        } else {
            ShowCallout();
        }
        return;
    }

    int state;
    Key12 key;
    if (sim->Classify(&state)) {
        if (sim->f3b950()) {
            key.a = 0; key.b = 0; key.c = 0;
            switch (mode) {
            case 2: key = g_15ac190; break;
            case 3: key = g_15ac1cc; break;
            case 4: key = g_15ac208; break;
            case 5: key = g_15ac238; break;
            case 6: case 7: key = g_15ac268; break;
            }
            FUN_00809db0(static_cast<Base0c*>((Deriv0c*)this), &key);
            mCallout.mKey = key.a;
        } else {
            key.a = 0; key.b = 0; key.c = 0;
            switch (mode) {
            case 4: key = g_15ac1f0; break;
            case 5: key = g_15ac220; break;
            case 6: case 7: key = g_15ac250; break;
            case 2: case 3: ((Panel_s00ed_6720*)this)->SelectionChanged(0); return;
            }
            FUN_00809db0(static_cast<Base0c*>((Deriv0c*)this), &key);
            mCallout.mKey = key.a;
        }
        return;
    }

    key.a = 0; key.b = 0; key.c = 0;
    int hint = ((E366Fn)&_E366)(sim, state);
    bool hasKey = false;
    switch (mode) {
    case 4:
        key = g_15ac1fc;
        hasKey = true;
        break;
    case 5:
        key = g_15ac22c;
        hasKey = true;
        break;
    case 6: case 7:
        key = g_15ac25c;
        hasKey = true;
        break;
    case 3:
        if (state == 5) { ShowCallout(); return; }
        /* fall through */
    case 2:
        if (state == 4 && mCallout.mpVerbTray != 0)
            mCallout.mpVerbTray->SetSelected(1);
        if (hint != 0)
            ((cUIHints*)::SP::HintManager())->ShowHint(hint);
        mCallout.mMode = 0;
        return;
    }

    if (hasKey && !sim->f3b920()) {
        ShowCallout();
        return;
    }
    if (key.a != 0) {
        cUIHint* h = ((cUIHints*)::SP::HintManager())->FindByID(hint);
        if (h != 0) StatusDisplay()->GetTarget()->SetText(h->mText.c_str(), 0);
        else        StatusDisplay()->GetTarget()->SetText(kEmptyString16, 0);
        FUN_00809db0(static_cast<Base0c*>((Deriv0c*)this), &key);
        mCallout.mKey = key.a;
    }
}

// @ 0x00ed7a10
bool PanelHandler::DoMessage(IWindow_s00ed_74f0* w, const Message* msg)
{
    (void)w;
    if (g_16065f8 ? g_15ad298->IsBlocked() : true)
        return false;
    if (msg->type == 0x287259f6)
    {
        switch (msg->source->GetControlID())
        {
        case 0x10f366e:
            mOwned->e02e80();
            ((cMessageServer*)SP::MessageServer())->Post(0x101, 0, 0);
            reinterpret_cast<cGlobals*&>(gpGlobalUI)->tutorials->FUN_00ef8860();
            return false;

        case 0x10f366d: {
            Panel* p = panel();
            cSphere* sim = reinterpret_cast<cGlobals*&>(gpGlobalUI)->sim;
            if (sim != 0) {
                p->mCallout.mMode = 7;
                int* out = (int*)&msg;
                Key12 key;
                if (sim->Classify(out)) {
                    if (sim->f3b950()) {
                        key = g_15ac268;
                        FUN_00809db0(static_cast<Base0c*>((Deriv0c*)p), &key);
                        p->mCallout.mKey = key.a;
                    } else {
                        key = g_15ac250;
                        FUN_00809db0(static_cast<Base0c*>((Deriv0c*)p), &key);
                        p->mCallout.mKey = key.a;
                    }
                } else {
                    key.a = 0; key.b = 0; key.c = 0;
                    int hint = ((E366Fn)&_E366)(sim, *out);
                    key = g_15ac25c;
                    if (!sim->f3b920()) {
                        p->ShowCallout();
                    } else if (key.a != 0) {
                        cUIHint* h = ((cUIHints*)::SP::HintManager())->FindByID(hint);
                        if (h != 0) StatusDisplay()->GetTarget()->SetText(h->mText.c_str(), 0);
                        else        StatusDisplay()->GetTarget()->SetText(kEmptyString16, 0);
                        FUN_00809db0(static_cast<Base0c*>((Deriv0c*)p), &key);
                        p->mCallout.mKey = key.a;
                    }
                }
            }
            break;
        }

        case 0x2268ba4: {
            Panel* p = panel();
            cSphere* sim = reinterpret_cast<cGlobals*&>(gpGlobalUI)->sim;
            if (sim != 0) {
                p->mCallout.mMode = 6;
                int* out = (int*)&msg;
                Key12 key;
                if (sim->Classify(out)) {
                    if (sim->f3b950()) {
                        key = g_15ac268;
                        FUN_00809db0(static_cast<Base0c*>((Deriv0c*)p), &key);
                        p->mCallout.mKey = key.a;
                    } else {
                        key = g_15ac250;
                        FUN_00809db0(static_cast<Base0c*>((Deriv0c*)p), &key);
                        p->mCallout.mKey = key.a;
                    }
                } else {
                    key.a = 0; key.b = 0; key.c = 0;
                    int hint = ((E366Fn)&_E366)(sim, *out);
                    key = g_15ac25c;
                    if (!sim->f3b920()) {
                        p->ShowCallout();
                    } else if (key.a != 0) {
                        cUIHint* h = ((cUIHints*)::SP::HintManager())->FindByID(hint);
                        if (h != 0) StatusDisplay()->GetTarget()->SetText(h->mText.c_str(), 0);
                        else        StatusDisplay()->GetTarget()->SetText(kEmptyString16, 0);
                        FUN_00809db0(static_cast<Base0c*>((Deriv0c*)p), &key);
                        p->mCallout.mKey = key.a;
                    }
                }
            }
            break;
        }

        case 0x4766ff0: {
            RecordEvent2(0xe76c9b4f, GetRecorderState());
            Panel* p = panel();
            cSphere* sim = reinterpret_cast<cGlobals*&>(gpGlobalUI)->sim;
            if (sim != 0) {
                p->mCallout.mMode = 5;
                int* out = (int*)&msg;
                Key12 key;
                if (sim->Classify(out)) {
                    if (sim->f3b950()) {
                        key = g_15ac238;
                        FUN_00809db0(static_cast<Base0c*>((Deriv0c*)p), &key);
                        p->mCallout.mKey = key.a;
                    } else {
                        key = g_15ac220;
                        FUN_00809db0(static_cast<Base0c*>((Deriv0c*)p), &key);
                        p->mCallout.mKey = key.a;
                    }
                } else {
                    key.a = 0; key.b = 0; key.c = 0;
                    int hint = ((E366Fn)&_E366)(sim, *out);
                    key = g_15ac22c;
                    if (!sim->f3b920()) {
                        p->ShowCallout();
                    } else if (key.a != 0) {
                        cUIHint* h = ((cUIHints*)::SP::HintManager())->FindByID(hint);
                        if (h != 0) StatusDisplay()->GetTarget()->SetText(h->mText.c_str(), 0);
                        else        StatusDisplay()->GetTarget()->SetText(kEmptyString16, 0);
                        FUN_00809db0(static_cast<Base0c*>((Deriv0c*)p), &key);
                        p->mCallout.mKey = key.a;
                    }
                }
            }
            break;
        }

        case 0x43b72d0:
            ShowSettingsWindow(SP::GetCurrentGameMode());
            return false;

        case 0x447060a:
            ShowContextSensitiveSporeGuide();
            reinterpret_cast<cGlobals*&>(gpGlobalUI)->tutorials->MarkDirty();
            return false;

        case 0x44ea79e:
            ((cMessageServer*)SP::MessageServer())->Post(0x44eaa93, 0, 0);
            mOwned->e018c0(0);
            return true;

        case 0x62025f9:
            ((cMessageServer*)SP::MessageServer())->Post(0x620222b, 0, 0);
            mOwned->e018c0(0);
            return true;

        case 0x6fcb630:
            g_16c7680.FUN_00ed4930();
            return false;

        case 0x6fcb638: {
            cAudioSystem* at = GetSystemAT();
            int state = at ? at->GetState() : 0;
            RecordEvent2(0xcc089e57, state);
            ((cMessageServer*)SP::MessageServer())->Post(0x101, 0, 0);
            return false;
        }

        case 0x7104130:
            if (mActiveSet == 0) return false;
            ((Panel_s00ed_6720*)panel())->Rebuild(0);
            return false;

        case 0x7104131: {
            if (mActiveSet == 1) return false;
            cSphere* sim = reinterpret_cast<cGlobals*&>(gpGlobalUI)->sim;
            cNode* node = sim->ff3f00();
            if (node && sim->f41420(node, 0, 0, 0)) {
                ((Panel_s00ed_6720*)panel())->Rebuild(1);
                return false;
            }
            ((cUIHints*)::SP::HintManager())->ShowHint(0xb192f625);
            return false;
        }

        case 0x7104132:
            if (mActiveSet == 2) return false;
            ((Panel_s00ed_6720*)panel())->Rebuild(2);
            return false;

        case 0x774b060: {
            reinterpret_cast<cGlobals*&>(gpGlobalUI)->sim->f45970();
            cSphere* sim = reinterpret_cast<cGlobals*&>(gpGlobalUI)->sim;
            sim->f3bcc0(sim->f3bf60() + 1);
            reinterpret_cast<cGlobals*&>(gpGlobalUI)->sim->f45a80();
            RecordEvent2(0xcec93ef5, GetRecorderState());
            panel()->FUN_00ed5640();
            reinterpret_cast<cGlobals*&>(gpGlobalUI)->sim->f427c0();
            return false;
        }

        case 0x78d57d8:
            reinterpret_cast<cGlobals*&>(gpGlobalUI)->hints->f69a0(0);
            return false;

        case 0x90439d7c:
            RecordEvent2(0xe76c9b4f, GetRecorderState());
            panel()->FUN_00ed76e0(1);
            return false;

        case 0xbbbb1001:
            RecordEvent2(0xe76c9b4f, GetRecorderState());
            panel()->FUN_00ed76e0(3);
            return false;

        case 0xb006ef6e:
            ((cMessageServer*)SP::MessageServer())->Post(0xc9d86390, 0, 0);
            return false;

        case 0xf006efa5:
            ((cMessageServer*)SP::MessageServer())->Post(0xc9d86391, 0, 0);
            return false;
        }
    }
    return false;
}

// globals this file uses, with the values the game starts with
char kMessageHandlerStub[12] = { -57, 17, 12, 3, 0, 0, -128, 0, -1, -1, 127, 127 };  // 0x01489d38
char kPosseDatum[24] = { 86, -46, 88, 27, 91, -87, 16, 5, 0, 65, 70, 64, -126, 105, 0, 30, 91, -87, 16, 5, 0, 65, 70, 64 };  // 0x015ac28c

// Globals this file owns
extern "C" unsigned char g_016065dc[16] = {0};   // 0x016065dc

// Scenario loading uses the same sorted cast map as the editor.
#include "SP/cVarListSerializer.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "Scenario.h"

extern void* g_15af500;
bool fn278f0(int*);

inline E27e0_s2e7d0& V27e8_s2e7d0::lookup(int& id)
{
    return *(E27e0_s2e7d0*)((RecordMap*)this)->Find(&id);
}

// @ 0x00f2f830
bool Scenario::SerializeAll(void* input)
{
    SP::cIObjectDatabaseIStream& stream = *(SP::cIObjectDatabaseIStream*)input;
    SP::cDataSerializerGeneric* desc = (SP::cDataSerializerGeneric*)&g_15af500;
    SP::cVarListSerializer serializer(this, desc, SP::cVarListSerializer::kSignature);
    bool ok = serializer.Serialize(stream);

    V27e8_s2e7d0& records = cast;
    if (records.empty()) {
        records.set_capacity(legacyCast.size());
        int i = 0;
        int n = legacyCast.size();
        for (; i < n; ++i) {
            ((ElemB*)&records.lookup(i))->CopyCtor((ElemB*)&legacyCast[i]);
        }
        legacyCast.clear();
    }

    ScenarioOldAssets& oldAssets = legacyAssets;
    if (assets.empty() && oldAssets.first != oldAssets.last) {
        assets.resize(legacyAssets.size());
        // The original clears the old range inside the loop and retains its initial count.
        const int oldSize = legacyAssets.size();
        int end = oldSize;
        for (int i = 0; i < end; ++i) {
            assets[i].key = legacyAssets[i];
            legacyAssets.clear();
        }
    }

    // Very old saves need both conversions, in order.
    if (stream.GetGameSerializationVersion() <= 5) {
        for (int i = 0; i < 5; ++i) {
            if (acts.size() == i) break;
            ScenarioAct& act = acts[i];
            for (int j = 0; j < 3; ++j) {
                if (act.goals.size() == j) break;
                ScenarioGoal& goal = act.goals[j];
                if (goal.kind == 2 && !fn278f0((int*)&records.lookup(goal.id).role(i).messages))
                    records.lookup(goal.id).role(i).messages = goal.messages;
            }
        }
    }

    if (stream.GetGameSerializationVersion() <= 14) {
        for (int i = 0; i < 5; ++i) {
            if (acts.size() == i) break;
            ScenarioAct& act = acts[i];
            for (int j = 0; j < 3; ++j) {
                if (act.goals.size() == j) break;
                ScenarioGoal& goal = act.goals[j];
                if (goal.kind == 2 && !fn278f0((int*)&records.lookup(goal.id).role(i).messages)) {
                    goal.messages = records.lookup(goal.id).role(i).messages;
                    Vec44_dfcb00& old = records.lookup(goal.id).role(i).messages;
                    old.erase(old.first, old.last);
                }
            }
        }
    }

    if (stream.GetGameSerializationVersion() < 14) {
        for (int n = 0; n < 4; ++n)
            flags[n] = oldFlag != 0;
        oldFlag = 0;
    }

    if (stream.GetGameSerializationVersion() < 15) {
        key = legacyKey;
        parts[0] = legacyParts[0];
        parts[1] = legacyParts[1];
        legacyKey = ScenarioAssetKey();
        legacyParts[0] = -1;
        legacyParts[1] = -1;
    }
    return ok;
}
