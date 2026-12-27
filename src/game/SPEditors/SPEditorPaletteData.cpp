// src/game/SPEditors/SPEditorPaletteData.cpp -- migrated from slice(s) s005c6340, s005c53c0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorPaletteData.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/cSPPaletteCategory.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPPalette.h"
#include "SP/cSPPaletteCategoryUI.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/Server.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cSPEditorColorPicker.h"
#include "SP/cSPEditorPageControls.h"
#include "SP/cSPEditorPaintLikeThis.h"
#include "SP/cSPPaletteCategory.h"
#include "SP/cSPPaletteItem.h"
#include "SP/cSPPalettePage.h"
#include "SP/cSPPaletteSubCategoryUI.h"
#include "SP/cSPSwatch.h"
#include "cSPUILayout.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/Variant.h"
#include "SP/cISPPaletteItemUI.h"
#include "SP/cPropertyList.h"
#include "SP/cSPPaletteItemRollover.h"
#include "SP/cSPPaletteItemUI.h"
#include "SP/cSPPaletteItemUISelectable.h"
#include "cSPUIPropertyLayout.h"
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include <new>
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
namespace EA { namespace ResourceMan { class Manager; }}
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager * GetManager(); }}
struct SpRefSlot;
namespace EA { namespace ResourceMan { class Key; } }
struct cSPPalettePage_s005c_7f00 {  // defined in SPEditors/SmallFunctions.cpp
    int GetItem(int);  // 0x005c7f00
};
struct SpHandlerVec {  // defined in SPEditors/SmallFunctions.cpp
    void f(SpRefSlot*, SpRefSlot const&);  // 0x005c8480
};
namespace SP {
struct Ed1880Ext {  // defined in SPEditors/SPEditorPaletteItem.cpp
    bool Init_005c6810(EA::ResourceMan::Key const&, int, unsigned int);  // 0x005c6810
}; }
namespace SP {
 }
void operator delete[](void*);  // 0x00f47380

