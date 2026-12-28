// src/game/SPEditors/SPPlayModeAnimation.cpp -- migrated from slice(s) s0062e7e0, s0062da00 by tools/migrate/rewrite.py
// Object file: SPEditors/SPPlayModeAnimation.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include <new>
#include "SP/cSPPlayModeAnimation.h"
#include "SP/cSPPlayModeUI.h"
#include "SP/cString.h"
#include "SP/cILightingWorld.h"
#include "SP/cSPPlayModeAnimLoadInfo.h"
#include "SP/cSPPlayModeAnimPanelInfo.h"
#include "SP/cSPPlayModeBGMgr.h"
#include "Spui/SPUIHelpers.h"
#include "SP/Accessor.h"
#include "EA/Variant.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/AllocAligned.h"
using EA::UTFWin::IWindow;
using SP::cSPPlayModeUI;
struct SpRefSlot;
struct SpHandlerVec {  // defined in SPEditors/SmallFunctions.cpp
    void f(SpRefSlot*, SpRefSlot const&);  // 0x005c8480
};
namespace SP { class cString; }
namespace SP { extern "C" bool GetPropertyAsText(SP::cPropertyList const*, unsigned int, SP::cString*) throw(...); }  // 0x006a1360
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
void CreateImageFromKeyIds(unsigned int, unsigned int, unsigned int, void**, char, int, int);  // 0x00807840
struct UIWindowInterface;
char SetWindowDrawableImage(UIWindowInterface*, void*, int);  // 0x008068d0
using SP::cString;

// unnamed retail callees and globals (address in the comment)
extern "C" const uint32_t kAnimButtonMap[24];  // 0x013fe288
extern const char kTooltipExtra[];         // 0x013fe27c (object, passed by address)
static const float gTooltipX = 5.0f;              // 0x1486110
static const float gTooltipY = -15.0f;              // 0x13f6ad8

// ---- items of slice s0062da00_ui begin (TODO(rewrite): local stubs, replace by canonical classes)
struct AnimLoadInfo {
  uint32_t pad[2];
  uint32_t mAnimID;        // +0x08
  uint32_t mAnimBabyID;    // +0x0c
  float mAnimBabySpeed;    // +0x10
  float mAnimBabyDelay;    // +0x14
};
struct LoadInfoVector {
  AnimLoadInfo** mpBegin;
  AnimLoadInfo** mpEnd;
  AnimLoadInfo** mpCapacity;
  uint32_t mAllocator;
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct AnimPanelInfo {
  uint32_t pad[5];
  LoadInfoVector mAnimLoadInfo;     // +0x14
};
struct PanelVector {
  AnimPanelInfo** mpBegin;
  AnimPanelInfo** mpEnd;
  AnimPanelInfo** mpCapacity;
  uint32_t mAllocator;
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct cSPUITooltipWinProc_s0063_4490_b {   // defined in Spui/SPUITooltip.cpp
  cSPUITooltipWinProc_s0063_4490_b(const wchar_t* layout, uint32_t windowID, const wchar_t* tooltip, float* offset,
                                   uint32_t behavior, const wchar_t* detail, uint32_t detailWindowID);   // 0x00835e30
  void SetText(const wchar_t* text, void* data, char bImmediate);  // 0x00835ed0
};
struct UITooltip {
  virtual void AddRef();
  virtual void Release();
  uint32_t pad[25];
};
extern "C" EA::Allocator::ICoreAllocator* GetDefaultAllocator_009512c0() throw(...);   // FUN_009512c0
extern const uint32_t kAnimButtonMap[24];  // 0x013fe288
extern const char kTooltipExtra[];         // 0x013fe27c (object, passed by address)
struct GlobalPageInfo { uint32_t pad[10]; uint32_t pageCount; uint32_t field; };  // +0x28, +0x2c
extern GlobalPageInfo* gPageInfo;          // 0x015f7cf4
struct AnimController;   // object at creature+0x184
struct AnimatingCreature {
  virtual void v0(); virtual void v1();
  virtual uint32_t CreateAnim(uint32_t anim, int a);     // +0x08
  virtual void SetAnimParam(uint32_t h, uint32_t v);     // +0x0c
  virtual void v4(); virtual void v5();
  virtual void Start(uint32_t h);                        // +0x18
  virtual void v7();
  virtual void SetLooping(uint32_t h, int v);            // +0x20
  virtual void SetBlend(uint32_t h, float v);            // +0x24
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual float GetAnimLength(uint32_t anim);            // +0x60
  uint32_t pad[(0x184 - 4) / 4];
  AnimController* mController;      // +0x184
  uint32_t mFadeOutHandle;          // +0x188
  uint32_t mCurHandle;              // +0x18c
  bool IsMoveIdleAnim(uint32_t anim);
  bool FUN_00a02800(uint32_t anim);
};
struct AnimController {
  void FUN_00a00f90(void* slot, int v);
  void FUN_00a01f10(uint32_t handle, int v);
};
struct CreatureStructure {
  uint32_t pad[2];
  AnimatingCreature* mCreature;   // +0x08
  void FUN_007cd950(uint32_t anim);
};
struct EditorBase { uint32_t pad[0x360 / 4]; struct AnimMgr* mgr; };
struct AnimMgr { CreatureStructure* GetCreatureStructure(uint32_t id); };
class cSPPlayModeAnimation {
 public:
  void* vftable;
  EditorBase* mEditorBase;       // +0x04
  uint32_t mCurrAnimID;          // +0x08
  PanelVector mAnimPanelInfo;    // +0x0c
  uint32_t pad1c;                // +0x1c
  uint32_t mPageCount;           // +0x20
  uint32_t mViewMode;            // +0x24
  cSPPlayModeUI* mUI;            // +0x28
  UITooltip* pTooltip[24];       // +0x2c

