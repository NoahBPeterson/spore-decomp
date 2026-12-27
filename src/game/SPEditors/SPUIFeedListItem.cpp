// src/game/SPEditors/SPUIFeedListItem.cpp -- migrated from slice(s) s00669f50, s00669430, s00668be0, s00666cb0, s00665d30 by tools/migrate/rewrite.py
// Object file: SPEditors/SPUIFeedListItem.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "game/types.h"
#include "SP/cSPUIFeedListItem.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWin/Message.h"
#include "EA/Messaging/Server.h"
#include "EA/COM/IUnknown32.h"
#include "cSPUILayout.h"
#include "EA/Messaging/HandlerHelpers.h"
#include <intrin.h>
#include "sse_helpers.h"
#include "cSPColorRGBA.h"
#include "SP/cString.h"
#include <string.h>
#include "EA/DateTime/DateTime.h"
#include "SP/cTelemetry.h"
#include "SP/SlotMessage.h"
#include "EA/Variant.h"
#include "Spui/F4.h"
#include "SP/PropertyHelpers.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "SP/cSPEditorBlockSocket.h"
#include "SP/SPUISpaceFuncs.h"
#include "Spui/SPUIHelpers.h"
#include "rw/audio/core/Collection.h"
#include <new>
#include "cSPUIAnimator.h"
namespace SPUIHelpers { float GetElapsedSeconds(); }   // 0x00805080
extern wchar_t gEmptyString16[];
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
extern "C" void* g_13eb394[];
extern const wchar_t kEmptyString16[];
namespace SP { namespace Pollen { class IAuthManager; }}
namespace SP { namespace Pollen { SP::Pollen::IAuthManager * AuthManager(); }}
unsigned int ColorRGBAToU32(float const *);
struct UIWindowInterface;
float GetAlpha(UIWindowInterface *);
void * SPUICreateAnimationSequence(void **, void **);
// Retail inlines this trivial constructor; it only forwards to Set (0x0092e3d0).
inline EA::DateTime::DateTime::DateTime(EA::DateTime::TimeFrame timeFrame) { Set(timeFrame); }
struct ObjT1;
struct Obj5467_s0054_67e0 {  // defined in SPBake/SmallFunctions.cpp
    int F5467e0();  // 0x005467e0
};
struct WideStr {  // defined in UTFSpore_Win32/EAInifile.cpp
    void DeallocateSelf();  // 0x00933960
};
void operator delete[](void*);  // 0x00f47380
struct wstring16 {  // defined in SPEditors/SPPlayModePhotoBrowser.cpp
    unsigned int find_first_of(wchar_t const*, unsigned int) const;  // 0x00630630
};
struct Browser {  // defined in SPEditors/SPUIAssetBrowser.cpp
    void SetCallToActionMessage(wchar_t const *);  // 0x006455b0
};
struct cSPUIFeedListCategory {  // defined in SPEditors/SPUIFeedListCategory.cpp
    bool FUN_00664550(bool);  // 0x00664550
};
struct Handler {  // defined in Spui/_at_00820000.cpp
    void Reset();  // 0x00829d30
    void Func1(ObjT1*, unsigned int, ObjT1*, unsigned int);  // 0x00829bc0
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct UIWindowInterface;
extern "C" unsigned char SetWindowImage_00807bb0(UIWindowInterface*, EA::ResourceMan::Key const*, int) throw(...);  // 0x00807bb0
namespace EA { namespace UTFWin { class IWindow; } }
namespace SPUIHelpers { extern "C" void SetWindowAlpha(EA::UTFWin::IWindow*, float) throw(...); }  // 0x00804fc0
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
namespace SP { class cString; }
extern "C" bool __cdecl FUN_0087da10(const wchar_t* a, void* b);  // 0x0087da10
namespace SP { extern "C" bool GetPropertyAsText(SP::cPropertyList const*, unsigned int, SP::cString*) throw(...); }  // 0x006a1360
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...); }  // 0x006a1250
class PropertyList_s0040_6ac0;
namespace SP { class cPropertyList; }
namespace SP { float GetPropertyFloat(SP::cPropertyList const*, unsigned int, float); }  // 0x004e1c70
namespace SP { class cSPUIAssetBrowser; }
namespace SP { SP::cSPUIAssetBrowser* AssetBrowser(); }  // 0x00401030
namespace SP { class cIConfigManager; }
namespace SP { ::SP::cIConfigManager* ConfigManager(); }  // 0x0067dd30
using SP::cString;

// ---- helpers for 0x00667c80 (DoMessage) --------------------------------------
extern "C" void* __cdecl Pollinator_0067cb30() throw(...);       // 0x0067cb30
extern "C" bool IsMouseButtonDown(unsigned code) throw(...);  // 0x008d2fb0
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
class cPropertyList_s00dd_85c0;
bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0* list, unsigned int propertyID, bool& result);  // 0x00407190
static __forceinline void ReadBoolProperty(void* props, unsigned int id, bool& result) { GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)props, id, result); }
struct Sub54_s0066_7c80 { void FUN_0054eac0(int a); };

// ---- items of slice s00665d30 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Obj184 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  char padA[5];
  bool b9;
  bool bA;
};
class cSPUILayout_s0066_5d30 { public:
  virtual void v0();
  virtual void v1();
  virtual void v2();
  void Init(const void* p, int a, uint32_t id);  // 0x008120d0 (cSPUILayout::Init)
  void SetParentWin(void* w, int a, uint32_t id);  // 0x008121b0 (cSPUILayout::SetParentWin)
};
struct CFeed {
  char pad00[0x14];
  bool m14;              // +0x14
  char pad15[0x4b];      // 0x15..0x60
  void* m60;             // +0x60
  void* m64;             // +0x64  cSPUILayout*
  float m68, m6c, m70, m74;  // +0x68..+0x78
  char pad78[0xc];       // 0x78..0x84
  bool  m84;             // +0x84
  char pad85[7];         // 0x85..0x8c
  float m8c;             // +0x8c
  void* m90;             // +0x90
  void* m94;             // +0x94
  char pad98[0xc];       // 0x98..0xa4
  void* ma4;             // +0xa4
  void* ma8;             // +0xa8
  char padAC[8];         // 0xac..0xb4
  void* mb4;             // +0xb4
  char padB8[0x5c];      // 0xb8..0x114
  void* m114;            // +0x114
  int m118, m11c, m120, m124;  // +0x118
  char pad128[0x14];     // 0x128..0x13c
  int m13c;              // +0x13c
  char pad140[0x38];     // 0x140..0x178
  int m178;              // +0x178
  int m17c;              // +0x17c
  void* m180;            // +0x180
  Obj184* m184;          // +0x184

  bool IsKnownID() const;
  bool IsKnownState() const;
  void SetDefault(int unused);
  void Teardown();
  void SetIconKey(const float* v);
  float* GetIconKey(float* out);
  void Reserve(int a, int b);
  bool CheckFlag(bool b);
  bool Action(int* p);
};
void vec_reserve(int a, uint32_t id, int b, int c);
struct VObj { void** vt; };
typedef void* (__thiscall *FnV0)(void*);
typedef void  (__thiscall *FnV1p)(void*, void*);
typedef void  (__thiscall *FnV1i)(void*, int);
typedef void  (__thiscall *FnV2f)(void*, float, float);
typedef void  (__thiscall *FnV2b)(void*, int, bool);
typedef void* (__thiscall *FnV0i)(void*, int);
typedef bool  (__thiscall *FnVb1i)(void*, int, void**);
typedef bool  (__thiscall *FnVb2i)(void*, int, int, void**);
struct IRef2 { virtual void AddRef(); virtual void Release(); };
struct B0 { virtual void f0() = 0; virtual void f1() = 0; };
struct B1 { virtual void g0() = 0; virtual void g1() = 0; int m8; B1() : m8(0) {} };
struct Ref_00666a60 {
  IRef2* mp;
  Ref_00666a60(IRef2* p) : mp(p) { if (mp) mp->AddRef(); }
};
struct WidA : B0, B1 {
  int mC; Ref_00666a60 m10; bool b14; bool b15;
  WidA(IRef2* p);
};
struct WidB : B0, B1 {
  int mC; int m10; bool b14; bool b15;
  WidB(int p);
};
void SPUIHelpers_SetWindowImage(void* w, void* img, int a);
struct CW {
  char pad[0x78];
  void* m78; void* m7c; void* m80;
  char pad84[0x20];      // 0x84..0xa4
  void* ma4;             // +0xa4
  char padA8[0xc];       // 0xa8..0xb4
  void* mb4;             // +0xb4
  void SetImg(void* img, int b, int c);
};
struct Prop {
  void** vt;
  float* AsVec();          // FUN_006bb610
};
void* FUN_005c1cc0(void* a, void* b, void* c);
struct CB {
  void* m4; void* m8;
  char padC[8];
  int m18;               // +0x18
  bool Action(int* p);
};
void* GetFloatProp2(void* obj, uint32_t key, float* out);
int wcscmp(const wchar_t*, const wchar_t*);
struct CItem {
  char pad[0xa4];
  float mActualHeight;   // +0xa4
  void* mBg;             // +0xa8
  void Refresh(unsigned short* s);
};
// ---- items of slice s00665d30 end

