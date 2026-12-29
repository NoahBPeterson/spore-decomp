// src/game/SPEditors/SPEditorPalettePageUI.cpp -- migrated from slice(s) s005c9070, s005c9230, s005c85d0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorPalettePageUI.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "cSPUILayout.h"
#include "EA/AutoRefCount.h"

// unnamed retail callees and globals (address in the comment)
static const float g_one = 1.0f;  // 0x01485720
#include <new>
#include "SP/cSPPalettePageUI.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cSPPaletteItem.h"
#include "SP/cSPPalettePage.h"
namespace SP {
struct cSPPaletteItemRollover_s005c_6340 {  // defined in SPEditors/SPEditorPaletteItemUI.cpp
    cSPPaletteItemRollover_s005c_6340();  // 0x005c7010
    void Shutdown();  // 0x005c7320
    char mPad[0x20];
}; }
void operator delete[](void*);  // 0x00f47380
struct WindowAreaVec4;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4*);  // 0x00805ea0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
using SP::cSPPaletteItem;

// ---- items of slice s005c85d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_half = 0.5f;  // 0x01471064 (0.5f, the grid-cell centring bias)
#define PV(n) virtual void pv##n();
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

  EA::AutoRefCount<cSPUILayout> mLayout;      // +0xc
  IWindow_s005c_85d0* mSwatch;                       // +0x10
  EA::AutoRefCount<cRefObj> mField14;         // +0x14
  float mFloat18;                         // +0x18
  float mFloat1c;                         // +0x1c
  eastl::sp_vector<cRefNode*> mNodes20;   // +0x20
  cRefVector mRefs34;                     // +0x34

  void SetSwatchFlag(int value);  // 0x005c8bf0
  void Shutdown();                // 0x005c8cc0
  void Accept(int value);         // 0x005c8d30
  cRefObj* GetAndAssign(int a1, EA::AutoRefCount<cRefObj>* out, int a3, int a4);  // 0x005c8c50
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
void PagePartCopyBackward(EA::AutoRefCount<cSPPaletteItem>* first, EA::AutoRefCount<cSPPaletteItem>* last,
                          EA::AutoRefCount<cSPPaletteItem>* dest);          // 0x005c2fa0
static const char kEditorAllocName[] = "Editor";   // 0x013eb430 ?kEditorAllocName@@3QBDB
extern "C" char kEastlAllocFile[];                // 0x013ebb38 EASTL allocator name
void* EaBulkMove(void* a, const void* b, unsigned n);                   // 0x011e0744
// @ 0x005c8c10
template EA::AutoRefCount<cRefObj>& EA::AutoRefCount<cRefObj>::operator=(cRefObj*);
// ---- items of slice s005c85d0 end


// ---- view of SP::cSPPalettePageUI for its scalar deleting destructor: the explicit vptr fields let the flags
// argument and the returned this be written in C++
extern const void* const cSPPalettePageUI_IWinProc_vtable[];
extern const void* const cSPPalettePageUI_RefCount_vtable[];
extern const void* const cRC_vtable[];
extern const void* const ITracerBase_vtable[];

struct cVectorBase { void DtorSharedLibVec(); };   // 0x005c7f10 (SPEditors/SmallFunctions.cpp)
struct SharedLibVec_s005c9070 {                    // mOldItemUIs: its destructor is the folded one at 0x005c7f10
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int mAllocator[2];
    ~SharedLibVec_s005c9070() { ((cVectorBase*)this)->DtorSharedLibVec(); }
};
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
    SharedLibVec_s005c9070 mOldItemUIs;
    cRefVector mItemUIs;

    cSPPalettePageUI_s005c_9070* ScalarDeletingDestructor(unsigned int flags);
};
}

// @ 0x005c8bf0
void cSPPalettePageUI::SetSwatchFlag(int value)
{
  if (mSwatch)
    mSwatch->SetFlag(1, value);
}

