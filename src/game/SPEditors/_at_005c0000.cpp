// src/game/SPEditors/_at_005c0000.cpp -- migrated from slice(s) s005c9230, s005c6340, s005c53c0, s005c1d70, s005c0c00 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_005c0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "sse_helpers.h"
#include <intrin.h>
#include "EA/AutoRefCount.h"
#include "game/types.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/Stopwatch.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cISPPaletteItemUI.h"
#include "SP/cPropertyList.h"
#include "SP/cSPEditorPaintLikeThis.h"
#include "SP/cSPPaletteItem.h"
#include "SP/cSPPaletteItemUI.h"
#include "SP/cSPPaletteItemUIOneClickPaint.h"
#include "SP/cSPPaletteItemUISelectable.h"
#include "SP/cSPUIAssetBrowserCallback.h"
#include "cSPUILayout.h"
#include "Spui/SPUIHelpers.h"
#include "cSPUITooltipWinProc.h"
#include "SP/cString.h"
#include <new>
#include "SP/cSPPaletteCategoryUI.h"
#include "EA/Variant.h"
#include "SP/cSPEditorColorPicker.h"
#include "SP/cSPEditorPageControls.h"
#include "SP/cSPPaletteCategory.h"
#include "SP/cSPPalettePage.h"
#include "SP/cSPPalettePageUI.h"
#include "SP/cSPPaletteSubCategoryUI.h"
#include "SP/cSPSwatch.h"
#include <string.h>
#include "EA/Messaging/Server.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cSPPalette.h"
#include "SP/cSPPaletteItemRollover.h"
#include "cSPUIPropertyLayout.h"
#include "SP/Accessor.h"
void operator delete[](void*);  // 0x00f47380
struct VecAutoRef { void* erase(void* first, void* last); };
struct C_005c9c30 { void Run(); };
namespace SP {
struct PaletteHolder {  // defined in SPEditors/SPEditorPaletteCategoryUI.cpp
    void SetVisibility(bool);  // 0x005c2960
    void Accept(int);  // 0x005c28b0
}; }
namespace EA { namespace ResourceMan { class Key; } }
extern "C" unsigned char SetWindowImage_00807bb0(UIWindowInterface*, EA::ResourceMan::Key const*, int) throw(...);  // 0x00807bb0
namespace EA { namespace UTFWin { class IWindow; } }
namespace SPUIHelpers { extern "C" void SetWindowAlpha(EA::UTFWin::IWindow*, float) throw(...); }  // 0x00804fc0
struct UIWindowInterface;
float GetAlpha(UIWindowInterface*);  // 0x00805040

// ---- items of slice s005c0c00 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
namespace EA {
namespace ResourceMan {
class Key_s005c_0c00 { public:
  unsigned int mInstance, mType, mGroup;
  Key_s005c_0c00() {}
  Key_s005c_0c00(unsigned int i, unsigned int t, unsigned int g) : mInstance(i), mType(t), mGroup(g) {}
};
}
}
namespace SP {
class cSPPaletteItem_s005c_0c00 {
 public:
  cSPPaletteItem_s005c_0c00();  // FUN_005c66a0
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
template <typename InputIterator, typename T>
InputIterator find(InputIterator first, InputIterator last, const T& value) {
  while ((first != last) && !(*first == value))
    ++first;
  return first;
}
class cSPPaletteCategory_s005c_0c00 { public:
  char pad[0xc];
  struct Page { char pad[0x5c]; uint32_t mCategory; }** mPagesBegin;  // +0xc
  Page** mPagesEnd;                                                  // +0x10
  char pad14[0x34 - 0x14];
  cSPPaletteItem_s005c_0c00** mItemsBegin;  // +0x34
  cSPPaletteItem_s005c_0c00** mItemsEnd;    // +0x38
  int CountPagesInCategory(uint32_t category);
  bool HasItem(cSPPaletteItem_s005c_0c00* item);
};
}
// ---- items of slice s005c0c00 end

// ---- items of slice s005c1d70 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
template <typename T>
class RefCountVTemplate_s005c_1d70 {
 public:
  RefCountVTemplate_s005c_1d70() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005c_1d70() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace EA {
namespace COM {
class IUnknown32_s005c_1d70 {
 public:
  ~IUnknown32_s005c_1d70() {}
  virtual int AddRef();
  virtual int Release();
};
}
}
namespace EA {
namespace ResourceMan {
class Key_s005c_1d70 { public:
  unsigned int mInstance, mType, mGroup;
  Key_s005c_1d70() {}
  Key_s005c_1d70(unsigned int i, unsigned int t, unsigned int g) : mInstance(i), mType(t), mGroup(g) {}
};
}
}
namespace eastl {
template <typename T>
class sp_vector {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[2];
  sp_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~sp_vector() {
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }
  unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
  T* begin() { return mpBegin; }
  T* end() { return mpEnd; }
  T& operator[](unsigned int i) { return mpBegin[i]; }
  T* DoInsertValue(T* position, const T& value);
  void push_back(const T& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) T(value);
    else
      DoInsertValue(mpEnd, value);
  }
  T* insert(T* position, const T& value);
  T* erase(T* first, T* last) {  // trivially copyable T
    memcpy(first, last, (unsigned int)((char*)mpEnd - (char*)last));
    mpEnd -= (last - first);
    return first;
  }
  void clear() { erase(mpBegin, mpEnd); }
};

template <typename InputIterator, typename T>
inline InputIterator find(InputIterator first, InputIterator last, const T& value) {
  while ((first != last) && !(*first == value))
    ++first;
  return first;
}
}
namespace eastl {
template <typename T>
class sp_ref_vector : public sp_vector<EA::AutoRefCount<T> > {
 public:
  typedef EA::AutoRefCount<T> value_type;
  ~sp_ref_vector();  // FUN_005c7f10 (out of line)
  value_type* erase(value_type* first, value_type* last);
  void clear() { erase(this->mpBegin, this->mpEnd); }
};
}
namespace SP {
class cString_s005c_1d70 {
 public:
  cString_s005c_1d70();
  ~cString_s005c_1d70();
  const wchar_t* GetText();  // 0x006b55c0
  char pad[0x14];
};
}
namespace SP {
class cSPPalettePage_s005c_1d70 {
 public:
  PV(0)
  virtual int AddRef();
  virtual int Release();
  void Shutdown();  // FUN_005c7ed0
  char pad04[0x58 - 4];
  uint32_t mSequenceNumber;  // +0x58
  uint32_t mPackID;          // +0x5c
  uint32_t mRegionFilter;    // +0x60
};
}
namespace SP {
class cSPPaletteCategory_s005c_1d70 : public EA::RefCountVTemplate_s005c_1d70<int>, public EA::COM::IUnknown32_s005c_1d70 {
 public:
  eastl::sp_ref_vector<cSPPalettePage_s005c_1d70> mPages;                  // +0xc
  eastl::sp_vector<unsigned int> mPacks;                         // +0x20
  eastl::sp_ref_vector<cSPPaletteCategory_s005c_1d70> mSubCategories;       // +0x34
  unsigned int mLayoutInstanceID;                                // +0x48
  unsigned int mSequenceNumber;                                  // +0x4c
  bool mPaintByNumber;                                           // +0x50
  unsigned int mRegionFilter;                                    // +0x54
  unsigned int mSkinPaintIndex;                                  // +0x58
  cString_s005c_1d70 mCategoryName;                                         // +0x5c
  bool mHasMultiImageButton;                                     // +0x70
  unsigned int mCategoryId;                                      // +0x74
  unsigned int mParentCategory;                                  // +0x78
  EA::ResourceMan::Key_s005c_1d70 mButtonImageKey;                          // +0x7c
  EA::ResourceMan::Key_s005c_1d70* mpButtonImageKeys;                       // +0x88
  bool mIsSubCategory;                                           // +0x8c

