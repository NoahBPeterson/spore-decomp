// src/game/SPEditors/SPEditorPaintLikeThis.cpp -- migrated from slice(s) s005c0c00, s005bfb90 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorPaintLikeThis.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cIConfigManager.h"
#include "SP/SlotMessage.h"
#include "SP/cISPEditorNameProvider.h"
#include "SP/cSPEditorNaming.h"
#include "SP/cSPEditorPageControls.h"
#include "SP/cSPEditorPaintLikeThis.h"
#include "SP/cSPNameGuard.h"
#include "SP/cSPPaletteCategoryUI.h"
#include "SP/Accessor.h"
#include <new>
#include <string.h>
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/Message.h"
#include "EA/Stopwatch.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cISPPaletteItemUI.h"
#include "SP/cPropertyList.h"
#include "SP/cSPPaletteCategory.h"
#include "SP/cSPPaletteInfo.h"
#include "SP/cSPPaletteItem.h"
#include "SP/cSPPaletteItemUI.h"
#include "SP/cSPPaletteItemUIOneClickPaint.h"
#include "SP/cSPPaletteItemUISelectable.h"
#include "SP/cSPUIAssetBrowserCallback.h"
#include "SP/cString.h"
#include "cSPUILayout.h"
#include "cSPUITooltipWinProc.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/UTFWin/AllocAligned.h"
namespace SP { cIPropertyManager* PropertyManager(); }
namespace EA { namespace UTFWin { void* GetDefaultAllocator(); } }
struct TokenTranslator; extern TokenTranslator* gEditorTokenTranslator;
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0
extern "C" char g_13f7c8c[];  // 0x013f7c8c
void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
extern "C" void EASTL_allocator_deallocate(void* p);  // 0x00f47380

// ---- items of slice s005bfb90 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
namespace EA {
namespace UTFWin {
class IWinProc_s005b_fb90;
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005b_fb90 {
 public:
  virtual int AddRef();
  virtual int Release();
  PV(2)
  virtual void* Cast(uint32_t typeID);                  // +0xc
  PV(4) PV(5) PV(6)
  virtual uint32_t GetControlID();                      // +0x1c
  PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
  virtual const wchar_t* GetCaption();                  // +0x3c
  PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
  virtual void SetFlag(int flag, bool value);           // +0x7c
  virtual void SetCaption(const wchar_t* text);         // +0x80
  PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41)
  virtual IWindow_s005b_fb90* GetDrawable();                       // +0xa8
  PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58)
  PV(59) PV(60) PV(61) PV(62) PV(63) PV(64)
  virtual void AddWinProc(IWinProc_s005b_fb90* proc);              // +0x104
  virtual void RemoveWinProc(IWinProc_s005b_fb90* proc);           // +0x108
};
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005b_fb90 {
 public:
  ~IWinProc_s005b_fb90() {}
  virtual int AddRef();
  virtual int Release();
  PV(2) PV(3) PV(4)
  virtual bool HandleUIMessage(IWindow_s005b_fb90* window, const void* message);  // +0x14
  PV(6)
};
}
}
using EA::UTFWin::IWindow_s005b_fb90;
namespace SP {
namespace SPUIHelpers {
extern "C" void SetWindowImage_00807bb0(IWindow_s005b_fb90* window, const EA::ResourceMan::Key* key, int flags) throw(...);
}
}
namespace SP {
class cSPEditorPaintLikeThis_s005b_fb90 {
 public:
  char pad00[0x94];
  EA::ResourceMan::Key mDefaultKey;  // +0x94
  char padA0[0xb4 - 0xa0];
  IWindow_s005b_fb90* mWinRoot;                 // +0xb4
  void SetImage(EA::ResourceMan::Key key);  // 0x005c0ba0 (SP::cSPEditorPaintLikeThis::SetImage)
};
}
// ---- items of slice s005bfb90 end