// @ 0x005c8c50
cRefObj* cSPPalettePageUI::GetAndAssign(int a1, EA::AutoRefCount<cRefObj>* out, int a3, int a4)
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
    mItemUIs.~cRefVector();
    mOldItemUIs.~SharedLibVec_s005c9070();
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
    PagePartCopyBackward((EA::AutoRefCount<cSPPaletteItem>*)position,
                         (EA::AutoRefCount<cSPPaletteItem>*)(mpEnd - 1),
                         (EA::AutoRefCount<cSPPaletteItem>*)mpEnd);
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

// ---- items of slice s005c9230 begin: the views SP::cSPPalettePageUI::Init needs
#include "EA/Variant.h"
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct UIWindowInterface;
UIWindowInterface* CreateDefaultWindow(UIWindowInterface* parent);                       // 0x00806370
extern "C" void SetWindowAreaToParent_00806bf0(UIWindowInterface* window) throw(...);    // 0x00806bf0
namespace EA { namespace Hash { unsigned int FNV1_String8(char const* text, unsigned int hash, int caseMode); } }  // 0x00932e80
namespace SP { class cIPropertyManager; cIPropertyManager* PropertyManager(); }          // 0x0067de30
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { EA::UTFWin::IWindowMgr* WindowManager(); }                                // 0x0067caa0
struct BasicString8;
BasicString8* __cdecl StrSprintf(BasicString8* text, const char* format, ...);           // 0x00472fe0
extern "C" char gEmptyString8[];                                                         // 0x01667bac
void* __cdecl FUN_00920090();                                                            // 0x00920090  the object factory
struct RefObj;
struct SpRefSlot;
struct SpHandlerVec { __declspec(noalias) void f(SpRefSlot* position, const SpRefSlot& value); };            // 0x005c8480
#include "SPEditors/PalettePageCallees.h"

struct cPageProperty {
  uint32_t mData[4];
  uint16_t mFlags;                                 // +0x10
  uint16_t mTypeId;                                // +0x12  10: a uint32
};
class cPageProperties {
 public:
  virtual void v00();
  virtual void Release();                          // +0x04
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
  virtual bool GetProperty(uint32_t id, cPageProperty** value);  // +0x24
};
class cPagePropertySource {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  virtual bool GetPropertyList(uint32_t instance, uint32_t group, cPageProperties** list);  // +0x2c
};
class cPageWindow {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
  virtual const EA::RectT<float>& GetArea();       // +0x34
  PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23)
  virtual void SetArea(const EA::RectT<float>& area);  // +0x60
  PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
  virtual void SetFlag(int flag, bool enable);     // +0x7c
};
class cPageWindowManager {
 public:
  PV(0)
  virtual cPageWindow* GetMainWindow();            // +0x04
};
struct cPageItems {
  SP::cSPPaletteItem** mpBegin;
  SP::cSPPaletteItem** mpEnd;
  int size() const { return (int)(mpEnd - mpBegin); }
};
class cPageData {                                  // retail's SP::cSPPalettePage
 public:
  virtual void v00();
  virtual int AddRef();                            // +0x04
  virtual int Release();                           // +0x08
  uint32_t   mPad04[2];
  uint32_t   mLayoutInstanceID;                    // +0x0c
  uint32_t   mItemUIClass;                         // +0x10  0: the class follows from the item's type
  uint32_t   mPad14[(0x60 - 0x14) / 4];
  uint32_t   mPaintID;                             // +0x60
  uint32_t   mPad64[3];
  cPageItems mItems;                               // +0x70
};
struct cPageScales {                               // the part of SP::cSPPaletteInfo read here
  uint32_t mPad00[9];
  float    mScaleX;                                // +0x24
  float    mScaleY;                                // +0x28  -1: scale with the screen
};
class cOldItemUI {                                 // retail's SP::cSPOLDPaletteItemUI
 public:
  virtual void v00();
  virtual int AddRef();                            // +0x04
  virtual int Release();                           // +0x08
};
class cPageItemUIBase {
 public:
  virtual void v00();
  virtual void Init(SP::cSPPaletteItem* item, cPageWindow* window, cPageWindow* parent, const cPageScales* info);  // +0x04
  uint32_t mPad04[2];
};
class cPageItemUI : public cPageItemUIBase, public IRefCount_s005c_85d0 {};
template <class T, class Insert>
struct cPageVector {
  EA::AutoRefCount<T>* mpBegin;
  EA::AutoRefCount<T>* mpEnd;
  EA::AutoRefCount<T>* mpCapacity;
  int                  mAllocator[2];
  void push_back(const EA::AutoRefCount<T>& value)
  {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) EA::AutoRefCount<T>(value);
    else
      Insert::Do(this, mpEnd, &value);
  }
};
struct InsertOldItemUI {
  static __forceinline void Do(void* items, void* position, const void* value) { ((SpHandlerVec*)items)->f((SpRefSlot*)position, *(const SpRefSlot*)value); }
};
struct InsertItemUI {
  static __forceinline void Do(void* items, void* position, const void* value) { ((cPaletteItemVector*)items)->InsertAux(position, (void*)value); }
};
struct cPageMessage {                              // an eastl::string
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  int   mAllocator;
  cPageMessage() : mpBegin(gEmptyString8), mpEnd(gEmptyString8), mpCapacity(gEmptyString8 + 1) {}
  ~cPageMessage()
  {
    if (mpCapacity - mpBegin > 1 && mpBegin)
      operator delete[](mpBegin);
  }
};
static __forceinline void ReadPageUInt32(cPageProperties* list, uint32_t id, uint32_t& out)
{
  cPageProperty* value;
  if (list && list->GetProperty(id, &value) && value->mTypeId == 10)
    out = *((EA::Variant*)value)->GetUint32();
}
static const char kItemUIClassName[] = "paletteItemUIClassId";   // 0x013f8328

