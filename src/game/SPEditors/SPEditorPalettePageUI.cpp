// src/game/SPEditors/SPEditorPalettePageUI.cpp -- migrated from slice(s) s005c9070, s005c9230, s005c85d0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorPalettePageUI.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "cSPUILayout.h"

// unnamed retail callees and globals (address in the comment)
static const float g_one = 1.0f;  // 0x01485720
#include <new>
#include "SP/cSPPalettePageUI.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cSPPaletteItem.h"
#include "SP/cSPPalettePage.h"
namespace SP {
struct cSPPaletteItemRollover_s005c_6340 {  // defined in SPEditors/SPEditorPaletteItemUI.cpp
    void Shutdown();  // 0x005c7320
}; }
void operator delete[](void*);  // 0x00f47380
struct WindowAreaVec4;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4*);  // 0x00805ea0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
using SP::cSPPaletteItem;

// ---- items of slice s005c85d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_half = 0.5f;  // 0x01471064 (0.5f, the grid-cell centring bias)
#define PV(n) virtual void pv##n();
namespace EA {
template <typename T>
class AutoRefCount_s005c_85d0 {
 public:
  T* mpObject;
  AutoRefCount_s005c_85d0() : mpObject(0) {}
  AutoRefCount_s005c_85d0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s005c_85d0() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s005c_85d0& operator=(T* p) {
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
};  // namespace EA
}
using EA::AutoRefCount_s005c_85d0;
namespace eastl {
template <typename T>
class sp_vector {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[2];
  sp_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~sp_vector();  // 0x005c7f10
  T* begin() { return mpBegin; }
  T* end() { return mpEnd; }
};  // namespace eastl
}
class IRefCount_s005c_85d0 {
 public:
  virtual int AddRef();
  virtual int Release();
};
class cBase1 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5)
  int mPad4, mPad8;
};
class cRefObj : public cBase1, public IRefCount_s005c_85d0 {
 public:
  virtual void Accept(int value);  // +0x18
  void Shutdown();                 // 0x005c7320
};
class cRefNode : public cBase1, public IRefCount_s005c_85d0 {
 public:
  virtual void Accept(int value);  // +0x18
};

namespace EA {
namespace UTFWin {
class IWindow_s005c_85d0 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
  PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24)
  PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
  virtual void SetFlag(int flag, int value);  // +0x7c
};  // namespace UTFWin
}
}
using EA::UTFWin::IWindow_s005c_85d0;
class cRefVector {
 public:
  cRefNode** mpBegin;
  cRefNode** mpEnd;
  cRefNode** mpCapacity;
  int mAllocator[2];
  cRefVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~cRefVector();
};
class cUIVtblA {
 public:
  virtual ~cUIVtblA() {}
  PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
};
class cUIRefCountBase {
 public:
  cUIRefCountBase() : mRefCount(0) {}
  virtual ~cUIRefCountBase() {}
  virtual int AddRef();
  virtual int Release();
  int mRefCount;                          // +0x8
};
class cUIVtblB : public cUIRefCountBase {
 public:
  virtual ~cUIVtblB() {}
  PV(3) PV(4) PV(5) PV(6) PV(7)
};
class cSPPalettePageUI : public cUIVtblA, public cUIVtblB {
 public:
  cSPPalettePageUI();
  virtual ~cSPPalettePageUI() {}
  static void operator delete(void* p) { operator delete[](p); }
  virtual cRefObj* GetRef(int a, int b, int c, int d);  // +0x20

  AutoRefCount_s005c_85d0<cSPUILayout> mLayout;      // +0xc
  IWindow_s005c_85d0* mSwatch;                       // +0x10
  AutoRefCount_s005c_85d0<cRefObj> mField14;         // +0x14
  float mFloat18;                         // +0x18
  float mFloat1c;                         // +0x1c
  eastl::sp_vector<cRefNode*> mNodes20;   // +0x20
  cRefVector mRefs34;                     // +0x34