// ---- items of slice s00666cb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g13f08c0 = 40.0f;                 // 0x013f08c0
int g14004c = 1162069484;                  // 0x0140042c
// FeedItem vtables: the final set (IWinProc, message handler, item reference, RefCountVTemplate) and the transient set the
// constructor stores first.
extern void* vtFeedItemWinProc[];          // 0x014002dc, final +0x00
extern void* vtFeedItemMessageHandler[];   // 0x014002cc, final +0x04
extern void* vtFeedItemItemRef[];          // 0x014002c0, final +0x08
extern void* vtFeedItemRefCount[];         // 0x014002b0, final +0x0c
extern "C" char vtbl_IHandlerRC[];          // 0x013eb384, constructor's first +0x04
extern void* vtFeedItemInitItemRef[];      // 0x0144934c, constructor's first +0x08
extern char gEmptyStr8B[];   // 0x01667bac, the narrow empty string's begin/end
extern "C" char g_1667bad[];   // 0x01667bad, its capacity end
extern "C" void* vtbl_UI_BehaviorMessage[];  // 0x013eb90c
extern "C" void* vtbl_SlotMessage[];     // 0x013eb844
extern void* vtFeedMsg0[];     // 0x0140029c
extern void* vtFeedMsg1[];     // 0x01400298
typedef void  (__thiscall *FnVoid)(void*);
typedef void  (__thiscall *FnVoidI)(void*, int);
typedef void  (__thiscall *FnVoidII)(void*, int, int);
typedef void* (__thiscall *FnPtrV)(void*);
typedef void  (__thiscall *FnVoidIIP)(void*, int, void*, int);
#define VT(p) (*(void***)(p))
extern "C" void* __cdecl GetSystemAT() throw(...);                         // 0x00a206f0
struct WString {
    void assignPair(void** p);                   // 0x00667c40
};
extern "C" void* __cdecl Pollinator_0067cb30() throw(...);   // 0x0067cb30 (SP::Telemetry in the PDB names; its +0x58 member is the PollinatorAssetDirectory object)
struct IRefFI { virtual void AddRef(); virtual void Release(); };
struct IAudioSysFI {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void* GetState();                          // +0x20
    virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13();
    virtual void SetEvent(int id);                     // +0x38
    virtual void v15();
    virtual void SetParam(int id, int v);              // +0x40
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21();
    virtual void Commit();                             // +0x58
};
struct IMsgServerFI {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04();
    virtual void PostMessage(int id, void* msg, int z); // +0x14
};
struct FeedItemMessage {       // id 0xb3d53f95 browser message (WidA: B0+B1 bases)
    void*      mpVtbl0;        // +0x00  B0 vtable 0x0140029c
    void*      mpVtbl1;        // +0x04  B1 vtable 0x01400298
    uint32_t   mReserved08;    // +0x08
    uint32_t   mnFeedItemID;   // +0x0c
    struct FeedItem* mpItem;   // +0x10  AddRef'd while the message lives
    uint8_t    mbByItem;       // +0x14
    uint8_t    mbForceReset;   // +0x15
};
struct MessageBasicRC5 {       // 0x40-byte refcounted message object
    void*     mpVtbl;          // +0x00
    long      mnRef;           // +0x04
    uint32_t  mData[5][2];     // +0x08
    uint32_t  mnId;            // +0x30
    uint32_t  mReserved34;     // +0x34
    uint32_t  mnRCFlags;       // +0x38
    uint32_t  mReserved3c;     // +0x3c
};
struct RefObj {                                      // vtable-refcounted helper (the FeedHelper at +0x184)
    virtual void v0();
    virtual void AddRef();                          // +0x04
    virtual void Release();                         // +0x08
};
struct IOwnerRef {                                   // the object at +0x90: AddRef is slot 2, Release slot 3
    virtual void v0();
    virtual void v1();
    virtual void AddRef();
    virtual void Release();
};
struct FillBuf {
  int a0, a1, a2, a3, a4, a5, m18;
  bool m1c;
  __declspec(noinline) FillBuf* Set(unsigned char b, int p);   // 0x0066a5e0, called out of line by the constructor
  __declspec(noinline) FillBuf* Set_ext(unsigned char b, int p);   // 0x0066a5e0: a use of Set, defined below, changes the constructor
};
struct Vec;
// A message-server subscription: the server, the handler it was registered with, the ids and their count.
struct MessageSubscription {
    EA::Messaging::Server* mpServer;   // +0x00  cleared before the removal call
    EA::Messaging::IHandler* mpHandler;// +0x04  the object's own +4 sub-object
    const unsigned* mpIds;         // +0x08
    int             mIdCount;      // +0x0c
    int             mPriority;     // +0x10
};
// Retail's SP::cSPUIFeedListItem (the asset browser's feed list entry), 0x18c bytes.  The generated header
// SP/cSPUIFeedListItem.h carries the development build's 0x114-byte layout (retail inserts two vptr-only bases at +4 and +8,
// the owner/description/window references, the subscription record and the filter flags), so this file keeps its own
// definition of the retail layout.  Every offset below is read or written by a byte-exact or complete function here.
#pragma pack(push, 4)
struct FeedItem {
    void*      mpVtblWinProc;                          // +0x00  IWinProc (passed to AddWinProc)
    void*      mpVtblMessageHandler;                   // +0x04  message-server handler sub-object (subscription handler)
    void*      mpVtblItemRef;                          // +0x08  sub-object handed to FeedHelper::Rebuild as the item
    void*      mpVtblRefCount;                         // +0x0c  RefCountVTemplate<int>
    uint32_t   mRefCount;                              // +0x10
    bool       mIsVisible;                             // +0x14  set by Init
    bool       mChanged;                               // +0x15
    bool       mAllowMakeNew;                          // +0x16  property 0x74b839b7
    uint8_t    mPad17;                                 // +0x17  alignment padding before the 8-byte-aligned string; no function touches it
    eastl::basic_string<wchar_t, eastl::allocator> mFeedName;     // +0x18
    eastl::basic_string<wchar_t, eastl::allocator> mFeedAuthor;   // +0x28
    uint64_t   mAuthorID;                              // +0x38  the author's user id, compared with the signed-in id
    eastl::basic_string<wchar_t, eastl::allocator> mFeedHeader;   // +0x40  call-to-action text
    eastl::basic_string<char, eastl::allocator>    mFeedURI;      // +0x50
    int        mNumFeedItems;                          // +0x60
    int        mLastNumFeedItems;                      // +0x64  -1 until the first count
    EA::RectT<float> mTargetArea;                      // +0x68
    EA::ResourceMan::Key mFeedIconKey;                 // +0x78
    bool       mbSpacingSet;                           // +0x84  SetDefault
    uint8_t    mCtorZeroed85;                                 // +0x85  only zeroed by the constructor
    bool       mNeedsRefreshing;                       // +0x86  set when the item count changes
    uint8_t    mPad87;                                 // +0x87  alignment padding before mCtorZeroed88; untouched
    uint32_t   mCtorZeroed88;                            // +0x88  only zeroed by the constructor
    float      mSpacing;                               // +0x8c  2.0 from SetDefault
    IOwnerRef* mpOwner;                                // +0x90  AddRef/Release through slots 2/3
    EA::AutoRefCount<cSPUILayout> mLayout;             // +0x94
    EA::AutoRefCount<EA::UTFWin::IWindow> mWinParent;  // +0x98  the window the layout is parented to
    EA::AutoRefCount<EA::COM::IUnknown32> mFeedDescription;   // +0x9c  the SP::Feed::FeedDescription the item was made from
    EA::AutoRefCount<EA::UTFWin::IWindow> mWinRoot;    // +0xa0  layout id 0xf3c6dc19
    EA::AutoRefCount<EA::UTFWin::IWindow> mTxtName;    // +0xa4  layout id 0xb3c6efca (caption = mFeedName)
    EA::AutoRefCount<EA::UTFWin::IWindow> mTxtCount;   // +0xa8  layout id 0xb48e225b (hidden)
    EA::AutoRefCount<EA::UTFWin::IWindow> mWinHighlight;  // +0xac  layout id 0xf435d021
    EA::AutoRefCount<EA::UTFWin::IWindow> mWinSpinny;  // +0xb0  layout id 0xd4232d3b
    EA::AutoRefCount<EA::UTFWin::IWindow> mWinIcon;    // +0xb4  layout id 0x548f3bf6
    EA::AutoRefCount<EA::UTFWin::IWindow> mTxtSubscribers;  // +0xb8  layout id 0x14c87a12 ("*Num Subscribers*")
    EA::AutoRefCount<EA::UTFWin::IWindow> mTxtAuthor;  // +0xbc  layout id 0x14c87a13 (caption = mFeedAuthor)
    bool       mIsRefreshNeeded;                       // +0xc0
    bool       mIsRolledOver;                          // +0xc1
    bool       mIsSelected;                            // +0xc2
    bool       mIsLocked;                              // +0xc3
    int        mSortOrder;                             // +0xc4
    float      mOriginalHeight;                        // +0xc8
    float      mTargetHeight;                          // +0xcc
    float      mActualHeight;                          // +0xd0
    cSPColorRGBA mTargetBackgroundColor;    // +0xd4
    cSPColorRGBA mActualBackgroundColor;    // +0xe4
    cSPColorRGBA mTargetTextColor;          // +0xf4
    cSPColorRGBA mActualTextColor;          // +0x104
    MessageSubscription mSubscription;                 // +0x114
    uint32_t   mWebpageID;                             // +0x128
    uint32_t   mSporeGuideStringTable;                 // +0x12c
    int        mSubscriberCount;                       // +0x130
    int        mOTDBFeedID;                            // +0x134
    uint32_t   mOTDBQueryType;                         // +0x138  -1 when unset
    int        mFeedType;                              // +0x13c  SP::Feed::eFeedType, 0xb for the Sporecast feed
    bool       mFeedIsManagedByUser;                   // +0x140
    bool       mbProp0b5135387;                        // +0x141  property 0xb5135387
    bool       mbMouseDown;                            // +0x142  cleared when the left button goes down
    uint8_t    mPad143;                                // +0x143  alignment padding before mTelemetryQueryType; untouched
    uint32_t   mTelemetryQueryType;                    // +0x144  -1 when unset
    uint32_t   mQueryID148;                            // +0x148  -1 when unset
    uint32_t   mMessageID;                             // +0x14c  optional custom message posted on mouse-down
    uint32_t   mKeyProp05e90865;                       // +0x150
    uint32_t   mKeyProp05e9086c;                       // +0x154
    FillBuf    mFilterFlags;                           // +0x158  24 bools (one per property in g_Keys24), then a key and a flag
    uint32_t   mClassID;                               // +0x178  0x11f44f6b OTDB, 0xe8104769 Telemetry, 0x48a6f111 ...
    uint32_t   mConfigID;                              // +0x17c  the property list's id
    EA::AutoRefCount<EA::COM::IUnknown32> mConfig;     // +0x180  the SP::cPropertyList
    RefObj*    mpFeedHelper;                           // +0x184  FeedHelper, Release is slot 2
    uint32_t   mExtraMessageData;                      // +0x188  first payload word of the custom message
    void       Ext();
    void       SetTargetColors(unsigned bgKey, unsigned textKey, const cSPColorRGBA& defBg, const cSPColorRGBA& defText);
    void       FUN_006673a0(bool sel);
    FeedItem*  FUN_006676b0(unsigned flags);
    FeedItem*  FUN_006676f0();
    void       FUN_006678f0();
    void       FUN_00667ac0();
    void       FUN_00667ae0();
    void       FUN_00667b00();
    bool       FUN_00667c80(EA::UTFWin::IWindow* window, const EA::UTFWin::Message* msg);   // 0x00667c80 (DoMessage)
    __declspec(noinline) void FUN_00668070();  // 0x00668070 (QueryNumItems)
    void       FUN_00668000(const wchar_t* s);   // 0x00668000 (SetName)
    void       FUN_00668550(unsigned dt);   // 0x00668550 (Update)
    bool       FUN_00668be0(wchar_t* dst);   // 0x00668be0 (GetHeaderMessage)
    void       GetAssetList(Vec* out);   // 0x00668d90 (GetAssetList)
    int        FUN_006693c0();   // 0x006693c0 (item count)
};
#pragma pack(pop)
typedef char FeedItemSizeIs0x18c[sizeof(FeedItem) == 0x18c ? 1 : -1];
// ---- items of slice s00666cb0 end

// ---- items of slice s00668be0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" wchar_t g_13f5c04[];   // 0x013f5c04
extern int g_014002a8;         // Query object vtable
struct Vec {
    void* begin; void* end; void* cap;
    void FUN_00642c70(int n);                    // 0x00642c70
    void FUN_006431b0(void* end, void* item);    // 0x006431b0
};
struct Constraint {
    uint32_t tag;         // +0x00
    uint32_t kind;        // +0x04  (0x2e1a9d3 "set" / 0x2e1a75d "equal|range")
    int32_t  lo;          // +0x08
    int32_t  hi;          // +0x0c
    void*    cb;          // +0x10
    void*    ce;          // +0x14
    void*    cc;          // +0x18
    uint32_t w1c;         // +0x1c
    uint32_t w20;         // +0x20
    Constraint& InitSet(int type);                                   // 0x00558830
    Constraint& InitEqual(uint32_t tagv, int ec, int value);         // 0x00558960
    Constraint& InitRange(uint32_t tagv, int rc, int lov, int hiv);  // 0x005589c0
    void Destroy();                                                  // 0x006066f0
};
struct Constraint_s0066_8d90 {
    uint32_t tag;         // +0x00
    uint32_t kind;        // +0x04
    int32_t  lo;          // +0x08
    int32_t  hi;          // +0x0c
    void*    cb;          // +0x10
    void*    ce;          // +0x14
    void*    cc;          // +0x18
    uint32_t w1c;         // +0x1c
    uint32_t w20;         // +0x20
    Constraint_s0066_8d90& InitSet(int type);                                   // 0x00558830
    Constraint_s0066_8d90& InitEqual(uint32_t tagv, int ec, int value);         // 0x00558960
    Constraint_s0066_8d90& InitRange(uint32_t tagv, int rc, int lov, int hiv);  // 0x005589c0
    ~Constraint_s0066_8d90();                                                   // 0x006066f0
};
struct VecOps {
    void Reserve(int n);                       // 0x00642c70
    void PushItem(void* pos, void* item);      // 0x006431b0
};
extern "C" void* __cdecl ObjectTemplateDB_0067cb40(void) throw(...);                              // 0x0067cb40
extern "C" void* __cdecl OnlineSystem() throw(...);                                      // 0x0067de90 SP::cTelemetry singleton
struct Item { int a; int b; int c; void* d; };
struct Vec4 { void* begin; void* end; void* cap; void FUN_004aa350(int count, void* p); };
struct Obj9360 {
    void* vt;        // +0x00
    Vec4  v;         // +0x04
    char  pad10[8];  // +0x10
    void* m18;       // +0x18
    Obj9360* init(int p2, Vec* p3);
};
// ---- items of slice s00668be0 end

// ---- items of slice s00669430 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Key3 { uint32_t a, b, c; };
struct FeedItemHandler {      // FeedItem's message-handler sub-object at +4 (offsets relative to it; FeedItem = this - 4)
    char       pad00[0x10];
    bool       mIsVisible;               // +0x10  FeedItem::mIsVisible
    char       pad11[0x4b];
    int        mNumFeedItems;            // +0x5c  FeedItem::mNumFeedItems
    char       pad60[0xbc - 0x60];
    bool       mIsRefreshNeeded;         // +0xbc  FeedItem::mIsRefreshNeeded
    char       padbd[0x130 - 0xbd];
    int        mOTDBFeedID;              // +0x130 FeedItem::mOTDBFeedID
    uint32_t   mOTDBQueryType;           // +0x134 FeedItem::mOTDBQueryType
    char       pad138[0x174 - 0x138];
    uint32_t   mClassID;                 // +0x174 FeedItem::mClassID
    bool FUN_00669c90(int messageID, unsigned* pData);   // 0x00669c90
};
struct LocaleMsg {            // refcounted locale message; AddRefs its owner for as long as it lives
    uint32_t vt0, vt1, f8;
    IRefFI* owner;
    Key3 key;
    uint8_t flag;
    LocaleMsg(IRefFI* o, const Key3* k, uint8_t f);   // 0x00644a80
};
struct IWin {
    virtual void AddRef();                          // +0x00
    virtual void Release();                         // +0x04
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d();
    virtual const float* GetArea();                 // +0x38
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17();
    virtual void SetArea(const float* rect);        // +0x60
    virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void SetSize(float a, float b);         // +0x70
    virtual void v1d(); virtual void v1e();
    virtual void SetFlag(int flag, int on);         // +0x7c
    virtual void SetCaption(const void* text);      // +0x80
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c();
    virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
    virtual void AddWinProc(void* proc);            // +0x104
    virtual void RemoveWinProc(void* proc);         // +0x108
};
struct cSPUILayout_s0066_9430 {
};
struct cAssetBrowser { char pad[0x18]; void* mpProps; };
struct Asset { char pad[0x18]; void* m18; };
// The old stand-in names are kept as inline aliases: call sites keep their original shape (so the
// byte-exact codegen is unchanged) while the link references the real functions from the headers.
static __forceinline Asset* AssetBrowser() { return (Asset*)SP::AssetBrowser(); }
struct il2c_R_s00666b20 { float m0; float m1; float m2; float m3; il2c_R_s00666b20(float a0, float a1, float a2, float a3) : m0(a0), m1(a1), m2(a2), m3(a3) {} };
il2c_R_s00666b20 __cdecl GetColorProperty(void* props, unsigned id, cSPColorRGBA def);  // 0x00666b20
// its callers pass the result's address first, as the call really does
typedef cSPColorRGBA* (__cdecl* GetColorInto_t)(cSPColorRGBA* out, void* props, unsigned id, cSPColorRGBA def);
#define GetColorPropertyInto ((GetColorInto_t)&GetColorProperty)
static __forceinline void __cdecl GetFloatProperty(void* props, unsigned id, float* out) { SP::GetFloatProperty((const SP::cPropertyList*)props, id, *out); }
extern "C" const cSPColorRGBA kColorLockedDefault;       // 0x015fae5c
extern "C" const cSPColorRGBA kColorDefaultA;            // 0x01527678
extern "C" const cSPColorRGBA kColorDefaultB;            // 0x015275e8
struct NumberHolder { char pad[0x38]; int mCount; };
extern "C" struct cTranslator* g_pTranslator;        // 0x015ee298, defined in SPGonzago/SPUIGlobalUI.cpp
struct AutoWin {                                     // EA::AutoRefCount<IWindow>
    IWin* mp;
    AutoWin() : mp(0) {}
    AutoWin(const AutoWin& x) : mp(x.mp) { if (mp) mp->AddRef(); }
};
struct WinVec {                                      // eastl::vector<AutoRefCount<IWindow>>
    AutoWin* mpBegin;
    AutoWin* mpEnd;
    AutoWin* mpCapacity;
    ~WinVec();                                                      // 0x004b5440
    void DoInsertValue(AutoWin* pos, const AutoWin& value);        // 0x004b6000
    void push_back(const AutoWin& value) {
        if (mpEnd < mpCapacity) {
            AutoWin* p = mpEnd++;
            if (p) ::new(p) AutoWin(value);
        } else
            DoInsertValue(mpEnd, value);
    }
};
struct FeedHelper {                                  // object created at +0x184
    FeedHelper* Init();                                             // 0x00829770 (ctor)
};
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
struct FeedItem_s0066_9430 {
    char    pad00[8];
    char    mSub08[0x10];               // +0x08 (address passed on)
    const wchar_t* mpFeedName;          // +0x18
    char    pad1c[0xc];
    const wchar_t* mpFeedAuthor;        // +0x28
    char    pad2c[0x34];
    int     mCount60;                   // +0x60
    int     mCount64;                   // +0x64
    float   mArea[4];                   // +0x68 (x0, y0, x1, y1)
    uint32_t mIconKey[3];               // +0x78
    char    pad84[2];
    uint8_t mChanged;                   // +0x86
    char    pad87[0xd];
    cSPUILayout_s0066_9430* mLayout;               // +0x94
    char    pad98[4];
    uint32_t mField9C;                  // +0x9c
    IWin*   mWinRoot;                   // +0xa0
    IWin*   mWinA4;                     // +0xa4
    IWin*   mWinA8;                     // +0xa8
    IWin*   mWinAC;                     // +0xac
    IWin*   mWinB0;                     // +0xb0
    IWin*   mWinB4;                     // +0xb4
    IWin*   mWinB8;                     // +0xb8
    IWin*   mWinBC;                     // +0xbc
    char    padc0[8];
    float   mHeightC8;                  // +0xc8
    float   mHeightCC;                  // +0xcc
    char    padd0[4];
    cSPColorRGBA mColorD4;              // +0xd4
    cSPColorRGBA mColorE4;              // +0xe4
    cSPColorRGBA mColorF4;              // +0xf4
    cSPColorRGBA mColor104;             // +0x104
    char    pad114[0x1c];
    int     mCount;                     // +0x130
    char    pad134[8];
    int     mType;                      // +0x13c
    char    pad140[0x44];
    RefObj* mpHelper;                   // +0x184
};
__forceinline void AssignWin(IWin** field, IWin* nw)
{
    IWin* old = *field;
    if (nw != old) {
        if (nw) nw->AddRef();
        *field = nw;
        if (old) old->Release();
    }
}
// ---- items of slice s00669430 end