  cSPPaletteCategory_s005c_1d70();
  ~cSPPaletteCategory_s005c_1d70();
  virtual int AddRef();
  virtual int Release();
  cSPPaletteCategory_s005c_1d70* FindSubCategory(uint32_t categoryID);
  bool Init(const EA::ResourceMan::Key_s005c_1d70& key, unsigned int layoutInstanceID);  // 0x005c1e20 (SP::cSPPaletteCategory::Init)
  void Shutdown();
  void AddSubCategory(cSPPaletteCategory_s005c_1d70* category);
  void AddPage(cSPPalettePage_s005c_1d70* page);
  unsigned int GetNumPages() { return mPages.size(); }
  cSPPalettePage_s005c_1d70* GetPage(int index);           // FUN_005c1ce0
  int CountPagesInCategory(uint32_t packID);    // FUN_005c1d10
};
}
namespace SP {
struct PackInfo {
  uint32_t mPackID;   // +0x0
  int mPriority;      // +0x4
};
struct PackDescription {
  uint32_t mData[6];                          // +0x0
  EA::ResourceMan::Key_s005c_1d70 mKey;       // +0x18
  cString_s005c_1d70 mName;                   // +0x24
};
class cPackageManager {
 public:
  PackInfo* GetPackInfo(uint32_t packID);                  // FUN_007db5e0
  PackDescription* GetPackDescription(int index);          // FUN_007db620
  eastl::sp_vector<PackInfo*>& GetPacks();                 // FUN_00572590
};
extern "C" cPackageManager* PackageManager();  // FUN_0067dea0
}
// ---- items of slice s005c1d70 end

// ---- items of slice s005c53c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cSPPaletteCategory_s005c_53c0;
}
namespace SP {
class cSPPalettePage_s005c_53c0;
}
namespace SP {
class cSPPaletteItem_s005c_53c0;
}
namespace SP {
struct Key {
  uint32_t mInstance;
  uint32_t mType;
  uint32_t mGroup;
};
}
namespace SP {
class cSPPaletteItem_s005c_53c0 {
 public:
  virtual void v0();
  virtual int AddRef();
  virtual int Release();
  char pad4[8];
  Key mItemKey;  // +0xc
  uint32_t mThumbKey_Inst;   // +0x18
  uint32_t mThumbKey_Type;   // +0x1c
  uint32_t mThumbKey_Group;  // +0x20
  char pad24[0x24];
  int mRegion;  // +0x48
  char pad4c[8];
  cSPPaletteItem_s005c_53c0();  // 0x005c66a0
  void Init(Key* key, int region, uint32_t thumbGroup);  // 0x005c6810
};
}
namespace SP {
class cSPPalettePage_s005c_53c0 {
 public:
  virtual void v0();
  virtual int AddRef();
  virtual int Release();
  char pad4[0x58];
  int m5c;       // +0x5c
  uint32_t m60;  // +0x60
  Key mCategoryKey;  // +0x64
  cSPPaletteItem_s005c_53c0** mItemsBegin;  // +0x70
  cSPPaletteItem_s005c_53c0** mItemsEnd;    // +0x74
  char pad78[0xc];
  cSPPalettePage_s005c_53c0();  // 0x005c7f50
  bool Init(Key* key, uint32_t a, uint32_t b, uint32_t c, uint32_t d);  // 0x005c8ad0
  cSPPaletteItem_s005c_53c0* GetItem(int i);                                        // 0x005c7f00
};
}
namespace SP {
class cSPPaletteCategory_s005c_53c0 {
 public:
  virtual void v0();
  virtual int AddRef();
  virtual int Release();
  char pad4[0x8];
  cSPPalettePage_s005c_53c0** mPagesBegin;  // +0xc
  cSPPalettePage_s005c_53c0** mPagesEnd;    // +0x10
  char pad14[0x20];
  cSPPaletteCategory_s005c_53c0** mSubBegin;  // +0x34
  cSPPaletteCategory_s005c_53c0** mSubEnd;    // +0x38
  char pad3c[0xc];
  uint32_t mRegionFilter;  // +0x48
  uint32_t mSortKey;       // +0x4c
  char pad50[4];
  uint32_t mNameLocal;  // +0x54
  uint32_t mNameSrc;    // +0x58
  char pad5c[0x18];
  int mId;  // +0x74
  char pad78[0x18];
  cSPPaletteCategory_s005c_53c0();                                       // 0x005c2020
  void Init(Key* key, uint32_t group);                        // 0x005c1e20
  void Shutdown();                                            // 0x005c2230
  cSPPaletteCategory_s005c_53c0* FindSubCategory(int id);                // 0x005c1d70
  bool HasSubCategory(cSPPaletteCategory_s005c_53c0* c);                 // 0x005c1d40
  void AddSubCategory(cSPPaletteCategory_s005c_53c0* c);                 // 0x005c22b0
  void AddPage(cSPPalettePage_s005c_53c0* p);                            // 0x005c2390
  cSPPalettePage_s005c_53c0* GetPage(int i);                             // 0x005c1ce0
};
}
namespace SP {
class RefCountVTemplate {
 public:
  RefCountVTemplate() { mRefCount = 0; }
  virtual ~RefCountVTemplate() {}
  virtual int AddRef();             // 0x005454f0
  virtual int Release();            // 0x00453540
  virtual int GetReferenceCount();  // 0x004535b0
  int mRefCount;
};
}
namespace SP {
class IUnknown32 {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual ~IUnknown32() {}
};
}
namespace SP {
struct CatVector {
  cSPPaletteCategory_s005c_53c0** mBegin;
  cSPPaletteCategory_s005c_53c0** mEnd;
  cSPPaletteCategory_s005c_53c0** mCap;
  CatVector() : mBegin(0), mEnd(0), mCap(0) {}
  ~CatVector();  // 0x005c7f10, out of line
  void InsertAux(cSPPaletteCategory_s005c_53c0** pos, cSPPaletteCategory_s005c_53c0** val);  // 0x005c8480
};
}
namespace SP {
class cSPPalette_s005c_53c0 : public RefCountVTemplate, public IUnknown32 {
 public:
  CatVector mCats;  // +0xc, eastl::vector<EA::AutoRefCount<cSPPaletteCategory>>
  char pad18[8];
  uint32_t m20;  // +0x20
  uint32_t m24;  // +0x24
  uint32_t m28;  // +0x28
  uint32_t m2c;  // +0x2c
  uint32_t m30;  // +0x30
  uint32_t m34;  // +0x34
  int m38;       // +0x38
  int m3c;       // +0x3c

  cSPPalette_s005c_53c0();
  ~cSPPalette_s005c_53c0();
  virtual int AddRef();   // 0x00804910
  virtual int Release();  // 0x00834200
  void ShutdownChildren();                                   // 0x005c5c20
  __declspec(noinline) int CountItems(cSPPalettePage_s005c_53c0* page, int* pOut);           // 0x005c5c50
  __declspec(noinline) bool AllItemsListed(cSPPalettePage_s005c_53c0* page, cSPPaletteCategory_s005c_53c0* cat);  // 0x005c5cc0
  __declspec(noinline) cSPPaletteCategory_s005c_53c0* FindCategory(int id);                  // 0x005c5df0
  __declspec(noinline) void AddCategory(cSPPaletteCategory_s005c_53c0* cat);                 // 0x005c5f00
  void LoadDefinitionPart(Key* key);                         // 0x005c6010
};
}
// ---- items of slice s005c53c0 end