  void SetSwatchFlag(int value);  // 0x005c8bf0
  void Shutdown();                // 0x005c8cc0
  void Accept(int value);         // 0x005c8d30
  cRefObj* GetAndAssign(int a1, AutoRefCount_s005c_85d0<cRefObj>* out, int a3, int a4);  // 0x005c8c50
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct PagePartSource {
  uint8_t mPad00[0x14];
  float v14;            // +0x14
  float v18;            // +0x18
  float v1c;            // +0x1c
  float v20;            // +0x20
  float v24;            // +0x24
  float v28;            // +0x28
  uint8_t mPad2c;
  uint8_t b2d;          // +0x2d
  uint8_t mPad2e[2];
  float v30;            // +0x30
  float v34;            // +0x34
  float v38;            // +0x38
  float v3c;            // +0x3c
  float v40;            // +0x40
  float v44;            // +0x44
  uint8_t b48;          // +0x48
  uint8_t b49;          // +0x49
  uint8_t b4a;          // +0x4a
  uint8_t mPad4b;
  float v4c;            // +0x4c
  int32_t n50;          // +0x50
  int32_t n54;          // +0x54
};
struct PagePartDef {
  uint8_t mPad00[0x10];
  void* mpRectSource;    // +0x10
  PagePartSource* mpCfg; // +0x14
  float v18;             // +0x18
  float v1c;             // +0x1c
  EA::RectT<float> cPagePartBig(int index);   // 0x005c8d70
};
void PagePartCopyBackward(AutoRefCount_s005c_85d0<cSPPaletteItem>* first, AutoRefCount_s005c_85d0<cSPPaletteItem>* last,
                          AutoRefCount_s005c_85d0<cSPPaletteItem>* dest);          // 0x005c2fa0
static const char kEditorAllocName[] = "Editor";   // 0x013eb430 ?kEditorAllocName@@3QBDB
extern "C" char kEastlAllocFile[];                // 0x013ebb38 EASTL allocator name
void* EaBulkMove(void* a, const void* b, unsigned n);                   // 0x011e0744
// ---- items of slice s005c85d0 end

// ---- items of slice s005c9230 begin (TODO(rewrite): local stubs, replace by canonical classes)
class cSPPalettePageUI_s005c_9230 {
 public:
  bool Init(int a, int b, int c, int d);  // 0x005c9230 (cSPPalettePageUI::Init)
};
// ---- items of slice s005c9230 end

// ---- items of slice s005c9070 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const void* const cSPPalettePageUI_IWinProc_vtable[];
extern const void* const cSPPalettePageUI_RefCount_vtable[];
extern const void* const cRC_vtable[];
extern const void* const ITracerBase_vtable[];

class cRefVector_s005c_9070 {
public:
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int mAllocator[2];
    ~cRefVector_s005c_9070(); // 0x005c8fd0
};
namespace eastl {
template<class T> class sp_vector_s005c_9070 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator[2];
    ~sp_vector_s005c_9070(); // 0x005c7f10
};
}
namespace SP {
class cSPPalettePageUI_s005c_9070 {
public:
    const void* const* mWinProcVtable;
    const void* const* mRefCountVtable;
    int mRefCount;
    cSPUILayout* mLayout;
    void* mWinPage;
    cSPUILayout* mData;
    float mScaleX;
    float mScaleY;
    eastl::sp_vector_s005c_9070<void*> mOldItemUIs;
    cRefVector_s005c_9070 mItemUIs;

    cSPPalettePageUI_s005c_9070* ScalarDeletingDestructor(unsigned int flags);
};
}
// ---- items of slice s005c9070 end

// @ 0x005c8bf0
void cSPPalettePageUI::SetSwatchFlag(int value)
{
  if (mSwatch)
    mSwatch->SetFlag(1, value);
}

// @ 0x005c8c50
cRefObj* cSPPalettePageUI::GetAndAssign(int a1, AutoRefCount_s005c_85d0<cRefObj>* out, int a3, int a4)
{
  cRefObj* p = GetRef(a1, 0x4785a3d, a3, a4);
  *out = p;
  return *out;
}

// @ 0x005c8cc0
void cSPPalettePageUI::Shutdown()
{
  int count = (int)(mNodes20.mpEnd - mNodes20.mpBegin);
  for (int i = 0; i < count; i++)
    ((SP::cSPPaletteItemRollover_s005c_6340*)mNodes20.mpBegin[i])->Shutdown();
  int count2 = (int)(mRefs34.mpEnd - mRefs34.mpBegin);
  for (int i = 0; i < count2; i++)
    mRefs34.mpBegin[i]->pv2();
  if (mLayout) {
    mLayout->Shutdown(true);
    mLayout = 0;
  }
}