// ---- items of slice s005c0c00 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
template <typename T>
class AutoRefCount_s005c_0c00 {
 public:
  T* mpObject;
  AutoRefCount_s005c_0c00() : mpObject(0) {}
  ~AutoRefCount_s005c_0c00() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s005c_0c00& operator=(T* pObject) {
    if (pObject != mpObject) {
      T* const pTemp = mpObject;
      if (pObject) pObject->AddRef();
      mpObject = pObject;
      if (pTemp) pTemp->Release();
    }
    return *this;
  }
  T*& AsOutParam() {
    if (mpObject) {
      T* const p = mpObject;
      mpObject = 0;
      p->Release();
    }
    return mpObject;
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005c_0c00 {
 public:
  RefCountVTemplate_s005c_0c00() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005c_0c00() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace EA {
namespace ResourceMan {
struct Key_s005c_0c00 {
  unsigned int mInstance, mType, mGroup;
  Key_s005c_0c00() {}
  Key_s005c_0c00(unsigned int i, unsigned int t, unsigned int g) : mInstance(i), mType(t), mGroup(g) {}
};
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005c_0c00;
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005e_e480 {
 public:
  virtual int AddRef();
  virtual int Release();
  PV(2)
  virtual void* Cast(uint32_t typeID);                  // +0xc
  PV(4) PV(5) PV(6) PV(7)
  virtual uint32_t GetWindowType();                     // +0x20
  PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23)
  PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
  virtual void SetFlag(int flag, bool value);           // +0x7c
  PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46)
  PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58) PV(59) PV(60) PV(61)
  PV(62) PV(63) PV(64)
  virtual void AddWinProc(IWinProc_s005c_0c00* proc);              // +0x104
  virtual void RemoveWinProc(IWinProc_s005c_0c00* proc);           // +0x108
};
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005c_0c00 {
 public:
  ~IWinProc_s005c_0c00() {}
  virtual int AddRef();
  virtual int Release();
  PV(2) PV(3) PV(4)
  virtual bool HandleUIMessage(IWindow_s005e_e480* window, const void* message);  // +0x14
};
}
}
namespace EA {
namespace UTFWin {
struct Message_s005c_0c00 {
  IWindow_s005e_e480* mpSource;  // +0x0
  uint32_t pad4;
  int mType;          // +0x8
};
}
}
namespace EA {
namespace Messaging {
class IHandler_s005c_0c00 {
 public:
  ~IHandler_s005c_0c00() {}
  virtual bool HandleMessage(uint32_t messageID, void* message) = 0;
};
}
}
namespace EA {
namespace Messaging {
class IHandlerRC_s005c_0c00 : public IHandler_s005c_0c00 {
 public:
  virtual int AddRef();
  virtual int Release();
};
}
}
namespace EA {
namespace Messaging {
class AutoHandler_s005c_0c00 {
 public:
  Server* mpServer;    // +0x0
  IHandler* mpHandler;         // +0x4
  const uint32_t* mpIdArray;   // +0x8
  unsigned int mnIdArrayCount; // +0xc
  int mnPriority;              // +0x10
  AutoHandler_s005c_0c00() : mpServer(0), mpHandler(0), mpIdArray(0), mnIdArrayCount(0), mnPriority(0) {}
  ~AutoHandler_s005c_0c00() { RemoveHandlers(); }
  void RemoveHandlers() {
    if (mpServer) {
      Server* const pServer = mpServer;
      mpServer = 0;
      EA::Messaging::RemoveHandler(pServer, mpHandler, mpIdArray, mnIdArrayCount, mnPriority);
    }
  }
  void AddHandlers(Server* server, IHandler* handler, const uint32_t* ids, unsigned int count, int priority) {
    mpServer = server;
    mpHandler = handler;
    mpIdArray = ids;
    mnIdArrayCount = count;
    mnPriority = priority;
    if (server && handler) {
      for (unsigned int i = 0; i < count; i++)
        server->AddHandler(handler, ids[i]);
    }
  }
};
}
}
using EA::UTFWin::IWindow_s005e_e480;
using EA::UTFWin::IWinProc_s005c_0c00;