// ---- items of slice s00669f50 begin (TODO(rewrite): local stubs, replace by canonical classes)
unsigned g_1527824 = 0x41464100;                  // 0x01527824
unsigned g_140041c = 0xb39914fa;                  // 0x0140041c
unsigned g_Keys24[24] = { 0x2ac80dad, 0xa80283d6, 0xa411ad1a, 0x352db4a9, 0xdb7e107c, 0xc329bdc1, 0xb6253939, 0xc560a3f3, 0x3a68c7b9, 0x54859571, 0xfab10540, 0xe1547edb, 0x888e836c, 0xc4ade3b3, 0xe9571665, 0x88533dca, 0xdaf1f5f2, 0xfb1c572b, 0xf8749412, 0x73e85db2, 0x4c70415a, 0x7629921c, 0x5b84b184, 0xaf23bd03 };               // 0x01400480
unsigned g_MsgIds[2] = { 0x64e5bda, 0x9421c619 };                // 0x014003a0
namespace eastl { template <class T> class basic_string_s005e_8e80 { public: void make_lower(); };
struct allocator_s0060_7800;
template <class T, class A> class basic_string_s0060_7800 { public: unsigned int find(const T* p, unsigned int position) const; };
struct string16_s00d18860 {                               // eastl::basic_string<wchar_t> (16 bytes)
  wchar_t* mb;
  wchar_t* me;
  wchar_t* mc;
  int mAlloc;
  string16_s00d18860() { mb = gEmptyString16; me = gEmptyString16; mc = gEmptyString16 + 1; }
  string16_s00d18860(const string16_s00d18860& o);                      // 0x0056e2d0
  ~string16_s00d18860() { ((WideStr*)this)->DeallocateSelf(); }
  void Append(const wchar_t* p);            // 0x005c3d90
  __forceinline int FindB(const wchar_t* p, int pos) { return ((basic_string_s0060_7800<wchar_t, allocator_s0060_7800>*)this)->find(p, pos); }  // 0x00608340
  string16_s00d18860 substr(unsigned pos, unsigned n) const;  // 0x00453d20
  __forceinline void MakeLower() { ((basic_string_s005e_8e80<wchar_t>*)this)->make_lower(); }  // 0x005e8e80
}; } using ::eastl::string16_s00d18860;
namespace EA {
struct PropertyValue {
  char pad[0x12];
  unsigned short type;
  bool* GetBool();                          // 0x0041e920
};
}  // namespace EA
using EA::PropertyValue;
struct String8Local { String8Local& operator=(const String8Local& other); };  // 0x00579c60
struct NarrowStr {
  __forceinline void Assign(const void* o) { *(String8Local*)this = *(const String8Local*)o; }
};
struct LayoutObj {
  __forceinline void Init(unsigned* key, int a, unsigned b) { ((cSPUILayout*)this)->Init(*(const EA::ResourceMan::Key*)key, a != 0, b); }  // 0x008120d0
};
void __cdecl ReloadCallback(FeedItem_s0066_9430 *self, int layout, bool flag);   // 0x00669430
#define VTS(o, off) ((*(void***)(o))[(off) / 4])
struct FeedItemInit {
  char pad0[4];
  char sub4[0x10];
  bool b14;                 // +0x14
  char pad15;
  bool b16;                 // +0x16
  char pad17;
  string16_s00d18860 s18;                 // +0x18
  string16_s00d18860 s28;                 // +0x28
  unsigned u38, u3c;        // +0x38
  string16_s00d18860 s40;                 // +0x40
  NarrowStr s50;            // +0x50
  char pad54[0x60 - 0x54];
  int count60;              // +0x60
  char pad64[0x78 - 0x64];
  unsigned key78;           // +0x78
  char pad7c[0x90 - 0x7c];
  void* ref90;              // +0x90
  void* layout94;           // +0x94
  void* ref98;              // +0x98
  void* ref9c;              // +0x9c
  char pada0[0xc0 - 0xa0];
  bool bc0;                 // +0xc0
  char padc1[0x114 - 0xc1];
  void* ahServer;           // +0x114
  void* ahHandler;          // +0x118
  void* ahIds;              // +0x11c
  int ahCount;              // +0x120
  int ahPrio;               // +0x124
  unsigned u128, u12c;      // +0x128
  int i130;                 // +0x130
  int i134;                 // +0x134
  unsigned u138;            // +0x138
  int i13c;                 // +0x13c
  bool b140;                // +0x140
  bool b141;                // +0x141
  char pad142[2];
  unsigned u144, u148, u14c, u150, u154;   // +0x144
  bool flags158[24];        // +0x158
  unsigned u170;            // +0x170
  char pad174[4];
  unsigned typeKey;         // +0x178
  unsigned propId;          // +0x17c
  SP::cPropertyList* propList;  // +0x180
  char pad184[4];
  unsigned u188;            // +0x188
  __forceinline void GetAssetList(void* vec) { ((FeedItem*)this)->GetAssetList((Vec*)vec); }  // 0x00668d90
  bool Init(void* a1, void* a2, unsigned a3, void* a4, int a5);
};
// ---- items of slice s00669f50 end

// @ 0x00666420
bool CFeed::IsKnownID() const
{
  uint32_t v = (uint32_t)m178;
  return v == 0x11f44f6b || v == 0xe8104769 || v == 0x48a6f111;
}

// @ 0x00666450
bool CFeed::IsKnownState() const
{
  uint32_t v = (uint32_t)m13c;
  return v == 1 || v == 2 || v == 3 || v == 0xb;
}

// @ 0x00666490
void CFeed::SetDefault(int unused)
{
  (void)unused;
  m84 = true;
  m8c = 2.0f;
}

// @ 0x006664f0
void CFeed::Teardown()
{
  if (m184) {
    ((Handler*)m184)->Reset();
    Obj184* p = m184;
    if (p) { m184 = 0; p->v2(); }
  }
  if (m94) {
    ((cSPUILayout*)m94)->Shutdown(1);
    cSPUILayout_s0066_5d30* p = (cSPUILayout_s0066_5d30*)m94;
    if (p) { m94 = 0; p->v2(); }
  }
  if (m114) {
    int p = (int)m114;
    m114 = 0;
    EA::Messaging::RemoveHandler((EA::Messaging::Server*)p, (EA::Messaging::IHandler*)m118, (unsigned int const*)m11c, m120, m124);
  }
}

// @ 0x00666590
void CFeed::SetIconKey(const float* v)
{
  if (m184 && (m184->b9 || m184->bA)) {
    ((cPropLayout*)m184)->SetRect2((UIRectangleF const*)v, 1);
    return;
  }
  m68 = v[0];
  m6c = v[1];
  m70 = v[2];
  m74 = v[3];
}

// @ 0x006665e0
float* CFeed::GetIconKey(float* out)
{
  if (m184 && (m184->b9 || m184->bA)) {
    ((cPropLayout*)m184)->GetRectLocal((UIRectangleF*)out);
    return out;
  }
  out[0] = m68;
  out[1] = m6c;
  out[2] = m70;
  out[3] = m74;
  return out;
}

// @ 0x00666630
void CFeed::Reserve(int a, int b)
{
  void* v = m180;
  void*& vec = v;
  vec_reserve((int)vec, 0x662081e, a, b);
}

// @ 0x00666680
bool CFeed::CheckFlag(bool b)
{
  if (b) {
    return m14 && m90 && ((cSPUIFeedListCategory*)m90)->FUN_00664550(1);
  }
  return m14;
}

// @ 0x006666c0
void CItem::Refresh(unsigned short* s)
{
  struct View {
    char pad[0xa4];
    EA::UTFWin::IWindow* mTxtName;
    EA::UTFWin::IWindow* mBg;
  };
  View* self = (View*)this;
  VObj* bg = (VObj*)self->mBg;
  if (!bg) return;
  if (wcscmp((const wchar_t*)((FnV0)bg->vt[15])(bg), (const wchar_t*)s) == 0) return;
  ((FnV1p)((VObj*)self->mBg)->vt[32])(self->mBg, s);
  ((FnV2b)((VObj*)self->mBg)->vt[31])(self->mBg, 1, 0 != s[0]);
  float* a = (float*)((FnV0)((VObj*)self->mBg)->vt[14])(self->mBg);
  float r0[4];
  r0[0] = a[0]; r0[1] = a[1]; r0[2] = a[2]; r0[3] = a[3];
  VObj* bg2 = (VObj*)self->mBg;
  if (bg2) {
    void* x = ((FnV0i)bg2->vt[3])(bg2, 0xf15f4bd);
    if (x) ((FnV1i)((VObj*)x)->vt[5])(x, 0);
  }
  const EA::RectT<float>& b = self->mBg->GetPhysicalArea();
  float b2 = b.mRight, b0 = b.mLeft, b1 = b.mTop, b3 = b.mBottom;
  EA::RectT<float> rect;
  rect.mBottom = b3;
  rect.mTop = b1;
  float dx = r0[2] - b2;
  rect.mLeft = b0 + dx;
  rect.mRight = b2 + dx;
  rect.mBottom = self->mTxtName->GetPhysicalArea().mBottom;
  self->mBg->SetPhysicalArea(rect);
  if (self->mTxtName) {
    struct H {
      static __forceinline void* Props2() { Asset* a = AssetBrowser(); void* p = a->m18; return p; }
    };
    float h = 2.0f;
    if (AssetBrowser() && AssetBrowser()->m18)
      GetFloatProp2(H::Props2(), 0xe5b5d7a8, &h);
    float* c = (float*)((FnV0)((VObj*)self->mTxtName)->vt[14])(self->mTxtName);
    r0[0] = c[0]; r0[1] = c[1]; r0[2] = c[2]; r0[3] = c[3];
    r0[2] = (0 != s[0] ? rect.mLeft : rect.mRight) - h;
    ((FnV1p)((VObj*)self->mTxtName)->vt[27])(self->mTxtName, r0);
  }
}

// @ 0x006668e0
void CW::SetImg(void* img, int b, int c)
{
  if (!ma4 || !mb4) return;
  struct H {
    static __forceinline void* Props2() { Asset* a = AssetBrowser(); void* p = a->m18; return p; }
  };
  struct MyRect {
    float l, t, r, b;
    __forceinline MyRect(const EA::RectT<float>& o) : l(o.mLeft), t(o.mTop), r(o.mRight), b(o.mBottom) {}
  };
  MyRect r1(((EA::UTFWin::IWindow*)ma4)->GetPhysicalArea());
  MyRect r2(((EA::UTFWin::IWindow*)mb4)->GetPhysicalArea());
  if (img) {
    struct K { void* a; void* b; void* c; };
    *(K*)&m78 = *(K*)&img;
    SPUIHelpers_SetWindowImage(mb4, &img, 0);
    float v = 2.0f;
    if (AssetBrowser() && AssetBrowser()->m18)
      GetFloatProperty(H::Props2(), 0x2beb75e, &v);
    ((EA::UTFWin::IWindow*)ma4)->SetPhysicalPosition(r2.r + v, r1.t);
  } else {
    float v = 6.0f;
    if (AssetBrowser() && AssetBrowser()->m18)
      GetFloatProperty(H::Props2(), 0xa05a01c6, &v);
    ((EA::UTFWin::IWindow*)ma4)->SetPhysicalPosition(v, r1.t);
  }
}

// @ 0x00666a60
WidA::WidA(IRef2* p)
: mC(0), m10(p), b14(false), b15(false) {
}

// @ 0x00666af0
WidB::WidB(int p)
: mC(p), m10(0), b14(false), b15(false) {}

struct il2c_vc0_s00666b20 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};


