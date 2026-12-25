// src/game/SPEditors/SPEditorPalettePage.cpp -- migrated from slice(s) s005c85d0, s005c7500 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorPalettePage.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPPalettePage.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cSPOLDPaletteItemUI.h"
#include "SP/cSPPalette.h"
#include "SP/cSPPaletteCategory.h"
#include "SP/cSPPaletteItem.h"
#include "SP/cSPSwatch.h"
#include "cSPUILayout.h"
#include "cSPUITooltipWinProc.h"
#include "SP/cString.h"
#include <new>
#include "EA/UTFWin/IWindow.h"
#include "SP/cSPPalettePageUI.h"
#include "SP/cPropertyList.h"
#include "EA/AutoRefCount.h"
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include "SP/PropertyHelpers.h"
struct WideStr {  // defined in UTFSpore_Win32/EAInifile.cpp
    void DeallocateSelf();  // 0x00933960
};
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
struct IPropertyMap;
extern "C" bool TryGetUIntProperty(IPropertyMap*, unsigned int, unsigned int*) throw(...);  // 0x00410370
using SP::cSPPalettePage;

// ---- items of slice s005c7500 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
void* operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
#define PV(n) virtual void pv##n();
namespace EA {
template <typename T>
class AutoRefCount_s005c_7500 {
 public:
  T* mpObject;
  AutoRefCount_s005c_7500() : mpObject(0) {}
  AutoRefCount_s005c_7500(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  AutoRefCount_s005c_7500(const AutoRefCount_s005c_7500& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s005c_7500() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s005c_7500& operator=(T* p) {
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
  AutoRefCount_s005c_7500& operator=(const AutoRefCount_s005c_7500& x);  // 0x005766e0 (out of line)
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
class RefCountVTemplate_s005c_7500 {
 public:
  RefCountVTemplate_s005c_7500() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005c_7500() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace EA {
namespace COM {
class IUnknown32_s005c_7500 {
 public:
  ~IUnknown32_s005c_7500() {}
  virtual int AddRef();
  virtual int Release();
};  // namespace COM
}
}
namespace EA {
namespace ResourceMan {
class Key_s005c_7500 {
 public:
  unsigned int mInstance, mType, mGroup;
  Key_s005c_7500() {}
  Key_s005c_7500(unsigned int i, unsigned int t, unsigned int g) : mInstance(i), mType(t), mGroup(g) {}
};  // namespace ResourceMan
}
}
namespace eastl {
struct NoInit_s005c_7500 {};
template <typename T>
class sp_vector0 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  sp_vector0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  explicit sp_vector0(NoInit_s005c_7500) {}
  ~sp_vector0();
  T* begin() { return mpBegin; }
  T* end() { return mpEnd; }
};
}
namespace eastl {
}
extern wchar_t gEmptyString16[];  // 0x01667bac
namespace eastl {
class wstring {
 public:
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  wstring()
      : mpBegin(::gEmptyString16), mpEnd(::gEmptyString16), mpCapacity(::gEmptyString16 + 1) {}
  ~wstring() { ((WideStr*)this)->DeallocateSelf(); }
};
}
namespace EA {
template <class T>
const T& min(const T& a, const T& b) {
  return b < a ? b : a;
}
}
namespace EA {
namespace ResourceMan {
class IManager {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
  PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23)
  PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
  virtual void GetKeyName(const Key_s005c_7500& key, eastl::wstring* out);  // +0x7c
};
}
}
namespace EA {
namespace ResourceMan {
// The accessor at 0x0067dcd0 is SP::ResourceManager() (SPEngine/SPAccessor.cpp); its object is
// viewed here through IManager, whose GetKeyName is the retail virtual at +0x7c.
static inline IManager* GetManager() { return (IManager*)SP::ResourceManager(); }
}
}
bool GetPropertyAsKeyArray(void* list, uint32_t id, uint32_t* count, void** data);  // 0x006a0ae0
using EA::AutoRefCount_s005c_7500;
namespace SP {
class cSPPalettePage_s005c_7500;
}
namespace SP {
class cSPPaletteItem_s005c_7500;
}
namespace SP {
class cSPPaletteItem_s005c_7500 : public EA::RefCountVTemplate_s005c_7500<int>, public EA::COM::IUnknown32_s005c_7500 {
 public:
  using EA::RefCountVTemplate_s005c_7500<int>::AddRef;
  using EA::RefCountVTemplate_s005c_7500<int>::Release;
  cSPPaletteItem_s005c_7500();  // 0x005c66a0
  bool Init(const EA::ResourceMan::Key_s005c_7500& key, int index, uint32_t thumbnailGroupID);  // 0x005c6810
  enum eItemType {
    kItemTypeUnknown = -1,
    kBlock = 0xa2e50993,
    kBakedModel = 0x674ab27,
    kSwatch = 0x2c7c0887,
  };
  EA::ResourceMan::Key_s005c_7500 mItemKey;          // +0xc
  EA::ResourceMan::Key_s005c_7500 mThumbnailKey;     // +0x18
  eItemType mItemType;                    // +0x24
  int mPriority;                          // +0x28
  EA::ResourceMan::Key_s005c_7500 mSwatchKey;        // +0x2c
  uint32_t mSwatchColor;                  // +0x38
  EA::ResourceMan::Key_s005c_7500 mSwatchKey2;       // +0x3c
  int mIndex;                             // +0x48
  bool mbHidden;                          // +0x4c
  AutoRefCount_s005c_7500<EA::COM::IUnknown32_s005c_7500> mpData;  // +0x50
  void Shutdown();                        // 0x005c6710
  // Out-of-line trivial accessors / checks called by cSPOLDPaletteItemUI::Init.
  int GetPriority();                      // 0x00641770: return [this+0x28]
  EA::ResourceMan::Key_s005c_7500* GetPlanetKey();   // 0x00b7e380: return &[this+0x2c]
  uint32_t GetSwatchColor();              // 0x00a1ad10: return [this+0x38]
  EA::ResourceMan::Key_s005c_7500* GetCities();      // 0x005c65e0: return &[this+0x3c]
  bool IsHidden();                        // 0x005c6620: return mbHidden
  bool CheckInfo(struct SwatchInfo* info);  // 0x005c65f0, ret 4
};
}
namespace SP {
// The layout id and the six float members live in an intermediate base so that their
// stores are emitted before the derived class's vptr stores, as in the original.
class cSPPalettePageBase_s005c_7500 : public EA::RefCountVTemplate_s005c_7500<int>, public EA::COM::IUnknown32_s005c_7500 {
 public:
  cSPPalettePageBase_s005c_7500();

  uint32_t mLayoutInstanceID;  // +0xc
  int mField10;                // +0x10
  float mFloat14;              // +0x14
  float mFloat18;              // +0x18
  float mFloat1c;              // +0x1c
  float mFloat20;              // +0x20
  float mFloat24;              // +0x24
  float mFloat28;              // +0x28
};
}
namespace SP {
class cSPPalettePage_s005c_7500 : public cSPPalettePageBase_s005c_7500 {
 public:
  cSPPalettePage_s005c_7500();
  virtual ~cSPPalettePage_s005c_7500();
  void Shutdown();  // 0x005c7ed0
  int GetItemIndex(int itemIndex);  // 0x005c7f00
  void ProcessPagePart(const EA::ResourceMan::Key_s005c_7500& pageName,
                       const EA::ResourceMan::Key_s005c_7500& moduleName,
                       uint32_t thumbnailGroupID);  // 0x005c7ff0
  bool CommonInit(const EA::ResourceMan::Key_s005c_7500& key, uint32_t flags);  // 0x005c85d0
  bool Init(const EA::ResourceMan::Key_s005c_7500& key, uint32_t groupID, uint32_t overrideGroupID,
            uint32_t flags, int field10);  // 0x005c8ad0

  bool mBool2c;                // +0x2c
  bool mBool2d;                // +0x2d
  char pad2e[0x48 - 0x2e];
  bool mBool48;  // +0x48
  bool mBool49;  // +0x49
  bool mBool4a;  // +0x4a
  char pad4b;
  float mFloat4c;              // +0x4c
  int mnNumRows;               // +0x50
  int mnNumColumns;            // +0x54
  uint32_t mField58;           // +0x58
  int mField5c;                // +0x5c
  int mCategoryKey0;           // +0x60
  int mCategoryKey1;           // +0x64
  int mCategoryKey2;           // +0x68
  int mField6c;                // +0x6c
  eastl::sp_vector0<AutoRefCount_s005c_7500<cSPPaletteItem_s005c_7500> > mItems;  // +0x70
};
}
namespace SP {
static const float g_one = 1.0f;  // 0x01485720
}
namespace SP {
struct SwatchInfo {
  bool Has(uint64_t key);  // 0x00595110, ret 8
};
}
// ---- items of slice s005c7500 end

// ---- items of slice s005c85d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s005c85d0 end

// 0x005c7f50: not byte-exact; the byte-exact version is the lifted one in match/slices/s005c7f50/s005c7f50.cpp
namespace SP {
cSPPalettePageBase_s005c_7500::cSPPalettePageBase_s005c_7500() {
  mFloat14 = 0.0f;
  mFloat18 = 0.0f;
  mFloat1c = 0.0f;
  mFloat20 = 0.0f;
  mFloat24 = 0.0f;
  mFloat28 = 0.0f;
}
}  // namespace SP
namespace SP {
cSPPalettePage_s005c_7500::cSPPalettePage_s005c_7500() : mItems(eastl::NoInit_s005c_7500()) {
  mLayoutInstanceID = 0xd8006607;
  mField10 = 0;
  mBool2c = false;
  mBool2d = false;
  mBool48 = false;
  mBool49 = false;
  mBool4a = false;
  mFloat4c = g_one;
  mnNumRows = 0;
  mnNumColumns = 0;
  mField58 = 0;
  mField5c = 0;
  mCategoryKey0 = -1;
  mCategoryKey1 = 0;
  mCategoryKey2 = 0;
  mField6c = 0;
  mItems.mpBegin = 0;
  mItems.mpEnd = 0;
  mItems.mpCapacity = 0;
}
}  // namespace SP

void operator delete[](void*);  // 0x00f47380
// @ 0x005c7f10
struct V_005c7f10 { virtual void v0(); virtual void v1(); virtual void f(); };
struct E_005c7f10 { V_005c7f10* p; };
struct C_005c7f10 { E_005c7f10* b; E_005c7f10* e; void Run(); };
void C_005c7f10::Run()
{
    E_005c7f10* last = e;
    for (E_005c7f10* i = b; i < last; ++i)
        if (i->p)
            i->p->f();
    if (b && ((int*)b)[-1])
        operator delete[](b);
}

extern "C" char vtbl_cILayer[];
extern "C" unsigned char g_013f828c[];  // 0x013f828c
extern "C" unsigned char g_013f829c[];  // 0x013f829c
extern float const kOne;

// @ 0x005c7f50
extern "C" int __fastcall FUN_005c7f50(char* self, int edx_unused)
{
    float t1001;
    int t1003;
    int t1004;
    float t1005;
    t1001 = (float)((float)0);
    t1003 = (int)((int)(self));
    int& t1003_r = t1003;
    t1004 = (int)((int)0);
    *(int*)((char*)(t1003_r) + 4) = (int)(t1004);
    *(int*)((char*)(t1003_r) + 8) = (int)((int)(unsigned char*)vtbl_cILayer);
    *(float*)((char*)(t1003_r) + 20) = (float)(t1001);
    *(float*)((char*)(t1003_r) + 24) = (float)(t1001);
    *(float*)((char*)(t1003_r) + 28) = (float)(t1001);
    *(float*)((char*)(t1003_r) + 32) = (float)(t1001);
    *(float*)((char*)(t1003_r) + 36) = (float)(t1001);
    *(float*)((char*)(t1003_r) + 40) = (float)(t1001);
    t1005 = (float)((float)(*(float*)(unsigned char*)&kOne));
    *(int*)((char*)(t1003_r)) = (int)((int)g_013f829c);
    *(int*)((char*)(t1003_r) + 8) = (int)((int)g_013f828c);
    *(int*)((char*)(t1003_r) + 12) = (int)((int)(-671062521));
    *(int*)((char*)(t1003_r) + 16) = (int)(t1004);
    *(unsigned char*)((char*)(t1003_r) + 44) = (unsigned char)((unsigned char)(t1004));
    *(unsigned char*)((char*)(t1003_r) + 45) = (unsigned char)((unsigned char)(t1004));
    *(unsigned char*)((char*)(t1003_r) + 72) = (unsigned char)((unsigned char)(t1004));
    *(unsigned char*)((char*)(t1003_r) + 73) = (unsigned char)((unsigned char)(t1004));
    *(unsigned char*)((char*)(t1003_r) + 74) = (unsigned char)((unsigned char)(t1004));
    *(float*)((char*)(t1003_r) + 76) = (float)(t1005);
    *(int*)((char*)(t1003_r) + 80) = (int)(t1004);
    *(int*)((char*)(t1003_r) + 84) = (int)(t1004);
    *(int*)((char*)(t1003_r) + 88) = (int)(t1004);
    *(int*)((char*)(t1003_r) + 92) = (int)(t1004);
    *(int*)((char*)(t1003_r) + 96) = (int)((int)(-1));
    *(int*)((char*)(t1003_r) + 100) = (int)(t1004);
    *(int*)((char*)(t1003_r) + 104) = (int)(t1004);
    *(int*)((char*)(t1003_r) + 108) = (int)(t1004);
    *(int*)((char*)(t1003_r) + 112) = (int)(t1004);
    *(int*)((char*)(t1003_r) + 116) = (int)(t1004);
    *(int*)((char*)(t1003_r) + 120) = (int)(t1004);
    return (int)(t1003_r);
}

// @ 0x005c7ff0
namespace SP {
void cSPPalettePage_s005c_7500::ProcessPagePart(const EA::ResourceMan::Key_s005c_7500& pageName, const EA::ResourceMan::Key_s005c_7500& moduleName, uint32_t thumbnailGroupID)
{
  EA::AutoRefCount<SP::cPropertyList> propList;
  SP::PropertyManager()->GetPropertyList(moduleName.mInstance, moduleName.mGroup,
                                         propList.AsPPTypeParam());
  if (propList.mpObject == 0)
    return;

  uint32_t keyInst;
  if (!SP::GetPropertyAsKeyInstance(propList.mpObject, 0x1f7d3cf3, &keyInst)) {
    eastl::wstring name;
    EA::ResourceMan::GetManager()->GetKeyName(moduleName, &name);
  }
  if (keyInst != pageName.mInstance)
    return;

  uint32_t keyCount = 0;
  int rowCount = 0;
  int colCount = 0;
  void* keyData = 0;
  int* rowData = 0;
  int* colData = 0;
  int propInt = 0;

  GetPropertyAsKeyArray(propList.mpObject, 0xeeead734, &keyCount, &keyData);
  SP::GetPropertyAsInt32Array(propList.mpObject, 0xf8e99c4f, &rowCount, &rowData);
  SP::GetPropertyAsInt32Array(propList.mpObject, 0x22c47931, &colCount, &colData);
  if (*(int*)(*(char**)(*(char**)&SP::sAppProperties + 0x3c) + 0x118) != 0)
    TryGetUIntProperty((IPropertyMap*)propList.mpObject, 0x5383435, (unsigned int*)&propInt);

  if (keyCount != rowCount) {
    eastl::wstring name;
    EA::ResourceMan::GetManager()->GetKeyName(moduleName, &name);
    keyCount = EA::min(keyCount, (uint32_t)rowCount);
  }
  if (keyCount != colCount) {
    eastl::wstring name;
    EA::ResourceMan::GetManager()->GetKeyName(moduleName, &name);
    keyCount = EA::min(keyCount, (uint32_t)colCount);
  }

  for (int i = 0; i < (int)keyCount; i++) {
    int row = ((int*)rowData)[i];
    int col = ((int*)colData)[i];
    if (row < 0 || row >= mnNumRows) {
      eastl::wstring name;
      EA::ResourceMan::GetManager()->GetKeyName(moduleName, &name);
      continue;
    }
    if (col < 0 || col >= mnNumColumns) {
      eastl::wstring name;
      EA::ResourceMan::GetManager()->GetKeyName(moduleName, &name);
      continue;
    }
    int index = mnNumRows * col + row;
    cSPPaletteItem_s005c_7500* oldItem = mItems.mpBegin[index].mpObject;
    if (oldItem != 0) {
      oldItem->AddRef();
      if (oldItem->mIndex >= propInt) {
        if (oldItem->mIndex == propInt) {
          eastl::wstring name;
          EA::ResourceMan::GetManager()->GetKeyName(moduleName, &name);
        }
        oldItem->Release();
        continue;
      }
    }
    {
      AutoRefCount_s005c_7500<cSPPaletteItem_s005c_7500> item(new ("Editor", 0, 0, 0, 0) cSPPaletteItem_s005c_7500());
      if (item.mpObject != 0) {
        if (item->Init(((const EA::ResourceMan::Key_s005c_7500*)keyData)[i], propInt,
                       thumbnailGroupID))
          mItems.mpBegin[index] = item;
        else {
          eastl::wstring name;
          EA::ResourceMan::GetManager()->GetKeyName(moduleName, &name);
        }
      }
    }
    if (oldItem != 0)
      oldItem->Release();
  }
}
}  // namespace SP

// @ 0x005c8440
namespace SP {
cSPPalettePage_s005c_7500::~cSPPalettePage_s005c_7500() {}
}  // namespace SP

// @ 0x005c85d0
bool cSPPalettePage::CommonInit(EA::ResourceMan::Key const& key)
{
  (void)key;
  return false;
}

struct PageKeyFilter_s005c {          // the resource manager's key filter: any instance, one type, one group
  const void* vptr;
  uint32_t mInstance;
  uint32_t mGroup;
  uint32_t mType;
  uint32_t mExtra;
};
struct PageKeyVector_s005c {
  EA::ResourceMan::Key_s005c_7500* mpBegin;
  EA::ResourceMan::Key_s005c_7500* mpEnd;
  EA::ResourceMan::Key_s005c_7500* mpCapacity;
  uint32_t mAllocator[2];
  PageKeyVector_s005c() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~PageKeyVector_s005c() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct IKeySource_s005c {
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
  virtual void ListKeys(PageKeyVector_s005c* out, const PageKeyFilter_s005c* filter, int unused);  // +0x38
};
IKeySource_s005c* GetKeySource_s005c();   // 0x008de1a0
extern "C" char g_13eb898[];   // 0x013eb898 vtable of the key filter
extern "C" void* g_13eb394[];
// @ 0x005c8ad0
bool SP::cSPPalettePage_s005c_7500::Init(const EA::ResourceMan::Key_s005c_7500& key, uint32_t groupID,
                                         uint32_t overrideGroupID, uint32_t flags, int field10)
{
  if (CommonInit(key, flags)) {
    mField10 = field10;
    IKeySource_s005c* source = GetKeySource_s005c();
    PageKeyVector_s005c parts;
    PageKeyFilter_s005c filter;
    filter.vptr = g_13eb898;
    filter.mInstance = 0xffffffff;
    filter.mGroup = key.mGroup;
    filter.mType = 0xb1b104;
    filter.mExtra = 0xffffffff;
    filter.mGroup = (filter.mGroup & 0xff00ff) | 0x40006d00;
    source->ListKeys(&parts, &filter, 0);
    const EA::ResourceMan::Key_s005c_7500* it = parts.mpBegin;
    const EA::ResourceMan::Key_s005c_7500* end = parts.mpEnd;
    flags = (!mBool2c && overrideGroupID != 0) ? overrideGroupID : groupID;
    while (it != end) {
      ProcessPagePart(key, *it, flags);
      ++it;
    }
    filter.vptr = (char*)g_13eb394;
    return true;
  }
  return false;
}