// @ 0x005c8d30
void cSPPalettePageUI::Accept(int value)
{
  int count = (int)(mRefs34.mpEnd - mRefs34.mpBegin);
  for (int i = 0; i < count; i++)
    mRefs34.mpBegin[i]->Accept(value);
}

// @ 0x005c8d70
EA::RectT<float> PagePartDef::cPagePartBig(int index)
{
  EA::RectT<float> rc;
  const float K = g_half;                       // 0x01471064

  if (mpCfg->b48 != 0) {
    if (mpRectSource != 0) {

    // ---- explicit border: inset the part into the part's rectangle ----
    const EA::RectT<float>& src = *(EA::RectT<float>*)(*(void*(__thiscall**)(void*))(*(uint32_t*)mpRectSource + 0x38))(mpRectSource);
    EA::RectT<float> rect;
    rect.mLeft = src.mLeft;
    rect.mTop = src.mTop;
    rect.mRight = src.mRight;
    rect.mBottom = src.mBottom;
    struct { float w, h; } sz;
    sz.w = rect.mRight - rect.mLeft;
    sz.h = rect.mBottom - rect.mTop;
    float& w = sz.w;
    float& h = sz.h;
    float b1, b2, b3, b4;
    if (mpCfg->b4a != 0) {
      b1 = mpCfg->v38;
      b2 = mpCfg->v30;
      b3 = mpCfg->v3c;
      b4 = mpCfg->v34;
    } else {
      b1 = mpCfg->v38 * w;
      b2 = mpCfg->v30 * h;
      b3 = mpCfg->v3c * w;
      b4 = mpCfg->v34 * h;
    }
    int q = index / mpCfg->n50;
    int r = index % mpCfg->n50;
    float x = ((w - b1 - b3) / (float)mpCfg->n54) * ((float)q + K) + b1;
    float y = ((h - b2 - b4) / (float)mpCfg->n50) * ((float)r + K) + b2;

    float sw, sh;
    if (mpCfg->b49 != 0) {
      sw = mpCfg->v18;
      sh = mpCfg->v14;
    } else {
      float area[4];
      SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)area);        // 0x00805ea0
      sw = mpCfg->v40 * w;
      float d = mpCfg->v44;
      float lim = mpCfg->v4c * h;
      sh = sw / d;
      if (sh > lim) {
        sh = lim;
        sw = lim * d;
      }
    }

    rc.mLeft = x - sw * K;
    rc.mTop = y - sh * K;
    rc.mRight = rc.mLeft + sw;
    rc.mBottom = rc.mTop + sh;
    }
  } else {

  // ---- no explicit border: plain grid slot, optionally offset by the part's own values ----
  float w = mpCfg->b2d ? g_one : v18;         // 0x01485720
  float h = mpCfg->b2d ? g_one : v1c;
  int q = index / mpCfg->n50;                     // rows
  int r = index % mpCfg->n50;

  // slot rect = position + offset, size on top (an inline helper; its arguments are evaluated right to left)
  struct GridSlot {
    static void Set(EA::RectT<float>& o, float px, float py, float oy, float ox, float sw, float sh) {
      o.mLeft = px + oy;
      o.mTop = py + ox;
      o.mRight = sw + px + oy;
      o.mBottom = sh + py + ox;
    }
  };
  GridSlot::Set(rc,
                (mpCfg->v24 + mpCfg->v18) * (float)q * w,   // (v24+v18)*row*w
                (mpCfg->v28 + mpCfg->v14) * (float)r * h,   // (v28+v14)*col*h
                mpCfg->v1c * w,                             // x offset
                mpCfg->v20 * h,                             // y offset
                mpCfg->v18 * w,                             // width
                mpCfg->v14 * h);                            // height
  }
  return rc;
}

// @ 0x005c8fd0
cRefVector::~cRefVector()
{
  cRefNode** end = mpEnd;
  for (cRefNode** p = mpBegin; p < end; ++p) {
    if (*p)
      (*p)->Release();
  }
  if (mpBegin && ((int*)mpBegin)[-1] != 0)
    operator delete[](mpBegin);
}