namespace SP { extern "C" float const* DefaultColor(); }                               // 0x006bb610
struct il2c_v_s00666b20 {};
union il2c_fn_s00666b20 { float const* (*f)(); int (il2c_v_s00666b20::*m)(); };
// @ 0x00666b20
il2c_R_s00666b20 __cdecl GetColorProperty(void* props, unsigned id, cSPColorRGBA def)
{
    int& a8 = *(int*)&props;
    int a12 = (int)id;
    il2c_fn_s00666b20 fallback;
    fallback.f = &SP::DefaultColor;
    int t1000;
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    unsigned char t9;
    int t1013;
    float t1019;
    float t1020;
    float t1021;
    float t1022;
    t1000 = (int)((int)(a8));
    if (t1000 != (int)0) {
        t1003 = (int)((int)&a8);
        t1004 = (int)((int)(a12));
        t1005 = (int)((il2c_vc0_s00666b20*)(t1000))->s9((int)(t1004), (int)(t1003));
        if ((unsigned char)(t1005) != (unsigned char)0) {
            t1008 = (int)((int)(a8));
            t1009 = (int)(*(unsigned short*)((char*)(t1008) + 18));
            do {
                if ((unsigned short)(t1009) != (unsigned short)52) {
                    if ((unsigned short)(t1009) != (unsigned short)16) {
                        t1010 = (((il2c_v_s00666b20*)t1008)->*fallback.m)();
                        break;
                    }
                }
                t9 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1008) + 16) & (unsigned char)48);
                if (t9 != (unsigned char)0) {
                    t1010 = (int)(*(int*)((char*)(t1008)));
                } else {
                    t1013 = (int)((unsigned short)(t1009));
                    t1010 = (int)(((int)(t1013) != (int)((int)0)) ? (int)(t1008) : (int)((int)0));
                }
            } while (0);
            return il2c_R_s00666b20((*(float*)((char*)(t1010))), (*(float*)((char*)(t1010) + 4)), (*(float*)((char*)(t1010) + 8)), (*(float*)((char*)(t1010) + 12)));
        }
    }
    t1019 = (float)((float)(def.x));
    t1020 = (float)((float)(def.y));
    t1021 = (float)((float)(def.z));
    t1022 = (float)((float)(def.w));
    return il2c_R_s00666b20((t1019), (t1020), (t1021), (t1022));
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00666bc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00666bc0 {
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
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00666bc0 {
    virtual void s0();
    virtual void s1();
};

namespace SP {
class cSPPaletteItem_s005c_0c00;
template <class It, class T> It find(It first, It last, const T& value);                 // 0x005c1cc0
}
// @ 0x00666bc0
bool CB::Action(int* p)
{
    char* self = (char*)this;
    int a4 = (int)p;
    int x4;
    int t1002;
    unsigned char t1003;
    int t1006;
    unsigned char v_l5;
    int t1007;
    int t1009;
    int t1012;
    int t1013;
    int t1024;
    int t1025;
    int t1034;
    int t1035;
    int t1036;
    int v_l4;
    int t1040;
    int t1043;
    int t1046;
    unsigned char t1054;
    t1002 = (int)((int)(a4));
    t1003 = (unsigned char)((int)0);
    t1006 = (int)((int)(self));
    v_l5 = (unsigned char)(t1003);
    if ((int)*(int*)((char*)(t1002) + 4) == (int)11645188) {
        t1007 = (int)(*(int*)((char*)(t1002) + 8));
        if (t1007 == (int)*(int*)((char*)(t1006) + 24)) {
            *(int*)&(x4) = (int)((int)0);
            t1009 = (int)SP::PropertyManager();
            t1012 = (int)((int)(x4));
            t1013 = (int)(t1009);
            if (t1012 != (int)0) {
                il2c_vc0_s00666bc0* __restrict rq1 = (il2c_vc0_s00666bc0*)(t1012);
                *(int*)&(x4) = (int)((int)0);
                _ReadWriteBarrier();
                rq1->s1();
            }
            t1024 = (int)(t1013);
            t1025 = (int)((il2c_vc1_s00666bc0*)(t1024))->s11((int)((int)(*(int*)((char*)(t1002)))), (int)((int)(*(int*)((char*)(t1002) + 8))), (int)((int)((int)&x4)));
            if ((unsigned char)(t1025) != (unsigned char)0) {
                ReadBoolProperty((void*)x4, 119470700, *(bool*)&v_l5);
                t1003 = (unsigned char)(v_l5);
                if (t1003 != (unsigned char)0) {
                    t1034 = (int)(*(int*)((char*)(t1006) + 4));
                    if (t1034 != (int)*(int*)((char*)(t1006) + 8)) {
                        t1035 = (int)((int)(x4));
                        t1036 = (int)((int)&v_l4);
                        v_l4 = (int)((int)0);
                        SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)t1035, 1557708459, (unsigned int*)t1036);
                        t1040 = (int)(*(int*)((char*)(t1006) + 8));
                        t1043 = (int)SP::find<SP::cSPPaletteItem_s005c_0c00**, SP::cSPPaletteItem_s005c_0c00*>(*(SP::cSPPaletteItem_s005c_0c00***)((char*)t1006 + 4), (SP::cSPPaletteItem_s005c_0c00**)t1040, *(SP::cSPPaletteItem_s005c_0c00**)&v_l4);
                        if (t1043 == t1040) {
                            t1003 = (unsigned char)((int)0);
                        }
                    }
                }
            }
            t1046 = (int)((int)(x4));
            if (t1046 != (int)0) {
                ((il2c_vc2_s00666bc0*)(t1046))->s1();
            }
        }
    }
    t1054 = (unsigned char)(t1003);
    return *(bool*)&t1054;
}

// @ 0x00666cb0
void FeedItem::Ext()
{
    if (!(cAssetBrowser*)SP::AssetBrowser()) return;
    if (!((cAssetBrowser*)SP::AssetBrowser())->mpProps) return;

    struct LocalH {
        __forceinline void* Props() {
            return ((cAssetBrowser*)SP::AssetBrowser())->mpProps;
        }
    } h;

    cSPColorRGBA buf;
    if (mIsLocked) {
        if (mFeedType == 0xb) {
            mTargetBackgroundColor = *GetColorPropertyInto(&buf, h.Props(), 0x3c9e2f78, kColorLockedDefault);
            mTargetTextColor = *GetColorPropertyInto(&buf, h.Props(), 0x29bb594b, kColorLockedDefault);
        } else {
            mTargetBackgroundColor = *GetColorPropertyInto(&buf, h.Props(), 0x01374de4, kColorLockedDefault);
            mTargetTextColor = *GetColorPropertyInto(&buf, h.Props(), 0x662e782f, kColorLockedDefault);
        }
    } else if (mIsSelected && mIsRolledOver) {
        if (mFeedType == 0xb) {
            mTargetBackgroundColor = *GetColorPropertyInto(&buf, h.Props(), 0x2fe293fe, kColorDefaultA);
            mTargetTextColor = *GetColorPropertyInto(&buf, h.Props(), 0x1ebe1819, kColorDefaultB);
        } else {
            mTargetBackgroundColor = *GetColorPropertyInto(&buf, h.Props(), 0x7dfbb96a, kColorDefaultA);
            mTargetTextColor = *GetColorPropertyInto(&buf, h.Props(), 0x9f1eaf9d, kColorDefaultB);
        }
    } else if (mIsSelected) {
        if (mFeedType == 0xb) {
            mTargetBackgroundColor = *GetColorPropertyInto(&buf, h.Props(), 0x77db09a5, kColorDefaultA);
            mTargetTextColor = *GetColorPropertyInto(&buf, h.Props(), 0x808686c2, kColorDefaultB);
        } else {
            mTargetBackgroundColor = *GetColorPropertyInto(&buf, h.Props(), 0x2fba3a11, kColorDefaultA);
            mTargetTextColor = *GetColorPropertyInto(&buf, h.Props(), 0xd2c09a86, kColorDefaultB);
        }
    } else if (mIsRolledOver) {
        if (mFeedType == 0xb) {
            mTargetBackgroundColor = *GetColorPropertyInto(&buf, h.Props(), 0x6fe3fc19, kColorDefaultA);
            mTargetTextColor = *GetColorPropertyInto(&buf, h.Props(), 0xb924dfa6, kColorDefaultB);
        } else {
            mTargetBackgroundColor = *GetColorPropertyInto(&buf, h.Props(), 0x2eeb1c55, kColorDefaultA);
            mTargetTextColor = *GetColorPropertyInto(&buf, h.Props(), 0x5c2eddea, kColorDefaultB);
        }
    } else {
        if (mFeedType == 0xb) {
            mTargetBackgroundColor = *GetColorPropertyInto(&buf, h.Props(), 0x139ac029, kColorDefaultA);
            mTargetTextColor = *GetColorPropertyInto(&buf, h.Props(), 0xe025f710, kColorDefaultB);
        } else {
            mTargetBackgroundColor = *GetColorPropertyInto(&buf, h.Props(), 0x6b9f30ed, kColorDefaultA);
            mTargetTextColor = *GetColorPropertyInto(&buf, h.Props(), 0x2695d23c, kColorDefaultB);
        }
    }
}

__forceinline void FeedItem::SetTargetColors(unsigned bgKey, unsigned textKey, const cSPColorRGBA& defBg, const cSPColorRGBA& defText)
{
    cSPColorRGBA buf;
    mTargetBackgroundColor = *GetColorPropertyInto(&buf, ((cAssetBrowser*)SP::AssetBrowser())->mpProps, bgKey, defBg);
    mTargetTextColor = *GetColorPropertyInto(&buf, ((cAssetBrowser*)SP::AssetBrowser())->mpProps, textKey, defText);
}

// @ 0x006673a0
void FeedItem::FUN_006673a0(bool sel)
{
    mIsSelected = sel;
    if (!(cAssetBrowser*)SP::AssetBrowser()) return;
    if (!((cAssetBrowser*)SP::AssetBrowser())->mpProps) return;

    Ext();

    if (mIsSelected) {
        const short* hdr = (const short*)mFeedHeader.mpBegin;
        ((Browser*)SP::AssetBrowser())->SetCallToActionMessage((const wchar_t *)hdr);
    }

    if (!mWinRoot) return;
    int e = mFeedType;
    if (!(e == 1 || e == 2 || e == 3 || e == 0xb)) return;

    mWinRoot->GetPhysicalArea();

    float v = 0.0f;
    e = mFeedType;
    if (e == 1 || e == 8) {
        void* props = ((cAssetBrowser*)SP::AssetBrowser())->mpProps;
        v = SP::GetPropertyFloat((SP::cPropertyList const*)props, 0x34dbde45, g13f08c0);
        if (mTxtSubscribers) mTxtSubscribers->SetFlag(1, mIsSelected);
        if (mTxtAuthor) mTxtAuthor->SetFlag(1, mIsSelected);
    } else if (e == 0xb) {
        void* props = ((cAssetBrowser*)SP::AssetBrowser())->mpProps;
        v = SP::GetPropertyFloat((SP::cPropertyList const*)props, 0xc6bcae27, g13f08c0);
        if (mTxtAuthor) mTxtAuthor->SetFlag(1, mIsSelected);
    } else {
        void* props = ((cAssetBrowser*)SP::AssetBrowser())->mpProps;
        v = SP::GetPropertyFloat((SP::cPropertyList const*)props, 0xc6bcae27, g13f08c0);
    }

    mTargetHeight = mOriginalHeight + (mIsSelected ? v : 0.0f);

    if (!mLayout) return;
    EA::UTFWin::IWindow* w = mLayout->FindWindowByID(0x07d5f060, true);
    if (w) {
        w->SetFlag(1, (mFeedType == 0xb && mIsSelected) ? true : false);
    }

    if (mFeedIsManagedByUser) {
        EA::UTFWin::IWindow* w2 = mLayout->FindWindowByID(0x948f0e66, true);
        if (w2)
            w2->SetFlag(1, mIsSelected);
        EA::UTFWin::IWindow* w3 = mLayout->FindWindowByID(0xd48f0e8a, true);
        if (!w3) return;
        w3->SetFlag(1, mIsSelected);
        return;
    }

    if (mFeedType == 0xb) {
        void* ms = Pollinator_0067cb30();
        void* sub = *(void**)((char*)ms + 0x58);
        unsigned char bl = ((SP::Pollen::PollinatorAssetDirectory*)sub)->GetAuthorFlag(mOTDBFeedID);
        EA::UTFWin::IWindow* w6 = mLayout->FindWindowByID(0x07c64218, true);
        if (w6)
            w6->SetFlag(1, (mIsSelected && !bl) ? true : false);
        EA::UTFWin::IWindow* w7 = mLayout->FindWindowByID(0x07c64df0, true);
        if (!w7) return;
        w7->SetFlag(1, (mIsSelected && bl) ? true : false);
        return;
    }

    EA::UTFWin::IWindow* w4 = mLayout->FindWindowByID(0x748e61d2, true);
    if (w4)
        w4->SetFlag(1, mIsSelected);
    if (mAuthorID != 0) {
        EA::UTFWin::IWindow* w5 = mLayout->FindWindowByID(0xb48e8be4, true);
        if (w5)
            w5->SetFlag(1, mIsSelected);
    }
}

// @ 0x006676b0
FeedItem* FeedItem::FUN_006676b0(unsigned flags)
{
    void* self = this;
    void* p = *(void**)((char*)self + 4);
    if (p && *(int*)((char*)p - 4) != 0)
        operator delete[](p);
    *(void**)self = g_13eb394;
    if (flags & 1)
        operator delete[](self);
    return this;
}

// @ 0x006676f0
FeedItem* FeedItem::FUN_006676f0()
{
    struct StrInit {
        void* a;
        void* b;
        void* c;
        __forceinline void Init(void* ab, void* cap) {
            a = ab;
            b = ab;
            c = cap;
        }
    };
    struct StrAndZero {
        void* a;
        void* b;
        void* c;
        int pad;
        int cnt;
        __forceinline void Init(void* ab, void* cap) {
            a = ab;
            b = ab;
            c = cap;
            cnt = 0;
        }
    };
    *(void* volatile*)&mpVtblMessageHandler = (void**)vtbl_IHandlerRC;
    *(void* volatile*)&mpVtblItemRef = vtFeedItemInitItemRef;
    *(void* volatile*)&mpVtblRefCount = ((void**)g_13ec458);
    mRefCount = 0;
    mpVtblWinProc = vtFeedItemWinProc;
    mpVtblMessageHandler = vtFeedItemMessageHandler;
    mpVtblItemRef = vtFeedItemItemRef;
    mpVtblRefCount = vtFeedItemRefCount;
    mIsVisible = false;
    mChanged = false;
    mAllowMakeNew = false;
    ((StrInit*)&mFeedName)->Init(gEmptyString16, gEmptyString16 + 1);
    ((StrInit*)&mFeedAuthor)->Init(gEmptyString16, gEmptyString16 + 1);
    mAuthorID = 0;
    ((StrInit*)&mFeedHeader)->Init(gEmptyString16, gEmptyString16 + 1);
    ((StrAndZero*)&mFeedURI)->Init(gEmptyString16, g_1667bad);
    mLastNumFeedItems = -1;
    mFeedIconKey.mInstance = 0;
    mFeedIconKey.mType = 0;
    mFeedIconKey.mGroup = 0;
    mbSpacingSet = false;
    mCtorZeroed85 = 0;
    mNeedsRefreshing = false;
    *(float*)&mCtorZeroed88 = 0.0f;
    mSpacing = 0;
    mpOwner = 0;
    mLayout.mpObject = 0;
    mWinParent.mpObject = 0;
    mFeedDescription.mpObject = 0;
    mWinRoot.mpObject = 0;
    mTxtName.mpObject = 0;
    mTxtCount.mpObject = 0;
    mWinHighlight.mpObject = 0;
    mWinSpinny.mpObject = 0;
    mWinIcon.mpObject = 0;
    mTxtSubscribers.mpObject = 0;
    mTxtAuthor.mpObject = 0;
    mIsRefreshNeeded = false;
    mIsRolledOver = false;
    mIsSelected = false;
    mIsLocked = false;
    mSortOrder = 0;
    mOriginalHeight = 0;
    mTargetHeight = 0;
    mSubscription.mpServer = 0;
    mSubscription.mpHandler = 0;
    mSubscription.mpIds = 0;
    mSubscription.mIdCount = 0;
    mSubscription.mPriority = 0;
    mWebpageID = 0;
    mSporeGuideStringTable = 0;
    mSubscriberCount = 0;
    mOTDBFeedID = 0;
    mOTDBQueryType = 0xffffffff;
    mFeedType = 0;
    mFeedIsManagedByUser = false;
    mbProp0b5135387 = false;
    mbMouseDown = false;
    mTelemetryQueryType = 0xffffffff;
    mQueryID148 = 0xffffffff;
    mMessageID = 0;
    mKeyProp05e90865 = 0;
    mKeyProp05e9086c = 0;
    mFilterFlags.Set_ext(1, g14004c);
    mClassID = 0xffffffff;
    mConfigID = 0;
    mConfig.mpObject = 0;
    mpFeedHelper = 0;
    _ReadWriteBarrier();
    mExtraMessageData = 0;
    return this;
}