class cSPUITooltipWinProc_s0063_4490_b : public IWinProc_s005c_0c00 {
 public:
  cSPUITooltipWinProc_s0063_4490_b(const wchar_t* name, uint32_t id, const wchar_t* text, float* pos, uint32_t a, const wchar_t* b, uint32_t c);  // 0x00835e30
  void SetText(const wchar_t* text, void* arg, char flag);  // 0x00835ed0 (ret 0xc)
};
struct cDirectPropertyList_s005c_0c00 {
  char pad[0x3c];
  struct Values {
    char pad[0x118];
    int mbGalacticAdventures;
  }* mpValues;
};
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }  // 0x015fd918
__forceinline cDirectPropertyList_s005c_0c00* AppProperties() { return (cDirectPropertyList_s005c_0c00*)SP::sAppProperties; }
namespace SP {
class IConfigManager {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  virtual void SetValue(uint32_t id, int value);  // +0x2c
  virtual int GetValue(uint32_t id);  // +0x30
  PV(13) PV(14)
  virtual void Save();  // +0x3c
};
}
namespace SP {
class cPropertyList_s005c_0c00 {
 public:
  virtual int AddRef();
  virtual int Release();
};
}
namespace SP {
}
namespace SP {
extern char g_SporepediaHintA[];                         // 0x01514bbc
}
namespace SP {
extern char kFeaturePopup_PaintLikeThis[];                         // 0x015eb84c
}
namespace SP {
class cPaletteObject66a0 {
 public:
  cPaletteObject66a0();  // FUN_005c66a0
  PV(0)
  virtual int AddRef();
  virtual int Release();
  void Init(const EA::ResourceMan::Key_s005c_0c00* key, int a, int b);  // 0x005c6810 (SP::cSPPaletteItem::Init)
  void Shutdown();  // 0x005c6710 (SP::cSPPaletteItem::Shutdown)
  char pad04[4];
  struct Iface {
    PV(0) PV(1) PV(2)
    virtual void* Cast(uint32_t id);  // +0xc
  } mIface;  // +0x8
  char pad0c[0x54 - 0xc];
};
}
namespace SP {
class cSPPaletteInfo_s005c_0c00 {
 public:
  PV(0)
  virtual int AddRef();
  virtual int Release();
  char pad04[0x8];
  EA::ResourceMan::Key_s005c_0c00 mKey;  // +0xc
};
}
namespace SP {
class cSPUIAssetBrowserCallback_s005c_0c00 {
 public:
  virtual void OnAssetBrowserSelection(const EA::ResourceMan::Key_s005c_0c00& key) = 0;
};
}
void __cdecl Launch(uint32_t type, uint32_t callback, uint32_t flags);  // 0x0064bc50
namespace SP {
class cISPPaletteItemUI_s005c_0c00 {
 public:
  PV(0) PV(1) PV(2) PV(3)
  virtual struct PaletteItemInfo* GetPaletteItem();     // +0x10
  virtual void Release5();                              // +0x14 (name unknown)
  PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
  virtual void SetIsSelected(bool selected);            // +0x34
  virtual bool IsLocked();                              // +0x38
  void* mPaletteItem;  // +0x4
  int mInterfaceID;    // +0x8
};
}
namespace SP {
struct PaletteItemInfo {
  char pad[0xc];
  uint32_t mID;  // +0xc
};
}
namespace SP {
class cPaletteWidget : public cISPPaletteItemUI_s005c_0c00, public IWinProc_s005c_0c00, public EA::RefCountVTemplate_s005c_0c00<int> {
 public:
  ~cPaletteWidget();  // FUN_005c6c50
  bool HandleUIMessage(IWindow_s005e_e480* window, const void* message);  // SP::cSPPaletteItemUI::DoMessage (0x005c6d70)
  void Show();                                       // FUN_005c6ab0
  bool mIsRolledOver;                  // +0x18
  EA::AutoRefCount_s005c_0c00<IWindow_s005e_e480> mWinRoot;  // +0x1c
};
}
namespace SP {
class cSPPaletteItemUISelectable_s005c_0c00 : public cPaletteWidget, public EA::Messaging::IHandlerRC_s005c_0c00 {
 public:
  ~cSPPaletteItemUISelectable_s005c_0c00() {}
  bool mSelected;                // +0x24
  unsigned int mSelectionGroup;  // +0x28
};
}
namespace SP {
struct Stopwatch { uint64_t mStartTime; uint64_t mTotalTime; uint32_t mUnits; uint32_t mFlags; };
}
namespace SP {
class cSPPaletteItemUIOneClickPaint_s005e_e480 : public cSPPaletteItemUISelectable_s005c_0c00 {
 public:
  cSPPaletteItemUIOneClickPaint_s005e_e480();                    // 0x005ee820
  cSPPaletteItemUIOneClickPaint_s005e_e480(unsigned int group);  // 0x005ee7b0
  ~cSPPaletteItemUIOneClickPaint_s005e_e480();
  bool HandleMessage(uint32_t messageID, void* message);  // 0x005eefd0
  void Init(cSPPaletteInfo_s005c_0c00* info, IWindow_s005e_e480* button, int a, void* b);  // 0x005ee880 (SP::cSPPaletteItemUIOneClickPaint::Init)
  void Shutdown();  // 0x005eef80 (SP::cSPPaletteItemUIOneClickPaint::Shutdown)
  void OnSelected();  // 0x005ef030 (SP::cSPPaletteItemUIOneClickPaint::OnSelected)
  void OnRollover();  // 0x005ef0b0 (SP::cSPPaletteItemUIOneClickPaint::OnRollover)
  void OffRollover();  // 0x005ef0f0 (SP::cSPPaletteItemUIOneClickPaint::OffRollover)
  unsigned int mPaintGroupId;                        // +0x2c
  EA::AutoRefCount_s005c_0c00<IWindow_s005e_e480> mWinThumbnail;           // +0x30
  EA::AutoRefCount_s005c_0c00<IWindow_s005e_e480> mWinNewItem;             // +0x34
  EA::AutoRefCount_s005c_0c00<cSPUILayout> mSelectedLayout;     // +0x38
  EA::AutoRefCount_s005c_0c00<cSPUILayout> mRolloverLayout;     // +0x3c
  EA::AutoRefCount_s005c_0c00<IWindow_s005e_e480> mWinBase;                // +0x40
  EA::Messaging::AutoHandler_s005c_0c00 mAutoHandler;           // +0x44
  bool mLocked;                                      // +0x58
  bool mNewItem;                                     // +0x59
  Stopwatch mUnlockTimer;                            // +0x60
};
}
namespace SP {
struct ModelChosenMessage {
  uint32_t mGroup;       // +0x0
  uint32_t pad04;
  uint32_t mInstance;    // +0x8
  uint32_t pad0c;
  uint32_t mType;        // +0x10
  uint32_t pad14;
  uint32_t mPaintGroup;  // +0x18
  uint32_t pad1c;
  IWindow_s005e_e480* mpWindow;     // +0x20
  uint32_t pad24[3];
  uint32_t mFlags;       // +0x30
  uint32_t pad34;
};
}
namespace SP {
class cSPEditorPaintLikeThis_s005c_0c00 : public cSPPaletteItemUIOneClickPaint_s005e_e480, public cSPUIAssetBrowserCallback_s005c_0c00 {
 public:
  EA::AutoRefCount_s005c_0c00<cSPUILayout> mLayout;                          // +0x7c
  bool mReadyForMessages;                                         // +0x80
  bool mModelChosen;                                              // +0x81
  unsigned int mModelType;                                        // +0x84
  EA::ResourceMan::Key_s005c_0c00 mModelKey;                                 // +0x88
  EA::ResourceMan::Key_s005c_0c00 mDefaultKey;                               // +0x94
  EA::AutoRefCount_s005c_0c00<cSPPaletteInfo_s005c_0c00> mInfo;                         // +0xa0
  EA::AutoRefCount_s005c_0c00<cPropertyList_s005c_0c00> mPropList;                      // +0xa4
  EA::AutoRefCount_s005c_0c00<cPaletteObject66a0> mModelToPaintLikePaletteItem;  // +0xa8
  EA::AutoRefCount_s005c_0c00<cSPUITooltipWinProc_s0063_4490_b> mTooltip;                 // +0xac
  IWindow_s005e_e480* mWinThumbnail;                                         // +0xb0
  IWindow_s005e_e480* mWinRoot;                                              // +0xb4
  IWindow_s005e_e480* mBtnLoadMain;                                          // +0xb8
  IWindow_s005e_e480* mBtnLoadTray;                                          // +0xbc
  IWindow_s005e_e480* mWinRolloverCatcher;                                   // +0xc0
  IWindow_s005e_e480* mWinBackground;                                        // +0xc4
  IWindow_s005e_e480* mWinLoadHighlight;                                     // +0xc8
  int mShowingHint;                                               // +0xcc
  EA::Messaging::AutoHandler_s005c_0c00 mAutoHandler;                        // +0xd0