  __declspec(noinline) int GetAnimCount();
  bool GetExpansionAnimInfo(int buttonId, uint32_t* id, uint32_t* babyId, float* speed, float* delay);
  bool IsExtraAnims();
  void UpdatePageCount();
  void Activate();
  void ResetCurAnimWindow();
  float StartNewAnimation(uint32_t creatureId, uint32_t anim, bool flag, uint32_t param, uint32_t* outHandle);
};
// ---- items of slice s0062da00_ui end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern GlobalPageInfo* gPageInfo;          // 0x015f7cf4

// ---- items of slice s0062e7e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t gAnimResourceGroup = 0x4060e100;       // 0x01522dac
static const float gOneF = 1.0f;                 // 0x01485720
extern const uint32_t kAnimPanelIconMap[4] = { 0x5c547d0, 0x5c547d2, 0x5c547d4, 0x5c547d6 };        // 0x013fe2e8
extern const uint32_t kAnimPanelIconShadowMap[4] = { 0x5c547d1, 0x5c547d3, 0x5c547d5, 0x5c547d7 };  // 0x013fe2f8
struct ResourceKey;
struct RefCountVTemplate {
  int mRefCount;
  RefCountVTemplate() : mRefCount(0) {}
  virtual ~RefCountVTemplate() {}
  virtual int AddRef() { return ++mRefCount; }
  virtual int Release();
};
struct RefObj {                       // generic intrusive refcounted object (AddRef +4, Release +8)
  virtual void v0();
  virtual void AddRef();
  virtual void Release();
};
struct UIImage {                      // the drawable image interface (AddRef +0, Release +4)
  virtual int AddRef();
  virtual int Release();
};
struct ImagePtr {                     // EA::AutoRefCount<UIImage>
  UIImage* mpObject;
  ImagePtr() : mpObject(0) {}
  ~ImagePtr() { if (mpObject) mpObject->Release(); }
  operator UIImage*() const { return mpObject; }
  void** AsPPVoid()
  {
    if (mpObject) {
      UIImage* const pTemp = mpObject;
      mpObject = 0;
      pTemp->Release();
    }
    return (void**)&mpObject;
  }
};
struct cSPPlayModeUI_s0062_e7e0 {
  bool IsUIGroupEnabled(uint32_t group);  // 0x00635890 (cSPPlayModeUI::IsUIGroupEnabled)
  void SetAnimButtonsEnabled(bool enabled);  // 0x00635f00 (cSPPlayModeUI::SetAnimButtonsEnabled)
  void SetExpansionAnimButtonsEnabled(bool enabled);  // 0x00635ff0 (cSPPlayModeUI::SetExpansionAnimButtonsEnabled)
};
class cSPPlayModeAnimLoadInfo;
struct cVectorBase { void DtorSharedLibVec(); };   // 0x005c7f10
struct LoadInfoVector_s0062_e7e0 {
  cSPPlayModeAnimLoadInfo** mpBegin;
  cSPPlayModeAnimLoadInfo** mpEnd;
  cSPPlayModeAnimLoadInfo** mpCapacity;
  uint32_t mAllocator;
  LoadInfoVector_s0062_e7e0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
  cSPPlayModeAnimLoadInfo*& operator[](uint32_t i) { return mpBegin[i]; }
  ~LoadInfoVector_s0062_e7e0() { ((cVectorBase*)this)->DtorSharedLibVec(); }     // out of line (0x005c7f10)
};
class cSPPlayModeAnimPanelInfo : public RefCountVTemplate {
 public:
  uint32_t mOrder;                  // +0x08
  uint32_t mIconID;                 // +0x0c
  uint32_t mIconShadowID;           // +0x10
  LoadInfoVector_s0062_e7e0 mAnimLoadInfo;     // +0x14
  uint32_t mPad24;                  // +0x24
  virtual ~cSPPlayModeAnimPanelInfo();
};
struct PanelVector_s0062_e7e0 {
  cSPPlayModeAnimPanelInfo** mpBegin;
  cSPPlayModeAnimPanelInfo** mpEnd;
  cSPPlayModeAnimPanelInfo** mpCapacity;
  uint32_t mAllocator;
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
  cSPPlayModeAnimPanelInfo*& operator[](uint32_t i) { return mpBegin[i]; }
  void Insert(cSPPlayModeAnimPanelInfo** pos, cSPPlayModeAnimPanelInfo* const& v);          // 0x005c21d0
};
class cSPPlayModeAnimation_s0062_e7e0 {
 public:
  void* vftable;
  void* mEditorBase;             // +0x04
  uint32_t mCurrAnimID;          // +0x08
  PanelVector_s0062_e7e0 mAnimPanelInfo;    // +0x0c
  uint32_t pad1c;                // +0x1c
  uint32_t mPageCount;           // +0x20
  uint32_t mNumPages;            // +0x24
  cSPPlayModeUI* mUI;                       // +0x28
  cSPUITooltipWinProc_s0063_4490_b* pTooltip[24];       // +0x2c