// ---- items of slice s005c53c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cSPPaletteCategory_s005c_1d70;
}
namespace SP {
class cSPPalettePage_s005c_1d70;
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
};
}
namespace SP {
class cSPPalettePage_s005c_1d70 {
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
  cSPPalettePage_s005c_1d70();  // 0x005c7f50
  bool Init(Key* key, uint32_t a, uint32_t b, uint32_t c, uint32_t d);  // 0x005c8ad0
};
}
namespace SP {
class cSPPaletteCategory_s005c_1d70 {
 public:
  virtual void v0();
  virtual int AddRef();
  virtual int Release();
  char pad4[0x8];
  cSPPalettePage_s005c_1d70** mPagesBegin;  // +0xc
  cSPPalettePage_s005c_1d70** mPagesEnd;    // +0x10
  char pad14[0x20];
  cSPPaletteCategory_s005c_1d70** mSubBegin;  // +0x34
  cSPPaletteCategory_s005c_1d70** mSubEnd;    // +0x38
  char pad3c[0xc];
  uint32_t mRegionFilter;  // +0x48
  uint32_t mSortKey;       // +0x4c
  char pad50[4];
  uint32_t mNameLocal;  // +0x54
  uint32_t mNameSrc;    // +0x58
  char pad5c[0x18];
  int mId;  // +0x74
  char pad78[0x18];
  cSPPaletteCategory_s005c_1d70();                                       // 0x005c2020
  void Init(Key* key, uint32_t group);                        // 0x005c1e20
  __forceinline void Shutdown() { ((::SP::cSPPaletteCategory*)this)->Shutdown(); }  // 0x005c2230
  bool HasSubCategory(cSPPaletteCategory_s005c_1d70* c);                 // 0x005c1d40
  void AddSubCategory(cSPPaletteCategory_s005c_1d70* c);                 // 0x005c22b0
  void AddPage(cSPPalettePage_s005c_1d70* p);                            // 0x005c2390
  cSPPalettePage_s005c_1d70* GetPage(int i);                             // 0x005c1ce0
 public:
    SP::cSPPaletteCategory_s005c_1d70* FindSubCategory(unsigned int);
};
}
namespace SP {
class RefCountVTemplate {
 public:
  RefCountVTemplate() { mRefCount = 0; }
  virtual ~RefCountVTemplate() {}
  virtual int AddRef() = 0;             // 0x005454f0
  virtual int Release() = 0;            // 0x00453540
  virtual int GetReferenceCount() { return mRefCount; }  // 0x004535b0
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
struct CatRef {
  cSPPaletteCategory_s005c_1d70* mpObject;
  CatRef() : mpObject(0) {}
  CatRef(cSPPaletteCategory_s005c_1d70* p) : mpObject(p) { if (p) p->AddRef(); }
  CatRef(const CatRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~CatRef() { if (mpObject) mpObject->Release(); }
  cSPPaletteCategory_s005c_1d70* operator->() const { return mpObject; }
  operator cSPPaletteCategory_s005c_1d70*() const { return mpObject; }
};
struct CatRefNoDtor {
  cSPPaletteCategory_s005c_1d70* mpObject;
  CatRefNoDtor(cSPPaletteCategory_s005c_1d70* p) : mpObject(p) { if (p) p->AddRef(); }
};
struct CatVector {
  cSPPaletteCategory_s005c_1d70** mBegin;
  cSPPaletteCategory_s005c_1d70** mEnd;
  cSPPaletteCategory_s005c_1d70** mCap;
  CatVector() : mBegin(0), mEnd(0), mCap(0) {}
  ~CatVector();  // 0x005c7f10, out of line
  __forceinline void insert(cSPPaletteCategory_s005c_1d70** pos, const CatRef& val, cSPPaletteCategory_s005c_1d70* raw) {
    if ((pos == mEnd) && (mEnd != mCap))
      ::new ((CatRef*)(mEnd++)) CatRef(raw);
    else
      ((::SpHandlerVec*)this)->f((SpRefSlot*)(pos), (*(SpRefSlot const*)(const_cast<cSPPaletteCategory_s005c_1d70**>(&val.mpObject))));
  }
  __forceinline void push_back_raw(const CatRefNoDtor& val, cSPPaletteCategory_s005c_1d70* raw) {
    if (mEnd < mCap) {
      ::new ((CatRef*)(mEnd++)) CatRef(raw);
    } else {
      ((::SpHandlerVec*)this)->f((SpRefSlot*)(mEnd), (*(SpRefSlot const*)(const_cast<cSPPaletteCategory_s005c_1d70**>(&val.mpObject))));
      raw = val.mpObject;
    }
    if (raw)
      raw->Release();
  }
};
}
namespace SP {
class cSPPalette_s005c_53c0 : public RefCountVTemplate, public IUnknown32 {
 public:
  CatVector mCats;  // +0xc, eastl::vector<AutoRefCount<cSPPaletteCategory>>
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
  virtual int AddRef() = 0;   // 0x00804910
  virtual int Release() = 0;  // 0x00834200
  void ShutdownChildren();                                   // 0x005c5c20
  __declspec(noinline) int CountItems(cSPPalettePage_s005c_1d70* page, int* pOut);           // 0x005c5c50
  __declspec(noinline) bool AllItemsListed(cSPPalettePage_s005c_1d70* page, cSPPaletteCategory_s005c_1d70* cat);  // 0x005c5cc0
  __declspec(noinline) cSPPaletteCategory_s005c_1d70* FindCategory(int id);                  // 0x005c5df0
  __declspec(noinline) void AddCategory(cSPPaletteCategory_s005c_1d70* cat);                 // 0x005c5f00
  void LoadDefinitionPart(Key* key);                         // 0x005c6010
};
}
// ---- items of slice s005c53c0 end

// ---- items of slice s005c6340 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
namespace EA {
template <typename T>
class AutoRefCount_s005c_6340 {
 public:
  T* mpObject;
  AutoRefCount_s005c_6340() : mpObject(0) {}
  AutoRefCount_s005c_6340(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s005c_6340() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s005c_6340& operator=(T* p) {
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
  T*& AsOutParam() {
    if (mpObject) {
      T* const p = mpObject;
      mpObject = 0;
      p->Release();
    }
    return mpObject;
  }
  T** AsPPTypeParam();  // 0x00a16f40 (out of line)
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005c_6340 {
 public:
  RefCountVTemplate_s005c_6340() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005c_6340() {}
  virtual int AddRef();
  virtual int Release();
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
class IResourceFilter {
 public:
  virtual ~IResourceFilter() {}
  virtual bool IsValid(const EA::ResourceMan::Key& key) = 0;
};
}
}
namespace EA {
namespace ResourceMan {
class StandardFileFilter : public IResourceFilter {
 public:
  StandardFileFilter(uint32_t instanceID, uint32_t groupID, uint32_t typeID, uint32_t subtypeID)
      : mInstanceID(instanceID), mGroupID(groupID), mTypeID(typeID), mSubtypeID(subtypeID) {}
  virtual bool IsValid(const EA::ResourceMan::Key& key);
  uint32_t mInstanceID;
  uint32_t mGroupID;
  uint32_t mTypeID;
  uint32_t mSubtypeID;
};
}
}
using EA::AutoRefCount_s005c_6340;
namespace eastl {
template <typename T, int kAllocatorWords = 2>
class sp_vector {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[kAllocatorWords];
  sp_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~sp_vector() {
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }
  T* begin() { return mpBegin; }
  T* end() { return mpEnd; }
};  // namespace eastl
}
namespace EA {
namespace ResourceMan {
class IResourceManager {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
  virtual int GetResourceKeyList(eastl::sp_vector<EA::ResourceMan::Key>* keys, IResourceFilter* filter, int flags);  // +0x38
};
}
}
namespace SP {
bool GetPropertyAsKeyInstance(cPropertyList const* list, uint32_t id, uint32_t* result);  // 0x006a12a0
}
namespace SP {
extern "C" bool GetPropertyAsKeyGroup(cPropertyList const* list, uint32_t id, uint32_t* result) throw(...);     // 0x006a12e0
}
namespace SP {
                                                // 0x0067de30
}
namespace SP {
enum eModelType_s005c_6340 {};
}
namespace SP {
class cSPPaletteCategory_s005c_6340;
}
namespace SP {
class cSPPalette_s005c_6340 : public EA::RefCountVTemplate_s005c_6340<int>, public EA::COM::IUnknown32_s005c_6340 {
 public:
  eastl::sp_vector<AutoRefCount_s005c_6340<cSPPaletteCategory_s005c_6340>, 1> mCategories;  // +0xc
  unsigned int mLayoutInstanceID;     // +0x1c
  unsigned int mImageGroupID;         // +0x20
  unsigned int mOptionalImageGroupID; // +0x24
  int mStartupCategory;               // +0x28
  eModelType_s005c_6340 mModelType;              // +0x2c
  unsigned int mPaletteGroupID;       // +0x30
  unsigned int mParam34;              // +0x34
  int mThemeIndex;                    // +0x38
  unsigned int mParam3c;              // +0x3c

  virtual int AddRef();
  virtual int Release();
  bool Init_005c6810(const EA::ResourceMan::Key& key, unsigned int param3c, unsigned int param34, unsigned int imageGroupID,
            unsigned int optionalImageGroupID, int startupCategory, eModelType_s005c_6340 modelType);
  __forceinline void LoadDefinitionPart(const EA::ResourceMan::Key& key) {
    ((cSPPalette_s005c_53c0*)this)->LoadDefinitionPart((SP::Key*)&key);
  }
};
}
namespace SP {
inline bool GetIntProperty(cPropertyList* list, uint32_t id, int& value) {
  EA::Variant const* prop;
  if (list->GetProperty(id, &prop) && prop->mTypeId == 9) {
    value = *prop->GetInt();
    return true;
  }
  return false;
}
}
// ---- items of slice s005c6340 end

// @ 0x005c5c20
namespace SP {
void cSPPalette_s005c_53c0::ShutdownChildren()
{
  int count = (int)(mCats.mEnd - mCats.mBegin);
  for (int i = 0; i < count; i++)
    mCats.mBegin[i]->Shutdown();
}
}  // namespace SP

// @ 0x005c5c50
namespace SP {
int cSPPalette_s005c_53c0::CountItems(cSPPalettePage_s005c_1d70* page, int* pOut)
{
  int unassigned = 0;
  int total = 0;
  int n = (int)(page->mItemsEnd - page->mItemsBegin);
  for (int i = 0; i < n; i++) {
    cSPPaletteItem_s005c_53c0* item = ((cSPPaletteItem_s005c_53c0*)((::cSPPalettePage_s005c_7f00*)page)->GetItem(i));
    if (item) {
      total++;
      if (item->mRegion == -1)
        unassigned++;
      else
        total++;
    }
  }
  *pOut = unassigned;
  return total;
}
}  // namespace SP

// @ 0x005c5cc0
namespace SP {
bool cSPPalette_s005c_53c0::AllItemsListed(cSPPalettePage_s005c_1d70* page, cSPPaletteCategory_s005c_1d70* cat)
{
  int seen = 0;
  int fixed = 0;
  int nPages = (int)(cat->mPagesEnd - cat->mPagesBegin);
  int nItems = (int)(page->mItemsEnd - page->mItemsBegin);
  for (int i = 0; i < nItems; i++) {
    cSPPaletteItem_s005c_53c0* item = ((cSPPaletteItem_s005c_53c0*)((::cSPPalettePage_s005c_7f00*)page)->GetItem(i));
    if (!item)
      continue;
    seen++;
    Key* ik = &item->mItemKey;
    bool listed = false;
    for (int j = 0; j < nPages; j++) {
      cSPPalettePage_s005c_1d70* other = cat->GetPage(j);
      if (other->m5c == 1) {
        int nOther = (int)(other->mItemsEnd - other->mItemsBegin);
        for (int k = 0; k < nOther; k++) {
          cSPPaletteItem_s005c_53c0* o = ((cSPPaletteItem_s005c_53c0*)((::cSPPalettePage_s005c_7f00*)other)->GetItem(k));
          if (o && o->mItemKey.mInstance == ik->mInstance &&
              o->mItemKey.mType == ik->mType &&
              o->mItemKey.mGroup == ik->mGroup) {
            listed = true;
            break;
          }
        }
        if (listed)
          break;
      }
    }
    if (listed) {
      ((SP::Ed1880Ext*)item)->Init_005c6810((*(EA::ResourceMan::Key const*)(ik)), -1, item->mThumbKey_Group);
      fixed++;
    }
  }
  return fixed == seen;
}
}  // namespace SP

// @ 0x005c5df0
namespace SP {
cSPPaletteCategory_s005c_1d70* cSPPalette_s005c_53c0::FindCategory(int id)
{
  cSPPaletteCategory_s005c_1d70** end = mCats.mEnd;
  for (cSPPaletteCategory_s005c_1d70** it = mCats.mBegin; it != end; ++it) {
    if ((*it)->mId == id)
      return (*it);
    cSPPaletteCategory_s005c_1d70* r = ((cSPPaletteCategory_s005c_1d70*)((SP::cSPPaletteCategory_s005c_1d70*)(*it))->FindSubCategory(id));
    if (r)
      return r;
  }
  return 0;
}
}  // namespace SP

// @ 0x005c5e30
namespace SP {
cSPPalette_s005c_53c0::cSPPalette_s005c_53c0()
{
  m24 = 0;
  m28 = 0;
  m2c = 0;
  m30 = 0;
  m34 = 0;
  m20 = 0x8511b8a;
  m38 = -1;
  m3c = -1;
}
}  // namespace SP

// @ 0x005c5e90


extern "C" unsigned char g_013f7fc4[];
extern "C" unsigned char g_013f7fd4[];
extern "C" void __fastcall FUN_005c5e90(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    t1003 = (int)((int)(self));
    t1005 = (int)(t1003 + (int)12);
    *(int*)((char*)(t1003)) = (int)((int)g_013f7fd4);
    *(int*)((char*)(t1003) + 8) = (int)((int)g_013f7fc4);
    t1006 = (int)(*(int*)((char*)(t1005) + 4));
    t1007 = (int)(t1006 - (int)*(int*)((char*)(t1005)));
    t1009 = (int)(t1007 >> (int)2);
    t1010 = (int)((int)0);
    if (t1009 > (int)0) {
        do {
            t1011 = (int)(*(int*)((char*)(t1005)));
            t1012 = (int)(*(int*)((char*)(t1011) + (t1010)*4));
            ((SP::cSPPaletteCategory_s005c_1d70*)(t1012))->Shutdown();
            t1010 = (int)(t1010 + (int)1);
        } while (t1010 < t1009);
    }
    t1016 = (int)(t1005);
    ((SP::CatVector*)(t1016))->~CatVector();
    *(int*)((char*)(t1003) + 8) = (int)((int)vtbl_cEditorResource);
    *(int*)((char*)(t1003)) = (int)((int)g_13ec458);
    return;
}

// @ 0x005c5f00
namespace SP {
void cSPPalette_s005c_53c0::AddCategory(cSPPaletteCategory_s005c_1d70* cat)
{
  if (!cat)
    return;
  uint32_t key = cat->mSortKey;
  cSPPaletteCategory_s005c_1d70** it = mCats.mBegin;
  cSPPaletteCategory_s005c_1d70** end = mCats.mEnd;
  if (it != end) do {
    CatRef cur(*it);
    if (cur->mSortKey > key) {
      mCats.insert(it, CatRef(cat), cat);
      return;
    }
  } while (++it != end);
  mCats.push_back_raw(CatRefNoDtor(cat), cat);
}
}  // namespace SP

// ---- declarations for 0x005c6010 (moved from slices/s005c53c0/s005c53c0.cpp) ----
void* operator new(unsigned int size, const char* name, int, int, int, int);
namespace SP {
struct IProp_s005c_6010 {
  virtual void v0();
  virtual int Release();
};
bool GetPropertyArray_s005c_6010(IProp_s005c_6010* prop, uint32_t id, int* count, Key** data);         // 0x006a0ae0
extern "C" bool GetPropertyAsKey_006a1250(IProp_s005c_6010* prop, uint32_t id, Key* out);
__forceinline void GetPropertyAsKey_s005c_6010(IProp_s005c_6010* prop, uint32_t id, Key* out) { GetPropertyAsKey_006a1250(prop, id, out); }
struct AppGlobals3_s005c_6010 { char pad[0x118]; int mFlag; };
struct AppGlobals_s005c_6010 { char pad[0x3c]; AppGlobals3_s005c_6010* mSub; };

}

// @ 0x005c6010
namespace SP {
__declspec(noinline) void cSPPalette_s005c_53c0::LoadDefinitionPart(Key* defKey)
{
  IProp_s005c_6010* prop = 0;
  SP::cIPropertyManager* pm = SP::PropertyManager();
  if (prop) {
    IProp_s005c_6010* t = prop;
    prop = 0;
    t->Release();
  }
  pm->GetPropertyList(defKey->mInstance, defKey->mGroup, (SP::cPropertyList **)&prop);
  if (!prop)
    return;

  int count = 0;
  Key* data;
  GetPropertyArray_s005c_6010(prop, 0xf21e733c, &count, &data);
  for (int i = 0; i < count; i++) {
    Key* k = data + i;
    cSPPalettePage_s005c_1d70* page;
    page = new ("Editor", 0, 0, 0, 0) cSPPalettePage_s005c_1d70();
    if (page)
      page->AddRef();
    if (!page->Init(k, m30, m34, m28, m2c)) {
      if (page) {
        // The two arms keep page in EBX and parent in EBP until VC9 merges them.
        if (reinterpret_cast<unsigned>(page) & 0x100)
          page->Release();
        else
          page->Release();
      }
      continue;
    }
    Key catKey = page->mCategoryKey;
    Key parentKey = {0, 0, 0};
    IProp_s005c_6010* p2 = 0;
    pm = SP::PropertyManager();
    if (p2) {
      IProp_s005c_6010* t = p2;
      p2 = 0;
      t->Release();
    }
    if (pm->GetPropertyList(catKey.mInstance, catKey.mGroup, (SP::cPropertyList **)&p2))
      GetPropertyAsKey_s005c_6010(p2, 0xb35d7835, &parentKey);

    cSPPaletteCategory_s005c_1d70* parent = 0;
    cSPPaletteCategory_s005c_1d70* cat = 0;
    cSPPaletteCategory_s005c_1d70* f = FindCategory(catKey.mInstance);
    if (f) {
      f->AddRef();
      cat = f;
    }
    if (parentKey.mInstance) {
      cSPPaletteCategory_s005c_1d70* pf = FindCategory(parentKey.mInstance);
      if (pf) {
        pf->AddRef();
        parent = pf;
      } else {
        cSPPaletteCategory_s005c_1d70* n = new ("Editor", 0, 0, 0, 0) cSPPaletteCategory_s005c_1d70();
        if (n) {
          n->AddRef();
          parent = n;
          n->Init(&parentKey, m24);
          AddCategory(n);
        }
      }
    }
    if (!cat) {
      cSPPaletteCategory_s005c_1d70* n = new ("Editor", 0, 0, 0, 0) cSPPaletteCategory_s005c_1d70();
      if (n) {
        n->AddRef();
        cat = n;
        n->Init(&catKey, m24);
        if (!parent)
          AddCategory(n);
      }
    }
    if (parent) {
      if (!parent->HasSubCategory(cat))
        parent->AddSubCategory(cat);
    }
    if (cat) {
      bool skip = false;
      if (((AppGlobals_s005c_6010*)SP::sAppProperties)->mSub->mFlag != 0 && (((char*)cat->mPagesEnd - (char*)cat->mPagesBegin) & ~3) != 0 &&
          AllItemsListed(page, cat)) {
        int n;
        int c = CountItems(page, &n);
        if (c == n)
          skip = true;
      }
      if (!skip)
        cat->AddPage(page);
    }
    if (parent)
      parent->Release();
    if (cat)
      cat->Release();
    if (p2)
      p2->Release();
    page->Release();
  }
  if (prop)
    prop->Release();
}
}  // namespace SP

// @ 0x005c6340
namespace SP {
bool cSPPalette_s005c_6340::Init_005c6810(const EA::ResourceMan::Key& key, unsigned int param3c, unsigned int param34, unsigned int imageGroupID, unsigned int optionalImageGroupID, int startupCategory, eModelType_s005c_6340 modelType)
{
  mParam3c = param3c;
  AutoRefCount_s005c_6340<cPropertyList> list;
  cIPropertyManager* pm = SP::PropertyManager();
  pm->GetPropertyList(key.mInstance, key.mGroup, &list.AsOutParam());
  if (list) {
    GetIntProperty(list, 0x332b28b, mThemeIndex);
    GetPropertyAsKeyGroup(list, 0x2233661, &mPaletteGroupID);
    mParam34 = param34;
    if (imageGroupID)
      mImageGroupID = imageGroupID;
    else
      GetPropertyAsKeyInstance(list, 0xc46ec042, &mImageGroupID);
    mOptionalImageGroupID = optionalImageGroupID;
    mStartupCategory = startupCategory;
    mModelType = modelType;
    EA::ResourceMan::IResourceManager* rm = (EA::ResourceMan::IResourceManager *)EA::ResourceMan::GetManager();
    eastl::sp_vector<EA::ResourceMan::Key> keys;
    EA::ResourceMan::StandardFileFilter filter(0xffffffff, (uint8_t)key.mInstance | 0x406b6b00, 0xb1b104,
                                               0xffffffff);
    rm->GetResourceKeyList(&keys, &filter, 0);
    EA::ResourceMan::Key* const end = keys.end();
    for (EA::ResourceMan::Key* it = keys.begin(); it != end; ++it) {
      EA::ResourceMan::Key partKey = *it;
      LoadDefinitionPart(partKey);
    }
    return true;
  }
  return false;
}
}  // namespace SP