  cSPEditorPaintLikeThis_s005c_0c00(unsigned int paintGroup);
  ~cSPEditorPaintLikeThis_s005c_0c00();
  void SetImage(EA::ResourceMan::Key_s005c_0c00 key);  // 0x005c0ba0 (SP::cSPEditorPaintLikeThis::SetImage)
  void OnPaintThemeSelected(int paletteItemID, uint32_t paintGroupID, IWindow_s005e_e480* window);  // 0x005c0c00 (SP::cSPEditorPaintLikeThis::OnPaintThemeSelected)
  void OnSelected();  // 0x005c0c60 (SP::cSPEditorPaintLikeThis::OnSelected)
  void OnRollover();  // 0x005c0c80 (SP::cSPEditorPaintLikeThis::OnRollover)
  void OffRollover();  // 0x005c0c90 (SP::cSPEditorPaintLikeThis::OffRollover)
  void Show();
  void LaunchSporepedia();  // 0x005c0cd0 (SP::cSPEditorPaintLikeThis::LaunchSporepedia)
  bool HandleUIMessage(IWindow_s005e_e480* window, const void* message);
  void Shutdown();  // 0x005c1130 (SP::cSPEditorPaintLikeThis::Shutdown)
  void OnAssetBrowserSelection(const EA::ResourceMan::Key_s005c_0c00& key);
  void SendPaletteItemMessage();  // 0x005c13b0 (SP::cSPEditorPaintLikeThis::SendPaletteItemMessage)
  void SendPaintMessage();  // 0x005c14f0 (SP::cSPEditorPaintLikeThis::SendPaintMessage)
  void SetModel(const EA::ResourceMan::Key_s005c_0c00& key);
  bool HandleMessage(uint32_t messageID, void* message);  // 0x005c1340 (SP::cSPEditorPaintLikeThis::HandleMessage)
  void Init(cSPPaletteInfo_s005c_0c00* info, IWindow_s005e_e480* parent, int a, void* palette);  // 0x005c1960 (SP::cSPEditorPaintLikeThis::Init)
};
}
namespace SP {
class cMessageBase {
 public:
  ~cMessageBase() {}
  virtual void v0() = 0;
};
}
// ??_G (scalar deleting destructor), emitted with the vtable by the constructor:
// @ 0x005c12f0
namespace SP {
class cPaletteItemMessage : public cMessageBase, public EA::RefCountVTemplate_s005c_0c00<int> {
 public:
  uint32_t mMessageID;                           // +0xc
  int mInterfaceID;                              // +0x10
  uint32_t mField14;                             // +0x14
  uint32_t mField18;                             // +0x18
  uint32_t mField1c;                             // +0x1c
  EA::AutoRefCount_s005c_0c00<IWindow_s005e_e480> mpObject;            // +0x20
  EA::AutoRefCount_s005c_0c00<IWindow_s005e_e480> mpWindow;            // +0x24
  cPaletteItemMessage() : mField14(0), mField18(0), mField1c(0) {}
  virtual void v0();
};
}
namespace SP {
extern "C" long __cdecl _InterlockedExchange(volatile long* target, long value);
}
namespace SP {
struct MessageData {
  MessageData() : mID(0) {}
  long mRefCount;     // +0x4
  uint32_t mData[10];
  uint32_t mID;       // +0x30
  uint32_t mPad34;
};
}
namespace SP {
struct BehaviorMessage : public MessageData {
  BehaviorMessage() { _InterlockedExchange(&mRefCount, 0); }
  virtual ~BehaviorMessage();  // SlotMessage::Destruct (0x00421cf0)
};
__declspec(noinline) BehaviorMessage::~BehaviorMessage() { ((SlotMessage*)this)->Destruct(); }
}
namespace SP {
struct PaintMessageFields {
  uint32_t pad[2];
  uint32_t mItemID;                // +0x8
  uint32_t pad0c;
  uint32_t mGroup;                 // +0x10
  uint32_t pad14;
  IWindow_s005e_e480* mpWindow;    // +0x18
};
}
namespace SP {
struct cPaintMessage : public BehaviorMessage {
  cPaintMessage(uint32_t id) : mField38(0) { mID = id; }
  uint32_t mField38;  // +0x38
  uint32_t mPad3c;
};
}
// ---- items of slice s005c0c00 end

// @ 0x005c0ba0
namespace SP {
void cSPEditorPaintLikeThis_s005b_fb90::SetImage(EA::ResourceMan::Key key)
{
  key.mType = 0x2f7d0004;
  if (key.mInstance == 0)
    SPUIHelpers::SetWindowImage_00807bb0(mWinRoot, &mDefaultKey, -1);
  else
    SPUIHelpers::SetWindowImage_00807bb0(mWinRoot, &key, -1);
  if (mWinRoot)
    mWinRoot->SetFlag(1, true);
}
}  // namespace SP

// @ 0x005c0c00
namespace SP {
void cSPEditorPaintLikeThis_s005c_0c00::OnPaintThemeSelected(int paletteItemID, uint32_t paintGroupID, IWindow_s005e_e480* window)
{
  if (paintGroupID != mPaintGroupId && paintGroupID != 0xffffffff) {
    SetIsSelected(false);
    return;
  }
  if (paletteItemID == GetPaletteItem()->mID && window == mWinThumbnail)
    SetIsSelected(true);
  else
    SetIsSelected(false);
}
}  // namespace SP