// @ 0x006678f0
void FeedItem::FUN_006678f0()
{
    mpVtblWinProc = vtFeedItemWinProc;
    mpVtblMessageHandler = vtFeedItemMessageHandler;
    mpVtblItemRef = vtFeedItemItemRef;
    mpVtblRefCount = vtFeedItemRefCount;
    _ReadWriteBarrier();

    if (mpFeedHelper) mpFeedHelper->Release();
    if (mConfig.mpObject) mConfig.mpObject->Release();
    EA::Messaging::Server* h = mSubscription.mpServer;
    if (h) {
        EA::Messaging::IHandler* a = mSubscription.mpHandler;
        const unsigned* b = mSubscription.mpIds;
        int c = mSubscription.mIdCount;
        int d = mSubscription.mPriority;
        mSubscription.mpServer = 0;
        EA::Messaging::RemoveHandler(h, a, b, c, d);
    }
    if (mTxtAuthor) mTxtAuthor->Release();
    if (mTxtSubscribers) mTxtSubscribers->Release();
    if (mWinIcon) mWinIcon->Release();
    if (mWinSpinny) mWinSpinny->Release();
    if (mWinHighlight) mWinHighlight->Release();
    if (mTxtCount) mTxtCount->Release();
    if (mTxtName) mTxtName->Release();
    if (mWinRoot) mWinRoot->Release();
    if (mFeedDescription) mFeedDescription->Release();
    if (mWinParent) mWinParent->Release();
    if (mLayout) mLayout->Release();
    if (mpOwner) mpOwner->Release();

    {
        char* a = mFeedURI.mpBegin;
        char* c = mFeedURI.mpCapacity;
        if ((int)(c - a) > 1 && a) operator delete[](a);
    }
    {
        uint8_t* a = (uint8_t*)mFeedHeader.mpBegin;
        uint8_t* c = (uint8_t*)mFeedHeader.mpCapacity;
        if ((int)((c - a) & 0xfffffffe) > 2 && a) operator delete[](a);
    }
    {
        uint8_t* a = (uint8_t*)mFeedAuthor.mpBegin;
        uint8_t* c = (uint8_t*)mFeedAuthor.mpCapacity;
        if ((int)((c - a) & 0xfffffffe) > 2 && a) operator delete[](a);
    }
    {
        uint8_t* a = (uint8_t*)mFeedName.mpBegin;
        uint8_t* c = (uint8_t*)mFeedName.mpCapacity;
        if ((int)((c - a) & 0xfffffffe) > 2 && a) operator delete[](a);
    }

    mpVtblRefCount = ((void**)g_13ec458);
    mpVtblMessageHandler = g_13eb394;
    mpVtblWinProc = ((void**)vtbl_cEditorResource);
}

// @ 0x00667ac0
void FeedItem::FUN_00667ac0()
{
    Ext();
    if (mpFeedHelper) ((cPropLayout*)mpFeedHelper)->UpdateLayout(1);
}

// @ 0x00667ae0
void FeedItem::FUN_00667ae0()
{
    Ext();
    if (mpFeedHelper) ((cPropLayout*)mpFeedHelper)->UpdateLayout(0);
}

// @ 0x00667b00
void FeedItem::FUN_00667b00()
{
    IAudioSysFI* at = (IAudioSysFI*)GetSystemAT();
    void* r = at ? at->GetState() : 0;

    IAudioSysFI* at2 = (IAudioSysFI*)GetSystemAT();
    if (at2) {
        at2->SetEvent(0x03475365);
        at2->SetParam(0x03475381, 0x0f05a8af);
        at2->SetParam(0x03475385, (int)r);
        at2->Commit();
    }

    IMsgServerFI* ms = (IMsgServerFI*)SP::MessageServer();
    FeedItemMessage buf;
    buf.mReserved08 = 0;
    buf.mpVtbl0 = vtFeedMsg0;
    buf.mpVtbl1 = vtFeedMsg1;
    buf.mnFeedItemID = 0;
    buf.mpItem = this;
    if (this) ((IRefFI*)this)->AddRef();
    buf.mbByItem = 0;
    buf.mbForceReset = 0;
    ms->PostMessage(0xb3d53f95, &buf, 0);

    mbMouseDown = false;
    const uint32_t extraId = mMessageID;
    if (extraId) {
        MessageBasicRC5 extra;
        extra.mnId = extraId;
        extra.mpVtbl = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&extra.mnRef, 0);
        extra.mData[0][0] = mExtraMessageData;
        extra.mpVtbl = vtbl_SlotMessage;
        extra.mnRCFlags = 0;
        ms->PostMessage((int)extra.mnId, &extra, 0);
        ((SlotMessage*)&extra)->Destruct();
    }

    if (mpFeedHelper) ((cPropLayout*)mpFeedHelper)->UpdateLayout(1);
    if (buf.mpItem) ((IRefFI*)buf.mpItem)->Release();
}

// @ 0x00667c40
void WString::assignPair(void** p)
{
    ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign((wchar_t const*)p[0], (wchar_t const*)p[1]);
}

// @ 0x00667c80
bool FeedItem::FUN_00667c80(EA::UTFWin::IWindow*, const EA::UTFWin::Message* msg)
{
    if (mIsLocked && msg->mType != EA::UTFWin::Message::kTypeStandardCount && msg->mType != EA::UTFWin::Message::kTypeMouseWheel)
        return false;
    switch (msg->mType) {
    case EA::UTFWin::Message::kTypeMouseDown:
        if (msg->mDst == mWinRoot.mpObject && reinterpret_cast<const int*>(msg->mArgs)[3] == 0x3e8)
            FUN_00667b00();
        break;
    case EA::UTFWin::Message::kTypeMouseUp:
        break;
    case EA::UTFWin::Message::kTypeMouseWheel:
        SP::WindowManager()->SendMsg(mWinRoot.mpObject, mWinParent.mpObject, *msg, false);
        break;
    case EA::UTFWin::Message::kTypeFocusLost:
        if (reinterpret_cast<const int*>(msg->mArgs)[0] == 1) {
            if (!mIsRolledOver) {
                bool left = IsMouseButtonDown(0x3e8);
                bool right = IsMouseButtonDown(0x3ea);
                bool middle = IsMouseButtonDown(0x3e9);
                if (!left && !right && !middle) {
                    mIsRolledOver = true;
                    FUN_00667ac0();
                }
            }
            EA::UTFWin::IWindow* focused = reinterpret_cast<EA::UTFWin::IWindow* const*>(msg->mArgs)[3];
            if (focused != mWinRoot.mpObject)
                focused->AddProc(reinterpret_cast<EA::UTFWin::IWinProc*>(this));
        }
        break;
    case EA::UTFWin::Message::kTypeStandardCount:
        if (reinterpret_cast<const int*>(msg->mArgs)[0] == 1) {
            if (mIsRolledOver && !Contains(reinterpret_cast<UIWindowInterface*>(mWinRoot.mpObject), reinterpret_cast<UIWindowInterface*>(SP::WindowManager()->GetFocus(1)))) {
                mIsRolledOver = false;
                FUN_00667ae0();
            }
            EA::UTFWin::IWindow* focused = reinterpret_cast<EA::UTFWin::IWindow* const*>(msg->mArgs)[3];
            if (focused != mWinRoot.mpObject)
                focused->RemoveProc(reinterpret_cast<EA::UTFWin::IWinProc*>(this));
        }
        break;
    case 0x287259f6:
        switch (reinterpret_cast<const int*>(msg->mArgs)[0]) {
        case 0xd48f0e8a:
            RecordEvent2(0x6e2ce16d, GetRecorderState());
            SP::MessageServer()->MessageSend(0x6134914, this, 0);
            return true;
        case 0xb48e8be4:
            RecordEvent2(0x7bb89a55, GetRecorderState());
            if (!mFeedIsManagedByUser && mAuthorID != 0)
                SP::MessageServer()->MessageSend(0x6299932, &mAuthorID, 0);
            return true;
        case 0x948f0e66:
            RecordEvent2(0x32120868, GetRecorderState());
            SP::MessageServer()->MessageSend(0x148f5c9d, 0, 0);
            return true;
        case 0x748e61d2:
            RecordEvent2(0xabceb434, GetRecorderState());
            SP::MessageServer()->MessageSend(0x5a86fa1, 0, 0);
            return true;
        case 0x7c64df0:
        case 0x7c64218:
            if (mLayout.mpObject && mIsSelected) {
                RecordEvent2(0xabceb434, GetRecorderState());
                bool subscribe = reinterpret_cast<const int*>(msg->mArgs)[0] == 0x7c64218;
                void* pollinator = Pollinator_0067cb30();
                (*reinterpret_cast<SP::Pollen::PollinatorAssetDirectory**>(static_cast<char*>(pollinator) + 0x58))->SetAuthorFlag(mOTDBFeedID, subscribe);
                EA::UTFWin::IWindow* window = mLayout.mpObject->FindWindowByID(0x7c64218, true);
                if (window)
                    window->SetFlag(1, mIsSelected && !subscribe);
                window = mLayout.mpObject->FindWindowByID(0x7c64df0, true);
                if (window)
                    window->SetFlag(1, mIsSelected && subscribe);
            }
            return true;
        }
        return false;
    default:
        return false;
    }
    return false;
}

// helpers for 0x00668000 (SetName)
struct ICaption_s0066_8000 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void SetCaption(const wchar_t* text);   // +0x80
};

// @ 0x00668000
void FeedItem::FUN_00668000(const wchar_t* s)
{
    if (s && !FUN_0087da10(s, (char*)this + 0x18)) {
        const wchar_t* p = s;
        while (*p) ++p;
        eastl::basic_string<wchar_t, eastl::allocator>* str = &mFeedName;
        str->assign(s, s + (p - s));
        if (ICaption_s0066_8000* q = *(ICaption_s0066_8000**)((char*)this + 0xa4))
            q->SetCaption(str->mpBegin);
    }
}