// ---- items of slice s005c6340 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
template <typename T>
class RefCountVTemplate_s005c_6340 {
 public:
  RefCountVTemplate_s005c_6340() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005c_6340() {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  T mRefCount;
};
}
namespace EA {
namespace COM {
class IUnknown32_s005c_6340 {
 public:
  ~IUnknown32_s005c_6340() {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual void* Cast(uint32_t typeID) const = 0;
};  // namespace COM
}
}
namespace EA {
namespace ResourceMan {
class Key_s005c_6340 { public:
  unsigned int mInstance, mType, mGroup;
};
}
}
namespace EA {
class RectT_s005c_6340 { public:
  float left, top, right, bottom;
  RectT_s005c_6340(const RectT_s005c_6340& r) : left(r.left), top(r.top), right(r.right), bottom(r.bottom) {}
};
}
namespace EA {
namespace UTFWin {
class IWinProc_s005c_6340;
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005c_6340 : public COM::IUnknown32_s005c_6340 {
 public:
  PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
  virtual const RectT_s005c_6340& GetRealArea();  // +0x34
  virtual const RectT_s005c_6340& GetArea();      // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27)
  PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40)
  PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53)
  PV(54) PV(55) PV(56) PV(57) PV(58) PV(59) PV(60) PV(61) PV(62) PV(63) PV(64)
  virtual void AddWinProc(IWinProc_s005c_6340* proc);     // +0x104
  virtual void RemoveWinProc(IWinProc_s005c_6340* proc);  // +0x108
};
}
}
namespace EA {
namespace UTFWin {
class Message_s005c_6340 { public:
  uint32_t pad0[2];
  int mEventType;   // +0x8
  int mParam0c;     // +0xc
  uint32_t pad10[2];
  int mButton;      // +0x18
};
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005c_6340 : public COM::IUnknown32_s005c_6340 {
 public:
  virtual int GetEventFlags();
  virtual bool DoMessage(IWindow_s005c_6340* window, const Message_s005c_6340& message) = 0;
};
}
}
namespace EA {
namespace Messaging {
class IHandler_s005c_6340 {
 public:
  virtual bool HandleMessage(uint32_t messageID, void* message) = 0;
};
}
}
namespace EA {
namespace Messaging {
class IHandlerRC_s005c_6340 : public IHandler_s005c_6340 {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
};
}
}
namespace EA {
namespace Messaging {
class IMessageServer {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4)
  virtual void MessageSend(uint32_t messageID, void* message, IHandler_s005c_6340* handler);       // +0x14
  PV(6) PV(7)
  virtual void AddHandler(IHandlerRC_s005c_6340* handler, uint32_t messageID);                     // +0x20
  PV(9) PV(10)
  virtual void RemoveHandler(IHandlerRC_s005c_6340* handler, uint32_t messageID, int priority);    // +0x2c
};
}
}
using EA::ResourceMan::Key_s005c_6340;
using EA::UTFWin::IWindow_s005c_6340;
using EA::UTFWin::IWinProc_s005c_6340;
using EA::UTFWin::Message_s005c_6340;
using EA::RectT_s005c_6340;
namespace SP {
}
namespace SP {
class cSPPaletteItem_s005c_6340 : public EA::RefCountVTemplate_s005c_6340<int>, public EA::COM::IUnknown32_s005c_6340 {
 public:
  enum eItemType {
    kItemTypeUnknown = -1,
    kBlock = 0xa2e50993,
    kBakedModel = 0x674ab27,
    kSwatch = 0x2c7c0887,
  };
  Key_s005c_6340 mItemKey;          // +0xc
  Key_s005c_6340 mThumbnailKey;     // +0x18
  eItemType mItemType;   // +0x24
  int mPriority;         // +0x28
  Key_s005c_6340 mSwatchKey;        // +0x2c
  uint32_t mSwatchColor; // +0x38
  Key_s005c_6340 mSwatchKey2;       // +0x3c
  int mIndex;            // +0x48
  bool mbHidden;         // +0x4c
  EA::AutoRefCount<EA::COM::IUnknown32_s005c_6340> mpData;  // +0x50

  virtual int AddRef();
  virtual int Release();
  bool Init(const Key_s005c_6340& key, int index, uint32_t thumbnailGroup);  // 0x005c6810 (SP::cSPPaletteItem::Init)
  void Shutdown();  // 0x005c6710 (SP::cSPPaletteItem::Shutdown)
};
}
namespace SP {
struct cTargetInner {
  PV(0) PV(1) PV(2)
  virtual void* Cast(uint32_t typeID);  // +0xc
};
}
namespace SP {
struct cItemTarget {
  uint32_t pad[2];
  cTargetInner mInner;  // +0x8
};
}
namespace SP {
class cISPPaletteItemUI_s005c_6340 {
 public:
  enum eItemUIInterfaceID { kItemUIUnknown = -1 };
  cISPPaletteItemUI_s005c_6340() : mInterfaceID(kItemUIUnknown) {}
  virtual ~cISPPaletteItemUI_s005c_6340() {}
  virtual void Init(cSPPaletteItem_s005c_6340* item, IWindow_s005c_6340* window, int a, int b) = 0;  // +0x4
  virtual void Shutdown() = 0;                                              // +0x8
  PV(3)
  virtual struct cItemTarget* GetTarget();                                  // +0x10
  PV(5) PV(6)
  virtual void OnRollover() = 0;                                            // +0x1c
  virtual void OffRollover() = 0;                                           // +0x20
  virtual void OnMouseDown();                                               // +0x24
  virtual void OnMouseUp();                                                 // +0x28
  PV(11) PV(12) PV(13) PV(14)
  virtual void Select();                                                    // +0x3c
  virtual void Deselect();                                                  // +0x40

  EA::AutoRefCount<cSPPaletteItem_s005c_6340> mPaletteItem;  // +0x4
  eItemUIInterfaceID mInterfaceID;            // +0x8
};
}
namespace SP {
class cSPPaletteItemUI_s005c_6340 : public cISPPaletteItemUI_s005c_6340, public IWinProc_s005c_6340, public EA::RefCountVTemplate_s005c_6340<int> {
 public:
  cSPPaletteItemUI_s005c_6340();
  ~cSPPaletteItemUI_s005c_6340();
  virtual void Init(cSPPaletteItem_s005c_6340* item, IWindow_s005c_6340* window, int a, int b);  // 0x005c6ca0 (SP::cSPPaletteItemUI::Init)
  virtual void Shutdown();  // 0x005c6d20 (SP::cSPPaletteItemUI::Shutdown)
  virtual void OnRollover();  // 0x005c6f00 (SP::cSPPaletteItemUI::OnRollover)
  virtual void OffRollover();  // 0x005c6f40 (SP::cSPPaletteItemUI::OffRollover)
  void Trigger();  // 0x005c73d0 (SP::cSPPaletteItemUI::Trigger)
  virtual int AddRef();
  virtual int Release();
  virtual void* Cast(uint32_t typeID) const;
  virtual bool DoMessage(IWindow_s005c_6340* window, const Message_s005c_6340& message);  // 0x005c6d70 (SP::cSPPaletteItemUI::DoMessage)

  bool mIsRolledOver;               // +0x18
  EA::AutoRefCount<IWindow_s005c_6340> mWinRoot;   // +0x1c
};
}
namespace SP {
class cSPPaletteItemUISelectable_s005c_6340 : public cSPPaletteItemUI_s005c_6340, public EA::Messaging::IHandlerRC_s005c_6340 {
 public:
  cSPPaletteItemUISelectable_s005c_6340();
  virtual void Init(cSPPaletteItem_s005c_6340* item, IWindow_s005c_6340* window, int a, int b, uint32_t selectionGroup);  // 0x005c6f80 (SP::cSPPaletteItemUISelectable::Init)
  virtual void Shutdown();  // 0x005c6fd0 (SP::cSPPaletteItemUISelectable::Shutdown)
  virtual void* Cast(uint32_t typeID) const;
  virtual void SetIsSelected(bool selected);
  virtual bool HandleMessage(uint32_t messageID, void* message);
  virtual int AddRef();
  virtual int Release();