// @ 0x005c0c60
namespace SP {
void cSPEditorPaintLikeThis_s005c_0c00::OnSelected()
{
  if (mModelChosen)
    cSPPaletteItemUIOneClickPaint_s005e_e480::OnSelected();
}
}  // namespace SP

// @ 0x005c0c80
void SP::cSPEditorPaintLikeThis::OnRollover()
{
  if (mModelChosen)
    cSPPaletteItemUIOneClickPaint::OnRollover();
}

// @ 0x005c0c90
void SP::cSPEditorPaintLikeThis::OffRollover()
{
  if (mModelChosen)
    cSPPaletteItemUIOneClickPaint::OffRollover();
}

// @ 0x005c0ca0
namespace SP {
void cSPEditorPaintLikeThis_s005c_0c00::Show()
{
  if (mModelChosen && !IsLocked())
    cPaletteWidget::Show();
}
}  // namespace SP

// @ 0x005c0cd0
namespace SP {
void cSPEditorPaintLikeThis_s005c_0c00::LaunchSporepedia()
{
  uint32_t type = AppProperties()->mpValues->mbGalacticAdventures ? 0x1701f8d6 : 0x55cace93;
  Launch(type, (uint32_t)(cSPUIAssetBrowserCallback_s005c_0c00*)this, 0xad0e52);
}
}  // namespace SP

// @ 0x005c0d20
namespace SP {
bool cSPEditorPaintLikeThis_s005c_0c00::HandleUIMessage(IWindow_s005e_e480* window, const void* message)
{
  int self = (int)static_cast<IWinProc_s005c_0c00*>(this);
  if (window != mWinRolloverCatcher) {
    if (window != mBtnLoadTray)
      return (unsigned char)cPaletteWidget::HandleUIMessage(window, message);
  }
  const EA::UTFWin::Message_s005c_0c00* msg = (const EA::UTFWin::Message_s005c_0c00*)message;
  int matched = 0;
  if (msg->mType == 0x287259f6) {
    if (msg->mpSource->GetWindowType() == 0x1040)
      matched = 1;
  }
  if (matched == 0)
    return false;
  cDirectPropertyList_s005c_0c00* properties = AppProperties();
  if (properties->mpValues->mbGalacticAdventures != 0) {
    IConfigManager* config = (IConfigManager*)ConfigManager();
    if (config->GetValue(0x604a561) != 0) {
      mShowingHint = 1;
      FUN_00809db0(g_SporepediaHintA, kFeaturePopup_PaintLikeThis);
      return true;
    }
  }
  LaunchSporepedia();
  return true;
}
}  // namespace SP

// @ 0x005c0e40
namespace SP {
cSPPaletteItemUIOneClickPaint_s005e_e480::~cSPPaletteItemUIOneClickPaint_s005e_e480()
{}
}  // namespace SP

// @ 0x005c0f40
namespace SP {
cSPEditorPaintLikeThis_s005c_0c00::cSPEditorPaintLikeThis_s005c_0c00(unsigned int paintGroup)
: mReadyForMessages(false), mModelChosen(false), mModelType(0), mModelKey(0, 0, 0), mDefaultKey(0, 0, 0),
      mWinThumbnail(0), mBtnLoadMain(0), mBtnLoadTray(0), mWinRolloverCatcher(0) {
  cSPPaletteItemUIOneClickPaint_s005e_e480((unsigned int)paintGroup);
}
}  // namespace SP

// @ 0x005c1050
namespace SP {
cSPEditorPaintLikeThis_s005c_0c00::~cSPEditorPaintLikeThis_s005c_0c00()
{}
}  // namespace SP

// @ 0x005c1130
namespace SP {
void cSPEditorPaintLikeThis_s005c_0c00::Shutdown()
{
  mReadyForMessages = false;
  mAutoHandler.RemoveHandlers();
  if (mInfo)
    mInfo = 0;
  if (mWinRolloverCatcher)
    mWinRolloverCatcher->RemoveWinProc(this);
  if (mBtnLoadTray) {
    mBtnLoadTray->RemoveWinProc(this);
    if (mTooltip)
      mBtnLoadTray->RemoveWinProc(mTooltip);
  }
  if (mBtnLoadMain)
    mBtnLoadMain->RemoveWinProc(mTooltip);
  if (mLayout) {
    mLayout->Shutdown(true);
    mLayout = 0;
  }
  if (mModelToPaintLikePaletteItem) {
    mModelToPaintLikePaletteItem->Shutdown();
    mModelToPaintLikePaletteItem = 0;
  }
  if (mTooltip)
    mTooltip = 0;
  mPropList = 0;
  cSPPaletteItemUIOneClickPaint_s005e_e480::Shutdown();
}
}  // namespace SP

// @ 0x005c1280
namespace SP {
cPaletteItemMessage* ConstructPaletteItemMessage(cPaletteItemMessage* p) { return new (p) cPaletteItemMessage(); }
}  // namespace SP

// @ 0x005c12c0
namespace SP {
class cPaletteItemMessageD_s005c_0c00 : public cPaletteItemMessage {
 public:
  ~cPaletteItemMessageD_s005c_0c00() {}
};
}  // namespace SP