// @ 0x005c9010
cSPPalettePageUI::cSPPalettePageUI()
: mLayout(0), mSwatch(0), mField14(0), mFloat18(1.0f), mFloat1c(1.0f),
      mNodes20(), mRefs34() {}

// @ 0x005c9070
namespace SP {
cSPPalettePageUI_s005c_9070* cSPPalettePageUI_s005c_9070::ScalarDeletingDestructor(unsigned int flags)
{
    mWinProcVtable = cSPPalettePageUI_IWinProc_vtable;
    mRefCountVtable = cSPPalettePageUI_RefCount_vtable;
    mItemUIs.~cRefVector_s005c_9070();
    mOldItemUIs.~sp_vector_s005c_9070();
    if (mData)
        mData->Release();
    if (mLayout)
        mLayout->Release();
    mRefCountVtable = cRC_vtable;
    mWinProcVtable = ITracerBase_vtable;
    if (flags & 1)
        operator delete[](this);
    return this;
}
}  // namespace SP

// retail passes the vector in ecx (a member function) and pops pos and value (ret 8)
template <typename T>
class PaletteItemCountedRef {                            // EA::AutoRefCount with the reference-taking members eastl::vector uses
 public:
  T* mpObject;
  PaletteItemCountedRef(const PaletteItemCountedRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  PaletteItemCountedRef& operator=(const PaletteItemCountedRef& x) { return operator=(x.mpObject); }
  PaletteItemCountedRef& operator=(T* p) {
    if (p != mpObject) {
      T* const pTemp = mpObject;
      if (p) p->AddRef();
      mpObject = p;
      if (pTemp) pTemp->Release();
    }
    return *this;
  }
};
typedef PaletteItemCountedRef<cRefNode> PaletteItemRef;
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned int size);   // 0x011e0744
class cPaletteItemVector {
 public:
  PaletteItemRef* mpBegin;       // +0x00
  PaletteItemRef* mpEnd;         // +0x04
  PaletteItemRef* mpCapacity;    // +0x08
  int             mAllocator[2];

  static PaletteItemRef* Relocate(PaletteItemRef* first, PaletteItemRef* last, PaletteItemRef* dest) {
    return (PaletteItemRef*)memcpy(dest, first, (uint32_t)((char*)last - (char*)first)) + (last - first);
  }
  static PaletteItemRef* DoAllocate(uint32_t n) {
    return n ? (PaletteItemRef*)operator new[](n * sizeof(PaletteItemRef), kEditorAllocName, 0, 0, kEastlAllocFile, 0xd1) : 0;
  }
  void DoFree(PaletteItemRef* p, uint32_t n) {
    if (p && ((uint32_t*)p)[-1] != 0)
      operator delete[](p);
  }
  void InsertAux(void* pos, void* item);  // 0x005c90d0 (eastl::vector<AutoRefPtr>::DoInsertValue)
};

// @ 0x005c90d0
void cPaletteItemVector::InsertAux(void* pos, void* item)
{
  PaletteItemRef* const position = (PaletteItemRef*)pos;
  const PaletteItemRef& value = *(const PaletteItemRef*)item;
  if (mpEnd != mpCapacity) {
    const PaletteItemRef* pValue = &value;
    if (pValue >= position && pValue < mpEnd)
      ++pValue;
    ::new (mpEnd) PaletteItemRef(*(mpEnd - 1));
    PagePartCopyBackward((AutoRefCount_s005c_85d0<cSPPaletteItem>*)position,
                         (AutoRefCount_s005c_85d0<cSPPaletteItem>*)(mpEnd - 1),
                         (AutoRefCount_s005c_85d0<cSPPaletteItem>*)mpEnd);
    *position = *pValue;
    ++mpEnd;
  } else {
    const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
    const uint32_t nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
    PaletteItemRef* const pNewData = DoAllocate(nNewSize);
    PaletteItemRef* pNewEnd = Relocate(mpBegin, position, pNewData);
    ::new (pNewEnd) PaletteItemRef(value);
    ++pNewEnd;
    pNewEnd = Relocate(position, mpEnd, pNewEnd);
    DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}

// @ 0x005c9230
bool cSPPalettePageUI_s005c_9230::Init(int a, int b, int c, int d)
{
  (void)a;
  (void)b;
  (void)c;
  (void)d;
  return false;
}
