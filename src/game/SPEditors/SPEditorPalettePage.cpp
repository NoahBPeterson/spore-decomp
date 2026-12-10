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
using SP::cSPPalettePage;

// ---- items of slice s005c7500 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char* g_pEditor;  // 0x015fd918
extern "C" const char g_13eb430[];  // kEditorAllocName
void* operator new(unsigned int n, const char* name, int flags, unsigned int debugFlags,
                   const char* file, int line);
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
  void DoInsertValue(T* position, const T& value);  // 0x005c8480
  void push_back(const T& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) T(value);
    else
      DoInsertValue(mpEnd, value);
  }
  T* begin() { return mpBegin; }
  T* end() { return mpEnd; }
};
}
void operator_delete__(void* p);  // 0x00f47380
namespace eastl {
extern wchar_t gEmptyWString;  // 0x01667bac
}
namespace eastl {
class wstring {
 public:
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  wstring()
      : mpBegin(&gEmptyWString), mpEnd(&gEmptyWString), mpCapacity(&gEmptyWString + 1) {}
  ~wstring() { DeallocateSelf(); }
  void DeallocateSelf() {  // 0x00933960 when out of line
    if ((mpCapacity - mpBegin) > 1 && mpBegin)
      operator_delete__(mpBegin);
  }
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
IManager* GetManager();  // 0x0067dcd0
}
}
// EA::Variant seen through the typed accessors the palette code calls (type id at +0x12).
struct PropertyVariant_s005c_7500 {
  char pad00[0x12];
  uint16_t mTypeId;  // +0x12
  bool* GetBool();      // 0x0041e920
  int* GetInt();        // 0x0041e990
  uint32_t* GetUInt();  // 0x0041ea00
  float* GetFloat();    // 0x0041ea70
};
class cPropertyList_s005c_7500 {
 public:
  virtual int AddRef();
  virtual int Release();
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
  virtual bool GetProperty(uint32_t id, const PropertyVariant_s005c_7500** out);  // +0x24
};
class IPropertyManager {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  virtual void GetPropertyList(uint32_t instance, uint32_t group, cPropertyList_s005c_7500*& out);  // +0x2c
};
IPropertyManager* PropertyManager();  // 0x0067de30
bool GetPropertyAsKeyInstance(void* list, uint32_t id, uint32_t* out);              // 0x006a12a0
bool GetPropertyAsKeyArray(void* list, uint32_t id, int* count, void** data);  // 0x006a0ae0
bool GetPropertyAsIntArray(void* list, uint32_t id, int* count, void** data);  // 0x006a07d0
bool GetPropertyAsInt(void* list, uint32_t id, int* out);                           // 0x00410370
bool GetPropertyAsVector4(void* list, uint32_t id, float* out);                     // 0x006a1160
bool GetPropertyAsKey(void* list, uint32_t id, void* out);                          // 0x006a1250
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
  bool CommonInit(const EA::ResourceMan::Key_s005c_7500& key, uint32_t layoutInstanceID);  // 0x005c85d0
  bool Init(const EA::ResourceMan::Key_s005c_7500& key, uint32_t unused, uint32_t partArg, uint32_t layoutInstanceID,
            float itemHeight);  // 0x005c8ad0

  bool mBool2c;                // +0x2c
  bool mBool2d;                // +0x2d
  char pad2e[2];
  float mFloat30;              // +0x30
  float mFloat34;              // +0x34
  float mFloat38;              // +0x38
  float mFloat3c;              // +0x3c
  float mFloat40;              // +0x40
  float mFloat44;              // +0x44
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
extern float g_one;  // 0x01485720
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