// @ 0x005c1340
namespace SP {
void cSPEditorPaintLikeThis_s005c_0c00::OnAssetBrowserSelection(const EA::ResourceMan::Key_s005c_0c00& key)
{
  ModelChosenMessage msg;
  msg.mFlags = 0;
  msg.mGroup = key.mGroup;
  msg.mInstance = key.mInstance;
  msg.mType = key.mType;
  msg.mPaintGroup = mPaintGroupId;
  msg.mpWindow = mWinThumbnail;
  MessageServer()->MessageSend(0x57a4bc9, &msg, 0);
  if (key.mInstance)
    Release5();
}
}  // namespace SP

// @ 0x005c13b0
namespace SP {
void cSPEditorPaintLikeThis_s005c_0c00::SendPaletteItemMessage()
{
  cPaletteItemMessage msg;
  msg.mInterfaceID = mInterfaceID;
  msg.mMessageID = 0xb2e18705;
  if (mModelToPaintLikePaletteItem)
    msg.mpObject = (IWindow_s005e_e480*)mModelToPaintLikePaletteItem->mIface.Cast(0xee3f516e);
  MessageServer()->MessageSend(msg.mMessageID, &msg, 0);
}
}  // namespace SP

// @ 0x005c14f0
namespace SP {
void cSPEditorPaintLikeThis_s005c_0c00::SendPaintMessage()
{
  cPaintMessage msg(0x5090434);
  PaintMessageFields* pData = (PaintMessageFields*)&msg;
  pData->mItemID = GetPaletteItem()->mID;
  pData->mGroup = mPaintGroupId;
  pData->mpWindow = mWinThumbnail;
  MessageServer()->MessageSend(msg.mID, &msg, 0);
}
}  // namespace SP

// ---- helpers for SetModel / HandleMessage / Init (from slice s005c0c00) ----
namespace EA {
namespace ResourceMan {
}  // namespace ResourceMan
}  // namespace EA

namespace eastl {
class wstring_s005c_0c00 {
 public:
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int mAllocator;
  wstring_s005c_0c00(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
  ~wstring_s005c_0c00() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin)
      EASTL_allocator_deallocate(mpBegin);
  }
  void RangeInitialize(const wchar_t* p);
  __declspec(noalias) void AllocateSelf(unsigned int n);
};
__declspec(noinline) void wstring_s005c_0c00::RangeInitialize(const wchar_t* s) {
  const wchar_t* e = s;
  while (*e != 0)
    ++e;
  unsigned int len = (unsigned int)(e - s);
  unsigned int nSize = len * 2;
  AllocateSelf(len + 1);
  memcpy(mpBegin, s, nSize);
  mpEnd = (wchar_t*)((char*)mpBegin + nSize);
  *mpEnd = 0;
}
}  // namespace eastl

namespace SP {
} struct cBakeManager_s005d_60c0 {
  char pad[0x1c];
  const wchar_t* mpModelName;
  void Invalidate(const wchar_t* name);
}; namespace SP { using ::cBakeManager_s005d_60c0;

} struct EditorObject { int GetField78(); }; namespace SP { using ::EditorObject;
class IPropertyManager_s005c_0c00 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, class cPropertyList_s005c_0c00*& result);
};

static inline void* CastIface_s005c_0c00(IWindow_s005e_e480* w, uint32_t id) { return w ? w->Cast(id) : 0; }

struct LayoutKey_s005c_0c00 : EA::ResourceMan::Key {
  LayoutKey_s005c_0c00(unsigned int i, unsigned int t, unsigned int g) {
    mType = t;
    mGroup = g;
    mInstance = i;
  }
};
static const uint32_t sPaintLikeThisMessages_s005c_0c00[2] = {0x57a4bc9, 0x604efa1};
}  // namespace SP

// @ 0x005c1570
namespace SP {
void cSPEditorPaintLikeThis_s005c_0c00::SetModel(const EA::ResourceMan::Key_s005c_0c00& key)
{
  if (mModelChosen && key.mInstance == 0)
    return;
  mModelKey = key;
  if (key.mInstance) {
    mModelToPaintLikePaletteItem->Init(&mModelKey, 0, 0);
    mModelChosen = true;
    if (mWinRolloverCatcher)
      mWinRolloverCatcher->SetFlag(1, true);
    if (mBtnLoadTray) {
      mBtnLoadTray->SetFlag(1, false);
      mBtnLoadTray->SetFlag(2, false);
    }
    if (mWinRoot)
      mWinRoot->SetFlag(1, true);
    if (mWinLoadHighlight)
      mWinLoadHighlight->SetFlag(1, true);
    ((SP::cSPEditorPaintLikeThis_s005b_fb90*)this)->SetImage((EA::ResourceMan::Key&)mModelKey);
    if (mTooltip) {
      eastl::wstring_s005c_0c00 oldName(((cBakeManager_s005d_60c0*)gEditorTokenTranslator)->mpModelName);
      cString text;
      EA::ResourceMan::Key_s005c_0c00 resKey = mModelKey;
      resKey.mType = 0x30bdee3;
      EA::AutoRefCount_s005c_0c00<cPropertyList_s005c_0c00> resource;
      EA::ResourceMan::Manager* rm = SP::ResourceManager();
      if (rm->GetResource((const EA::ResourceMan::Key &)resKey, (EA::ResourceMan::Resource **)&resource.AsOutParam(), 0, 0, 0, 0)) {
        EditorObject* model = (EditorObject*)CastIface_s005c_0c00((IWindow_s005e_e480*)resource.mpObject, 0x30bdee3);
        cBakeManager_s005d_60c0* strings = ((cBakeManager_s005d_60c0*)gEditorTokenTranslator);
        strings->Invalidate((const wchar_t *)model->GetField78());
      }
      text.Load(0xc0152a6d, 0x5af4a05, 0);
      cSPUITooltipWinProc_s0063_4490_b* tip = (cSPUITooltipWinProc_s0063_4490_b*)CastIface_s005c_0c00((IWindow_s005e_e480*)mTooltip.mpObject, 0x3796ce5);
      tip->SetText(text.c_str(), (void*)-1, 1);
      ((cBakeManager_s005d_60c0*)gEditorTokenTranslator)->Invalidate(oldName.mpBegin);
    }
  } else {
    mModelChosen = false;
    if (mWinRolloverCatcher)
      mWinRolloverCatcher->SetFlag(1, false);
    if (mBtnLoadTray) {
      mBtnLoadTray->SetFlag(1, true);
      mBtnLoadTray->SetFlag(2, true);
    }
    if (mWinRoot)
      mWinRoot->SetFlag(1, false);
    if (mWinLoadHighlight)
      mWinLoadHighlight->SetFlag(1, false);
    if (mTooltip) {
      cString text;
      text.Load(0xc0152a6d, 0x5af4a04, 0);
      cSPUITooltipWinProc_s0063_4490_b* tip = (cSPUITooltipWinProc_s0063_4490_b*)CastIface_s005c_0c00((IWindow_s005e_e480*)mTooltip.mpObject, 0x3796ce5);
      tip->SetText(text.c_str(), (void*)-1, 1);
    }
    SetIsSelected(false);
  }
}
}  // namespace SP

