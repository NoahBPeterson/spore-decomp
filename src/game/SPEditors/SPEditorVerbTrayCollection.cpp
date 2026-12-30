// src/game/SPEditors/SPEditorVerbTrayCollection.cpp -- migrated from slice(s) s005e8470 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorVerbTrayCollection.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/ResourceMan/Key.h"
#include "game/types.h"
#include "SP/cSPEditorVerbTrayCollection.h"
#include "eastl/allocator.h"
#include "cSPUILayout.h"
#include "SP/cSPVerbTrayCollection.h"
#include <string.h>
#include <ctype.h>
struct RBNode; RBNode* RBTreeIncrement(RBNode* n);

// ---- items of slice s005e8470 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
struct rbtree_node_base_s005e_8470 {
  rbtree_node_base_s005e_8470* mpNodeRight;
  rbtree_node_base_s005e_8470* mpNodeLeft;
  rbtree_node_base_s005e_8470* mpNodeParent;
  char mColor;
};
}
// The definition of 0x00605980 lives in SPVerbTrayCollection.cpp as
// SP::BaseB::Init.  Use the same class and signature
// here so this translation unit emits the identical decorated call target.
namespace EA { namespace UTFWin { class IWindow_s0060_5870; } }
struct ResourceKey {
  uint32_t mInstance;  // +0x0
  uint32_t mType;      // +0x4
  uint32_t mGroup;     // +0x8
};
namespace SP {
class __declspec(novtable) BaseB {
 public:
  void Init(EA::UTFWin::IWindow_s0060_5870* a, ResourceKey key, const ResourceKey* b, int c, bool d);  // 0x00605980
  virtual void InitTrays(ResourceKey propList, const ResourceKey* trayKeys, int trayCount);           // 0x00605f90
};
}
namespace SP {
class cSPVerbTrayCollection_s005e_8470 : public BaseB {
 public:
  __forceinline void InitTrays(EA::ResourceMan::Key key, int a, int b) { this->BaseB::InitTrays(*(ResourceKey*)&key, (const ResourceKey*)a, b); }
};
}
namespace SP {
class cSPEditorVerbTrayCollection_s005e_8470 : public cSPVerbTrayCollection_s005e_8470 {
 public:
  void Init(EA::ResourceMan::Key key, int a, int b);
  void FUN_005e8940(int a, EA::ResourceMan::Key key, int b, int c, int d);
  void LayoutCollection();  // 0x005e89f0 (SP::cSPEditorVerbTrayCollection::LayoutCollection)
  char pad00[0x24];
  char mCompare[4];                   // +0x28 (mWindowsToVerbTrays)
  eastl::rbtree_node_base_s005e_8470 mAnchor;    // +0x2c
  unsigned int mnSize;                // +0x3c
  char pad40[4];
  uint32_t mLayoutStyle;              // +0x44
  char pad48[4];
  uint32_t mJustification;            // +0x4c
};
}
// ---- items of slice s005e8470 end

// @ 0x005e8940
namespace SP {
void cSPEditorVerbTrayCollection_s005e_8470::FUN_005e8940(int a, EA::ResourceMan::Key key, int b, int c, int d)
{
  this->BaseB::Init((EA::UTFWin::IWindow_s0060_5870*)a, *(ResourceKey*)&key, (const ResourceKey*)b, c, *(bool*)&d);
}
}  // namespace SP

// @ 0x005e8980
namespace SP {
void cSPEditorVerbTrayCollection_s005e_8470::Init(EA::ResourceMan::Key key, int a, int b)
{ InitTrays(key, a, b); }
}  // namespace SP

// ---- helpers for 0x005e89f0 begin.
// The generated headers' IWindow / cSPEditorVerbIconTray have a different virtual order and
// eastl::vector has no copy constructor; these stand-ins keep the slice's codegen exactly.
extern "C" void EASTL_allocator_deallocate(void* p);  // 0x00f47380
void* operator new[](unsigned int n, const char* name, int flags, unsigned int debugFlags,
                     const char* file, int line);  // 0x00f473a0