// ---- helpers for 0x00668070 (QueryNumItems) ---------------------------------
struct Vec4_s0066_8070 {
    float x, y, z, w;
    Vec4_s0066_8070() {}
    Vec4_s0066_8070(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4_s0066_8070(const Vec4_s0066_8070& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct AnimRaw_s0066_8070 { void Destroy(); };              // 0x0059a1e0 (thiscall, no args)
struct SeqBuf_s0066_8070 { char d[0x80]; void Destroy(); };  // 0x0059a1e0 (same dtor)
struct AnimationStorage;
struct AnimationSequence { void AddAnimation(const AnimationStorage* a, EA::COM::IRefCount* object, unsigned int type); };  // 0x007f8fd0
struct SPUIAnimatorImpl { void AddAnimation(const AnimationStorage* a, EA::COM::IRefCount* object, unsigned int type); };  // 0x007f8d10
struct Animator_s0066_8070 {
    __forceinline void RemoveAnimation(void* win, int id) { ((cSPUIAnimator*)this)->RemoveAnimation((EA::COM::IRefCount*)win, id); }  // 0x007f6210
};
struct AssetBrowserG_s0066_8070 { char pad[0x14]; Animator_s0066_8070* mAnim; void* mProps; };
static __forceinline AssetBrowserG_s0066_8070* SP_AssetBrowserG_s0066_8070() { return (AssetBrowserG_s0066_8070*)SP::AssetBrowser(); }
template <class T> struct AnimationInstance;
struct WindowShadeAnimData;
struct WindowScaleAnimData;
class IWindowMethods;
AnimationInstance<WindowShadeAnimData>* SPUICreateWindowAnimationTargetShade(AnimationInstance<WindowShadeAnimData>* out, IWindowMethods* win, unsigned int color, float a, float b, int c);  // 0x007f82f0
AnimationInstance<WindowScaleAnimData>* SPUICreateWindowAnimationTargetScale(AnimationInstance<WindowScaleAnimData>* out, IWindowMethods* win, float a, float b, float c, int d);  // 0x007f81d0
static __forceinline AnimRaw_s0066_8070* ShadeW_s0066_8070(AnimRaw_s0066_8070* out, void* win, unsigned color, float a, float b, int c) { return (AnimRaw_s0066_8070*)SPUICreateWindowAnimationTargetShade((AnimationInstance<WindowShadeAnimData>*)out, (IWindowMethods*)win, color, a, b, c); }
static __forceinline AnimRaw_s0066_8070* ScaleW_s0066_8070(AnimRaw_s0066_8070* out, void* win, float a, float b, float c, int d) { return (AnimRaw_s0066_8070*)SPUICreateWindowAnimationTargetScale((AnimationInstance<WindowScaleAnimData>*)out, (IWindowMethods*)win, a, b, c, d); }
namespace EA { namespace Locale { int SetNumberString(__int64 value, wchar_t* pBuffer, int bufferCapacity); } }  // 0x00881ae0
struct WStrLocal_s0066_8070 { wchar_t* b; wchar_t* e; wchar_t* cap; };
void __declspec(noinline) FUN_00668070_s0066_8070();  // 0x00668070 alias

// @ 0x00668070
void FeedItem::FUN_00668070()
{
    char* self = (char*)this;
    char tmpbuf[0x100];
    SeqBuf_s0066_8070 seqA, seqB, seqC;
    AnimationSequence* inner;
    Vec4_s0066_8070 col;
    AnimRaw_s0066_8070* tmp = (AnimRaw_s0066_8070*)tmpbuf;

    if (*(int*)(self + 0x64) != -1) {
        if (*(void**)(self + 0xb0) != 0) {
            Animator_s0066_8070* anim = SP_AssetBrowserG_s0066_8070() ? SP_AssetBrowserG_s0066_8070()->mAnim : 0;
            if (anim && SP_AssetBrowserG_s0066_8070() && SP_AssetBrowserG_s0066_8070()->mProps) {
                if (*(bool*)(self + 0x84)) {
                    (Vec4_s0066_8070*)GetColorPropertyInto((cSPColorRGBA*)&col, SP_AssetBrowserG_s0066_8070()->mProps, 0x861275, *(const cSPColorRGBA*)&kColorDefaultA);
                    void* pr1 = SP_AssetBrowserG_s0066_8070()->mProps;
                    float k1 = SP::GetPropertyFloat((const SP::cPropertyList *)pr1, 0x732bc7a2, 1.5f);
                    void* pr2 = SP_AssetBrowserG_s0066_8070()->mProps;
                    float k2 = SP::GetPropertyFloat((const SP::cPropertyList *)pr2, 0xbf96774c, 0.5f);
                    anim->RemoveAnimation(*(void**)(self + 0xac), -1);
                    SPUICreateAnimationSequence((void **)&seqA, (void **)&inner);
                    float el = SPUIHelpers::GetElapsedSeconds();
                    float h = k2 * 0.5f;
                    inner->AddAnimation((const AnimationStorage*)ShadeW_s0066_8070(tmp, *(void**)(self + 0xac), ColorRGBAToU32((const float *)&col), el, h, 0), (EA::COM::IRefCount*)*(void**)(self + 0xac), 0);
                    tmp->Destroy();
                    inner->AddAnimation((const AnimationStorage*)ShadeW_s0066_8070(tmp, *(void**)(self + 0xac), ColorRGBAToU32((const float *)((Vec4_s0066_8070*)(self + 0xe4))), h + el, h, 0), (EA::COM::IRefCount*)*(void**)(self + 0xac), 0);
                    tmp->Destroy();
                    ((SPUIAnimatorImpl*)anim)->AddAnimation((const AnimationStorage*)&seqA, (EA::COM::IRefCount*)*(void**)(self + 0xac), 0);
                    anim->RemoveAnimation(*(void**)(self + 0xa0), -1);
                    SPUICreateAnimationSequence((void **)&seqB, (void **)&inner);
                    float el2 = SPUIHelpers::GetElapsedSeconds();
                    inner->AddAnimation((const AnimationStorage*)ScaleW_s0066_8070(tmp, *(void**)(self + 0xa0), k1, el2, h, 2), (EA::COM::IRefCount*)*(void**)(self + 0xa0), 0);
                    tmp->Destroy();
                    inner->AddAnimation((const AnimationStorage*)ScaleW_s0066_8070(tmp, *(void**)(self + 0xa0), 1.0f, h + el2, h, 1), (EA::COM::IRefCount*)*(void**)(self + 0xa0), 0);
                    tmp->Destroy();
                    ((SPUIAnimatorImpl*)anim)->AddAnimation((const AnimationStorage*)&seqB, (EA::COM::IRefCount*)*(void**)(self + 0xa0), 0);
                    *(bool*)(self + 0x84) = false;
                    *(bool*)(self + 0x85) = true;
                    *(float*)(self + 0x88) = h;
                    seqB.Destroy();
                    seqA.Destroy();
                }
                unsigned c2 = ColorRGBAToU32((const float *)((Vec4_s0066_8070*)GetColorPropertyInto((cSPColorRGBA*)&col, SP_AssetBrowserG_s0066_8070()->mProps, 0x4a203987, *(const cSPColorRGBA*)&kColorDefaultB)));
                anim->RemoveAnimation(*(void**)(self + 0xb0), -1);
                SPUICreateAnimationSequence((void **)&seqC, (void **)&inner);
                inner->AddAnimation((const AnimationStorage*)ShadeW_s0066_8070(tmp, *(void**)(self + 0xb0), c2, SPUIHelpers::GetElapsedSeconds(), 0.5f, 0), (EA::COM::IRefCount*)*(void**)(self + 0xb0), 0);
                tmp->Destroy();
                inner->AddAnimation((const AnimationStorage*)ShadeW_s0066_8070(tmp, *(void**)(self + 0xb0), 0xffffff, SPUIHelpers::GetElapsedSeconds() + 0.5f, 0.5f, 0), (EA::COM::IRefCount*)*(void**)(self + 0xb0), 0);
                tmp->Destroy();
                ((SPUIAnimatorImpl*)anim)->AddAnimation((const AnimationStorage*)&seqC, (EA::COM::IRefCount*)*(void**)(self + 0xb0), 0);
                seqC.Destroy();
            }
        }
        if (!*(uint8_t*)(self + 0xc2)) *(uint8_t*)(self + 0x142) = 1;
    }
    unsigned n = *(unsigned*)(self + 0x60);
    *(unsigned*)(self + 0x64) = n;
    if (*(void**)(self + 0xa8)) {
        if (n > 0) {
            WStrLocal_s0066_8070 str;
            str.b = gEmptyString16;
            str.e = gEmptyString16;
            str.cap = gEmptyString16 + 1;
            EA::Locale::SetNumberString(n, (wchar_t*)tmpbuf, 0x80);
            ((eastl::basic_string<wchar_t>*)&str)->sprintf(L"(%s)", tmpbuf);
            ((CItem*)this)->Refresh((unsigned short*)str.b);
            if ((((char*)str.cap - (char*)str.b) & ~1) > 2 && str.b) operator delete[](str.b);
        } else {
            ((CItem*)this)->Refresh((unsigned short*)kEmptyString16);
        }
    }
}

// ---- helpers for 0x00668550 (Update) ----------------------------------------
void __declspec(noinline) FUN_00668070();   // 0x00668070 (QueryNumItems)
struct Vec4_s0066_8550 {
    float x, y, z, w;
    Vec4_s0066_8550() {}
    Vec4_s0066_8550(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4_s0066_8550(const Vec4_s0066_8550& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
inline Vec4_s0066_8550 operator-(const Vec4_s0066_8550& a, const Vec4_s0066_8550& b) { return Vec4_s0066_8550(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w); }
inline Vec4_s0066_8550 operator+(const Vec4_s0066_8550& a, const Vec4_s0066_8550& b) { return Vec4_s0066_8550(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w); }
inline Vec4_s0066_8550 operator*(const Vec4_s0066_8550& a, float k) { return Vec4_s0066_8550(a.x * k, a.y * k, a.z * k, a.w * k); }
struct AreaWin_s0066_8550 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual void SetArea(const Vec4_s0066_8550* area);   // slot 27 (+0x6c)
};
struct ColorIface_s0066_8550 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void SetColor(unsigned rgba);                // slot 10 (+0x28)
};
struct CastWin_s0066_8550 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual ColorIface_s0066_8550* Cast(unsigned id);    // slot 3 (+0xc)
};
struct ImageWin_s0066_8550 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void SetColor(unsigned rgba);                // slot 23 (+0x5c)
};
struct Animator_s0066_8550;
void  __cdecl SetWindowRotation(UIWindowInterface* win, const F4* q);  // 0x00808230 (Spui/SPUIHelpers.h)
static __forceinline void __cdecl SetWindowRotation(void* win, const Vec4_s0066_8550* q) { SetWindowRotation((UIWindowInterface*)win, (const F4*)q); }
static __forceinline unsigned ColorRGBAToU32(const Vec4_s0066_8550* c) { return ColorRGBAToU32((const float*)c); }        // 0x004580c0
#pragma warning(disable: 4100)
extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
static inline ColorIface_s0066_8550* CastColor_8550(CastWin_s0066_8550* p) { return p ? p->Cast(0xf15f4bd) : 0; }
static inline void Lerp4_8550(Vec4_s0066_8550& c, const Vec4_s0066_8550& t, float k)
{
    c.x = c.x + (t.x - c.x) * k;
    c.y = (t.y - c.y) * k + c.y;
    c.z = (t.z - c.z) * k + c.z;
    c.w = (t.w - c.w) * k + c.w;
}

// @ 0x00668550
void FeedItem::FUN_00668550(unsigned dt)
{
    char* self = (char*)this;
    if (*(bool*)(self + 0x86)) {
        FUN_00668070();
        *(bool*)(self + 0x86) = false;
    }
    float f = (float)dt;
    float rectK = SseClamp(f * 0.012f, 0.0f, 1.0f);
    float colorK = SseClamp(f * 0.0065f, 0.0f, 1.0f);
    float step = f * 0.001f;

    if (*(float*)(self + 0x8c) > 0.0f) {
        float v = *(float*)(self + 0x8c) - step;
        *(float*)(self + 0x8c) = v;
        if (v <= 0.0f) {
            *(float*)(self + 0x8c) = 0.0f;
            *(bool*)(self + 0x85) = false;
        }
    }
    if (*(float*)(self + 0x88) > 0.0f) {
        float v = *(float*)(self + 0x88) - step;
        *(float*)(self + 0x88) = v;
        if (v <= 0.0f) {
            *(float*)(self + 0x88) = 0.0f;
            *(bool*)(self + 0x84) = false;
        }
    }

    if (AreaWin_s0066_8550* win = *(AreaWin_s0066_8550**)(self + 0xa0)) {
        Vec4_s0066_8550 cur;
        ComputeWindowArea((WindowAreaVec4 *)&cur, (UIWindowInterface *)win);
        Vec4_s0066_8550& target = *(Vec4_s0066_8550*)(self + 0x68);
        if (cur.x != target.x || cur.y != target.y || cur.z != target.z || cur.w != target.w) {
            cur.w = (target.w - cur.w) * rectK + cur.w;
            cur.y = (target.y - cur.y) * rectK + cur.y;
            cur.z = (target.z - cur.z) * rectK + cur.z;
            cur.x = (target.x - cur.x) * rectK + cur.x;
            if (fabs(cur.w - target.w) < 1.5f && fabs(cur.y - target.y) < 1.5f &&
                fabs(cur.z - target.z) < 1.5f && fabs(cur.x - target.x) < 1.5f) {
                cur.x = target.x;
                cur.y = target.y;
                cur.z = target.z;
                cur.w = target.w;
            }
            win->SetArea(&cur);
        }
    }

    if (void* spin = *(void**)(self + 0xb0)) {
        if (GetAlpha((UIWindowInterface *)spin) > 0.0f) {
            float ang = SPUIHelpers::GetElapsedSeconds() * -2.0f;
            Vec4_s0066_8550 q;
            q.x = 0.0f;
            q.y = 0.0f;
            q.z = 1.0f;
            q.w = ang;
            SetWindowRotation(spin, &q);
        }
    }

    Lerp4_8550(*(Vec4_s0066_8550*)(self + 0xe4), *(Vec4_s0066_8550*)(self + 0xd4), colorK);
    Lerp4_8550(*(Vec4_s0066_8550*)(self + 0x104), *(Vec4_s0066_8550*)(self + 0xf4), colorK);

    if (CastWin_s0066_8550* w = *(CastWin_s0066_8550**)(self + 0xa4)) CastColor_8550(w)->SetColor(ColorRGBAToU32((Vec4_s0066_8550*)(self + 0x104)));
    if (CastWin_s0066_8550* w = *(CastWin_s0066_8550**)(self + 0xa8)) CastColor_8550(w)->SetColor(ColorRGBAToU32((Vec4_s0066_8550*)(self + 0x104)));
    if (CastWin_s0066_8550* w = *(CastWin_s0066_8550**)(self + 0xb8)) CastColor_8550(w)->SetColor(ColorRGBAToU32((Vec4_s0066_8550*)(self + 0x104)));
    if (CastWin_s0066_8550* w = *(CastWin_s0066_8550**)(self + 0xbc)) CastColor_8550(w)->SetColor(ColorRGBAToU32((Vec4_s0066_8550*)(self + 0x104)));

    if (ImageWin_s0066_8550* img = *(ImageWin_s0066_8550**)(self + 0xac)) {
        img->SetColor(ColorRGBAToU32((Vec4_s0066_8550*)(self + 0xe4)));
        if (!*(bool*)(self + 0x84) && *(bool*)(self + 0x141) && *(bool*)(self + 0x142) &&
            SP::AssetBrowser() && ((cAssetBrowser*)SP::AssetBrowser())->mpProps) {
            Vec4_s0066_8550 pulse;
            Vec4_s0066_8550 white(1.0f, 1.0f, 1.0f, 0.0f);
            GetColorPropertyInto((cSPColorRGBA*)&pulse, ((cAssetBrowser*)SP::AssetBrowser())->mpProps, 0x94ab9c0f, *(const cSPColorRGBA*)&white);
            float speed = SP::GetPropertyFloat((const SP::cPropertyList *)(((cAssetBrowser*)SP::AssetBrowser())->mpProps), 0x7cb53b5, 1.0f);
            Vec4_s0066_8550 base = *(Vec4_s0066_8550*)(self + 0xe4);
            float k = ((float)sin(SPUIHelpers::GetElapsedSeconds() * speed) + 1.0f) * 0.5f;
            Vec4_s0066_8550 res;
            res.x = (pulse.x - base.x) * k + base.x;
            res.y = (pulse.y - base.y) * k + base.y;
            res.z = (pulse.z - base.z) * k + base.z;
            res.w = (pulse.w - base.w) * k + base.w;
            img->SetColor(ColorRGBAToU32(&res));
        }
    }
    if (cPropLayout* tail = *(cPropLayout**)(self + 0x184)) tail->Tick();
}

// @ 0x00668be0
bool FeedItem::FUN_00668be0(wchar_t* dst)
{
    const wchar_t* name = mFeedName.mpBegin;
    if (name) {
        const wchar_t* author = mFeedAuthor.mpBegin;
        if (author) {
            switch (mFeedType) {
            case 1:
                ((eastl::basic_string<wchar_t>*)dst)->sprintf(L"Sporecast \"%s\" by %s", name, author);
                return true;
            case 2:
                ((eastl::basic_string<wchar_t>*)dst)->sprintf(L"Creations by %s", author);
                return true;
            case 3:
                ((eastl::basic_string<wchar_t>*)dst)->sprintf(L"Content tagged \"%s\"", name);
                return true;
            default:
                ((eastl::basic_string<wchar_t>*)dst)->sprintf(g_13f5c04, name);
                return true;
            }
        }
    }
    return false;
}

// @ 0x00668c80
void __cdecl FUN_00668c80(Vec* self, unsigned int telemetryType)
{
    struct KeyL {
        unsigned int mInstance, mType, mGroup;
        __forceinline KeyL(unsigned __int64 id, unsigned int type)
            : mInstance((unsigned int)id), mType(type), mGroup((unsigned int)(id >> 32)) {}
    };
    struct AssetData {
        unsigned int a, b, c;
        SP::cTelemetryItem* d;
    };
    struct H {
        static __forceinline bool HasRes(EA::ResourceMan::Key* key) {
            void* mgr = SP::ResourceManager();
            return ((bool(__thiscall*)(void*, EA::ResourceMan::Key*, int, int, int, int, int))VT(mgr)[3])
                (mgr, key, 0, 0, 0, 0, 0);
        }
    };
    const eastl::list<SP::cTelemetryItem>* items =
        static_cast<SP::cTelemetry*>(OnlineSystem())->GetItems(telemetryType);
    if (!items) return;
    int count = 0;
    for (eastl::ListNodeBase* n = items->mNode.mpNext; n != &items->mNode; n = n->mpNext) ++count;
    self->FUN_00642c70(count);

    unsigned int idx = 1;
    for (eastl::ListNodeBase* node = items->mNode.mpNext; node != &items->mNode; node = node->mpNext) {
        SP::cTelemetryItem& item = static_cast<eastl::ListNode<SP::cTelemetryItem>*>(node)->mValue;
        EA::ResourceMan::Key key(item.mData.mpBegin[2].mUint, item.mData.mpBegin[1].mUint, item.mData.mpBegin[3].mUint);
        if (key.mInstance == 0 || H::HasRes(&key)) {
            KeyL k2(idx++, item.mData.mpBegin[10].mUint);
            AssetData tmp = { k2.mInstance, k2.mType, k2.mGroup, &item };
            AssetData* end = (AssetData*)self->end;
            if (end < (AssetData*)self->cap) {
                self->end = end + 1;
                if (end) {
                    AssetData* __restrict dst = end;
                    *dst = tmp;
                }
            } else {
                self->FUN_006431b0(end, &tmp);
            }
        }
    }
}

// @ 0x00668d90
__declspec(noinline) void FeedItem::GetAssetList(Vec* out)
{
    struct LocalVec {
        void* begin; void* end; void* cap;
        uint32_t alloc[2];
        __forceinline LocalVec() : begin(0), end(0), cap(0) {}
    };
    struct LocalQueryObj {
        void* vt; void* vb; void* ve; void* vc;
        int p10, p14;
        void* m18;
        __forceinline LocalQueryObj(void* id) : vt(&g_014002a8), vb(0), ve(0), vc(0), m18(id) {}
    };
    struct H {
        static __forceinline void Query2(void** db, LocalVec* out, const Constraint_s0066_8d90& c2, const Constraint_s0066_8d90& c1) {
            ((void(__cdecl*)(void*, LocalVec*, Constraint_s0066_8d90, Constraint_s0066_8d90))VT(db)[0x34 / 4])(db, out, c2, c1);
        }
        static __forceinline void Query3(void** db, LocalVec* out, const Constraint_s0066_8d90& c3, const Constraint_s0066_8d90& c2, const Constraint_s0066_8d90& c1) {
            ((void(__cdecl*)(void*, LocalVec*, Constraint_s0066_8d90, Constraint_s0066_8d90, Constraint_s0066_8d90))VT(db)[0x34 / 4])(db, out, c3, c2, c1);
        }
        static __forceinline void CopyHits(LocalVec& local, Vec* out) {
            int n = (int)((char*)local.end - (char*)local.begin) / 12;
            ((VecOps*)out)->Reserve(n);

            void* p = local.begin;
            void* stop = local.end;
            while (p != stop) {
                void* end = *(void**)((char*)out + 4);
                int a = *(int*)((char*)p + 0x0);
                int b = *(int*)((char*)p + 0x4);
                int c = *(int*)((char*)p + 0x8);
                Item tmp;
                tmp.a = a;
                tmp.b = b;
                tmp.c = c;
                tmp.d = 0;
                if (end < *(void**)((char*)out + 8)) {
                    *(void**)((char*)out + 4) = (char*)end + 0x10;
                    if (end) {
                        *(int*)((char*)end + 0x0) = a;
                        *(void**)((char*)end + 0xc) = tmp.d;
                        *(int*)((char*)end + 0x8) = c;
                        *(int*)((char*)end + 0x4) = b;
                    }
                } else {
                    ((VecOps*)out)->PushItem(end, &tmp);
                }
                p = (char*)p + 12;
            }
        }
    };

    switch ((int)mClassID) {
    case 0x48a6f111: {
        LocalVec local;
        LocalQueryObj q((void*)mQueryID148);

        void* mgr = SP::ResourceManager();
        ((void(__thiscall*)(void*, LocalVec*, LocalQueryObj*, int))VT(mgr)[0x38 / 4])(mgr, &local, &q, 0);

        H::CopyHits(local, out);

        if (q.vb != 0 && *(int*)((char*)q.vb - 4) != 0)
            operator delete[](q.vb);
        q.vt = ((int*)g_13eb394);
        if (local.begin != 0 && *(int*)((char*)local.begin - 4) != 0)
            operator delete[](local.begin);
        break;
    }
    case 0x11f44f6b: {
        LocalVec local;

        switch ((int)mOTDBQueryType) {
        case 0xc0640133: {
            void** db = (void**)ObjectTemplateDB_0067cb40();
            H::Query2(db, &local,
                Constraint_s0066_8d90().InitRange(0x2dc9d1e, 0, (int)0x80000000, 0x7fffffff),
                Constraint_s0066_8d90().InitSet(0));
            break;
        }
        case 0xbadc8636: {
            EA::DateTime::DateTime dt(EA::DateTime::kTimeFrameUTC);
            int n = (int)(uint32_t)(((uint64_t)dt.mnSeconds + 0xfffffff140f326f0ULL) / 3600ULL);

            void** db = (void**)ObjectTemplateDB_0067cb40();
            H::Query3(db, &local,
                Constraint_s0066_8d90().InitRange(0x61ef9b1, 0, n - 0x30, n + 1),
                Constraint_s0066_8d90().InitEqual(0x5fb4759, 0, 0),
                Constraint_s0066_8d90().InitSet(0));
            break;
        }
        case 0xb0449ead: {
            void** db = (void**)ObjectTemplateDB_0067cb40();
            H::Query2(db, &local,
                Constraint_s0066_8d90().InitEqual(0x3cc89b1, 0, mOTDBFeedID),
                Constraint_s0066_8d90().InitSet(0));
            break;
        }
        case 0xc84ea7b6: {
            void** db = (void**)ObjectTemplateDB_0067cb40();
            H::Query2(db, &local,
                Constraint_s0066_8d90().InitEqual(0x5fb4759, 0, 1),
                Constraint_s0066_8d90().InitSet(0));
            break;
        }
        case 0xe04bb957: {
            void** db = (void**)ObjectTemplateDB_0067cb40();
            H::Query2(db, &local,
                Constraint_s0066_8d90().InitEqual(0x3cc89b1, 0, (int)0x913b23be),
                Constraint_s0066_8d90().InitSet(0));
            break;
        }
        case 0x7f6198d6: {
            void** db = (void**)ObjectTemplateDB_0067cb40();
            H::Query2(db, &local,
                Constraint_s0066_8d90().InitEqual(0x3cc89b1, 0, (int)0xa86067e7),
                Constraint_s0066_8d90().InitSet(0));
            break;
        }
        default:
            break;
        }

        H::CopyHits(local, out);

        if (local.begin != 0 && *(int*)((char*)local.begin - 4) != 0)
            operator delete[](local.begin);
        break;
    }
    case 0xe8104769:
        switch ((int)mTelemetryQueryType) {
        case 0x9407af6f:
            FUN_00668c80(out, 8);
            break;
        case 0x845bd9f4:
            FUN_00668c80(out, 7);
            break;
        case 0x88e3177e:
            FUN_00668c80(out, 0xb);
            break;
        case 0xf4d527ca:
            FUN_00668c80(out, 0xa);
            break;
        case 0xfd39c05c:
            FUN_00668c80(out, 9);
            break;
        default:
            break;
        }
        break;
    }
}

struct C_004aa350_s00669360 { void FUN_004aa350(unsigned int, unsigned int); };
struct il2c_m1_00669360 {
    __forceinline void f_s00669360(int a8) {
        int t1008;
        int t1009;
        int t1010;
        int t1016;
        int t1017;
        int t1018;
        int t1025;
        t1008 = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))) - (int)*(int*)((char*)((int)(a8))));
        t1009 = (int)((int)(a8) + (int)12);
        t1010 = (int)(t1008 >> (int)2);
        ((C_004aa350_s00669360*)((int)this))->FUN_004aa350((unsigned int)(t1010), (unsigned int)(t1009));
        t1016 = (int)(*(int*)((char*)((int)(a8)) + 4));
        t1017 = (int)(*(int*)((char*)((int)(a8))));
        t1018 = (int)(*(int*)((char*)((int)this)));
        t1025 = (int)(((int)memcpy((void*)((unsigned int)(t1018)), (const void*)((unsigned int)(t1017)), (unsigned int)((unsigned int)(((int)(t1016 - t1017)))))) + ((int)(((int)(((int)(t1016 - t1017)) >> (int)2)) * (int)4)));
        *(int*)((char*)((int)this) + 4) = (int)(t1025);
    }
};
// @ 0x00669360
Obj9360* Obj9360::init(int p2, Vec* p3)
{
    int t1006 = (int)this;
    *(int*)t1006 = (int)((int)(*(unsigned char(*)[1])&g_014002a8));
    il2c_m1_00669360* mp1 = (il2c_m1_00669360*)(t1006 + 4);
    mp1->f_s00669360((int)p3);
    *(int*)((char*)t1006 + 24) = (int)p2;
    return (Obj9360*)t1006;
}