// @ 0x005c1870
namespace SP {
bool cSPEditorPaintLikeThis_s005c_0c00::HandleMessage(uint32_t messageID, void* message)
{
  int id = (int)messageID;
  if (id == 0x57a4bc9) {
    ModelChosenMessage* msg = (ModelChosenMessage*)message;
    if (msg->mpWindow == mWinThumbnail) {
      int key[3];                                    // EA::ResourceMan::Key
      key[2] = msg->mGroup;
      key[0] = msg->mInstance;
      key[1] = msg->mType;
      unsigned int paintGroup = msg->mPaintGroup;
      if (paintGroup != mPaintGroupId) {
        if (paintGroup != 0xffffffff)
          return false;
      }
      SetModel(*(const EA::ResourceMan::Key_s005c_0c00*)key);
    }
    return false;
  }
  cDirectPropertyList_s005c_0c00* properties = AppProperties();
  if (properties->mpValues->mbGalacticAdventures != 0) {
    if (id == 0x604efa1) {
      int button = ((int*)message)[2];
      if (button == 0x1510d07)
        return false;
      int hint = mShowingHint;
      if (hint - 1 == 0) {
        switch ((unsigned int)button) {
          case 0x5107b1a:
            mShowingHint = 0;
            break;
          case 0x5107b17:
            ((IConfigManager*)ConfigManager())->SetValue(0x604a561, 0);
            ((IConfigManager*)ConfigManager())->Save();
            mShowingHint = 0;
        }
        LaunchSporepedia();
      }
      return false;
    }
  }
  return (unsigned char)cSPPaletteItemUIOneClickPaint_s005e_e480::HandleMessage(messageID, message);
}
}  // namespace SP

// @ 0x005c1960
namespace SP {
void cSPEditorPaintLikeThis_s005c_0c00::Init(cSPPaletteInfo_s005c_0c00* info, IWindow_s005e_e480* parent, int a, void* palette)
{
  if (parent) {
    if (palette)
      mModelType = ((uint32_t*)palette)[0x2c / 4];
    mLayout = new ("Editor", 0, 0, 0, 0) cSPUILayout();
    mLayout->Init(LayoutKey_s005c_0c00(0x6d7fbf32, 0x510a95b, 0x40464100), true, 0x5b598fa);
    mLayout->SetParentWin((EA::UTFWin::IWindow*)parent, true, 0x5b598fa);
    mBtnLoadMain = (IWindow_s005e_e480*)mLayout->FindWindowByID(0x4a1cb70, true);
    mWinRolloverCatcher = (IWindow_s005e_e480*)mLayout->FindWindowByID(0x4a1cb6d, true);
    mBtnLoadTray = (IWindow_s005e_e480*)mLayout->FindWindowByID(0x5ca82b7, true);
    mWinRoot = (IWindow_s005e_e480*)mLayout->FindWindowByID(0x5cab74a, true);
    mWinBackground = (IWindow_s005e_e480*)mLayout->FindWindowByID(0x5cb24da, true);
    mWinLoadHighlight = (IWindow_s005e_e480*)mLayout->FindWindowByID(0x5cb2c81, true);
    cSPPaletteItemUIOneClickPaint_s005e_e480::Init(info, mBtnLoadMain, a, palette);
    mAutoHandler.AddHandlers(MessageServer(), (EA::Messaging::IHandler*)(EA::Messaging::IHandlerRC_s005c_0c00*)this, sPaintLikeThisMessages_s005c_0c00, 2, 0);
    const EA::ResourceMan::Key_s005c_0c00& infoKey = info->mKey;
    ((IPropertyManager_s005c_0c00*)SP::PropertyManager())->GetPropertyList(infoKey.mInstance, infoKey.mGroup, mPropList.AsOutParam());
    EA::ResourceMan::Key_s005c_0c00 emptyKey(0, 0, 0);
    SetModel(emptyKey);
    cString text;
    text.Load(0xc0152a6d, 0x5af4a04, 0);
    void* mem = AllocAligned(0x68, 4, "UI/Tooltip", (EA::Allocator::ICoreAllocator *)EA::UTFWin::GetDefaultAllocator());
    mTooltip = mem ? new (mem) cSPUITooltipWinProc_s0063_4490_b(L"Tooltips", 0x3754e6c, text.c_str(), (float*)&emptyKey, 0,
                                                   (const wchar_t*)g_13f7c8c, 0)
                   : 0;
    mBtnLoadMain->AddWinProc(mTooltip);
    mBtnLoadTray->AddWinProc(mTooltip);
    mBtnLoadTray->AddWinProc(this);
    mWinRolloverCatcher->AddWinProc(this);
    mReadyForMessages = true;
    mModelToPaintLikePaletteItem = new ("Editor", 0, 0, 0, 0) cPaletteObject66a0();
    mModelToPaintLikePaletteItem->Init(&infoKey, 0, 0);
    mWinThumbnail = (IWindow_s005e_e480*)(cPaletteObject66a0*)mModelToPaintLikePaletteItem;
  }
}
}  // namespace SP