namespace EA {
template <typename T>
class AutoRefCount_s005e_8470 {
 public:
  T* mpObject;
  AutoRefCount_s005e_8470& operator=(T* p) {
    if (p != mpObject) {
      T* const pTemp = mpObject;
      if (p) p->AddRef();
      mpObject = p;
      if (pTemp) pTemp->Release();
    }
    return *this;
  }
  ~AutoRefCount_s005e_8470() { if (mpObject) mpObject->Release(); }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}

namespace eastl {
struct false_type_s005e_8470 { false_type_s005e_8470() {} };
template <typename It> class generic_iterator_s005e_8470 { public:
  It mIterator;
  generic_iterator_s005e_8470() : mIterator(0) {}
  explicit generic_iterator_s005e_8470(It p) : mIterator(p) {}
  It base() const { return mIterator; }
};
template <typename T>
generic_iterator_s005e_8470<T*> uninitialized_copy_impl_s005e_8470(generic_iterator_s005e_8470<T*> first, generic_iterator_s005e_8470<T*> last, generic_iterator_s005e_8470<T*> dest, false_type_s005e_8470);  // 0x00829110
template <typename T> inline T* uninitialized_copy_ptr_s005e_8470(T* first, T* last, T* result) {
  const generic_iterator_s005e_8470<T*> i(uninitialized_copy_impl_s005e_8470(generic_iterator_s005e_8470<T*>(first), generic_iterator_s005e_8470<T*>(last), generic_iterator_s005e_8470<T*>(result), false_type_s005e_8470()));
  return i.base();
}
struct sp_vector_allocator_s005e_8470 {
  void* allocate(unsigned int n) {
    return ::operator new[](n, "Editor", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
  }
  sp_vector_allocator_s005e_8470() {}
  explicit sp_vector_allocator_s005e_8470(const char*) {}
  void deallocate(void* p) {
    if (p && ((int*)p)[-1] != 0) EASTL_allocator_deallocate(p);
  }
};
template <typename T, typename A = sp_vector_allocator_s005e_8470>
class vector_s005e_8470 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  A mAllocator;
  T* DoAllocate(unsigned int n) { return n ? (T*)mAllocator.allocate(n * sizeof(T)) : 0; }
  __forceinline vector_s005e_8470(const vector_s005e_8470& x) : mAllocator(x.mAllocator) {
    mpBegin = DoAllocate(x.size());
    mpEnd = mpBegin;
    mpCapacity = mpBegin + x.size();
    mpEnd = uninitialized_copy_ptr_s005e_8470(x.mpBegin, x.mpEnd, mpBegin);
  }
  ~vector_s005e_8470() {
    for (T* p = mpBegin; p < mpEnd; ++p) p->~T();
    mAllocator.deallocate(mpBegin);
  }
  bool empty() const { return mpBegin == mpEnd; }
  unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
  T& operator[](unsigned int i) { return mpBegin[i]; }
  const T& operator[](unsigned int i) const { return mpBegin[i]; }
};
}

namespace EA {
template <typename T> class RectT_s005e_8470 { public:
  T x1, y1, x2, y2;
  RectT_s005e_8470() {}
  RectT_s005e_8470(const RectT_s005e_8470& r) : x1(r.x1), y1(r.y1), x2(r.x2), y2(r.y2) {}
};
namespace UTFWin {
class IWindow_s005e_8470 {
 public:
  virtual void pv00(); virtual void pv04(); virtual void pv08(); virtual void pv0c();
  virtual void pv10(); virtual void pv14(); virtual void pv18(); virtual void pv1c();
  virtual void pv20(); virtual void pv24(); virtual void pv28(); virtual void pv2c();
  virtual void pv30(); virtual void pv34(); virtual const RectT_s005e_8470<float>& GetArea(); virtual void pv3c();
  virtual void pv40(); virtual void pv44(); virtual void pv48(); virtual void pv4c();
  virtual void pv50(); virtual void pv54(); virtual void pv58(); virtual void pv5c();
  virtual void pv60(); virtual void pv64(); virtual void pv68(); virtual void pv6c();
  virtual void pv70(); virtual void pv74(); virtual void pv78();
  virtual void SetFlag(int flag, bool value);  // +0x7c
  virtual void SetCaption(const wchar_t* text);  // +0x80
};
}
}

namespace SP {
class cSPEditorVerbIconTray_s005e_8470 {
 public:
  virtual int AddRef(); virtual int Release(); virtual void pv08(); virtual void pv0c();
  virtual void pv10(); virtual void pv14(); virtual void pv18(); virtual void pv1c();
  virtual void pv20(); virtual void pv24(); virtual void pv28(); virtual void pv2c();
  virtual void pv30();
  virtual void SetLevel(float level);  // +0x34
  virtual bool UsesFullSize();  // +0x38
  virtual void Layout();  // +0x3c

