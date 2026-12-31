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
#include "eastl/wide_string.h"
#include "EA/Variant.h"
#include "SP/PropertyHelpers.h"
#include <new>
#include "EA/UTFWin/IWindow.h"
#include "SP/cSPPalettePageUI.h"
#include "SP/cPropertyList.h"
#include "EA/AutoRefCount.h"
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include "SP/PropertyHelpers.h"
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
  __declspec(noinline) AutoRefCount_s005c_7500& operator=(const AutoRefCount_s005c_7500& x) {  // 0x005766e0
    T* const pNew = x.mpObject;
    T* const pOld = mpObject;
    if (pNew != pOld) {
      if (pNew)
        pNew->AddRef();
      mpObject = pNew;
      if (pOld)
        pOld->Release();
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
  virtual void GetKeyName(const Key_s005c_7500& key, eastl::basic_string<wchar_t, eastl::allocator>* out);  // +0x7c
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
  bool CommonInit(const EA::ResourceMan::Key_s005c_7500* key, uint32_t flags);  // 0x005c85d0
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
extern "C" int __fastcall FUN_005c7f50(char* self, int unusedEdx)
{
    float zeroFloat;
    int selfAddr;
    int zeroInt;
    float oneFloat;
    zeroFloat = (float)((float)0);
    selfAddr = (int)((int)(self));
    int& selfRef = selfAddr;
    zeroInt = (int)((int)0);
    *(int*)((char*)(selfRef) + 4) = (int)(zeroInt);
    *(int*)((char*)(selfRef) + 8) = (int)((int)(unsigned char*)vtbl_cILayer);
    *(float*)((char*)(selfRef) + 20) = (float)(zeroFloat);
    *(float*)((char*)(selfRef) + 24) = (float)(zeroFloat);
    *(float*)((char*)(selfRef) + 28) = (float)(zeroFloat);
    *(float*)((char*)(selfRef) + 32) = (float)(zeroFloat);
    *(float*)((char*)(selfRef) + 36) = (float)(zeroFloat);
    *(float*)((char*)(selfRef) + 40) = (float)(zeroFloat);
    oneFloat = (float)((float)(*(float*)(unsigned char*)&kOne));
    *(int*)((char*)(selfRef)) = (int)((int)g_013f829c);
    *(int*)((char*)(selfRef) + 8) = (int)((int)g_013f828c);
    *(int*)((char*)(selfRef) + 12) = (int)((int)(-671062521));
    *(int*)((char*)(selfRef) + 16) = (int)(zeroInt);
    *(unsigned char*)((char*)(selfRef) + 44) = (unsigned char)((unsigned char)(zeroInt));
    *(unsigned char*)((char*)(selfRef) + 45) = (unsigned char)((unsigned char)(zeroInt));
    *(unsigned char*)((char*)(selfRef) + 72) = (unsigned char)((unsigned char)(zeroInt));
    *(unsigned char*)((char*)(selfRef) + 73) = (unsigned char)((unsigned char)(zeroInt));
    *(unsigned char*)((char*)(selfRef) + 74) = (unsigned char)((unsigned char)(zeroInt));
    *(float*)((char*)(selfRef) + 76) = (float)(oneFloat);
    *(int*)((char*)(selfRef) + 80) = (int)(zeroInt);
    *(int*)((char*)(selfRef) + 84) = (int)(zeroInt);
    *(int*)((char*)(selfRef) + 88) = (int)(zeroInt);
    *(int*)((char*)(selfRef) + 92) = (int)(zeroInt);
    *(int*)((char*)(selfRef) + 96) = (int)((int)(-1));
    *(int*)((char*)(selfRef) + 100) = (int)(zeroInt);
    *(int*)((char*)(selfRef) + 104) = (int)(zeroInt);
    *(int*)((char*)(selfRef) + 108) = (int)(zeroInt);
    *(int*)((char*)(selfRef) + 112) = (int)(zeroInt);
    *(int*)((char*)(selfRef) + 116) = (int)(zeroInt);
    *(int*)((char*)(selfRef) + 120) = (int)(zeroInt);
    return (int)(selfRef);
}

// @ 0x005c7ff0
namespace SP {
void cSPPalettePage_s005c_7500::ProcessPagePart(const EA::ResourceMan::Key_s005c_7500& pageName, const EA::ResourceMan::Key_s005c_7500& moduleName, uint32_t thumbnailGroupID)
{
  EA::AutoRefCount<SP::cPropertyList> propList;
  SP::PropertyManager()->GetPropertyList(moduleName.mInstance, moduleName.mGroup,
                                         propList.AsPPTypeParam());
  if (propList.mpObject) {
    uint32_t keyInst;
    if (!SP::GetPropertyAsKeyInstance(propList.mpObject, 0x1f7d3cf3, &keyInst)) {
      eastl::wide_string name;
      EA::ResourceMan::GetManager()->GetKeyName(moduleName, &name);
    }
    // Retail compares keyInst even when the property is missing and nothing was written to it.
    if (keyInst == pageName.mInstance) {
      int rowCount = 0;
      int colCount = 0;
      int keyCount = 0;
      EA::ResourceMan::Key_s005c_7500* keyData = 0;
      int* rowData = 0;
      int* colData = 0;
      int propInt = 0;

      GetPropertyAsKeyArray(propList.mpObject, 0xeeead734, (uint32_t*)&keyCount, (void**)&keyData);
      SP::GetPropertyAsInt32Array(propList.mpObject, 0xf8e99c4f, &rowCount, &rowData);
      SP::GetPropertyAsInt32Array(propList.mpObject, 0x22c47931, &colCount, &colData);
      if (*(int*)(*(char**)(*(char**)&SP::sAppProperties + 0x3c) + 0x118) != 0)
        TryGetUIntProperty((IPropertyMap*)propList.mpObject, 0x5383435, (unsigned int*)&propInt);

      if (keyCount != rowCount) {
        eastl::wide_string name;
        EA::ResourceMan::GetManager()->GetKeyName(moduleName, &name);
        keyCount = EA::min(keyCount, rowCount);
      }
      if (keyCount != colCount) {
        eastl::wide_string name;
        EA::ResourceMan::GetManager()->GetKeyName(moduleName, &name);
        keyCount = EA::min(keyCount, colCount);
      }

      for (int i = 0; i < keyCount; ++i) {
        int row = rowData[i];
        int col = colData[i];
        if (row < 0 || row >= mnNumRows) {
          eastl::wide_string name;
          EA::ResourceMan::GetManager()->GetKeyName(moduleName, &name);
        } else if (col < 0 || col >= mnNumColumns) {
          eastl::wide_string name;
          EA::ResourceMan::GetManager()->GetKeyName(moduleName, &name);
        } else {
          int index = mnNumRows * col + row;
          AutoRefCount_s005c_7500<cSPPaletteItem_s005c_7500> oldItem(mItems.mpBegin[index]);
          if (oldItem.mpObject && oldItem->mIndex >= propInt) {
            if (oldItem->mIndex == propInt) {
              eastl::wide_string name;
              EA::ResourceMan::GetManager()->GetKeyName(pageName, &name);
            }
            continue;
          }
          AutoRefCount_s005c_7500<cSPPaletteItem_s005c_7500> item(new ("Editor", 0, 0, 0, 0) cSPPaletteItem_s005c_7500());
          if (item.mpObject) {
            if (item->Init(keyData[i], propInt, thumbnailGroupID)) {
              mItems.mpBegin[index] = item;
            } else {
              eastl::wide_string name;
              EA::ResourceMan::GetManager()->GetKeyName(pageName, &name);
            }
          }
        }
      }
    }
  }
}
}  // namespace SP

// @ 0x005c8440
namespace SP {
cSPPalettePage_s005c_7500::~cSPPalettePage_s005c_7500() {}
}  // namespace SP

struct IVt_s005c85d0_0 {
    virtual void s0();
    virtual void s1();
};
struct IVt_s005c85d0_1 {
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
    virtual void s11(int, int, int);
};
struct IVt_s005c85d0_2 {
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
struct IVt_s005c85d0_3 {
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
struct IVt_s005c85d0_4 {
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
struct IVt_s005c85d0_5 {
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
struct IVt_s005c85d0_6 {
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
struct IVt_s005c85d0_7 {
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
struct IVt_s005c85d0_8 {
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
struct IVt_s005c85d0_9 {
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
struct IVt_s005c85d0_10 {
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
struct IVt_s005c85d0_11 {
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
struct IVt_s005c85d0_12 {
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
struct IVt_s005c85d0_13 {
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
struct IVt_s005c85d0_14 {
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
struct IVt_s005c85d0_15 {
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
struct IVt_s005c85d0_16 {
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
struct IVt_s005c85d0_17 {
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
struct IVt_s005c85d0_18 {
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
struct IVt_s005c85d0_19 {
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
struct IVt_s005c85d0_20 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct IVt_s005c85d0_21 {
    virtual void s0();
    virtual void s1();
};

struct cSPVector4;
namespace SP { bool GetPropertyAsVector4(const cPropertyList* list, unsigned int id, cSPVector4* out); }
struct SpRefSlot;
struct SpHandlerVec { void f(SpRefSlot* pos, const SpRefSlot& v); };   // SPEditors/SmallFunctions.cpp
extern "C" bool GetPropertyAsKey_006a1250(const SP::cPropertyList* list, unsigned int id, EA::ResourceMan::Key* out) throw(...);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x005c85d0
bool SP::cSPPalettePage_s005c_7500::CommonInit(const EA::ResourceMan::Key_s005c_7500* key, uint32_t flags)
{
    int zero;
    int self;
    int propertyManager;
    int oldPropertyList;
    int managerObj;
    int propertyListOut;
    int keyPtr;
    int keyType;
    int keyInstance;
    int manager2;
    int propertyList;
    int keyAddr;
    int hasProperty;
    int floatTypeCode;
    int variant;
    int floatPtr;
    int propList;
    int keyAddr2;
    int hasProperty2;
    int variant2;
    int floatPtr2;
    int keyAddr3;
    int hasProperty3;
    int variant3;
    int floatPtr3;
    int keyAddr4;
    int hasProperty4;
    int variant4;
    int floatPtr4;
    int keyAddr5;
    int hasProperty5;
    int variant5;
    int floatPtr5;
    int keyAddr6;
    int hasProperty6;
    int variant6;
    int floatPtr6;
    int keyAddr7;
    int hasProperty7;
    int variant7;
    int boolPtr7;
    unsigned char boolValue7;
    int vector4Out;
    int hasVector4;
    float vector4Value0;
    float vector4Value1;
    float vector4Value2;
    float vector4Value3;
    int propListA;
    int keyAddr8;
    int hasProperty8;
    int variant8;
    int floatPtr8;
    int keyAddr9;
    int hasProperty9;
    int variant9;
    int floatPtr9;
    float oneFloat;
    int intNine;
    int keyAddr10;
    int hasProperty10;
    int variant10;
    int floatPtr10;
    int keyAddr11;
    int hasProperty11;
    int oneInt;
    int variant11;
    int boolPtr11;
    unsigned char boolValue11;
    int keyAddr12;
    int hasProperty12;
    int variant12;
    int boolPtr12;
    unsigned char boolValue12;
    int keyAddr13;
    int hasProperty13;
    int variant13;
    int intPtr13;
    int intValue13;
    int keyAddr14;
    int hasProperty14;
    int variant14;
    int intPtr14;
    int intValue14;
    int keyInstanceOut;
    int propListB;
    int keyAddr15;
    int hasProperty15;
    int variant15;
    int uintPtr15;
    int uintValue15;
    int keyAddr16;
    int hasProperty16;
    int variant16;
    int intPtr16;
    int intValue16;
    int flagsValue;
    int keyInstanceField;
    int keyAddr17;
    int hasProperty17;
    int variant17;
    int boolPtr17;
    unsigned char boolValue17;
    int keyAddr18;
    int hasProperty18;
    int variant18;
    int boolPtr18;
    unsigned char boolValue18;
    int rowCount;
    int itemCount;
    int index;
    int handlerVec;
    int slotRef;
    int nextSlot;
    int emptySlot;
    int handlerVecView;
    int slotObject;
    int rowCount2;
    int itemCount2;
    bool successResult;
    bool failResult;
    int propertyListLocal;
    int vector4Local[4];
    zero = (int)((int)0);
    self = (int)((int)this);
    propertyListLocal = (int)(zero);
    propertyManager = (int)SP::PropertyManager();
    oldPropertyList = (int)(propertyListLocal);
    managerObj = (int)(propertyManager);
    if (oldPropertyList != zero) {
        IVt_s005c85d0_0* __restrict rq1 = (IVt_s005c85d0_0*)(oldPropertyList);
        propertyListLocal = (int)(zero);
        _ReadWriteBarrier();
        rq1->s1();
    }
    propertyListOut = (int)((int)&propertyListLocal);
    keyPtr = (int)key;
    keyType = (int)(*(int*)((char*)(keyPtr) + 8));
    keyInstance = (int)(*(int*)((char*)(keyPtr)));
    manager2 = (int)(managerObj);
    ((IVt_s005c85d0_1*)(manager2))->s11((int)(keyInstance), (int)(keyType), (int)(propertyListOut));
    propertyList = (int)(propertyListLocal);
    if (propertyList != zero) {
        keyAddr = (int)((int)&*(int*)&key);
        hasProperty = (int)((IVt_s005c85d0_2*)(propertyList))->s9((int)((int)35214313), (int)(keyAddr));
        floatTypeCode = (int)((int)EA::Variant::kTypeFloat);
        if ((unsigned char)(hasProperty) != (unsigned char)0) {
            variant = (int)(*(int*)&key);
            if ((unsigned short)*(unsigned short*)((char*)(variant) + 18) == (unsigned short)(floatTypeCode)) {
                floatPtr = (int)((const EA::Variant*)(variant))->GetFloat();
                *(float*)((char*)(self) + 20) = (float)(*(float*)((char*)(floatPtr)));
            }
        }
        propList = (int)(propertyListLocal);
        if (propList != zero) {
            keyAddr2 = (int)((int)&*(int*)&key);
            hasProperty2 = (int)((IVt_s005c85d0_3*)(propList))->s9((int)((int)35214314), (int)(keyAddr2));
            if ((unsigned char)(hasProperty2) != (unsigned char)0) {
                variant2 = (int)(*(int*)&key);
                if ((unsigned short)*(unsigned short*)((char*)(variant2) + 18) == (unsigned short)(floatTypeCode)) {
                    floatPtr2 = (int)((const EA::Variant*)(variant2))->GetFloat();
                    *(float*)((char*)(self) + 24) = (float)(*(float*)((char*)(floatPtr2)));
                }
            }
            propList = (int)(propertyListLocal);
            if (propList != zero) {
                keyAddr3 = (int)((int)&*(int*)&key);
                hasProperty3 = (int)((IVt_s005c85d0_4*)(propList))->s9((int)((int)(-1331601142)), (int)(keyAddr3));
                if ((unsigned char)(hasProperty3) != (unsigned char)0) {
                    variant3 = (int)(*(int*)&key);
                    if ((unsigned short)*(unsigned short*)((char*)(variant3) + 18) == (unsigned short)(floatTypeCode)) {
                        floatPtr3 = (int)((const EA::Variant*)(variant3))->GetFloat();
                        *(float*)((char*)(self) + 40) = (float)(*(float*)((char*)(floatPtr3)));
                    }
                }
                propList = (int)(propertyListLocal);
                if (propList != zero) {
                    keyAddr4 = (int)((int)&*(int*)&key);
                    hasProperty4 = (int)((IVt_s005c85d0_5*)(propList))->s9((int)((int)(-1331601143)), (int)(keyAddr4));
                    if ((unsigned char)(hasProperty4) != (unsigned char)0) {
                        variant4 = (int)(*(int*)&key);
                        if ((unsigned short)*(unsigned short*)((char*)(variant4) + 18) == (unsigned short)(floatTypeCode)) {
                            floatPtr4 = (int)((const EA::Variant*)(variant4))->GetFloat();
                            *(float*)((char*)(self) + 36) = (float)(*(float*)((char*)(floatPtr4)));
                        }
                    }
                    propList = (int)(propertyListLocal);
                    if (propList != zero) {
                        keyAddr5 = (int)((int)&*(int*)&key);
                        hasProperty5 = (int)((IVt_s005c85d0_6*)(propList))->s9((int)((int)(-1331601139)), (int)(keyAddr5));
                        if ((unsigned char)(hasProperty5) != (unsigned char)0) {
                            variant5 = (int)(*(int*)&key);
                            if ((unsigned short)*(unsigned short*)((char*)(variant5) + 18) == (unsigned short)(floatTypeCode)) {
                                floatPtr5 = (int)((const EA::Variant*)(variant5))->GetFloat();
                                *(float*)((char*)(self) + 32) = (float)(*(float*)((char*)(floatPtr5)));
                            }
                        }
                        propList = (int)(propertyListLocal);
                        if (propList != zero) {
                            keyAddr6 = (int)((int)&*(int*)&key);
                            hasProperty6 = (int)((IVt_s005c85d0_7*)(propList))->s9((int)((int)(-1331601140)), (int)(keyAddr6));
                            if ((unsigned char)(hasProperty6) != (unsigned char)0) {
                                variant6 = (int)(*(int*)&key);
                                if ((unsigned short)*(unsigned short*)((char*)(variant6) + 18) == (unsigned short)(floatTypeCode)) {
                                    floatPtr6 = (int)((const EA::Variant*)(variant6))->GetFloat();
                                    *(float*)((char*)(self) + 28) = (float)(*(float*)((char*)(floatPtr6)));
                                }
                            }
                            propList = (int)(propertyListLocal);
                        }
                    }
                }
            }
        }
        *(unsigned char*)((char*)(self) + 72) = (unsigned char)((unsigned char)(zero));
        if (propList != zero) {
            keyAddr7 = (int)((int)&*(int*)&key);
            hasProperty7 = (int)((IVt_s005c85d0_8*)(propList))->s9((int)((int)95274299), (int)(keyAddr7));
            if ((unsigned char)(hasProperty7) != (unsigned char)0) {
                variant7 = (int)(*(int*)&key);
                if ((unsigned short)*(unsigned short*)((char*)(variant7) + 18) == (unsigned short)1) {
                    boolPtr7 = (int)((const EA::Variant*)(variant7))->GetBool();
                    boolValue7 = (unsigned char)(*(unsigned char*)((char*)(boolPtr7)));
                    *(unsigned char*)((char*)(self) + 72) = (unsigned char)(boolValue7);
                }
            }
            propList = (int)(propertyListLocal);
        }
        vector4Out = (int)((int)&vector4Local);
        hasVector4 = (int)SP::GetPropertyAsVector4((const SP::cPropertyList*)propList, 95273289, (cSPVector4*)vector4Out);
        if ((unsigned char)(hasVector4) != (unsigned char)0) {
            vector4Value0 = (float)((*(float*)&vector4Local));
            *(float*)((char*)(self) + 56) = (float)(vector4Value0);
            vector4Value1 = (float)((*(float*)&vector4Local[1]));
            *(float*)((char*)(self) + 48) = (float)(vector4Value1);
            vector4Value2 = (float)((*(float*)&vector4Local[2]));
            *(float*)((char*)(self) + 60) = (float)(vector4Value2);
            vector4Value3 = (float)((*(float*)&vector4Local[3]));
            *(float*)((char*)(self) + 52) = (float)(vector4Value3);
        }
        propListA = (int)(propertyListLocal);
        if (propListA != zero) {
            keyAddr8 = (int)((int)&*(int*)&key);
            hasProperty8 = (int)((IVt_s005c85d0_9*)(propListA))->s9((int)((int)96052809), (int)(keyAddr8));
            if ((unsigned char)(hasProperty8) != (unsigned char)0) {
                variant8 = (int)(*(int*)&key);
                if ((unsigned short)*(unsigned short*)((char*)(variant8) + 18) == (unsigned short)(floatTypeCode)) {
                    floatPtr8 = (int)((const EA::Variant*)(variant8))->GetFloat();
                    *(float*)((char*)(self) + 76) = (float)(*(float*)((char*)(floatPtr8)));
                }
            }
            propListA = (int)(propertyListLocal);
            if (propListA != zero) {
                keyAddr9 = (int)((int)&*(int*)&key);
                hasProperty9 = (int)((IVt_s005c85d0_10*)(propListA))->s9((int)((int)95273330), (int)(keyAddr9));
                if ((unsigned char)(hasProperty9) != (unsigned char)0) {
                    variant9 = (int)(*(int*)&key);
                    if ((unsigned short)*(unsigned short*)((char*)(variant9) + 18) == (unsigned short)(floatTypeCode)) {
                        floatPtr9 = (int)((const EA::Variant*)(variant9))->GetFloat();
                        *(float*)((char*)(self) + 64) = (float)(*(float*)((char*)(floatPtr9)));
                    }
                }
                propListA = (int)(propertyListLocal);
            }
        }
        oneFloat = (float)((float)(1.0f));
        *(float*)((char*)(self) + 68) = (float)(oneFloat);
        intNine = (int)((int)9);
        do {
            if (propListA != zero) {
                keyAddr10 = (int)((int)&*(int*)&key);
                hasProperty10 = (int)((IVt_s005c85d0_11*)(propListA))->s9((int)((int)95273357), (int)(keyAddr10));
                if ((unsigned char)(hasProperty10) != (unsigned char)0) {
                    variant10 = (int)(*(int*)&key);
                    if ((unsigned short)*(unsigned short*)((char*)(variant10) + 18) == (unsigned short)(floatTypeCode)) {
                        floatPtr10 = (int)((const EA::Variant*)(variant10))->GetFloat();
                        *(float*)((char*)(self) + 68) = (float)(*(float*)((char*)(floatPtr10)));
                    }
                }
                propListA = (int)(propertyListLocal);
                if (propListA != zero) {
                    keyAddr11 = (int)((int)&*(int*)&key);
                    hasProperty11 = (int)((IVt_s005c85d0_12*)(propListA))->s9((int)((int)95770222), (int)(keyAddr11));
                    oneInt = (int)((int)1);
                    if ((unsigned char)(hasProperty11) != (unsigned char)0) {
                        variant11 = (int)(*(int*)&key);
                        if ((unsigned short)*(unsigned short*)((char*)(variant11) + 18) == (unsigned short)(oneInt)) {
                            boolPtr11 = (int)((const EA::Variant*)(variant11))->GetBool();
                            boolValue11 = (unsigned char)(*(unsigned char*)((char*)(boolPtr11)));
                            *(unsigned char*)((char*)(self) + 73) = (unsigned char)(boolValue11);
                        }
                    }
                    propListA = (int)(propertyListLocal);
                    if (propListA == zero) {
                        break;
                    }
                    keyAddr12 = (int)((int)&*(int*)&key);
                    hasProperty12 = (int)((IVt_s005c85d0_13*)(propListA))->s9((int)((int)95772041), (int)(keyAddr12));
                    if ((unsigned char)(hasProperty12) != (unsigned char)0) {
                        variant12 = (int)(*(int*)&key);
                        if ((unsigned short)*(unsigned short*)((char*)(variant12) + 18) == (unsigned short)(oneInt)) {
                            boolPtr12 = (int)((const EA::Variant*)(variant12))->GetBool();
                            boolValue12 = (unsigned char)(*(unsigned char*)((char*)(boolPtr12)));
                            *(unsigned char*)((char*)(self) + 74) = (unsigned char)(boolValue12);
                        }
                    }
                    propListA = (int)(propertyListLocal);
                    if (propListA == zero) {
                        break;
                    }
                    keyAddr13 = (int)((int)&*(int*)&key);
                    hasProperty13 = (int)((IVt_s005c85d0_14*)(propListA))->s9((int)((int)816403735), (int)(keyAddr13));
                    if ((unsigned char)(hasProperty13) != (unsigned char)0) {
                        variant13 = (int)(*(int*)&key);
                        if ((unsigned short)*(unsigned short*)((char*)(variant13) + 18) == (unsigned short)(intNine)) {
                            intPtr13 = (int)((const EA::Variant*)(variant13))->GetInt();
                            intValue13 = (int)(*(int*)((char*)(intPtr13)));
                            *(int*)((char*)(self) + 80) = (int)(intValue13);
                        }
                    }
                    propListA = (int)(propertyListLocal);
                    if (propListA == zero) {
                        break;
                    }
                    keyAddr14 = (int)((int)&*(int*)&key);
                    hasProperty14 = (int)((IVt_s005c85d0_15*)(propListA))->s9((int)((int)54169282), (int)(keyAddr14));
                    if ((unsigned char)(hasProperty14) != (unsigned char)0) {
                        variant14 = (int)(*(int*)&key);
                        if ((unsigned short)*(unsigned short*)((char*)(variant14) + 18) == (unsigned short)(intNine)) {
                            intPtr14 = (int)((const EA::Variant*)(variant14))->GetInt();
                            intValue14 = (int)(*(int*)((char*)(intPtr14)));
                            *(int*)((char*)(self) + 84) = (int)(intValue14);
                        }
                    }
                    propListA = (int)(propertyListLocal);
                    break;
                }
            }
            oneInt = (int)((int)1);
        } while (0);
        keyInstanceOut = (int)(self + (int)100);
        GetPropertyAsKey_006a1250((const SP::cPropertyList*)propListA, (unsigned int)-935303177, (EA::ResourceMan::Key*)keyInstanceOut);
        propListB = (int)(propertyListLocal);
        if (propListB != zero) {
            keyAddr15 = (int)((int)&*(int*)&key);
            hasProperty15 = (int)((IVt_s005c85d0_16*)(propListB))->s9((int)((int)156835687), (int)(keyAddr15));
            if ((unsigned char)(hasProperty15) != (unsigned char)0) {
                variant15 = (int)(*(int*)&key);
                if ((unsigned short)*(unsigned short*)((char*)(variant15) + 18) == (unsigned short)10) {
                    uintPtr15 = (int)((const EA::Variant*)(variant15))->GetUint32();
                    uintValue15 = (int)(*(int*)((char*)(uintPtr15)));
                    *(int*)((char*)(self) + 88) = (int)(uintValue15);
                }
            }
            propListB = (int)(propertyListLocal);
            if (propListB != zero) {
                keyAddr16 = (int)((int)&*(int*)&key);
                hasProperty16 = (int)((IVt_s005c85d0_17*)(propListB))->s9((int)((int)461838038), (int)(keyAddr16));
                if ((unsigned char)(hasProperty16) != (unsigned char)0) {
                    variant16 = (int)(*(int*)&key);
                    if ((unsigned short)*(unsigned short*)((char*)(variant16) + 18) == (unsigned short)(intNine)) {
                        intPtr16 = (int)((const EA::Variant*)(variant16))->GetInt();
                        intValue16 = (int)(*(int*)((char*)(intPtr16)));
                        *(int*)((char*)(self) + 92) = (int)(intValue16);
                    }
                }
                propListB = (int)(propertyListLocal);
            }
        }
        flagsValue = (int)((int)flags);
        if (flagsValue != zero) {
            *(int*)((char*)(self) + 12) = (int)(flagsValue);
        } else {
            keyInstanceField = (int)(self + (int)12);
            SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)propListB, 900803620, (unsigned int*)keyInstanceField);
            propListB = (int)(propertyListLocal);
        }
        if (propListB != zero) {
            keyAddr17 = (int)((int)&*(int*)&key);
            hasProperty17 = (int)((IVt_s005c85d0_18*)(propListB))->s9((int)((int)86800782), (int)(keyAddr17));
            if ((unsigned char)(hasProperty17) != (unsigned char)0) {
                variant17 = (int)(*(int*)&key);
                if ((unsigned short)*(unsigned short*)((char*)(variant17) + 18) == (unsigned short)(oneInt)) {
                    boolPtr17 = (int)((const EA::Variant*)(variant17))->GetBool();
                    boolValue17 = (unsigned char)(*(unsigned char*)((char*)(boolPtr17)));
                    *(unsigned char*)((char*)(self) + 44) = (unsigned char)(boolValue17);
                }
            }
            propListB = (int)(propertyListLocal);
            if (propListB != zero) {
                keyAddr18 = (int)((int)&*(int*)&key);
                hasProperty18 = (int)((IVt_s005c85d0_19*)(propListB))->s9((int)((int)91129431), (int)(keyAddr18));
                if ((unsigned char)(hasProperty18) != (unsigned char)0) {
                    variant18 = (int)(*(int*)&key);
                    if ((unsigned short)*(unsigned short*)((char*)(variant18) + 18) == (unsigned short)(oneInt)) {
                        boolPtr18 = (int)((const EA::Variant*)(variant18))->GetBool();
                        boolValue18 = (unsigned char)(*(unsigned char*)((char*)(boolPtr18)));
                        *(unsigned char*)((char*)(self) + 45) = (unsigned char)(boolValue18);
                    }
                }
                propListB = (int)(propertyListLocal);
            }
        }
        rowCount = (int)(*(int*)((char*)(self) + 84));
        itemCount = (int)(rowCount * (int)*(int*)((char*)(self) + 80));
        index = (int)((int)0);
        if (itemCount > (int)0) {
            handlerVec = (int)(self + (int)112);
            do {
                slotRef = (int)(*(int*)((char*)(handlerVec) + 4));
                *(int*)&key = zero;
                if ((unsigned int)(slotRef) < (unsigned int)*(int*)((char*)(handlerVec) + 8)) {
                    nextSlot = (int)(slotRef + (int)4);
                    *(int*)((char*)(handlerVec) + 4) = (int)(nextSlot);
                    if (slotRef != zero) {
                        *(int*)((char*)(slotRef)) = (int)(zero);
                    }
                } else {
                    emptySlot = (int)((int)&*(int*)&key);
                    handlerVecView = (int)(handlerVec);
                    ((SpHandlerVec*)handlerVecView)->f((SpRefSlot*)slotRef, *(const SpRefSlot*)emptySlot);
                    slotObject = (int)(*(int*)&key);
                    if (slotObject != zero) {
                        ((IVt_s005c85d0_20*)(slotObject))->s2();
                    }
                }
                rowCount2 = (int)(*(int*)((char*)(self) + 84));
                itemCount2 = (int)(rowCount2 * (int)*(int*)((char*)(self) + 80));
                index = (int)(index + (int)1);
            } while (index < itemCount2);
            propListB = (int)(propertyListLocal);
        }
        if (propListB != zero) {
            ((IVt_s005c85d0_21*)(propListB))->s1();
        }
        successResult = true;
        return (bool)(successResult);
    }
    failResult = false;
    return (bool)(failResult);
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
  if (CommonInit(&key, flags)) {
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