  bool mSelected;             // +0x24
  uint32_t mSelectionGroup;   // +0x28
};
}
namespace SP {
class cPaletteWidget {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4)
  virtual void Refresh();             // +0x14
  PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
  virtual void SetVisible(bool v);    // +0x34
  void Show();
};
}
namespace EA {
// intrusive count released inline (EA::RefCount-style): delete through the virtual dtor at 1
class RefCounted_s005c_6340 {
 public:
  virtual ~RefCounted_s005c_6340();
  int mnRefCount;
  void AddRef() { mnRefCount++; }
  int Release() {
    const int count = mnRefCount - 1;
    mnRefCount = mnRefCount - 1;
    if (count)
      return count;
    mnRefCount = 1;
    delete this;
    return 0;
  }
};

template <typename T>
class RefPtr_s005c_6340 {
 public:
  T* mpObject;
  RefPtr_s005c_6340() : mpObject(0) {}
  ~RefPtr_s005c_6340() { if (mpObject) mpObject->Release(); }
};
}
namespace SP {
// palette-filter object (0x5c64e0 ctor / 0x5c6530 dtor) and its key checks
unsigned __int64 MakeItemId(unsigned int group, unsigned int instance);  // 0x00593980
class cCollectableItems {
 public:
  bool IsItemVisible(unsigned __int64 id);  // 0x005950c0
  bool IsItemNew(unsigned __int64 id);      // 0x00595190
};
class SwatchInfo {
 public:
  __forceinline bool Accepts(unsigned __int64 id) { return ((cCollectableItems*)this)->IsItemVisible(id); }
  bool Rejects(unsigned __int64 id);   // 0x00595110
  __forceinline bool Matches(unsigned __int64 id) { return ((cCollectableItems*)this)->IsItemNew(id); }
};

class cPaletteFilterBase {
 public:
  cPaletteFilterBase() : mField4(0) {}
  virtual ~cPaletteFilterBase() {}
  int mField4;
};

class cPaletteFilter : public cPaletteFilterBase {
 public:
  cPaletteFilter();
  ~cPaletteFilter();
  bool CheckAccepts(SwatchInfo* target);
  bool CheckMatches(SwatchInfo* target);
  bool CheckRejected(SwatchInfo* target);
  bool NotRejected(SwatchInfo* target);

  ::EA::RefPtr_s005c_6340<::EA::RefCounted_s005c_6340> mpOwner;                // +0x8
  ::EA::AutoRefCount<::EA::COM::IUnknown32_s005c_6340> mpA;                    // +0xc
  ::EA::AutoRefCount<::EA::COM::IUnknown32_s005c_6340> mpC;                    // +0x10
  ::EA::AutoRefCount<::EA::COM::IUnknown32_s005c_6340> mpB;                    // +0x14
  short mShort18;                             // +0x18
  int mField1c;                               // +0x1c
  int mField20;                               // +0x20
  float mMin;                                 // +0x24
  float mMax;                                 // +0x28
  int mIndex;                                 // +0x2c
  bool mbEnabled;                             // +0x30
  bool mbFlag31;                              // +0x31
};

// 0x5c66a0: constructor of a refcounted object with a second interface at +8
class IPaletteListener_s005c_6340 : public ::EA::COM::IUnknown32_s005c_6340 {
 public:
  virtual void OnEvent() = 0;
};

class cPaletteObject66a0 : public ::EA::RefCountVTemplate_s005c_6340<int>, public IPaletteListener_s005c_6340 {
 public:
  cPaletteObject66a0();
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual void* Cast(uint32_t typeID) const = 0;
  virtual void OnEvent() = 0;
  int mField0c, mField10, mField14, mField18, mField1c, mField20;
  int mIndex;  // +0x24
  int mField28, mField2c, mField30, mField34, mField38, mField3c, mField40, mField44, mField48;
  bool mbFlag4c;  // +0x4c
  int mField50;   // +0x50
};
}
// ---- items of slice s005c6340 end

// ---- items of slice s005c7500 begin (stand-ins for the palette cursor)
namespace eastl {
template <typename T>
class sp_vector_s005c_7500 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[2];
  sp_vector_s005c_7500() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~sp_vector_s005c_7500() {}
  T* begin() { return mpBegin; }
  T* end() { return mpEnd; }
  int size() const { return (int)(mpEnd - mpBegin); }
  bool empty() const { return mpBegin == mpEnd; }
};
// 3-pointer vector with an out-of-line destructor (cSPPalettePage::mItems at +0x70 -> 0x5c7f10)
template <typename T>
class sp_vector0 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  sp_vector0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~sp_vector0();
  T* begin() { return mpBegin; }
  T* end() { return mpEnd; }
  int size() const { return (int)(mpEnd - mpBegin); }
  bool empty() const { return mpBegin == mpEnd; }
};
}
namespace SP {
class cSPPalettePage_s005c_7500;
class PaletteCtrl {
 public:
  PV(0)
  virtual int AddRef();
  virtual int Release();
  char pad04[8];                                                                  // +4
  eastl::sp_vector_s005c_7500<EA::AutoRefCount<cSPPalettePage_s005c_7500> > mPages;    // +0xc
  eastl::sp_vector_s005c_7500<unsigned int> mPacks;                                    // +0x20
  eastl::sp_vector_s005c_7500<EA::AutoRefCount<PaletteCtrl> > mSubCategories;  // +0x34
  cSPPalettePage_s005c_7500* GetPage(int index);                                  // 0x005c1ce0
  int GetSubCategory(int index);                       // 0x005cae30
};
class cSPPalette_s005c_7500 {
 public:
  PV(0)
  virtual int AddRef();
  virtual int Release();
  char pad04[8];                                                                  // +4
  eastl::sp_vector_s005c_7500<EA::AutoRefCount<PaletteCtrl> > mCategories; // +0xc
  PaletteCtrl* GetCategory(int index);                          // 0x005c5de0
};
class cSPPaletteItem_s005c_7500 {
 public:
  virtual int AddRef();
  virtual int Release();
};
class cSPPalettePage_s005c_7500 {
 public:
  PV(0)
  virtual int AddRef();
  virtual int Release();
  char pad04[0x4c];                                                               // +4
  int mnNumRows;                                                                  // +0x50
  char pad54[0x1c];                                                               // +0x54
  eastl::sp_vector0<EA::AutoRefCount<cSPPaletteItem_s005c_7500> > mItems;         // +0x70
  int GetItemIndex(int itemIndex);                                                // 0x005c7f00
};
// The palette cursor over cSPPalette -> category -> subcategory -> page -> item.
class cSPPaletteCursor : public ::EA::RefCountVTemplate_s005c_6340<int>, public ::EA::COM::IUnknown32_s005c_6340 {
 public:
  void SetPalette(cSPPalette_s005c_7500* palette);
  bool Advance();
  int Current(void* out1, int* out2, int* out3, int* out4);
  int GetNext(void* a, int* b, int* c, int* d);
  int GetFirst(void* a, int* b, int* c, int* d);

  ::EA::AutoRefCount<cSPPalette_s005c_7500> mPalette;  // +0xc
  int mCategoryIndex;                 // +0x10
  int mSubCategoryIndex;              // +0x14
  int mPageIndex;                     // +0x18
  int mItemIndex;                     // +0x1c
};
}
// ---- items of slice s005c7500 end