// @ 0x005c7ff0
namespace SP {
void cSPPalettePage_s005c_7500::ProcessPagePart(const EA::ResourceMan::Key_s005c_7500& pageName, const EA::ResourceMan::Key_s005c_7500& moduleName, uint32_t thumbnailGroupID)
{
  AutoRefCount_s005c_7500<cPropertyList_s005c_7500> propList;
  PropertyManager()->GetPropertyList(moduleName.mInstance, moduleName.mGroup,
                                     propList.AsOutParam());
  if (propList.mpObject == 0)
    return;

  uint32_t keyInst;
  if (!GetPropertyAsKeyInstance(propList.mpObject, 0x1f7d3cf3, &keyInst)) {
    eastl::wstring name;
    EA::ResourceMan::GetManager()->GetKeyName(moduleName, &name);
  }
  if (keyInst != pageName.mInstance)
    return;

  int keyCount = 0;
  int rowCount = 0;
  int colCount = 0;
  void* keyData = 0;
  void* rowData = 0;
  void* colData = 0;
  int propInt = 0;

  GetPropertyAsKeyArray(propList.mpObject, 0xeeead734, &keyCount, &keyData);
  GetPropertyAsIntArray(propList.mpObject, 0xf8e99c4f, &rowCount, &rowData);
  GetPropertyAsIntArray(propList.mpObject, 0x22c47931, &colCount, &colData);
  if (*(int*)(*(char**)(g_pEditor + 0x3c) + 0x118) != 0)
    GetPropertyAsInt(propList.mpObject, 0x5383435, &propInt);

  if (keyCount != rowCount) {
    eastl::wstring name;
    EA::ResourceMan::GetManager()->GetKeyName(moduleName, &name);
    keyCount = EA::min(keyCount, rowCount);
  }
  if (keyCount != colCount) {
    eastl::wstring name;
    EA::ResourceMan::GetManager()->GetKeyName(moduleName, &name);
    keyCount = EA::min(keyCount, colCount);
  }

  for (int i = 0; i < keyCount; i++) {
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
      AutoRefCount_s005c_7500<cSPPaletteItem_s005c_7500> item(new (g_13eb430, 0, 0, 0, 0) cSPPaletteItem_s005c_7500());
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

// Typed property reads, as the original's inlined GetProperty<T> instances do them: the list is tested and its
// virtual GetProperty (slot 9) called, then the variant's type id is compared.
static inline bool ReadFloatProp(cPropertyList_s005c_7500* list, uint32_t id, float& out) {
  const PropertyVariant_s005c_7500* v;
  if (list && list->GetProperty(id, &v) && v->mTypeId == 13) {
    out = *const_cast<PropertyVariant_s005c_7500*>(v)->GetFloat();
    return true;
  }
  return false;
}
static inline bool ReadBoolProp(cPropertyList_s005c_7500* list, uint32_t id, bool& out) {
  const PropertyVariant_s005c_7500* v;
  if (list && list->GetProperty(id, &v) && v->mTypeId == 1) {
    out = *const_cast<PropertyVariant_s005c_7500*>(v)->GetBool();
    return true;
  }
  return false;
}
static inline bool ReadIntProp(cPropertyList_s005c_7500* list, uint32_t id, int& out) {
  const PropertyVariant_s005c_7500* v;
  if (list && list->GetProperty(id, &v) && v->mTypeId == 9) {
    out = *const_cast<PropertyVariant_s005c_7500*>(v)->GetInt();
    return true;
  }
  return false;
}
static inline bool ReadUIntProp(cPropertyList_s005c_7500* list, uint32_t id, uint32_t& out) {
  const PropertyVariant_s005c_7500* v;
  if (list && list->GetProperty(id, &v) && v->mTypeId == 10) {
    out = *const_cast<PropertyVariant_s005c_7500*>(v)->GetUInt();
    return true;
  }
  return false;
}

// The editor's page-part source: its slot 14 (+0x38) lists the page parts that match a query.
struct PagePartQuery_s005c_7500 {
  const void* mpVtable;  // +0x00  g_13eb898 while alive, g_13eb394 (the base) once destroyed
  int mField04;          // +0x04
  uint32_t mGroup;       // +0x08
  uint32_t mField0c;     // +0x0c
  int mField10;          // +0x10
};
struct PagePartList_s005c_7500 {
  EA::ResourceMan::Key_s005c_7500* mpBegin;
  EA::ResourceMan::Key_s005c_7500* mpEnd;
  EA::ResourceMan::Key_s005c_7500* mpCapacity;
};
class IPagePartSource_s005c_7500 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
  virtual void GetParts(PagePartList_s005c_7500* out, const PagePartQuery_s005c_7500* query,
                        int flags);  // +0x38
};
IPagePartSource_s005c_7500* EditorObjectError();  // 0x008de1a0
extern "C" char g_13eb898[];
extern "C" char g_13eb394[];

// @ 0x005c85d0
// Reads the page's layout properties from the property list named by `key`, then makes
// mnNumRows * mnNumColumns empty item slots.
namespace SP {
bool cSPPalettePage_s005c_7500::CommonInit(const EA::ResourceMan::Key_s005c_7500& key, uint32_t layoutInstanceID)
{
  AutoRefCount_s005c_7500<cPropertyList_s005c_7500> propList;
  IPropertyManager* manager = PropertyManager();
  manager->GetPropertyList(key.mInstance, key.mGroup, propList.AsOutParam());
  if (propList.mpObject != 0) {
    ReadFloatProp(propList.mpObject, 0x21953e9, mFloat14);
    ReadFloatProp(propList.mpObject, 0x21953ea, mFloat18);
    ReadFloatProp(propList.mpObject, 0xb0a1610a, mFloat28);
    ReadFloatProp(propList.mpObject, 0xb0a16109, mFloat24);
    ReadFloatProp(propList.mpObject, 0xb0a1610d, mFloat20);
    ReadFloatProp(propList.mpObject, 0xb0a1610c, mFloat1c);

    mBool48 = false;
    ReadBoolProp(propList.mpObject, 0x5adc53b, mBool48);

    float borders[4];
    if (GetPropertyAsVector4(propList.mpObject, 0x5adc149, borders)) {
      mFloat38 = borders[0];
      mFloat30 = borders[1];
      mFloat3c = borders[2];
      mFloat34 = borders[3];
    }

    ReadFloatProp(propList.mpObject, 0x5b9a649, mFloat4c);
    ReadFloatProp(propList.mpObject, 0x5adc172, mFloat40);
    mFloat44 = g_one;
    ReadFloatProp(propList.mpObject, 0x5adc18d, mFloat44);
    ReadBoolProp(propList.mpObject, 0x5b5566e, mBool49);
    ReadBoolProp(propList.mpObject, 0x5b55d89, mBool4a);
    ReadIntProp(propList.mpObject, 0x30a95517, mnNumRows);
    ReadIntProp(propList.mpObject, 0x33a8ec2, mnNumColumns);

    GetPropertyAsKey(propList.mpObject, 0xc84067f7, &mCategoryKey1);
    ReadUIntProp(propList.mpObject, 0x9591f67, mField58);
    ReadIntProp(propList.mpObject, 0x1b8716d6, mField5c);

    if (layoutInstanceID != 0)
      mLayoutInstanceID = layoutInstanceID;
    else
      GetPropertyAsKeyInstance(propList.mpObject, 0x35b12c24, &mLayoutInstanceID);

    ReadBoolProp(propList.mpObject, 0x52c798e, mBool2c);
    ReadBoolProp(propList.mpObject, 0x56e8657, mBool2d);

    for (int i = 0; i < mnNumColumns * mnNumRows; i++) {
      AutoRefCount_s005c_7500<cSPPaletteItem_s005c_7500> empty;
      mItems.push_back(empty);
    }
    return true;
  }
  return false;
}
}  // namespace SP

// @ 0x005c8ad0
namespace SP {
bool cSPPalettePage_s005c_7500::Init(const EA::ResourceMan::Key_s005c_7500& key, uint32_t unused, uint32_t partArg,
                                     uint32_t layoutInstanceID, float itemHeight)
{
  if (CommonInit(key, layoutInstanceID)) {
    mField10 = *(int*)&itemHeight;

    PagePartQuery_s005c_7500 query;
    query.mpVtable = g_13eb898;
    query.mField04 = -1;
    query.mGroup = (key.mGroup & 0xff00ff) | 0x40006d00;
    query.mField0c = 0xb1b104;
    query.mField10 = -1;
    PagePartList_s005c_7500 parts = {0, 0, 0};
    EditorObjectError()->GetParts(&parts, &query, 0);

    uint32_t useArg = (!mBool2c && partArg != 0) ? partArg : unused;
    for (EA::ResourceMan::Key_s005c_7500* part = parts.mpBegin; part != parts.mpEnd; ++part)
      ProcessPagePart(key, *part, useArg);

    query.mpVtable = g_13eb394;
    if (parts.mpBegin != 0 && ((int*)parts.mpBegin)[-1] != 0)
      operator_delete__(parts.mpBegin);
    return true;
  }
  return false;
}
}  // namespace SP