// @ 0x006693c0
struct AssetEntry_s0066_93c0 { uint32_t w[4]; };
struct AssetVec_s0066_93c0 {
    AssetEntry_s0066_93c0* begin;
    AssetEntry_s0066_93c0* end;
    AssetEntry_s0066_93c0* cap;
    uint32_t alloc[2];
};
__declspec(noinline) int FeedItem::FUN_006693c0()
{
    AssetVec_s0066_93c0 v;
    v.begin = 0;
    v.end = 0;
    v.cap = 0;
    GetAssetList((Vec*)&v);
    int n = (int)(v.end - v.begin);
    if (v.begin && *(int*)((char*)v.begin - 4) != 0)
        operator delete[](v.begin);
    return n;
}

// @ 0x00669410
void __fastcall FUN_00669410(FeedItem* self)
{
    int n = self->FUN_006693c0();
    self->mNumFeedItems = n;
    if (n != self->mLastNumFeedItems)
        self->mNeedsRefreshing = true;
}

// ReloadCallback is built with /fp:fast: retail computes the SetSize sum and the area differences in SSE.
// @ 0x00669430
void __cdecl ReloadCallback(FeedItem_s0066_9430* self, int a2, bool reload)
{
    (void)a2;
    if (!reload) {
        if (self->mWinRoot) self->mWinRoot->RemoveWinProc(self);
        if (self->mpHelper) {
            ((Handler*)self->mpHelper)->Reset();
            RefObj* p = self->mpHelper;
            if (p) {
                self->mpHelper = 0;
                p->Release();
            }
        }
        return;
    }

    {
    struct H {
        static __forceinline void* Props() { return ((cAssetBrowser*)SP::AssetBrowser())->mpProps; }
        static __forceinline void Set(FeedItem_s0066_9430* s, unsigned k1, unsigned k2, const cSPColorRGBA& a, const cSPColorRGBA& b) {
            cSPColorRGBA buf;
            s->mColorD4 = *GetColorPropertyInto(&buf, Props(), k1, a);
            s->mColorF4 = *GetColorPropertyInto(&buf, Props(), k2, b);
        }
        static __forceinline void* Props2() { Asset* a = AssetBrowser(); void* p = a->m18; return p; }
        static __forceinline void Count(NumberHolder* __restrict n, int c) { n->mCount = c; }
    };
    float pad;
    float rect[4];
    AssignWin(&self->mWinRoot, ((IWin*)((cSPUILayout*)self->mLayout)->FindWindowByID(0xf3c6dc19, 1)));

    if ((cAssetBrowser*)SP::AssetBrowser() && ((cAssetBrowser*)SP::AssetBrowser())->mpProps) {
        if (self->mType == 0xb)
            H::Set(self, 0x139ac029, 0xe025f710, kColorDefaultA, kColorDefaultB);
        else
            H::Set(self, 0x6b9f30ed, 0x2695d23c, kColorDefaultA, kColorDefaultB);
        self->mColorE4 = self->mColorD4;
        self->mColor104 = self->mColorF4;
    }

    AssignWin(&self->mWinAC, ((IWin*)((cSPUILayout*)self->mLayout)->FindWindowByID(0xf435d021, 1)));
    AssignWin(&self->mWinB0, ((IWin*)((cSPUILayout*)self->mLayout)->FindWindowByID(0xd4232d3b, 1)));
    if (self->mWinB0)
        SPUIHelpers::SetWindowAlpha((EA::UTFWin::IWindow*)self->mWinB0, 0.0f);

    AssignWin(&self->mWinA4, ((IWin*)((cSPUILayout*)self->mLayout)->FindWindowByID(0xb3c6efca, 1)));
    if (self->mWinA4)
        self->mWinA4->SetCaption(self->mpFeedName);

    AssignWin(&self->mWinB4, ((IWin*)((cSPUILayout*)self->mLayout)->FindWindowByID(0x548f3bf6, 1)));
    if (self->mWinB4 && self->mIconKey[0]) {
        SetWindowImage_00807bb0((UIWindowInterface*)self->mWinB4, (EA::ResourceMan::Key const*)self->mIconKey, 0);
        self->mWinB4->SetFlag(1, 1);
    }

    if (self->mWinA4 && self->mWinB4) {
        struct RA { float v[4]; };
        (void)pad;
        rect[1] = self->mWinA4->GetArea()[1];
        RA rb;
        IWin* __restrict wb = self->mWinB4;
        rb.v[2] = wb->GetArea()[2];
        float& h = rect[1];
        float& w = rb.v[2];
        if (self->mIconKey[0]) {
            pad = 2.0f;
            if ((cAssetBrowser*)SP::AssetBrowser() && ((cAssetBrowser*)SP::AssetBrowser())->mpProps)
                GetFloatProperty(H::Props2(), 0x02beb75e, &pad);
            self->mWinA4->SetSize(w + pad, h);
        } else {
            pad = 6.0f;
            if ((cAssetBrowser*)SP::AssetBrowser() && ((cAssetBrowser*)SP::AssetBrowser())->mpProps)
                GetFloatProperty(H::Props2(), 0xa05a01c6, &pad);
            self->mWinA4->SetSize(pad, h);
        }
    }

    if (self->mType == 0xb) {
        AssignWin(&self->mWinBC, ((IWin*)((cSPUILayout*)self->mLayout)->FindWindowByID(0x07d5f060, 1)));
    } else {
        AssignWin(&self->mWinBC, ((IWin*)((cSPUILayout*)self->mLayout)->FindWindowByID(0x14c87a13, 1)));
        if (self->mWinBC)
            self->mWinBC->SetCaption(self->mpFeedAuthor);
    }

    AssignWin(&self->mWinB8, ((IWin*)((cSPUILayout*)self->mLayout)->FindWindowByID(0x14c87a12, 1)));
    if (self->mWinB8) {
        H::Count(((NumberHolder*)g_pTranslator), self->mCount);
        cString s;
        s.Load(0x21671745, (self->mCount != 1 ? 0xf4c87cf7 : 0xf4c87cf6), L"*Num Subscribers*");
        IWin* w8 = (IWin*)self->mWinB8;
        w8->SetCaption(s.c_str());
    }

    AssignWin(&self->mWinA8, ((IWin*)((cSPUILayout*)self->mLayout)->FindWindowByID(0xb48e225b, 1)));
    if (self->mWinA8)
        self->mWinA8->SetFlag(1, 0);

    if (self->mWinRoot) {
        const float* r = self->mWinRoot->GetArea();
        rect[0] = r[0];
        rect[1] = r[1];
        rect[2] = r[2];
        rect[3] = r[3];
        float x = rect[2] - rect[0];
        float y = rect[3] - rect[1];
        rect[0] = 0.0f;
        rect[1] = 0.0f;
        rect[2] = x;
        rect[3] = y;
        self->mWinRoot->SetArea(rect);
        self->mArea[0] = rect[0];
        self->mArea[1] = rect[1];
        self->mArea[2] = rect[2];
        self->mArea[3] = rect[3];
        float h = rect[3] - rect[1];
        float* hp = &self->mHeightC8;
        hp[0] = h;
        hp[1] = h;
    }
    if (self->mWinRoot)
        self->mWinRoot->AddWinProc(self);

    struct WV { WinVec v; void* mAllocator[2]; };   // eastl::vector with its 8-byte allocator
    WV wv;
    wv.v.mpBegin = 0;
    wv.v.mpEnd = 0;
    wv.v.mpCapacity = 0;
    WinVec& wins = wv.v;
    wins.push_back(*(AutoWin*)&self->mWinA4);
    wins.push_back(*(AutoWin*)&self->mWinB8);
    wins.push_back(*(AutoWin*)&self->mWinBC);

    FeedHelper* helper = 0;
    {
        void* mem = ::operator new(0x34, "UI", 0, 0, 0, 0);
        if (mem)
            helper = ((FeedHelper*)mem)->Init();
    }
    RefObj* nh = (RefObj*)helper;
    RefObj* old = self->mpHelper;
    unsigned int s8;
    if (nh != old) {
        if (nh) nh->AddRef();
        self->mpHelper = nh;
        if (old) old->Release();
        s8 = (unsigned int)(self->mSub08);
    } else
        s8 = (unsigned int)(self->mSub08);
    ((::Handler*)self->mpHelper)->Func1((ObjT1*)(self->mWinRoot), (unsigned int)(&wins), (ObjT1*)(self->mField9C), s8);

    self->mCount60 = ((FeedItem*)self)->FUN_006693c0();
    if (self->mCount60 != self->mCount64)
        self->mChanged = 1;
    }
}