// ---- items of slice s005ca070 begin (stand-ins for palette UI shutdown)
namespace EA {
namespace UTFWin {
struct Vector2_s005c_a070 {
  float x, y;
  Vector2_s005c_a070() {}
  Vector2_s005c_a070(float x_, float y_) : x(x_), y(y_) {}
  Vector2_s005c_a070(const Vector2_s005c_a070& v) : x(v.x), y(v.y) {}
};
class IUnknown32_s005c_a070 {
 public:
  virtual int AddRef();   // +0
  virtual int Release();  // +4
};
class IWinProc_s005c_a070 {
 public:
  virtual int AddRef();
  virtual int Release();
};
struct Rect_s005c_a070 {  // user copy ctor / operator=, as in the original
  float mLeft, mTop, mRight, mBottom;
  Rect_s005c_a070() {}
  Rect_s005c_a070(const Rect_s005c_a070& r) : mLeft(r.mLeft), mTop(r.mTop), mRight(r.mRight), mBottom(r.mBottom) {}
  Rect_s005c_a070& operator=(const Rect_s005c_a070& r) {
    mLeft = r.mLeft;
    mTop = r.mTop;
    mRight = r.mRight;
    mBottom = r.mBottom;
    return *this;
  }
};
class IButtonDrawable_s005c_a070 {
 public:
  virtual int AddRef();
  virtual int Release();
};
class IDrawable_s005c_a070 : public IUnknown32_s005c_a070 {
 public:
  virtual IButtonDrawable_s005c_a070* Cast(unsigned int typeID);  // +0xc
};
class IWindow_s005c_a070 : public IUnknown32_s005c_a070 {
 public:
  PV(2) PV(3)
  virtual IWindow_s005c_a070* GetSlot4();  // +0x10
  PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
  virtual const Rect_s005c_a070& GetArea();      // +0x34
  virtual const Rect_s005c_a070& GetRealArea();  // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23)
  virtual void SetArea(const Rect_s005c_a070& area);        // +0x60
  virtual void SetLocation(float x, float y);    // +0x64
  virtual void SetSize(float w, float h);        // +0x68
  PV(27) PV(28) PV(29) PV(30)
  virtual void SetFlag(int flag, bool value);    // +0x7c
  virtual void SetCaption(const wchar_t* text);  // +0x80
  virtual void SetTextFontID(unsigned int id);   // +0x84
  PV(34) PV(35)
  virtual void Invalidate();                     // +0x90
  PV(37) PV(38) PV(39) PV(40) PV(41)
  virtual IDrawable_s005c_a070* GetDrawable();  // +0xa8
  PV(43) PV(44) PV(45) PV(46) PV(47)
  virtual const Vector2_s005c_a070 TransformA(Vector2_s005c_a070 v);  // +0xc0
  virtual const Vector2_s005c_a070 TransformB(Vector2_s005c_a070 v);  // +0xc4
  PV(50) PV(51) PV(52) PV(53) PV(54) PV(55)
  PV(56) PV(57) PV(58) PV(59) PV(60) PV(61) PV(62) PV(63) PV(64)
  virtual void AddWinProc(IWinProc_s005c_a070* proc);     // +0x104
  virtual void RemoveWinProc(IWinProc_s005c_a070* proc);  // +0x108
};
class IWinButton_s005c_a070 : public IUnknown32_s005c_a070 {
 public:
  PV(2) PV(3)
  virtual IWindow_s005c_a070* ToWindow();  // +0x10
  PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual void SetButtonStateFlag(int flag, bool value);  // +0x28
  PV(11) PV(12) PV(13) PV(14) PV(15) PV(16)
  virtual void SetButtonGroupID(unsigned int id);         // +0x44
};
}
}
namespace eastl {
template <typename T>
class sp_vec {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[2];
  sp_vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~sp_vec();
  unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
  T& operator[](unsigned int i) { return mpBegin[i]; }
  void clear() {
    T* last = mpEnd;
    T* first = mpBegin;
    memcpy(first, last, (unsigned int)((char*)mpEnd - (char*)last));
    mpEnd = mpEnd + (-(last - first));
  }
  T* erase(T* first, T* last);  // 0x00663430
  void DoInsertValue(T* position, const T& value);
  void push_back(const T& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) T(value);
    else
      DoInsertValue(mpEnd, value);
  }
};
}
// Reference-counted pointer as the retail code compiles it: copy = AddRef, destructor = Release.
namespace eastl {
template <typename T>
class ARC {
 public:
  T* mpObject;
  ARC() : mpObject(0) {}
  ARC(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  ARC(const ARC& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~ARC() { if (mpObject) mpObject->Release(); }
  ARC& operator=(T* p) {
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
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace SP {
class cSPPaletteCategoryUI_s005c_4500 { public: void Shutdown(); };
class cSPPaletteCategoryUI_s005c_a070 {
 public:
  __forceinline void Shutdown() { ((cSPPaletteCategoryUI_s005c_4500*)this)->Shutdown(); }
  __forceinline bool IsPaintByNumber() { return ((SP::cSPPaletteCategoryUI*)this)->IsPaintByNumber(); }
};
class cSPPaletteSubCategoryUI_s005c_a070 : public EA::UTFWin::IWinProc_s005c_a070 {
 public:
  char pad04[0xc];                                                     // IHandler + RefCountVTemplate bases
  eastl::ARC<EA::UTFWin::IWindow_s005c_a070> mWinRoot;                 // +0x10
  int mCurrentOpenCategory;                                            // +0x14
  float mButtonHeight;                                                 // +0x18
  float mSubCategoryHeight;                                            // +0x1c
  EA::UTFWin::Rect_s005c_a070 mRootArea;                               // +0x20
  eastl::sp_vec<EA::UTFWin::IWinButton_s005c_a070*> mButtons;          // +0x30
  eastl::sp_vec<EA::UTFWin::IWindow_s005c_a070*> mArrows;              // +0x44
  eastl::sp_vec<EA::UTFWin::IWindow_s005c_a070*> mSubWindows;          // +0x58
  eastl::sp_vec<eastl::ARC<cSPPaletteCategoryUI_s005c_a070> > mCategoryUIs;  // +0x6c
  eastl::sp_vec<float> mTargetAlphas;                                  // +0x80

  void Shutdown();
};
class cSPPaletteUI_s005c_a070 {
 public:
  char pad0[0x64];                                                     // vtable + refcount + layout/windows/vectors
  cSPPaletteCategoryUI_s005c_a070* mSelectedCategory;                  // +0x64

  bool IsPaintByNumber();
};
}
namespace eastl {
template <>
__forceinline ARC<SP::cSPPaletteCategoryUI_s005c_a070>* sp_vec<ARC<SP::cSPPaletteCategoryUI_s005c_a070> >::erase(
    ARC<SP::cSPPaletteCategoryUI_s005c_a070>* first, ARC<SP::cSPPaletteCategoryUI_s005c_a070>* last) {
  return (ARC<SP::cSPPaletteCategoryUI_s005c_a070>*)((::VecAutoRef*)this)->erase(first, last);
}
template <>
inline void sp_vec<ARC<SP::cSPPaletteCategoryUI_s005c_a070> >::clear() {
  erase(mpBegin, mpEnd);
}
}
// ---- items of slice s005ca070 end

// ---- items of slice s005c9230 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float kRealOne = 1.0f;   // 0x01485720  _HK_REAL_ONE
static const float kScrollRate = 0.01f;   // 0x013eb960
float kMinRatio = 0.001f;           // 0x013f9428
static const float kHalf = 0.5f;               // 0x01471064
extern "C" char g_1516838[];   // 0x01516838 .. 0x0151688c  the palette icon keys (a key every 0xc bytes, used from +0, +0x18, +0x24, +0x30, +0x48, +0x54)
namespace EA {
  // namespace EA
}
namespace EA {
namespace UTFWin {
class IUnknown32_s005c_9230 {
 public:
  virtual int AddRef();   // +0
  virtual int Release();  // +4
};
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005c_9230 : public IUnknown32_s005c_9230 {
 public:
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
  PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24)
  PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
  virtual void SetFlag(int flag, int value);  // +0x7c
};
}
}
using EA::UTFWin::IWindow_s005c_9230;
namespace eastl {
template <typename T>
class sp_trivial_vector {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[2];
  sp_trivial_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~sp_trivial_vector() {
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }
};
}
namespace eastl {
template <typename T>
class sp_ref_vector_s005c_9230 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[2];
  sp_ref_vector_s005c_9230() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  __forceinline ~sp_ref_vector_s005c_9230() { ((::C_005c9c30*)this)->Run(); }
  unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
  T& operator[](unsigned int i) { return mpBegin[i]; }
};
}
template <typename Fn>
static Fn vslot(void* object, unsigned int n) {
  return (Fn)(*(void**)((char*)(*(void**)object) + n));
}
class cB0 { public: virtual ~cB0() {} PV(1) PV(2) };
class cB1 { public: virtual ~cB1() {} PV(1) PV(2) };
class cB2 {
 public:
  cB2() : mFieldc(0) {}
  virtual ~cB2() {}
  PV(1) PV(2)
  int mFieldc;
};
struct FeedDescriptor {
  char pad0[0x74];
  int mFeedId;      // +0x74
};
class cFeedCategory {
 public:
  char pad0[0x6c];
  FeedDescriptor* mpFeedData;  // +0x6c  points at the feed descriptor
};
class cUIMissionCard : public cB0, public cB1, public cB2 {
 public:
  cUIMissionCard();
  virtual ~cUIMissionCard();

  EA::AutoRefCount<IWindow_s005c_9230> mWindow;            // +0x10
  int mSelectedIndex;                       // +0x14
  float mFloat18;                           // +0x18
  float mFloat1c;                           // +0x1c
  char pad20[0x10];                         // +0x20
  eastl::sp_trivial_vector<int> mVec30;     // +0x30  item UI objects (void*)
  eastl::sp_trivial_vector<int> mVec44;     // +0x44
  eastl::sp_trivial_vector<int> mVec58;     // +0x58
  eastl::sp_ref_vector_s005c_9230<EA::AutoRefCount<cFeedCategory> > mVec6c;  // +0x6c
  eastl::sp_trivial_vector<int> mVec80;     // +0x80  per-entry fade weights (float)

  void SetWindowFlag(int value);   // 0x005c9810
  cFeedCategory* GetCurrent();     // 0x005c9830
  bool DoMessage(int messageType, void* message);   // 0x005c9dd0
};
class cSPPaletteCategoryUI;
class cSPPaletteSubCategoryUI {
 public:
  char pad0[0x14];
  int   mSelectedIndex;         // +0x14   index of the highlighted entry
  float mStep;                  // +0x18   per-slot offset step
  float mClipHeight;            // +0x1c   denominator for the scroll ratio
  float mTopHidden;             // +0x20
  float mTopVisible;            // +0x24
  float mBottomVisible;         // +0x28
  float mBottomHidden;          // +0x2c
  eastl::sp_trivial_vector<void*> mVec30;    // +0x30  item UI objects
  eastl::sp_trivial_vector<void*> mVec44;    // +0x44  icon handles
  eastl::sp_trivial_vector<UIWindowInterface*> mVec58;    // +0x58  window objects
  eastl::sp_trivial_vector<void*> mVec6c;    // +0x6c
  eastl::sp_trivial_vector<float> mVec80;    // +0x80  fade weights

  void Accept(unsigned int deltaMs);
};
struct PaletteCategoryUIStub {          // SP::cSPPaletteCategoryUI; the header's Accept and SetVisibility are dev-only
};
// ---- items of slice s005c9230 end

// @ 0x005c1cc0  eastl::find<T**, T*>
namespace SP {
template cSPPaletteItem_s005c_0c00** find<cSPPaletteItem_s005c_0c00**, cSPPaletteItem_s005c_0c00*>(cSPPaletteItem_s005c_0c00**, cSPPaletteItem_s005c_0c00**, cSPPaletteItem_s005c_0c00* const&);
}  // namespace SP

// @ 0x005c1d10
namespace SP {
int cSPPaletteCategory_s005c_0c00::CountPagesInCategory(uint32_t category)
{
  int n = (int)(mPagesEnd - mPagesBegin);
  int count = 0;
  _ReadWriteBarrier();
  for (int i = 0; i < n; i++) {
    if (mPagesBegin[i]->mCategory == category)
      count++;
  }
  return count;
}
}  // namespace SP

// @ 0x005c1d40
namespace SP {
bool cSPPaletteCategory_s005c_0c00::HasItem(cSPPaletteItem_s005c_0c00* item)
{
  cSPPaletteItem_s005c_0c00** first = mItemsBegin;
  cSPPaletteItem_s005c_0c00** last  = mItemsEnd;
  return find(first, last, item) != last;
}
}  // namespace SP

// @ 0x005c1d70
namespace SP {
cSPPaletteCategory_s005c_1d70* cSPPaletteCategory_s005c_1d70::FindSubCategory(uint32_t categoryID)
{
  for (unsigned int i = 0; i < mSubCategories.size(); i++) {
    EA::AutoRefCount<cSPPaletteCategory_s005c_1d70>& sub = mSubCategories[i];
    if (sub->mCategoryId == categoryID)
      return sub;
    cSPPaletteCategory_s005c_1d70* found = sub->FindSubCategory(categoryID);
    if (found)
      return found;
  }
  return 0;
}
}  // namespace SP

namespace eastl {
// @ 0x005c2120  eastl::sp_vector<unsigned int>::insert
template <typename T>
__declspec(noinline) T* sp_vector<T>::insert(T* position, const T& value) {
  const int n = (int)(position - mpBegin);
  if ((position == mpEnd) && (mpEnd != mpCapacity))
    ::new (mpEnd++) T(value);
  else
    DoInsertValue(position, value);
  return mpBegin + n;
}
}
namespace eastl {
// The body has to be visible to the callers below: retail keeps the inserted pointer in a register across them.
template <typename T>
__declspec(noinline) T* sp_vector<T>::DoInsertValue(T* position, const T& value) {
  if (mpEnd != mpCapacity) {
    const T* pValue = &value;
    if (pValue >= position && pValue < mpEnd)
      ++pValue;
    ::new (mpEnd) T(*(mpEnd - 1));
    for (T* p = mpEnd - 1; p != position; --p)
      *p = *(p - 1);
    *position = *pValue;
    ++mpEnd;
  } else {
    const unsigned int size = (unsigned int)(mpEnd - mpBegin);
    const unsigned int capacity = size ? 2 * size : 1;
    T* const pNew = (T*)operator new[](capacity * sizeof(T), "EASTL", 0, 0, 0, 0);
    T* out = pNew;
    for (T* p = mpBegin; p != position; ++p, ++out)
      ::new (out) T(*p);
    ::new (out) T(value);
    ++out;
    for (T* p = position; p != mpEnd; ++p, ++out)
      ::new (out) T(*p);
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
    mpBegin = pNew;
    mpEnd = out;
    mpCapacity = pNew + capacity;
  }
  return position;
}
}
// @ 0x005c22b0
namespace SP {
void cSPPaletteCategory_s005c_1d70::AddSubCategory(cSPPaletteCategory_s005c_1d70* category)
{
  EA::AutoRefCount<cSPPaletteCategory_s005c_1d70>* it = mSubCategories.begin();
  EA::AutoRefCount<cSPPaletteCategory_s005c_1d70>* end = mSubCategories.end();
  category->mIsSubCategory = true;
  const unsigned int sequence = category->mSequenceNumber;
  while (it != end) {
    EA::AutoRefCount<cSPPaletteCategory_s005c_1d70> current(*it);
    if (current->mSequenceNumber > sequence) {
      mSubCategories.insert(it, EA::AutoRefCount<cSPPaletteCategory_s005c_1d70>(category));
      return;
    }
    ++it;
  }
  mSubCategories.push_back(EA::AutoRefCount<cSPPaletteCategory_s005c_1d70>(category));
}
}  // namespace SP

// @ 0x005c2390
namespace SP {
void cSPPaletteCategory_s005c_1d70::AddPage(cSPPalettePage_s005c_1d70* page)
{
  bool inserted = false;
  EA::AutoRefCount<cSPPalettePage_s005c_1d70>* it = mPages.begin();
  EA::AutoRefCount<cSPPalettePage_s005c_1d70>* end = mPages.end();
  const unsigned int sequence = page->mSequenceNumber;
  while (it != end) {
    EA::AutoRefCount<cSPPalettePage_s005c_1d70> current(*it);
    if (current->mSequenceNumber > sequence) {
      mPages.insert(it, EA::AutoRefCount<cSPPalettePage_s005c_1d70>(page));
      inserted = true;
      break;
    }
    ++it;
  }
  if (!inserted)
    mPages.push_back(EA::AutoRefCount<cSPPalettePage_s005c_1d70>(page));
  unsigned int packID = page->mPackID;
  if (eastl::find(mPacks.begin(), mPacks.end(), packID) == mPacks.end()) {
    unsigned int* pack = mPacks.begin();
    unsigned int* packsEnd = mPacks.end();
    PackInfo* info = PackageManager()->GetPackInfo(packID);
    if (info) {
      const int priority = info->mPriority;
      bool placed = false;
      while (pack != packsEnd) {
        if (PackageManager()->GetPackInfo(*pack)->mPriority > priority) {
          mPacks.insert(pack, packID);
          placed = true;
          break;
        }
        ++pack;
      }
      if (!placed)
        mPacks.push_back(packID);
    }
  }
  if (mRegionFilter != 0xffffffff)
    page->mRegionFilter = mRegionFilter;
  else
    page->mRegionFilter = mSkinPaintIndex;
}
}  // namespace SP

// @ 0x005c64e0
namespace SP {
cPaletteFilter::cPaletteFilter()
    : mShort18(0), mField1c(0), mField20(0), mMin(-1.0f), mMax(-1.0f), mIndex(-1),
      mbEnabled(true), mbFlag31(false) {}
}  // namespace SP

// @ 0x005c6530
namespace SP {
cPaletteFilter::~cPaletteFilter() {}
}  // namespace SP

// @ 0x005c65f0
namespace SP {
bool cPaletteFilter::CheckAccepts(SwatchInfo* target) {
  if (target)
    return target->Accepts(MakeItemId((unsigned int)(void*)mpB, (unsigned int)(void*)mpA));
  return true;
}
}  // namespace SP

namespace SP {
class cFilterTarget { public: bool Rejects(unsigned __int64 id); };  // 0x00595110
}  // namespace SP

// Retail receives the item id here as a two-word struct (that decides which register holds the result),
// although MakeItemId and cFilterTarget::Rejects are defined with a 64-bit integer.
namespace SP {
struct FilterKey_s005c6630 { unsigned int lo, hi; };
typedef FilterKey_s005c6630 (*MakeFilterKey_s005c6630)(unsigned int group, unsigned int instance);
}  // namespace SP

// @ 0x005c6630
namespace SP {
bool cPaletteFilter::NotRejected(SwatchInfo* target) {
  if (target) {
    union { FilterKey_s005c6630 words; unsigned __int64 id; } item;
    item.words = ((MakeFilterKey_s005c6630)&MakeItemId)((unsigned int)(void*)mpB, (unsigned int)(void*)mpA);
    return !((cFilterTarget*)target)->Rejects(item.id);
  }
  return false;
}
}  // namespace SP

// @ 0x005c6670
namespace SP {
bool cPaletteFilter::CheckMatches(SwatchInfo* target) {
  if (target)
    return target->Matches(MakeItemId((unsigned int)(void*)mpB, (unsigned int)(void*)mpA));
  return false;
}
}  // namespace SP

// @ 0x005c66a0
namespace SP {
cPaletteObject66a0::cPaletteObject66a0()
    : mField0c(0), mField10(0), mField14(0), mField18(0), mField1c(0), mField20(0), mIndex(-1),
      mField28(0), mField2c(0), mField30(0), mField34(0), mField38(0), mField3c(0), mField40(0),
      mField44(0), mField48(0), mbFlag4c(false), mField50(0) {}
}  // namespace SP

// @ 0x005c6ab0
namespace SP {
void cPaletteWidget::Show()
{
  SetVisible(true);
  Refresh();
}
}  // namespace SP

// @ 0x005c6ad0
namespace SP {
void cSPPaletteItemUISelectable_s005c_6340::SetIsSelected(bool selected)
{
  if (selected) {
    SP::MessageServer()->MessageSend(0x47a9a20, this, 0);
  } else if (mSelected) {
    mSelected = false;
    Deselect();
  }
}
}  // namespace SP

// @ 0x005c7bc0
namespace SP {
void cSPPaletteCursor::SetPalette(cSPPalette_s005c_7500* palette) {
  mPalette = palette;
  mCategoryIndex = 0;
  mSubCategoryIndex = 0;
  mPageIndex = 0;
  mItemIndex = 0;
}
}  // namespace SP

// @ 0x005c7c10
namespace SP {
bool cSPPaletteCursor::Advance() {
  while (mCategoryIndex < mPalette->mCategories.size()) {
    PaletteCtrl* category = mPalette->GetCategory(mCategoryIndex);
    while (mSubCategoryIndex < category->mSubCategories.size()) {
      PaletteCtrl* sub = (SP::PaletteCtrl *)(category->GetSubCategory(mSubCategoryIndex));
      while (mPageIndex < sub->mPages.size()) {
        if (mItemIndex < sub->GetPage(mPageIndex)->mItems.size())
          return true;
        mPageIndex++;
        mItemIndex = 0;
      }
      mSubCategoryIndex++;
      mPageIndex = 0;
    }
    mSubCategoryIndex = 0;
    while (mPageIndex < category->mPages.size()) {
      if (mItemIndex < category->GetPage(mPageIndex)->mItems.size())
        return true;
      mPageIndex++;
      mItemIndex = 0;
    }
    mCategoryIndex++;
    mPageIndex = 0;
  }
  return false;
}
}  // namespace SP

// @ 0x005c7d30
namespace SP {
int cSPPaletteCursor::Current(void* out1, int* out2, int* out3, int* out4) {
  PaletteCtrl* category = mPalette->GetCategory(mCategoryIndex);
  if (category) {
    if (0 < (int)(category->mSubCategories.mpEnd - category->mSubCategories.mpBegin))
      category = (SP::PaletteCtrl *)(category->GetSubCategory(mSubCategoryIndex));
    if (out1)
      *(int*)out1 = *(int*)((char*)category + 0x74);
    cSPPalettePage_s005c_7500* page = category->GetPage(mPageIndex);
    if (page) {
      int count = page->mnNumRows;
      if (out2)
        *out2 = mItemIndex % count;
      if (out3)
        *out3 = mItemIndex / count;
      if (out4)
        *(int*)out4 = mPageIndex;
      return page->GetItemIndex(mItemIndex);
    }
  }
  return 0;
}
}  // namespace SP

// @ 0x005c7e20
namespace SP {
int cSPPaletteCursor::GetNext(void* a, int* b, int* c, int* d) {
  int result = 0;
  while (Advance()) {
    result = Current(a, b, c, d);
    mItemIndex++;
    if (result)
      break;
  }
  return result;
}
}  // namespace SP

// @ 0x005c7e80
namespace SP {
int cSPPaletteCursor::GetFirst(void* a, int* b, int* c, int* d) {
  mCategoryIndex = 0;
  mSubCategoryIndex = 0;
  mPageIndex = 0;
  mItemIndex = 0;
  return GetNext(a, b, c, d);
}
}  // namespace SP

// @ 0x005c9810
void cUIMissionCard::SetWindowFlag(int value)
{
  if (mWindow)
    mWindow->SetFlag(1, value);
}

// @ 0x005c9830
cFeedCategory* cUIMissionCard::GetCurrent()
{
  int index = mSelectedIndex;
  if (index >= 0 && index < (int)mVec6c.size())
    return mVec6c[index];
  return 0;
}

// The call site in Accept passes a two-float UIPoint by value; keep that argument shape and
// forward to the real two-float helper at 0x00806ca0.
__declspec(noinline) void CenterWindowAtPoint(UIWindowInterface* w, UIPoint p)
{
  CenterWindowAtPoint(w, p.x, p.y);
}

// @ 0x005c98a0
void cSPPaletteSubCategoryUI::Accept(unsigned int deltaMs)
{
  typedef eastl::vector<EA::UTFWinControls::IWinButton*, eastl::sp_vector_allocator> BtnVec;
  typedef eastl::vector<UIWindowInterface*, eastl::sp_vector_allocator> WinVec;
  typedef eastl::vector<SP::PaletteHolder*, eastl::sp_vector_allocator> CatVec;
  typedef eastl::vector<float, eastl::sp_vector_allocator> FloatVec;

  struct LocalHelpers {
    static cVec2 GetTargetButtonPosition(const cSPPaletteSubCategoryUI* self, int i) {
      if (i > self->mSelectedIndex) {
        return cVec2(0.0f, (self->mBottomHidden - self->mTopVisible) -
                           (float)((int)((const BtnVec*)&self->mVec30)->size() - i) * self->mStep);
      }
      return cVec2(0.0f, (float)i * self->mStep);
    }
    static EA::RectT<float> GetSubCategoryWindowArea(const cSPPaletteSubCategoryUI* self, int i) {
      EA::RectT<float> r;
      r.mLeft = 0.0f;
      r.mTop = (*(BtnVec*)&self->mVec30)[i]->AsIWindow()->GetPhysicalArea().mBottom;
      if ((i >> 30) & 1) r.mRight = self->mBottomVisible - self->mTopHidden;
      else if ((i >> 29) & 1) r.mRight = self->mBottomVisible - self->mTopHidden;
      else if ((i >> 28) & 1) r.mRight = self->mBottomVisible - self->mTopHidden;
      else r.mRight = self->mBottomVisible - self->mTopHidden;
      if (i == (int)((const BtnVec*)&self->mVec30)->size() - 1)
        r.mBottom = self->mBottomHidden - self->mTopVisible;
      else
        r.mBottom = (*(BtnVec*)&self->mVec30)[i + 1]->AsIWindow()->GetPhysicalArea().mTop;
      return r;
    }
  };

  // delta = clamp((float)deltaMs * 0.01f, 0.0f, 1.0f)
  const float delta = SseSaturate((float)deltaMs * kScrollRate, kRealOne);

  if ((((char*)mVec58.mpEnd - (char*)mVec58.mpBegin) ^
       ((char*)mVec30.mpEnd - (char*)mVec30.mpBegin)) & ~3u) {
    // Array sizes disagree: nothing to animate.
  } else {
    // Pass 1: slide each entry toward its slot, then move it to the lerped point.
    const int count = (int)((BtnVec*)&mVec30)->size();
    for (int i = 0; i < count; ++i) {
      const cVec2 target = LocalHelpers::GetTargetButtonPosition(this, i);
      cVec2 point = GetWindowLocation((UIWindowInterface*)(*(BtnVec*)&mVec30)[i]->AsIWindow());
      point.x += (target.x - point.x) * delta;
      point.y += (target.y - point.y) * delta;
      (*(BtnVec*)&mVec30)[i]->AsIWindow()->SetPosition(point.x, point.y);
    }

    // Pass 2: stretch each window between the current and next entry, then fade it.
    const int wcount = (int)((WinVec*)&mVec58)->size();
    for (int i = 0; i < wcount; ++i) {
      const EA::RectT<float> area = LocalHelpers::GetSubCategoryWindowArea(this, i);
      const UIPoint sum(area.mLeft + area.mRight, area.mBottom + area.mTop);
      float sx;
      if (sum.x > kHalf) sx = sum.x * kHalf;
      else if (sum.x < kHalf) sx = sum.x * kHalf;
      else sx = sum.x * kHalf;
      CenterWindowAtPoint((*(WinVec*)&mVec58)[i], UIPoint(sx, sum.y * kHalf));

      float ratio = (area.mBottom - area.mTop) / mClipHeight;
      if (ratio == 0.0f)
        ratio = kMinRatio;
      SetWindowScaleXY((*(WinVec*)&mVec58)[i], kRealOne, ratio);

      float alpha = GetAlpha((*(WinVec*)&mVec58)[i]);
      if ((*(FloatVec*)&mVec80)[i] != kRealOne)
        alpha = ((*(FloatVec*)&mVec80)[i] - alpha) * delta * kHalf + alpha;
      else
        alpha = (*(FloatVec*)&mVec80)[i];
      SPUIHelpers::SetWindowAlpha((EA::UTFWin::IWindow*)(*(WinVec*)&mVec58)[i], alpha);
      (*(CatVec*)&mVec6c)[i]->SetVisibility(alpha > kScrollRate);
    }
  }

  // Refresh every category UI.
  const int ccount = (int)((CatVec*)&mVec6c)->size();
  for (int i = 0; i < ccount; ++i)
    (*(CatVec*)&mVec6c)[i]->Accept(deltaMs);

  // Pick each entry's icon from its state flags and push it to the window.
  const int icount = (int)((BtnVec*)&mVec30)->size();
  for (int i = 0; i < icount; ++i) {
    const unsigned flags = (*(BtnVec*)&mVec30)[i]->GetButtonState();
    if (flags & 4) {
      if (flags & 2)
        SetWindowImage_00807bb0((UIWindowInterface*)mVec44.mpBegin[i], (EA::ResourceMan::Key const*)(g_1516838 + 0x54), -1);
      else if (flags & 8)
        SetWindowImage_00807bb0((UIWindowInterface*)mVec44.mpBegin[i], (EA::ResourceMan::Key const*)(g_1516838 + 0x48), -1);
      else
        SetWindowImage_00807bb0((UIWindowInterface*)mVec44.mpBegin[i], (EA::ResourceMan::Key const*)(g_1516838 + 0x30), -1);
    } else {
      if (flags & 2)
        SetWindowImage_00807bb0((UIWindowInterface*)mVec44.mpBegin[i], (EA::ResourceMan::Key const*)(g_1516838 + 0x24), -1);
      else if (flags & 8)
        SetWindowImage_00807bb0((UIWindowInterface*)mVec44.mpBegin[i], (EA::ResourceMan::Key const*)(g_1516838 + 0x18), -1);
      else
        SetWindowImage_00807bb0((UIWindowInterface*)mVec44.mpBegin[i], (EA::ResourceMan::Key const*)g_1516838, -1);
    }
  }
}

// @ 0x005c9c70
cUIMissionCard::cUIMissionCard()
: mSelectedIndex(0), mFloat18(0.0f), mFloat1c(0.0f) {}

// @ 0x005c9d10
cUIMissionCard::~cUIMissionCard()
{}

// @ 0x005ca7b0
namespace SP {
void cSPPaletteSubCategoryUI_s005c_a070::Shutdown() {
  if (mWinRoot) {
    mWinRoot->RemoveWinProc(this);
    mWinRoot = (EA::UTFWin::IWindow_s005c_a070*)0;
  }
  mButtons.clear();
  mArrows.clear();
  mSubWindows.clear();
  for (unsigned int i = 0; i < mCategoryUIs.size(); i++)
    mCategoryUIs[i]->Shutdown();
  mCategoryUIs.clear();
  return;
}
}  // namespace SP

// @ 0x005ca920
namespace SP {
bool cSPPaletteUI_s005c_a070::IsPaintByNumber() {
  if (mSelectedCategory)
    return mSelectedCategory->IsPaintByNumber();
  return false;
}
}  // namespace SP