  float GetWidth();   // 0x00c373e0
  float GetHeight();  // 0x005e5ef0
  void SetArea(const EA::RectT_s005e_8470<float>& area);  // 0x005e63b0
};

typedef eastl::vector_s005e_8470<EA::AutoRefCount_s005e_8470<cSPEditorVerbIconTray_s005e_8470> > TrayVector_s005e_8470;
struct TrayMapNode_s005e_8470 : public eastl::rbtree_node_base_s005e_8470 {
  EA::AutoRefCount_s005e_8470<EA::UTFWin::IWindow_s005e_8470> first;  // +0x10
  TrayVector_s005e_8470 second;                                       // +0x14
};

enum {
  kLayoutVertical_s005e_8470 = 0x3eb432,
  kLayoutVerticalReverse_s005e_8470 = 0xe816f049,
  kLayoutHorizontal_s005e_8470 = 0x406ccc4a,
  kLayoutHorizontalReverse_s005e_8470 = 0xe864ba60,
  kJustifyFill_s005e_8470 = 0xb5ac9c22,
  kJustifyLeft_s005e_8470 = 0xfea10e68,
  kJustifyCenter_s005e_8470 = 0x72d447d1
};
}  // namespace SP
// ---- helpers for 0x005e89f0 end

// @ 0x005e89f0
namespace SP {
void cSPEditorVerbTrayCollection_s005e_8470::LayoutCollection() {
  for (eastl::rbtree_node_base_s005e_8470* pNode = mAnchor.mpNodeLeft; pNode != &mAnchor;
       pNode = ((eastl::rbtree_node_base_s005e_8470*)RBTreeIncrement((RBNode*)(pNode)))) {
    TrayMapNode_s005e_8470* const pEntry = (TrayMapNode_s005e_8470*)pNode;
    TrayVector_s005e_8470 trays(pEntry->second);
    EA::UTFWin::IWindow_s005e_8470* const pWindow = pEntry->first;
    if (!trays.empty()) {
      const EA::RectT_s005e_8470<float> area = pWindow->GetArea();
      const int count = (int)trays.size();
      float y = 0.0f;
      float x = 0.0f;
      float totalWidth = 0.0f;
      float totalHeight = 0.0f;
      int i;

      cSPEditorVerbIconTray_s005e_8470* pFirst = 0;
      for (i = 0; i < count; i++) {
        if (trays[i]->UsesFullSize()) {
          pFirst = trays[i];
          break;
        }
      }
      if (!pFirst) pFirst = trays[0];
      float firstWidth = pFirst->GetWidth();
      float firstHeight = pFirst->GetHeight();

      for (i = 0; i < count; i++) {
        totalWidth += trays[i]->GetWidth();
        totalHeight += trays[i]->GetHeight();
      }

      float slotHeight;
      if (mLayoutStyle == kLayoutVertical_s005e_8470 || mLayoutStyle == kLayoutVerticalReverse_s005e_8470)
        slotHeight = (area.y2 - area.y1) / (float)count;
      else
        slotHeight = area.y2 - area.y1;
      float slotWidth;
      if (mLayoutStyle == kLayoutHorizontal_s005e_8470 || mLayoutStyle == kLayoutHorizontalReverse_s005e_8470)
        slotWidth = (area.x2 - area.x1) / (float)count;
      else
        slotWidth = area.x2 - area.x1;

      if (mJustification == kJustifyCenter_s005e_8470) {
        if (mLayoutStyle == kLayoutVertical_s005e_8470 || mLayoutStyle == kLayoutVerticalReverse_s005e_8470)
          y = ((area.y2 - area.y1) - totalHeight) * 0.5f;
        else
          x = ((area.x2 - area.x1) - totalWidth) * 0.5f;
      }

      EA::RectT_s005e_8470<float> rect;
      for (i = 0; i < count; i++) {
        cSPEditorVerbIconTray_s005e_8470* pTray = trays[i];
        if (mJustification == kJustifyFill_s005e_8470) {
          rect.x1 = x;
          rect.x2 = slotWidth + x;
          rect.y1 = y;
          rect.y2 = slotHeight + y;
          if (mLayoutStyle == kLayoutVertical_s005e_8470 || mLayoutStyle == kLayoutVerticalReverse_s005e_8470)
            y = rect.y2;
          else
            x = rect.x2;
        } else if (mJustification == kJustifyLeft_s005e_8470 || mJustification == kJustifyCenter_s005e_8470) {
          if (mLayoutStyle == kLayoutVertical_s005e_8470 || mLayoutStyle == kLayoutVerticalReverse_s005e_8470) {
            const float height = pTray->GetHeight();
            float width = pTray->UsesFullSize() ? slotWidth : pTray->GetWidth();
            if (mLayoutStyle == kLayoutVerticalReverse_s005e_8470) {
              rect.x2 = slotWidth;
              rect.x1 = slotWidth - width;
            } else {
              rect.x1 = x;
              rect.x2 = width + x;
            }
            rect.y1 = y;
            rect.y2 = height + y;
            y = rect.y2;
          } else {
            const float width = pTray->GetWidth();
            float height = pTray->UsesFullSize() ? slotHeight : pTray->GetHeight();
            if (mLayoutStyle == kLayoutHorizontalReverse_s005e_8470)
              height = slotHeight;
            else {
              rect.y1 = y;
              height = height + y;
            }
            rect.y2 = height;
            rect.x1 = x;
            rect.x2 = width + x;
            x = rect.x2;
          }
        }
        pTray->SetArea(rect);
      }
    }
  }
}
}  // namespace SP