// A match constraint that takes itself apart at the end of its scope.
struct ScopedConstraint : Constraint {
    ScopedConstraint(uint32_t tagv, int ec, int value) { InitEqual(tagv, ec, value); }
    ScopedConstraint(uint32_t tagv, int rc, int lov, int hiv) { InitRange(tagv, rc, lov, hiv); }
    ~ScopedConstraint() { Destroy(); }
};

// @ 0x00669c90
bool FeedItemHandler::FUN_00669c90(int messageID, unsigned* pData)
{
    FeedItem* item = (FeedItem*)((char*)this - 4);
    if (!mIsVisible) return false;
    if (!item->mpOwner || !((cSPUIFeedListCategory*)item->mpOwner)->FUN_00664550(true)) return false;
    if (mClassID != 0x11f44f6b) return false;
    if (messageID != 0x064e5bda && messageID != (int)0x9421c619) return false;

    const int oldCount = mNumFeedItems;
    switch ((int)mOTDBQueryType) {
    case (int)0xc0640133:
        if (messageID == (int)0x9421c619) mNumFeedItems = oldCount + 1;
        break;
    case (int)0xc84ea7b6:
    case (int)0xbadc8636:
        if (messageID == (int)0x9421c619) {
            Key3 key = { pData[0], pData[1], pData[2] };
            ScopedConstraint isFeed(0x5fb4759, 0, 1);
            void* db = ObjectTemplateDB_0067cb40();
            const bool hit = ((bool(__thiscall*)(void*, const Key3*, Constraint*))VT(db)[0x84 / 4])(db, &key, &isFeed);
            if (mOTDBQueryType == 0xc84ea7b6) {
                if (hit) ++mNumFeedItems;
            } else if (mOTDBQueryType == 0xbadc8636) {
                if (hit)
                    break;
                EA::DateTime::DateTime now(EA::DateTime::kTimeFrameUTC);
                const int hours = (int)(uint32_t)(((uint64_t)now.mnSeconds + 0xfffffff140f326f0ULL) / 3600ULL);
                ScopedConstraint recent(0x61ef9b1, 0, hours - 0x30, hours + 1);
                db = ObjectTemplateDB_0067cb40();
                if (((bool(__thiscall*)(void*, const Key3*, Constraint*))VT(db)[0x84 / 4])(db, &key, &recent))
                    ++mNumFeedItems;
            }
        }
        break;
    case (int)0xb0449ead:
    case (int)0xe04bb957:
    case (int)0x7f6198d6:
        if (messageID == 0x064e5bda) {
            uint32_t want = (uint32_t)mOTDBFeedID;
            if (mOTDBQueryType == 0xe04bb957) want = 0x913b23be;
            else if (mOTDBQueryType == 0x7f6198d6) want = 0xa86067e7;
            else if (want == 0) break;
            if (pData[0] == want) mNumFeedItems = (int)pData[1] + oldCount;
        }
        break;
    default:
        if (messageID == (int)0x9421c619 && mIsRefreshNeeded) FUN_00669410(item);
        break;
    }

    if (mNumFeedItems != oldCount) {
        if (item->mNumFeedItems != item->mLastNumFeedItems) item->mNeedsRefreshing = true;
        Key3 key3;
        uint8_t flag;
        if (messageID == (int)0x9421c619) {
            key3.a = pData[0]; key3.b = pData[1]; key3.c = pData[2];
            flag = 1;
        } else {
            key3.a = pData[2]; key3.b = pData[3]; key3.c = pData[4];
            flag = (int)pData[1] > 0;
        }
        LocaleMsg msg((IRefFI*)item, &key3, flag);
        ((IMsgServerFI*)SP::MessageServer())->PostMessage(0x3b60b3ad, &msg, 0);
        if (msg.owner) msg.owner->Release();
    }
    return false;
}

// @ 0x00669f50
bool FeedItemInit::Init(void* a1, void* a2, unsigned a3, void* a4, int a5)
{
  PropertyValue* prop;
  {
    void* old = ref98;
    if (a1 != old) {
      if (a1) ((void(__thiscall*)(void*))VTS(a1, 0))(a1);
      ref98 = a1;
      if (old) ((void(__thiscall*)(void*))VTS(old, 4))(old);
    }
  }
  {
    void* old = ref9c;
    if (a2 != old) {
      if (a2) ((void(__thiscall*)(void*))VTS(a2, 0))(a2);
      ref9c = a2;
      if (old) ((void(__thiscall*)(void*))VTS(old, 4))(old);
    }
  }
  propId = a3;
  {
    struct R90 {
      void* mp;
      __forceinline void Set(void* p) {
        if (p != mp) {
          void* const old = mp;
          if (p) ((void(__thiscall*)(void*))VTS(p, 8))(p);
          mp = p;
          if (old) ((void(__thiscall*)(void*))VTS(old, 0xc))(old);
        }
      }
    };
    ((R90*)&ref90)->Set(a4);
  }
  b14 = true;
  void* pm = SP::PropertyManager();
  if (propList != 0) {
    void* old = propList;
    propList = 0;
    ((void(__thiscall*)(void*))VTS(old, 4))(old);
  }
  ((void(__thiscall*)(void*, unsigned, unsigned, SP::cPropertyList**))VTS(pm, 0x2c))(pm, propId, 0x4e5892eb, &propList);
  if (propList != 0) {
    void* cm = SP::ConfigManager();
    int cfg = ((int(__thiscall*)(void*, unsigned))VTS(cm, 0x30))(cm, 0x5de7b4a);
    if (cfg == 1 && propList != 0 &&
        ((bool(__thiscall*)(void*, unsigned, PropertyValue**))VTS(propList, 0x24))(propList, 0x6397993, &prop) &&
        prop->type == 1 && *prop->GetBool() == false)
      return false;
    if (propList != 0 &&
        ((bool(__thiscall*)(void*, unsigned, PropertyValue**))VTS(propList, 0x24))(propList, 0x6678df3, &prop) &&
        prop->type == 10)
      u188 = *((EA::Variant*)prop)->GetUint32();
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)propList, 0x744717c3, (unsigned int*)&typeKey);
    if (typeKey != 0xffffffff) {
      SP::cString text1;
      SP::cPropertyList const* pl1 = (SP::cPropertyList const*)propList;
      if (SP::GetPropertyAsText(pl1, 0x744717c5, &text1))
        s18.Append((const wchar_t*)text1.c_str());
      SP::cString text2;
      EA::AutoRefCount<SP::cPropertyList>& cfg = *(EA::AutoRefCount<SP::cPropertyList>*)&propList;
      if (SP::GetPropertyAsText(cfg, 0x5af1baf, &text2))
        s40.Append((const wchar_t*)text2.c_str());
      ReadBoolProperty((SP::cPropertyList*)cfg, 0x74b839b7, b16);
      ReadBoolProperty(propList, 0x744717c8, bc0);
      SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propList, 0xf4906970, (EA::ResourceMan::Key*)&key78);
      ReadBoolProperty(propList, 0xb5135387, b141);
      SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)propList, 0x5e90865, (unsigned int*)&u150);
      SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)propList, 0x5e9086c, (unsigned int*)&u154);
      unsigned k = typeKey;
      if (k == 0x11f44f6b || k == 0xe8104769 || k == 0x48a6f111) {
        int i = 0;
        do {
          unsigned propKey = g_Keys24[i];
          if (propList != 0 &&
              ((bool(__thiscall*)(void*, unsigned, PropertyValue**))VTS(propList, 0x24))(propList, propKey, &prop) &&
              prop->type == 1)
            flags158[i] = *prop->GetBool();
          i++;
        } while (i < 0x18);
        SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)propList, g_140041c, (unsigned int*)&u170);
      }
      switch ((int)typeKey) {
      case (int)0xe8104769:
        SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)propList, 0x56b8d5e, (unsigned int*)&u144);
        break;
      case (int)0xaabe8769:
        SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)propList, 0x144d7575, (unsigned int*)&u14c);
        break;
      case (int)0x984b7145:
        SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)propList, 0x58b92cd, (unsigned int*)&u12c);
        break;
      case 0x11f44f6b: {
        SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)propList, 0x744717c6, (unsigned int*)&u138);
        int* b = (int*)a5;
        if (b != 0) {
          i130 = (b[0x10] < 0) ? 0 : b[0x10];
          s28.Append((const wchar_t*)b[0]);
          u38 = b[4];
          u3c = b[5];
          i13c = b[0x1a];
          i134 = ((Obj5467_s0054_67e0*)b)->F5467e0();
          s50.Assign(b + 0x15);
          void* am = SP::Pollen::AuthManager();
          b140 = (*(unsigned long long*)&b[4] == ((unsigned long long(__thiscall*)(void*))VTS(am, 0x40))(am));
          switch (b[0x1a]) {
          case 2: {
            s18.Append((const wchar_t*)b[0]);
            string16_s00d18860 tmp(s18);
            tmp.MakeLower();
            if (tmp.FindB(L"maxis", 0) != -1)
              key78 = 0xf29655f5;
            break;
          }
          case 3: {
            string16_s00d18860 tmp;
            tmp.Append((const wchar_t*)b[6]);
            if (((wstring16*)&tmp)->find_first_of(L"Assets tagged", 0) != -1)
              ((WString*)&s18)->assignPair((void**)&tmp.substr(0xf, ((eastl::string16*)&tmp)->length() - 0xf - 1));
            break;
          }
          default:
            s18.Append((const wchar_t*)b[6]);
            break;
          }
        }
        break;
      }
      case 0x793a246b:
        SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)propList, 0x744717c4, (unsigned int*)&u128);
        break;
      case 0x48a6f111:
        SP::GetPropertyAsUint32(propList, 0x71d9ed4, &u148);
        break;
      default:
        break;
      }
    }
  }
  {
    struct { char* b; char* e; char* c; void* a1; void* a2; } av;
    av.b = 0; av.e = 0; av.c = 0;
    GetAssetList(&av);
    int cnt = (int)(av.e - av.b) >> 4;
    if (av.b != 0 && *(int*)(av.b - 4) != 0)
      operator delete[](av.b);
    count60 = cnt;
    LayoutObj* lay;
    void* mem = operator new[](0x18, "Sporepedia", 0, 0, 0, 0);
    lay = (LayoutObj*)new (mem) cSPUILayout;
    {
      void* old = layout94;
      if (lay != old) {
        if (lay) ((void(__thiscall*)(void*))VTS(lay, 4))(lay);
        layout94 = lay;
        if (old) ((void(__thiscall*)(void*))VTS(old, 8))(old);
      }
    }
    struct Key3 { unsigned a, b, c; } key3;
    key3.c = g_1527824;
    key3.a = 0xc1966e00;
    key3.b = 0x510a95b;
    ((LayoutObj*)layout94)->Init((unsigned*)&key3, 1, 0x5b598fa);
  }
  ((cSPUILayout*)layout94)->SetParentWin((EA::UTFWin::IWindow*)((int)ref98), 1, 0x5b598fa);
  ((cSPUILayout*)layout94)->SetReloadCallback((void (__cdecl*)(void*, cSPUILayout*, bool))(void (__cdecl*)(FeedItem_s0066_9430*, int, bool))ReloadCallback, this);
  ReloadCallback((FeedItem_s0066_9430 *)this, (int)layout94, 1);
  void* handler = sub4;
  void* srv = SP::MessageServer();
  ahServer = srv;
  ahHandler = handler;
  ahIds = g_MsgIds;
  ahCount = 2;
  ahPrio = 0;
  if (srv != 0 && handler != 0) {
    for (unsigned u = 0; u < 8; u += 4)
      ((void(__thiscall*)(void*, void*, unsigned))VTS(srv, 0x24))(srv, handler, *(unsigned*)((char*)g_MsgIds + u));
  }
  return true;
}

extern int g_ids24[24];  // 0x01400420, defined in SPEditors/_at_00660000.cpp

// @ 0x0066a5c0
extern "C" int FindIndex0066a5c0(int x) throw(...)
{
  int i = 0;
  do {
    if (x == g_ids24[i]) return i;
    ++i;
  } while (i < 0x18);
  return 0x18;
}

// @ 0x0066a5e0
FillBuf* FillBuf::Set(unsigned char b, int p)
{
  unsigned char* q = (unsigned char*)this;
  for (int i = 0; i < 0x18; ++i) q[i] = b;
  m18 = p;
  m1c = false;
  return this;
}