  void UpdateButtonImages();  // 0x0062e7e0 (cSPPlayModeAnimation::UpdateButtonImages)
  void UpdatePageCount();  // 0x0062e600 (cSPPlayModeAnimation::UpdatePageCount)
  void NextAnimWindowSet();
  void PreviousAnimWindowSet();
  void LoadAllAnimInfo();
  void LoadPanelInfo(const ResourceKey& key);  // 0x0062efb0 (cSPPlayModeAnimation::LoadPanelInfo)
  void LoadAnimInfo(cSPPlayModeAnimPanelInfo* panel, ResourceKey* key);  // 0x0062ec90 (cSPPlayModeAnimation::LoadAnimInfo)
  void Init(void* editorBase, cSPPlayModeUI_s0062_e7e0* ui);  // 0x0062f2a0 (cSPPlayModeAnimation::Init)
};
struct ResourceKey { uint32_t instanceID, typeID, groupID; };
struct Property {
  uint32_t pad[4];
  uint16_t pad2;
  uint16_t mType;                          // +0x12
};
struct IPropertyList {
  virtual void v0(); virtual void AddRef(); virtual void Release();
  virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8();
  virtual bool GetProperty(uint32_t id, Property** out);     // +0x24
};
struct IPropertyManager {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10();
  virtual void GetPropertyList(uint32_t instance, uint32_t group, IPropertyList** out);  // +0x2c
};
bool GetPropertyAsKeys(IPropertyList* l, uint32_t id, ResourceKey** keys, int* count);  // 0x006a0ae0
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // EA allocator
class cSPPlayModeAnimLoadInfo : public RefCountVTemplate {
 public:
  uint32_t mAnimID;           // +0x08
  uint32_t mAnimBabyID;       // +0x0c
  float mAnimBabySpeed;       // +0x10
  float mAnimBabyDelay;       // +0x14
  uint32_t mImage[4];         // +0x18
  uint32_t mIconID;           // +0x28
  uint32_t mProp[4];          // +0x2c (loaded from 0x703212d, 0x70338db, 0x70338e4, 0x70338e9)
  cString mName;              // +0x3c
  virtual ~cSPPlayModeAnimLoadInfo();
  cSPPlayModeAnimLoadInfo() {}
};
// ---- items of slice s0062e7e0 end

// @ 0x0062e4b0
int cSPPlayModeAnimation::GetAnimCount()
{
  int count = 0;
  uint32_t i = 0;
  if (mAnimPanelInfo.size() > 0) {
    AnimPanelInfo** p = mAnimPanelInfo.mpBegin;
    _ReadWriteBarrier();
    do {
      i++;
      count += (int)(*p)->mAnimLoadInfo.size();
      p++;
    } while (i < mAnimPanelInfo.size());
  }
  return count;
}

// @ 0x0062e4f0
bool cSPPlayModeAnimation::GetExpansionAnimInfo(int buttonId, uint32_t* id, uint32_t* babyId, float* speed, float* delay)
{
  bool found = false;
  const uint32_t firstButton = (mPageCount - 1) * 24;
  const int firstPanel = (mPageCount - 1) * 4;
  bool stop = false;
  uint32_t i = 0;
  do {
    if (i + firstPanel >= mAnimPanelInfo.size()) break;
    LoadInfoVector& infos = mAnimPanelInfo.mpBegin[i + firstPanel]->mAnimLoadInfo;
    for (uint32_t j = 0; j < infos.size() && j < 6; ++j) {
      const uint32_t button = i * 6 + j;
      if (buttonId == (int)kAnimButtonMap[button]) {
        if (button + firstButton >= (uint32_t)GetAnimCount()) {
          found = false;
        } else {
          AnimLoadInfo* info = mAnimPanelInfo.mpBegin[i + firstPanel]->mAnimLoadInfo.mpBegin[j];
          *id = info->mAnimID;
          *babyId = info->mAnimBabyID;
          *speed = info->mAnimBabySpeed;
          *delay = info->mAnimBabyDelay;
          found = true;
        }
        stop = true;
        break;
      }
    }
    if (stop) break;
  } while (++i < 4);
  return found;
}

// @ 0x0062e5f0
bool SP::cSPPlayModeAnimation::IsExtraAnims()
{
  bool r = ((::cSPPlayModeAnimation*)this)->GetAnimCount() != 0;
  return r;
}

// @ 0x0062e600
void cSPPlayModeAnimation::UpdatePageCount()
{
  cString text;
  IWindow* w1 = ((IWindow*)mUI->FindPlayModeUIWindow(0x5c2a0e8));
  IWindow* w2 = ((IWindow*)mUI->FindPlayModeUIWindow(0x5fb7ee0));
  if (w1 != 0 && w2 != 0) {
    if (mViewMode == 1) {
      w1->SetFlag(1, false);
      w2->SetFlag(1, false);
    } else {
      w1->SetFlag(1, true);
      w2->SetFlag(1, true);
    }
    text.Load(0x7518573e, 0x5c2b47b, L"Anim Page Count (PLACEHOLDER)");
    gPageInfo->pageCount = mPageCount + 1;
    gPageInfo->field = mViewMode;
    w1->SetText(text.c_str());
  }
}

// @ 0x0062e6c0
void cSPPlayModeAnimation::Activate()
{
  float pos[2];
  pos[0] = gTooltipX;
  pos[1] = gTooltipY;
  UITooltip** slot = &pTooltip[0];
  for (uint32_t off = 0; off < 0x60; off += 4, slot++) {
    UITooltip* t = (UITooltip*)new (AllocAligned(sizeof(UITooltip), 4, "UI/Tooltip", GetDefaultAllocator_009512c0()))
        cSPUITooltipWinProc_s0063_4490_b(L"Tooltips", 0x3754e6c, L"***PLACEHOLDER***", (float*)pos, 0, (const wchar_t*)kTooltipExtra, 0);
    UITooltip* old = *slot;
    if (t != old) {
      if (t) t->AddRef();
      *slot = t;
      if (old) old->Release();
    }
    IWindow* w = mUI->FindPlayModeUIWindow(*(uint32_t*)((char*)kAnimButtonMap + off));
    w->AddProc((EA::UTFWin::IWinProc*)*slot);
  }
  UpdatePageCount();
}

// @ 0x0062e7a0
void SP::cSPPlayModeAnimation::ResetCurAnimWindow()
{
  mUI->SetUIGroupVisible(0x4864e80, false);
  if (((::cSPPlayModeAnimation*)this)->GetAnimCount() != 0) mUI->SetUIGroupVisible(0x4864e88, true);
  mCurrAnimWindowSet = 0;
}

// @ 0x0062e7e0
void cSPPlayModeAnimation_s0062_e7e0::UpdateButtonImages()
{
  if (mPageCount * 24 < (uint32_t)((cSPPlayModeAnimation*)this)->GetAnimCount())
    mUI->SetUIGroupVisible(0x4864e88, true);
  else
    mUI->SetUIGroupVisible(0x4864e88, false);
  for (uint32_t i = 0; i < 4; i++) {
    UIWindowInterface* pIcon = (UIWindowInterface*)mUI->FindPlayModeUIWindow(kAnimPanelIconMap[i]);
    SetWindowDrawableImage(pIcon, 0, 0);
    UIWindowInterface* pShadow = (UIWindowInterface*)mUI->FindPlayModeUIWindow(kAnimPanelIconShadowMap[i]);
    SetWindowDrawableImage(pShadow, 0, 0);
    for (uint32_t j = 0; j < 6; j++) {
      IWindow* pButton = (IWindow*)mUI->FindPlayModeUIWindow(kAnimButtonMap[i * 6 + j]);
      pButton->SetFlag(2, false);
      pButton->SetFlag(1, false);
      for (int k = 0; k < 4; k++)
        SetWindowDrawableImage((UIWindowInterface*)pButton, 0, k);
    }
  }
  const uint32_t firstButton = (mPageCount - 1) * 24;
  const uint32_t firstPanel = (mPageCount - 1) * 4;
  for (uint32_t i = 0; i < 4; i++) {
    if (i + firstPanel >= mAnimPanelInfo.size())
      break;
    const uint32_t iconID = mAnimPanelInfo[i + firstPanel]->mIconID;
    if (iconID != 0) {
      ImagePtr image;
      UIWindowInterface* pWindow = (UIWindowInterface*)mUI->FindPlayModeUIWindow(kAnimPanelIconMap[i]);
      CreateImageFromKeyIds(0x2f7d0004, 0x100d977c, iconID, image.AsPPVoid(), 0, -1, -1);
      SetWindowDrawableImage(pWindow, image, 0);
    }
    const uint32_t shadowID = mAnimPanelInfo[i + firstPanel]->mIconShadowID;
    if (shadowID != 0) {
      ImagePtr image;
      UIWindowInterface* pWindow = (UIWindowInterface*)mUI->FindPlayModeUIWindow(kAnimPanelIconShadowMap[i]);
      CreateImageFromKeyIds(0x2f7d0004, 0x100d977c, shadowID, image.AsPPVoid(), 0, -1, -1);
      SetWindowDrawableImage(pWindow, image, 0);
    }
    LoadInfoVector_s0062_e7e0& infos = mAnimPanelInfo[i + firstPanel]->mAnimLoadInfo;
    const uint32_t count = infos.size();
    for (uint32_t j = 0; j < count && j < 6; j++) {
      const uint32_t button = i * 6 + j;
      IWindow* pButton = (IWindow*)mUI->FindPlayModeUIWindow(kAnimButtonMap[button]);
      if (button + firstButton >= (uint32_t)((cSPPlayModeAnimation*)this)->GetAnimCount())
        break;
      cSPPlayModeAnimLoadInfo* info = mAnimPanelInfo[i + firstPanel]->mAnimLoadInfo[j];
      for (int k = 0; k < 4; k++) {
        ImagePtr image;
        const uint32_t imageID = info->mImage[k];
        CreateImageFromKeyIds(0x2f7d0004, 0x100d977c, imageID, image.AsPPVoid(), 0, -1, -1);
        SetWindowDrawableImage((UIWindowInterface*)pButton, image, k);
      }
      ImagePtr icon;
      CreateImageFromKeyIds(0x2f7d0004, 0x100d977c, info->mIconID, icon.AsPPVoid(), 0, -1, -1);
      SetWindowIconImage((UIWindowInterface*)pButton, (int)(UIImage*)icon, 0);
      SetWindowIconStyles((UIWindowInterface*)pButton, (int)&info->mProp[0], 4);
      pButton->SetFlag(2, true);
      pButton->SetFlag(1, true);
      cSPUITooltipWinProc_s0063_4490_b* pTip = pTooltip[button];
      pTip->SetText(info->mName.c_str(), (void*)-1, 1);
    }
  }
}

// @ 0x0062ebb0
cSPPlayModeAnimPanelInfo::~cSPPlayModeAnimPanelInfo()
{}

// @ 0x0062ebe0
void SP::cSPPlayModeAnimation::NextAnimWindowSet()
{
  uint32_t* pc = &mCurrAnimWindowSet;
  *pc = *pc + 1;
  if (*pc != 0) mUI->SetUIGroupVisible(0x4864e80, true);
  mUI->SetAnimButtonsEnabled(false);
  if (!mUI->IsUIGroupEnabled(0x48666b8)) mUI->SetExpansionAnimButtonsEnabled(true);
  ((::cSPPlayModeAnimation_s0062_e7e0*)this)->UpdateButtonImages();
  ((::cSPPlayModeAnimation*)this)->UpdatePageCount();
}

// @ 0x0062ec30
void SP::cSPPlayModeAnimation::PreviousAnimWindowSet()
{
  uint32_t* pc = &mCurrAnimWindowSet;
  *pc = *pc - 1;
  if (*pc == 0) {
    if (((::cSPPlayModeAnimation*)this)->GetAnimCount() != 0) {
      mUI->SetUIGroupVisible(0x4864e80, false);
      mUI->SetUIGroupVisible(0x4864e88, true);
      mUI->SetAnimButtonsEnabled(true);
      mUI->SetExpansionAnimButtonsEnabled(false);
    }
  }
  ((::cSPPlayModeAnimation_s0062_e7e0*)this)->UpdateButtonImages();
  ((::cSPPlayModeAnimation*)this)->UpdatePageCount();
}

// @ 0x0062ec90
void cSPPlayModeAnimation_s0062_e7e0::LoadAnimInfo(cSPPlayModeAnimPanelInfo* panel, ResourceKey* key)
{
  IPropertyList* list = 0;
  Property* prop;
  IPropertyManager* pm = (IPropertyManager*)SP::PropertyManager();
  if (list != 0) {
    IPropertyList* old = list;
    list = 0;
    old->AddRef();
  }
  pm->GetPropertyList(key->instanceID, key->groupID, &list);
  if (list != 0) {
    cSPPlayModeAnimLoadInfo* info = new ("Editor", 0, 0, 0, 0) cSPPlayModeAnimLoadInfo();
    cSPPlayModeAnimLoadInfo* ref = info;
    if (info != 0) info->AddRef();
    uint32_t* animId = &info->mAnimID;
    if (!SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)list, 0x486039f, animId)) *animId = 0xffffffff;
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)list, 0x4864a96, &info->mImage[0]);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)list, 0x4864a97, &info->mImage[1]);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)list, 0x4864a98, &info->mImage[2]);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)list, 0x4864a99, &info->mImage[3]);
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)list, 0x70204d2, &info->mIconID);
    if (list != 0) {
      if (list->GetProperty(0x703212d, &prop) && prop->mType == 10) info->mProp[0] = *((EA::Variant*)prop)->GetUint32();
      if (list != 0) {
        if (list->GetProperty(0x70338db, &prop) && prop->mType == 10) info->mProp[1] = *((EA::Variant*)prop)->GetUint32();
        if (list != 0) {
          if (list->GetProperty(0x70338e4, &prop) && prop->mType == 10) info->mProp[2] = *((EA::Variant*)prop)->GetUint32();
          if (list != 0 && list->GetProperty(0x70338e9, &prop) && prop->mType == 10) info->mProp[3] = *((EA::Variant*)prop)->GetUint32();
        }
      }
    }
    if (!SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)list, 0x4879ca4, &info->mAnimBabyID)) info->mAnimBabyID = *animId;
    if (list == 0 || !list->GetProperty(0x4879ca6, &prop) || prop->mType != 0xd) {
      info->mAnimBabyDelay = 0.0f;
    } else {
      info->mAnimBabyDelay = *((EA::Variant*)prop)->GetFloat();
    }
    if (list == 0 || !list->GetProperty(0x4879ca5, &prop) || prop->mType != 0xd) {
      info->mAnimBabySpeed = gOneF;
    } else {
      info->mAnimBabySpeed = *((EA::Variant*)prop)->GetFloat();
    }
    if (!SP::GetPropertyAsText((SP::cPropertyList const*)list, 0x5c3eb47, &info->mName)) {
      info->mName.Load(0x7518573e, 0x5c3efcd, L"animation (PLACEHOLDER)");
    }
    if (*animId != 0xffffffff) {
      LoadInfoVector_s0062_e7e0& v = panel->mAnimLoadInfo;
      if (v.mpEnd < v.mpCapacity) {
        cSPPlayModeAnimLoadInfo** slot = v.mpEnd++;
        if (slot != 0) {
          *slot = info;
          info->AddRef();
        }
      } else {
        ((::SpHandlerVec*)&v)->f((SpRefSlot*)(v.mpEnd), (*(SpRefSlot const*)&(ref)));
      }
    }
    if (ref != 0) ref->Release();
    if (list != 0) list->AddRef();
  }
}