class cSPPalettePageUI_s005c_9230 {
 public:
  uint32_t                       mPad00[3];
  EA::AutoRefCount<cSPUILayout>  mLayout;          // +0x0c
  cPageWindow*                   mWinPage;         // +0x10
  EA::AutoRefCount<cPageData>    mData;            // +0x14
  float                          mScaleX;          // +0x18
  float                          mScaleY;          // +0x1c
  cPageVector<cOldItemUI, InsertOldItemUI>        mOldItemUIs;      // +0x20
  cPageVector<cPageItemUI, InsertItemUI>       mItemUIs;         // +0x34

  void Init(cPageData* page, cPageWindow* parent, const cPageScales* info, int, bool);  // 0x005c9230 (SP::cSPPalettePageUI::Init)
};
// ---- items of slice s005c9230 end

struct cPageArea { float mLeft, mTop, mRight, mBottom; cPageArea(const EA::RectT<float>& r) : mLeft(r.mLeft), mTop(r.mTop), mRight(r.mRight), mBottom(r.mBottom) {} };
// @ 0x005c9230
// Lays a palette page out: its scale and layout, then a control for every item on it.
void cSPPalettePageUI_s005c_9230::Init(cPageData* page, cPageWindow* parent, const cPageScales* info, int, bool)
{
  mData = page;
  if (info && info->mScaleY != -1.0f) {
    mScaleX = info->mScaleX;
    mScaleY = info->mScaleY;
  } else {
    const EA::RectT<float>& area = ((cPageWindowManager*)SP::WindowManager())->GetMainWindow()->GetArea();
    const cPageArea copy(area);
    mScaleX = (copy.mRight - copy.mLeft) * (1.0f / 800.0f);
    mScaleY = (copy.mBottom - copy.mTop) * (1.0f / 600.0f);
  }

  mLayout = new(kEditorAllocName, 0, 0, 0, 0) cSPUILayout();
  if (!mLayout->Init(EA::ResourceMan::Key(page->mLayoutInstanceID, 0x510a95b, 0x40464100), true, 0x5b598fa)) {
    cPageMessage message;
    StrSprintf((BasicString8*)&message, "Failed to initialize palette layout page %x\n", page->mLayoutInstanceID);
    return;
  }
  mLayout->SetParentWin((EA::UTFWin::IWindow*)parent, true, 0x5b598fa);
  UIWindowInterface* const root = (UIWindowInterface*)mLayout->FindWindowByID((unsigned)-1, true);
  if (root)
    SetWindowAreaToParent_00806bf0(root);
  mWinPage = (cPageWindow*)mLayout->FindWindowByID(0x12df7465, true);

  for (int i = 0, count = mData->mItems.size(); i < count; ++i) {
    SP::cSPPaletteItem* const item = (SP::cSPPaletteItem*)((cSPPalettePage_s005c_7f00*)mData.mpObject)->GetItem(i);
    if (item) {
      EA::AutoRefCount<cPageProperties> properties;
      ((cPagePropertySource*)SP::PropertyManager())->GetPropertyList(item->mItemKey.mInstance, item->mItemKey.mGroup, properties.AsPPTypeParam());
      uint32_t itemClass = mData->mItemUIClass;
      if (properties.mpObject && itemClass == 0)
        ReadPageUInt32(properties.mpObject, EA::Hash::FNV1_String8(kItemUIClassName, 0x811c9dc5, 1), itemClass);

      // The kind of control: the page's or the item's own class, else what the item's type asks for.
      uint32_t control = (uint32_t)-1;
      uint32_t paintID = (uint32_t)-1;
      switch ((uint32_t)item->mItemType) {
      case 0x42bf8c1d:
        control = 0xb4e4f69b;
        break;
      case 0xbd110a25:
        control = 0xeccc3657;
        break;
      case 0x17d37d90:
      case 0xdee3d8a8:
        control = 0xeccc3657;
        paintID = mData->mPaintID;
        break;
      case 0xa2e50993:
      case 0xc9db779b:
      case 0xe73759f3:
      case 0x0fcafd26:
      case 0x2b885df4:
      case 0x4d863c8b:
        control = 0;
        break;
      case 0x81c74dbc:
      case 0x8bfac054:
      case 0x0142462a:
        control = 0x87e8a1af;
        break;
      }

      if (itemClass == 0 && control == 0) {
        EA::AutoRefCount<cOldItemUI> itemUI((cOldItemUI*)new(kEditorAllocName, 0, 0, 0, 0) SP::cSPPaletteItemRollover_s005c_6340());
        ((SP::cSPOLDPaletteItemUI_s005c_7500*)itemUI.mpObject)->Init((SP::cPaletteFilter*)item, (SP::UIWindow*)mWinPage, (int)&((PagePartDef*)this)->cPagePartBig(i), (SP::cSPSwatch_s005c_7500*)info);
        mOldItemUIs.push_back(itemUI);
      } else {
        EA::AutoRefCount<cPageItemUI> itemUI;
        if (itemClass != 0) {
          ((cSPPalettePageUI*)FUN_00920090())->GetAndAssign(itemClass, (EA::AutoRefCount<cRefObj>*)&itemUI, 0, 0);
        } else if (control != 0) {
          switch (control) {
          case 0x87e8a1af:
            (EA::AutoRefCount<cRefObj>&)itemUI = (cRefObj*)new(kEditorAllocName, 0, 0, 0, 0) SP::cSPSwatchPlanner();
            break;
          case 0x71fa7d3f:
            (EA::AutoRefCount<cRefObj>&)itemUI = (cRefObj*)new(kEditorAllocName, 0, 0, 0, 0) SP::cSPPaletteItemUIDrag();
            break;
          case 0xb4e4f69b:
            (EA::AutoRefCount<cRefObj>&)itemUI = (cRefObj*)new(kEditorAllocName, 0, 0, 0, 0) SP::cSPPaletteItemUIPlannerEdit_s005e_f440();
            break;
          case 0xeccc3657:
            (EA::AutoRefCount<cRefObj>&)itemUI = (cRefObj*)new(kEditorAllocName, 0, 0, 0, 0) SP::cSPPaletteItemUIOneClickPaint_s005e_e480(paintID);
            break;
          }
        }
        if (itemUI.mpObject) {
          cPageWindow* const window = (cPageWindow*)CreateDefaultWindow((UIWindowInterface*)mWinPage);
          if (window) {
            const EA::RectT<float> area = ((PagePartDef*)this)->cPagePartBig(i);
            window->SetArea(area);
            itemUI.mpObject->Init(item, window, mWinPage, info);
            mItemUIs.push_back(itemUI);
          }
        }
      }
    }
  }
  if (mWinPage)
    mWinPage->SetFlag(1, false);
}