// globals this file uses, with the values the game starts with
namespace SP { char kFeaturePopup_PaintLikeThis[940]; }  // 0x015eb84c

// ---- items of slice s005c6340 for Cast (verbatim stand-ins, so the base Cast inlines exactly as in the slice)
namespace SP {
class IUnknown32_s005c6a70 {
 public:
  ~IUnknown32_s005c6a70() {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual void* Cast(uint32_t typeID) const = 0;
};
class IWinProc_s005c6a70 : public IUnknown32_s005c6a70 {
 public:
  virtual int GetEventFlags();
  virtual bool DoMessage(int window, int message);
};
class RefCountVTemplate_s005c6a70 {
 public:
  RefCountVTemplate_s005c6a70() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005c6a70() {}
  virtual int AddRef();
  virtual int Release();
  int mRefCount;  // +0x4
};  // +0x8
class IHandler_s005c6a70 {
 public:
  virtual bool HandleMessageS(uint32_t id, void* msg) = 0;
};
class IHandlerRC_s005c6a70 : public IHandler_s005c6a70 {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
};
class cISPPaletteItemUI_s005c6a70 {
 public:
  enum eItemUIInterfaceID { kItemUIUnknown = -1 };
  cISPPaletteItemUI_s005c6a70() : mInterfaceID(kItemUIUnknown) {}
  virtual ~cISPPaletteItemUI_s005c6a70() {}
  virtual void Init(int item, int window, int a, int b) = 0;
  virtual void Shutdown() = 0;
  virtual void pv3();
  virtual int* GetTarget();
  virtual void pv5();
  virtual void pv6();
  virtual void OnRollover() = 0;
  virtual void OffRollover() = 0;
  virtual void OnMouseDown();
  virtual void OnMouseUp();
  virtual void pv11(); virtual void pv12(); virtual void pv13(); virtual void pv14();
  virtual void Select();
  virtual void Deselect();
  int mPaletteItem;   // +0x4
  int mInterfaceID;   // +0x8
};  // +0xc
class cSPPaletteItemUI_s005c6a70 : public cISPPaletteItemUI_s005c6a70, public IWinProc_s005c6a70, public RefCountVTemplate_s005c6a70 {
 public:
  cSPPaletteItemUI_s005c6a70();
  ~cSPPaletteItemUI_s005c6a70();
  virtual void Init(int item, int window, int a, int b);
  virtual void Shutdown();
  virtual void OnRollover();
  virtual void OffRollover();
  void Trigger();
  virtual int AddRef();
  virtual int Release();
  virtual void* Cast(uint32_t typeID) const;  // 0x005c6a30 (SP::cSPPaletteItemUI::Cast), inlined into 0x005c6a70
  virtual bool DoMessage(int window, int message);
  bool mIsRolledOver;  // +0x18
  int mWinRoot;        // +0x1c
};
class cSPPaletteItemUISelectable_s005c6a70 : public cSPPaletteItemUI_s005c6a70, public IHandlerRC_s005c6a70 {
 public:
  cSPPaletteItemUISelectable_s005c6a70();
  virtual void Init(int item, int window, int a, int b, uint32_t group);
  virtual void Shutdown();
  virtual void* Cast(uint32_t typeID) const;  // 0x005c6a70 (SP::cSPPaletteItemUISelectable::Cast)
  virtual void SetIsSelected(bool selected);
  virtual bool HandleMessageS(uint32_t id, void* msg);
  virtual int AddRef();
  virtual int Release();
  bool mSelected;                // +0x24
  unsigned int mSelectionGroup;  // +0x28
};
// base Cast, defined before the derived one so it inlines: same body as the slice's cSPPaletteItemUI::Cast
void* cSPPaletteItemUI_s005c6a70::Cast(uint32_t typeID) const
{
  switch ((int)typeID) {
    case 0x4785a3d:
    case 0x4784b27:
      return (cSPPaletteItemUI_s005c6a70*)this;
    case (int)0xee3f516e:
    case 0x2f009dd0:
      return (IWinProc_s005c6a70*)this;
  }
  return 0;
}
}
// ---- items of slice s005c6340 end

// @ 0x005c6a70
namespace SP {
void* cSPPaletteItemUISelectable_s005c6a70::Cast(uint32_t typeID) const
{
  if (typeID == 0x47a9a1c)
    return (cSPPaletteItemUISelectable_s005c6a70*)this;
  return cSPPaletteItemUI_s005c6a70::Cast(typeID);
}
}  // namespace SP

// Globals this file owns
extern "C" char g_13f7c8c[4] = {0};   // 0x013f7c8c