// @ 0x0062efb0
void cSPPlayModeAnimation_s0062_e7e0::LoadPanelInfo(const ResourceKey& key)
{
  IPropertyList* list = 0;
  int count = 0;
  ResourceKey* keys;
  IPropertyManager* pm = (IPropertyManager*)SP::PropertyManager();
  if (list != 0) {
    IPropertyList* old = list;
    list = 0;
    old->AddRef();
  }
  pm->GetPropertyList(key.instanceID, key.groupID, &list);
  if (list != 0) {
    cSPPlayModeAnimPanelInfo* panel = new ("Editor", 0, 0, 0, 0) cSPPlayModeAnimPanelInfo();
    cSPPlayModeAnimPanelInfo* ref = panel;
    if (panel != 0) panel->AddRef();
    {
      Property* prop;
      if (list == 0 || !list->GetProperty(0x5c43a40, &prop) || prop->mType != 9) {
        panel->mOrder = 0;
      } else {
        panel->mOrder = *((EA::Variant*)prop)->GetInt();
      }
    }
    if (!SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)list, 0x5c54e7e, &panel->mIconID)) panel->mIconID = 0;
    if (!SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)list, 0x5c54e7f, &panel->mIconShadowID)) panel->mIconShadowID = 0;
    if (!((bool (__cdecl *)(IPropertyList*, uint32_t, int*, ResourceKey**))GetPropertyAsKeys)(list, 0x48676c2, &count, &keys)) count = 0;
    int i = 0;
    for (; i < count; i++) {
      keys[i].groupID = gAnimResourceGroup;
      keys[i].typeID = 0xb1b104;
      LoadAnimInfo(panel, &keys[i]);
    }
    if (count != 0) {
      cSPPlayModeAnimPanelInfo** it = mAnimPanelInfo.mpBegin;
      cSPPlayModeAnimPanelInfo** end = mAnimPanelInfo.mpEnd;
      PanelVector_s0062_e7e0& panels = mAnimPanelInfo;
      bool inserted = false;
      while (it != end) {
        cSPPlayModeAnimPanelInfo* other = *it;
        if (other != 0) other->AddRef();
        if ((int)other->mOrder > (int)panel->mOrder) {
          panels.Insert(it, ref);
          other->Release();
          inserted = true;
          break;
        }
        it++;
        other->Release();
      }
      if (!inserted) {
        if (panels.mpEnd < panels.mpCapacity) {
          cSPPlayModeAnimPanelInfo** slot = panels.mpEnd++;
          if (slot != 0) {
            *slot = panel;
            panel->AddRef();
          }
        } else {
          ((::SpHandlerVec*)&panels)->f((SpRefSlot*)(panels.mpEnd), (*(SpRefSlot const*)&(ref)));
        }
      }
    }
    if (ref != 0) ref->Release();
    if (list != 0) list->AddRef();
  }
}

// globals this file uses, with the values the game starts with
GlobalPageInfo* gPageInfo = 0;  // 0x015f7cf4
