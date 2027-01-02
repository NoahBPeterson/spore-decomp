// src/game/SPEditors/SPSwatchStrategies.cpp -- migrated from slice(s) s00ecfb40, s00f0cad0, s00ed1880, s00ed0b70, s00eceab0, s00ecda80, s005f4310, s005f5f20, s005f5080, s005f36d0, s005f2780, s005f16d0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPSwatchStrategies.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "sse_helpers.h"
#define SPECIESMANAGERTYPES_NO_GLOBALS
#include "SP/SpeciesManagerTypes.h"
#undef SPECIESMANAGERTYPES_NO_GLOBALS
#include "game/types.h"
#include "SP/cSPOLDPaletteItemUIDragAndBuy.h"
#include "EA/Swarm/cIEffectsWorld.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSPCreatureAnimManager.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/UTFWin/CustomWindow.h"
#include "SP/cSPCreatureAnimWorld.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Variant.h"
#include "EA/Audio/FactoryBinarySampleData.h"
#include "EA/Audio/Sound.h"
#include "SP/cISPPaletteItemUI.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cSPPaletteInfo.h"
#include "SP/cSPPaletteItem.h"
#include "SP/cSPPaletteItemUI.h"
#include "cSPUILayeredObject.h"
#include "cSPUILayout.h"
#include "cSPUILayoutManager.h"
#include "cSPUIModelsAndEffectsRenderer.h"
#include "cSPUITooltipWinProc.h"
#include "SP/cString.h"
#include "SP/cSwatch3DView.h"
inline void* operator new(size_t, void* p) { return p; }
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/IHandler.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/WindowMgr.h"
#include "EA/UTFWin/Message.h"
#include "EA/Messaging/Server.h"
#include "SP/cICameraController.h"
#include "SP/cICameraManager.h"
#include "SP/cMWModel.h"
#include "SP/cModelWorld.h"
#include "SP/cSPEditorAppEconomy.h"
#include "SP/cSPPaletteItemRollover.h"
#include "SP/cSPSwatch.h"
#include <float.h>
#include <math.h>
#include "SP/cISPCreatureAnimWorld.h"
#include "SP/cPropertyManager.h"
#include "SP/cAnimatingCreature.h"
#include "cSPTransform.h"
#include "SP/cViewer.h"
#include "SP/cIApp.h"
#include "SP/PropertyHelpers.h"
#include "EA/Messaging/Server.h"
#include "SP/cIPropertyManager.h"
#include "SP/SpeciesTuningStandIns.h"
#include "Spui/cSPUICustomRenderer.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cPropertyList.h"
#include "Spui/SPUIHelpers.h"
namespace SP { void* ThumbnailManager(); }
extern "C" char const kEditorAllocName[];
extern "C" char vtbl_cEditorResource[];
extern wchar_t gEmptyString16[];
typedef rw::math::fpu::Matrix33Template<float,0> RealMat33;
namespace SP { cIApp* App(); }  // 0x0067dd10
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { EA::UTFWin::IWindowMgr* WindowManager(); }  // 0x0067caa0
namespace SP { class cSPEditorSpeciesManager; cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
#include "SP/cSPEditorEconomy.h"
#include "SP/cBakeInfo.h"
#include "SP/cIEditorBaker.h"
#include "SP/cIThumbnailManager.h"
#include "SP/cModelDeformationHandle.h"
#include "SP/cSPEditorModel.h"
#include "SPGonzago/VectorOperators.h"
#include "EA/Stopwatch.h"
#include <intrin.h>
#include "cSPVerbIconRollover.h"
#include "nSPSkinner/cPaintVarEvalList.h"
#include "Spui/cSPUILayerManager.h"
#include "EA/ResourceMan/Manager.h"
#include "SP/MathUtilities.h"
#include "SP/EditorAccessors.h"
#include "SP/SPUISpaceFuncs.h"
#include "SP/Accessor.h"
#include "Spui/SPUIHelpers.h"
#include "SP/GonzagoSystems.h"
#include "EA/LimitStopwatch.h"
struct DragDropCaptureWin;
DragDropCaptureWin * GetDragDropCaptureWin();
class cPropertyList_s00dd_85c0;
struct WStr;
float AngleStepToward(float, float, float);
unsigned int ColorRGBAToU32(float const *);
unsigned int ColorRGBToU32(float const *);
namespace EA { namespace COM { class IUnknown32; }}
struct UIWindowInterface;
void * SetWindowSPShader(UIWindowInterface *, unsigned char, EA::COM::IUnknown32 *);
namespace EA { namespace ResourceMan { class Manager; }}
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager * GetManager(); }}
int GetSetting1();
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
using SP::cPropertyList;
struct BoundingBoxVariant {  // EA::Variant::operator<cSPBoundingBox const>, defined in SPEditors/SmallFunctions3.cpp
    cSPBoundingBox* GetValueBBox();  // 0x005f2320
};
namespace SP { extern const cSPVector3 kSPZero3; extern const cSPMatrix3 kSPIdentity3; }
// Retail does not inline this one, but knows it only reads its argument.
inline cSPMatrix3::cSPMatrix3(const rw::math::fpu::Matrix33Template<float, 0>& m)
{
  xAxis = rw::math::fpu::Vector3Value(m.xAxis);
  yAxis = rw::math::fpu::Vector3Value(m.yAxis);
  zAxis = rw::math::fpu::Vector3Value(m.zAxis);
}
inline cSPBoundingBox& cSPBoundingBox::operator=(const cSPBoundingBox& other)
{
  mMax = other.mMax;
  mMin = other.mMin;
  return *this;
}
inline cSPTransform::cSPTransform()
    : mFlags(0), mModificationCount(0), mTranslation(SP::kSPZero3), mScale(1.0f), mRotation(static_cast<const RealMat33&>(SP::kSPIdentity3)) {}
struct WindowIface;
struct S_005c6710 {  // defined in SPEditors/SmallFunctions.cpp
    void f();  // 0x005c6710
};
struct InnerSetter { void SetInnerFlag(unsigned char); };              // 0x0080d5c0
struct TextZoomName_s00834a00 { void Deactivate(unsigned int); void Shutdown(); };        // 0x00834c60, 0x00834e30
struct ColorStore_s005f_22f0 {  // defined in SPEditors/SmallFunctions.cpp
    void Set(float);  // 0x005f22f0
};
struct cSPPaletteItem_s0064_1770 {  // defined in SPEditors/SmallFunctions.cpp
    int GetPriority();  // 0x00641770
};
struct cInputManager_s006c_10e0 {  // defined in SPEngine/SmallFunctions.cpp
    void* GetCaptured();  // 0x006c10e0
};
struct cInputManager_s006c_1100 {  // defined in SPEngine/SmallFunctions.cpp
    bool IsCapturing();  // 0x006c1100
};
struct ColorStore_s007a_4c80 {  // defined in SPEngine/SmallFunctions.cpp
    void FUN_007a4c80(bool);  // 0x007a4c80
};
struct cUILayeredObject_s0080_d7c0 {  // defined in Spui/SmallFunctions.cpp
    void SetVisible(bool);  // 0x0080d7c0
};
struct cSPUILayeredObjectX_s008e_b830 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void FUN_008eb830(WindowIface *);  // 0x008eb830
};
struct cUILayeredObject_s0093_b6c0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void* GetBuffer();  // 0x0093b6c0
};
struct F_a048a0_s00a0_48a0 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    char* f();  // 0x00a048a0
};
struct cAnimatingCreature_s00a0_4c80 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    void SetTurnRate(int);  // 0x00a04c80
};
struct AutoRefCount {  // defined in SPAudio/SPAudioMixMode.cpp
    AutoRefCount* AsPPTypeParam();  // 0x00a16f40
};
struct Counted;
struct RetailMWModel;
struct LayeredObject {  // defined in Spui/SPUILayers.cpp
    bool RemoveModel(RetailMWModel*);  // 0x0080e980
    RetailMWModel* AddModel(RetailMWModel*);  // 0x0080fc50
};
struct Record56Vector {  // defined in SPGonzago/SPSolarSystem.cpp
    __declspec(noalias) void DoInsertValue(cSPTransform*, const cSPTransform&);  // 0x00423960
};
struct CountedPtrVector {  // defined in SPGonzago/SPSolarSystem.cpp
    __declspec(noalias) void DoInsertValue(Counted**, Counted**);  // 0x00423c40
};
namespace SP { class cSPSwatchManager; }
namespace SP { SP::cSPSwatchManager* SwatchManager(); }  // 0x00401020
int GetRecorderState();  // 0x00435e90
void operator delete[](void*);  // 0x00f47380
struct LayeredObject;
namespace SP {
struct cSPPaletteItemRollover_s005e_cf80 {  // defined in SPEditors/_at_005e0000.cpp
    void AddBox(int);  // 0x005ed320
    void ResetRollover();  // 0x005ed6c0
}; }
struct XForm2 {  // defined in SPEngine/_at_006b0000.cpp
    void PreRotateBy(const cSPMatrix3&);  // 0x006ba870
    void PreRotateY(float);  // 0x006baa70
    __declspec(noalias) void ComposeTransforms(const cSPTransform&);  // 0x0040ccb0
};
namespace SP { extern "C" bool GetPropertyAsVector3(SP::cPropertyList const*, unsigned int, cSPVector3*) throw(...); }  // 0x006a1110
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...); }  // 0x006a1250
struct AssetRef;
struct EditorObject;
bool FUN_00eeea50(AssetRef*, EditorObject*);  // 0x00eeea50
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
struct cSPVector3;
namespace SP { class cSPEditorModel; }
cSPVector3* GetEditorModelTranslationOffset(cSPVector3*, SP::cSPEditorModel*);  // 0x0046bfd0
struct ResourceKey;
bool IsOutsideReservedRange(ResourceKey const*);  // 0x00401d90
struct UIWindowInterface;
UIWindowInterface* CreateDefaultWindow(UIWindowInterface*);  // 0x00806370
namespace SP { namespace Editor { int GetConfigFromModelType(int); } }  // 0x00432f10
bool FUN_00efc9c0();  // 0x00efc9c0
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
extern "C" bool IsMouseButtonDown(unsigned int) throw(...);  // 0x008d2fb0
typedef nSPSkinner::cPaintVarEvalList::Entry Entry;

// ---- items of slice s005f16d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void _pv##n();
class cWriter {
 public:
  int GetBuffer();
};
class cObj2 {
 public:
  int Get();
};
namespace SP {
class cSPSwatchPlanner {
 public:
  int m00;      // +0x00
  void* m04;    // +0x04
  int m08;      // +0x08
  int m0c;      // +0x0c
  char pad10[0x1c];
  void* m2c;    // +0x2c
  char pad30[0x64];
  float m94;    // +0x94
  char pad98[0x53];
  bool mEB;     // +0xeb
  char padEC[0x14];
  int m100;     // +0x100
  char pad104[0x5c];
  bool m160;    // +0x160
  char pad161[2];
  bool m163;    // +0x163
  char pad164[2];
  bool m166;    // +0x166
  char pad167[0x31];
  bool m198;    // +0x198

  int Check();
  void* Cast(uint32_t id);
  int CheckType();
  float GetDouble94();
  int Contains(const float* point);
  int GetBuffer();
};  // namespace SP
}
// 0x0040ce80 (each object file has its own copy)
inline cSPTransform::cSPTransform(const cSPTransform& other)
    : mFlags(other.mFlags), mModificationCount(other.mModificationCount), mTranslation(other.mTranslation),
      mScale(other.mScale), mRotation(other.mRotation)
{
}
namespace SW {
template <typename T>
class ARC {  // EA::AutoRefCount with inline operator=
 public:
  T* mpObject;
  ARC() : mpObject(0) {}
  ARC& operator=(T* pObject) {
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
};
}
namespace SW {
class IWinProc;
}
namespace SW {
struct UIMessage;
}
namespace SW {
template <typename T>
class ARCExt {  // EA::AutoRefCount<IWinText>: operator= stays out of line (0x00b5f950)
 public:
  T* mpObject;
  ARCExt& operator=(T* p);  // 0x00b5f950
};
}
namespace SW {
typedef ARCExt<IWinProc> ARCText;
}
namespace SW {
class IRC;
}
namespace SW {
struct Key {
  uint32_t mInstance, mType, mGroup;
};
}
namespace EA {
class RectT_s005f_4310;
struct Point2D;
}
namespace SW {
class IWindow {
 public:
  virtual int AddRef();
  virtual int Release();
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
  virtual const EA::RectT_s005f_4310& GetArea();  // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
  PV(30)
  virtual void SetFlag(int flag, bool value);    // +0x7c
  virtual void SetCaption(const wchar_t* text);  // +0x80
  PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47)
  PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58) PV(59) PV(60) PV(61) PV(62)
  PV(63) PV(64)
  virtual void AddWinProc(IWinProc* proc);  // +0x104
};
}
namespace SW {
class IWinProc {
 public:
  ~IWinProc() {}
  virtual int AddRef();
  virtual int Release();
  PV(2) PV(3) PV(4)
  virtual bool HandleUIMessage(IWindow* window, const UIMessage* message);  // +0x14
};
}
namespace SW {

}
namespace SW {
class Property {
 public:
  char pad[0x12];
  uint16_t mType;  // +0x12
  bool* GetBool();  // 0x0041e920
  int* GetInt();  // 0x0041e990
};
}
namespace SW {
class IPropertyManager {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, cPropertyList*& result);  // +0x2c
};
}
namespace SW {
IPropertyManager* PropertyManager();  // 0x0067de30
}
namespace SW {
class IHandler {
 public:
  virtual bool HandleMessage(uint32_t messageID, void* message);
};
}
namespace SW {
class IRC {
 public:
  virtual int AddRef();
  virtual int Release();
};
}
namespace SW {
class IPadBase {
 public:
  virtual void pa();
  int pad4;
};
}
namespace SW {
class cSPPaletteItem : public IPadBase, public IRC {
 public:
  Key mKey;    // +0xc
};
}
namespace SW {
class cISPPaletteItemUI {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6)
  virtual void OnRolloverBegin();  // +0x1c
  virtual void OnRolloverEnd();    // +0x20
  cSPPaletteItem* mPaletteItem;    // +0x4
  int mInterfaceID;                // +0x8
};
}
namespace SW {
struct UIMessage {
  IWindow* mpSource;  // +0x0
  uint32_t pad4;
  int mType;          // +0x8
  int mArg;           // +0xc
  uint32_t pad10, pad14;
  IWindow* mpOtherWindow;  // +0x18
};
}
namespace SW {
class RefCountVT {
 public:
  RefCountVT() : mRefCount(0) {}
  virtual ~RefCountVT() {}
  virtual int AddRef();
  virtual int Release();
  int mRefCount;
};
}
namespace SW {
class cSPPaletteItemUI : public cISPPaletteItemUI, public IWinProc, public RefCountVT {
 public:
  bool HandleUIMessage(IWindow* window, const UIMessage* message);  // 0x005c6d70
  void Init(cSPPaletteItem* info, IWindow* button, int a, void* b);  // 0x005c6ca0
  bool mIsRolledOver;     // +0x18
  ARC<IWindow> mWinRoot;  // +0x1c
};
}
namespace SW {
uint32_t g_ModelGroup = 0x40600100;                                                   // 0x0151c614
}
namespace SW {
extern "C" void GetPropertyListForResource(Key key, cPropertyList*& out) throw(...);
}
namespace SW {
}
namespace SW {
class cSPPaletteInfo {
 public:
  PV(0)
  virtual int AddRef();
  virtual int Release();
  char pad04[0xc];
  int m10;
  char pad14[4];
  uint16_t mSymbol;  // +0x18
};
}
namespace SW {
class cSwatchItemInfo {
 public:
  char pad[0xc];
  Key mModelKey;  // +0xc
  Key mImageKey;  // +0x18
  bool Check(int arg);  // 0x005c6630
};
}
namespace SW {
class cSPPaletteSwatch {  // 0x1c8 bytes, ctor 0x005f7380
 public:
  virtual int AddRef();
  virtual int Release();
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
  virtual void SetModelKey(const Key* k);  // +0x24
  PV(10) PV(11) PV(12) PV(13)
  virtual void SetShowCostV(bool b);       // +0x38
  cSPPaletteSwatch();  // 0x005f7380
  void Init(const Key* key, IWindow* w, int a, uint32_t id, cSwatchItemInfo* info, cSPPaletteInfo* pi, bool flag);  // 0x005f4310
  void SetShowCost(bool b);  // 0x005f49a0
  void FUN_005f2290(int a);  // 0x005f2290
  void SetShowName(bool show);  // 0x005f2260
  char padE[0x100 - 4];
  uint32_t m100;
};
}
namespace SW {
class cSPSwatchPlannerReal : public cSPPaletteItemUI, public IHandler {
 public:
  bool HandleUIMessage(IWindow* window, const UIMessage* message);
  void Init(cSwatchItemInfo* info, IWindow* parent, int a, cSPPaletteInfo* palInfo);
  IWindow* FindActiveButton();  // 0x005f14a0
  void SetImage(const Key* key);   // 0x005f1500
  void SetModelHelper();
  void SetModel(cPropertyList*& out);
  ARC<cSPUILayout> mLayout;     // +0x24
  ARC<cSPPaletteSwatch> mSwatch;  // +0x28
  ARCText mLargeNewTooltip;     // +0x2c
  ARCText mNewTooltip;          // +0x30
  ARCText mEditTooltip;         // +0x34
  ARCText mLoadTooltip;         // +0x38
  uint32_t mModelType;          // +0x3c
  int mLockedLevel;             // +0x40
  bool mModelChosen;            // +0x44
  bool mShowCost;               // +0x45
  bool mFlag46;                 // +0x46
  bool mReadyForMessages;       // +0x47
  bool mHasModelKey;            // +0x48
  char pad49[3];
  Key mModelKey;                // +0x4c
  int mModelKind;               // +0x58
  char pad5c[8];
  ARC<cPropertyList> mPropList;  // +0x64
  ARC<cSPPaletteInfo> mInfo;     // +0x68
};
}
namespace SW {
class IArgObj {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5)
  virtual void Set(IArgObj* o);  // +0x18
};
}
namespace SW {
class IRefObj {  // generic virtual-refcounted object: AddRef slot 0, Release slot 1
 public:
  virtual int AddRef();
  virtual int Release();
};
}
namespace SW {
class cSPUILayeredObject {  // AddRef slot 1, Release slot 2
 public:
  PV(0)
  virtual int AddRef();
  virtual int Release();
  void FUN_0080dda0(IRefObj* renderer, int a);  // 0x0080dda0
  void FUN_0080d7d0(int a);                     // 0x0080d7d0
  void FUN_0080d790(int a, int b);              // 0x0080d790
  void FUN_0080d7c0(int a);                     // 0x0080d7c0
};
}
namespace SW {
class cSPUIModelsAndEffectsRenderer {  // non-virtual AddRef/Release
 public:
  void AddRef();   // 0x0080df50
  void Release();  // 0x0080df80
  void FUN_0080fa00(uint32_t a, uint32_t b, int c);  // 0x0080fa00 (cSPUILayerManager)
  void FUN_0080d5c0(int a);                          // 0x0080d5c0
  int FUN_0080db70();                                // 0x0080db70
  IArgObj* FUN_0080db90();                           // 0x0080db90
  class cSwatchTarget* FUN_0080d5a0();  // 0x0080d5a0 (no arguments: adjusts this to the layer manager)
};
}
namespace SW {
class cSwatchTarget {
 public:
  void FUN_0080f360(class IWindowLike* w, int a, int b);  // 0x0080f360 (AddLayer, ret 12)
};
}
namespace SW {
class IWindowLike {  // the "CustomSwatchAnimWorld" window: AddRef slot 0, Release slot 1
 public:
  virtual int AddRef();
  virtual int Release();
  PV(2) PV(3) PV(4) PV(5)
  virtual void SetArg(IArgObj* o);  // +0x18
  virtual void SetArgs(int a, int b, int c, int d, int e);  // +0x1c
};
}
namespace SW {
class IAnimWorldManager {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
  virtual IWindowLike* GetWorld(const wchar_t* name);  // +0x20
};
}
namespace SW {
class IEffectWorld {  // m28: AddRef slot 0, Release slot 1
 public:
  virtual int AddRef();
  virtual int Release();
  PV(2) PV(3)
  virtual void V10(char a);        // +0x10
  virtual void V14(int a);         // +0x14
  virtual void V18(int a, int b);  // +0x18
  PV(7) PV(8)
  virtual void V24();              // +0x24
  virtual void V28(int a);         // +0x28
  PV(11) PV(12) PV(13) PV(14) PV(15)
  virtual void V40();              // +0x40
  PV(17)
  virtual void V48(uint32_t id);   // +0x48
};
}
namespace SW {
class IFactory;
}
namespace SW {
class cBoundingBoxLike {
 public:
  PV(0)
  IFactory* GetFactory();  // 0x006c10e0
};
}
namespace SW {
cBoundingBoxLike* AddBoundingBox();  // 0x0067cad0
}
namespace SW {
cSPUIModelsAndEffectsRenderer* FUN_0080ed50();
}
namespace SW {
cSPUILayeredObject* FUN_0080f730(cBoundingBoxLike* b);  // thiscall in orig? see below
}
namespace SW {
class IFactory {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58) PV(59) PV(60) PV(61) PV(62) PV(63) PV(64) PV(65) PV(66) PV(67) PV(68) PV(69) PV(70) PV(71) PV(72) PV(73) PV(74) PV(75) PV(76) PV(77) PV(78) PV(79) PV(80)
  virtual int Make(int a);  // +0x144
};
}
namespace SW {
class cSwatch3DView {
 public:
  void Init(IRefObj* renderer, int a2, char a3, char a4);  // 0x005f24e0
  bool mVisible;                          // +0x0
  ARC<cSPUILayeredObject> mLayeredObject;  // +0x4
  char pad08[0x20 - 8];
  ARC<IWindowLike> mWindow;               // +0x20
  ARC<IRefObj> mRenderer;                 // +0x24
  ARC<IEffectWorld> mEffectWorld;         // +0x28
  ARC<cSPUIModelsAndEffectsRenderer> mModelRenderer;  // +0x2c
};
}
namespace SW {
extern "C" IAnimWorldManager* ShadowWorld() throw(...);             // 0x0067cb20
}
namespace SW {
extern "C" IEffectWorld* TextureManager_0067ddc0() throw(...);                       // 0x0067ddc0
}
namespace SW {
class cAppLike {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
  PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
  virtual SP::cViewer* GetViewer();  // +0x58
};
}
// ---- items of slice s005f16d0 end

// ---- items of slice s005f2780 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
template <typename T>
class AutoRefCount_s005f_2780 {
 public:
  T* mpObject;
  AutoRefCount_s005f_2780() : mpObject(0) {}
  AutoRefCount_s005f_2780(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  AutoRefCount_s005f_2780(const AutoRefCount_s005f_2780& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s005f_2780() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s005f_2780& operator=(T* p) {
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
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace EA {
template <typename T>
class RefCountTemplate_s005f_2780 {
 public:
  RefCountTemplate_s005f_2780() : mRefCount(0) {}
  virtual ~RefCountTemplate_s005f_2780() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005f_2780 {
 public:
  RefCountVTemplate_s005f_2780() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005f_2780() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace EA {
namespace COM {
class IUnknown32_s005f_2780 {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual void* Cast(uint32_t typeID) const = 0;
};  // namespace COM
}
}
namespace EA {
namespace ResourceMan {
struct Key_s005f_2780 {
  unsigned int mInstance, mType, mGroup;
  bool operator==(const Key_s005f_2780& b) const {
    return mInstance == b.mInstance && mType == b.mType && mGroup == b.mGroup;
  }
  Key_s005f_2780() : mInstance(0), mType(0), mGroup(0) {}
  Key_s005f_2780(unsigned int instance, unsigned int type, unsigned int group)
      : mInstance(instance), mType(type), mGroup(group) {}
};  // namespace ResourceMan
}
}
namespace EA {
struct Point2D {
  float x, y;
  Point2D() {}
  Point2D(float ax, float ay) : x(ax), y(ay) {}
  Point2D(const Point2D& p) : x(p.x), y(p.y) {}
  Point2D& operator=(const Point2D& p) {
    x = p.x;
    y = p.y;
    return *this;
  }
};
}
namespace EA {
struct RectT_s005f_2780 {
  RectT_s005f_2780() {}
  float left, top, right, bottom;
  RectT_s005f_2780(const RectT_s005f_2780& r) : left(r.left), top(r.top), right(r.right), bottom(r.bottom) {}
  bool Contains(const Point2D& p) const {
    return p.x >= left && p.y >= top && p.x < right && p.y < bottom;
  }
};
}
namespace EA {
namespace UTFWin {
class IWinProc_s005f_2780;
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005f_2780 : public COM::IUnknown32_s005f_2780 {
 public:
  PV(3)
  virtual IWindow_s005f_2780* GetParent();                     // +0x10
  PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual uint32_t GetFlags();                      // +0x28
  PV(11) PV(12) PV(13)
  virtual const RectT_s005f_2780& GetRealArea();               // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
  virtual void SetShadeColor(uint32_t color);       // +0x5c
  PV(24) PV(25) PV(26)
  virtual void SetArea(const RectT_s005f_2780& area);          // +0x6c
  PV(28) PV(29)
  virtual void SetCursorID(uint32_t id);            // +0x78
  virtual void SetFlag(int flag, bool value);       // +0x7c
  virtual void SetCaption(const wchar_t* caption);  // +0x80
  PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41)
  virtual int IsAnimationDone();                    // +0xa8
  PV(43) PV(44) PV(45) PV(46) PV(47)
  virtual Point2D GlobalToLocal(Point2D p);         // +0xc0
  PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58)
  PV(59) PV(60) PV(61) PV(62) PV(63) PV(64)
  virtual void AddWinProc(IWinProc_s005f_2780* proc);     // +0x104
  virtual void RemoveWinProc(IWinProc_s005f_2780* proc);  // +0x108
};
}
}
namespace EA {
namespace UTFWin {
struct Message_s005f_2780 {
  uint32_t pad0[2];
  uint32_t mEventType;                         // +0x8
  union { uint32_t mParam0c; float mX; };      // +0xc
  union { uint32_t mParam10; float mY; };      // +0x10
  uint32_t mModifiers;                         // +0x14
  union { uint32_t mButton; IWindow_s005f_2780* mpWindow; struct cCursorData* mpCursorData; };
};
}
}
namespace EA {
namespace UTFWin {
struct cCursorData { uint32_t pad[6]; uint32_t mCursorID; };  // +0x18
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005f_2780 : public COM::IUnknown32_s005f_2780 {
 public:
  virtual void* CastInterface(uint32_t typeID);  // +0xc
  virtual bool DoMessage(IWindow_s005f_2780* window, const Message_s005f_2780& message) = 0;
};
}
}
namespace EA {
namespace Messaging {
class IHandler_s005f_2780 {
 public:
  virtual ~IHandler_s005f_2780() {}
  virtual bool HandleMessage(uint32_t messageID, void* message) = 0;
};
}
}
namespace EA {
namespace Messaging {
typedef EA::Messaging::Server Server_s005f_2780;
}
}
namespace EA {
namespace Messaging {
void RemoveHandler(Server_s005f_2780* server, IHandler_s005f_2780* handler, const uint32_t* ids, uint32_t count,
                   int priority);  // 0x00571db0
}
}
using EA::AutoRefCount_s005f_2780;
using EA::ResourceMan::Key_s005f_2780;
using EA::UTFWin::IWindow_s005f_2780;
using EA::UTFWin::IWinProc_s005f_2780;
using EA::UTFWin::Message_s005f_2780;
using EA::Point2D;
using EA::RectT_s005f_2780;
namespace SP {
class cString_s005f_2780 {
 public:
  cString_s005f_2780();   // 0x006b5060
  ~cString_s005f_2780();  // 0x006b5240
  uint32_t pad[5];
};
}
namespace SP {
EA::Messaging::Server_s005f_2780* MessageServer();  // 0x0067dcc0
}
namespace SP {
class cSPEditorEconomy_s005f_2780 {
 public:
  PV(0) PV(1)
  virtual bool IsItemAvailable(const Key_s005f_2780* key);                   // +0x8
  virtual bool CanAfford(int currency, int cost);                 // +0xc
  virtual int GetItemStatus(const Key_s005f_2780* key, struct cItemCostInfo* info);  // +0x10
};
}
namespace SP {
struct cSPPaletteItemRollover_s005f_2780;
}
namespace SP {
struct cSPPaletteInfo_s005f_2780 : public EA::RefCountTemplate_s005f_2780<int> {
  cSPEditorEconomy_s005f_2780* mEconomy;               // +0x8
  void* mTheme;                             // +0xc
  void* mCollectableItems;                  // +0x10
  cSPPaletteItemRollover_s005f_2780* mRollover;        // +0x14
  uint32_t pad18[6];
  bool mUseModelKey;                        // +0x30 (padding byte)
  bool mUseModelKeyForCost;                 // +0x31
};
}
namespace SP {
struct cSPPaletteItemRollover_s005f_2780 {
};
}
namespace SP {
class cSPSwatchManager {
 public:
  cSPPaletteItemRollover_s005f_2780* GetSwatchRollover();  // 0x0113ae10
  class cICameraManager_s005f_2780* GetCameraManager();    // 0x01137690
  void* LoadCreature(unsigned int id, unsigned int key);                       // 0x005f0330
};
}
namespace SP {
cSPSwatchManager* SwatchManager();  // 0x00401020
}
namespace SP {
class cICameraController_s005f_2780 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
  virtual void OnMouseEnter(bool inside);                              // +0x24
  virtual bool OnKeyDown(uint32_t key, uint32_t modifiers);            // +0x28
  virtual bool OnKeyUp(uint32_t key, uint32_t modifiers);              // +0x2c
  virtual bool OnMouseDown(uint32_t button, float x, float y, uint32_t modifiers);  // +0x30
  virtual bool OnMouseUp(uint32_t button, float x, float y, uint32_t modifiers);    // +0x34
  virtual bool OnMouseMove(float x, float y, uint32_t modifiers);                   // +0x38
  virtual bool OnMouseWheel(int wheel, float x, float y, uint32_t modifiers);       // +0x3c
};
}
namespace SP {
class cICamera {
 public:
  PV(0) PV(1) PV(2)
  virtual cICameraController_s005f_2780* Cast(uint32_t typeID);  // +0xc
};
}
namespace SP {
class cICameraManager_s005f_2780 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
  virtual cICamera* GetActiveCamera();  // +0x38
};
}
namespace SP {
class IWindowManager {
 public:
  PV(0)
  virtual IWindow_s005f_2780* GetMainWindow();                    // +0x4
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
  virtual Point2D GetMousePosition();                  // +0x3c
  PV(16) PV(17) PV(18)
  virtual void SetFocus(int which, IWindow_s005f_2780* window);   // +0x4c
  PV(20)
  virtual IWindow_s005f_2780* GetFocus(int which);                // +0x54
  virtual void SetCapture(int which, IWindow_s005f_2780* window); // +0x58
  virtual void ReleaseCapture(int which, IWindow_s005f_2780* window);  // +0x5c
};
}
namespace SP {
class cInputManager {
 public:
  bool SetCapture(IWindow_s005f_2780* window, void* object);    // 0x008045a0
};
}
namespace SP {
}
namespace SP {
class cRenderManager {
 public:
  void SetHighlight(IWindow_s005f_2780* window, bool a, bool b);  // 0x0080d710
};
}
namespace SP {
cRenderManager* RenderManager();  // 0x0067cad0
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
struct cImageInfo { uint32_t pad[7]; int mWidth; int mHeight; };  // +0x1c / +0x20
}
namespace SP {
cImageInfo* GetImageInfo(uint32_t imageID);              // 0x00458de0
}
namespace SP {
void SetWindowImageInfo(IWindow_s005f_2780* window, cImageInfo* image, int index);  // 0x008068d0
}
namespace SP {
static uint32_t kSwatchMaterialNormal = 0xffffffff;  // 0x0151c41c
}
namespace SP {
static uint32_t kSwatchMaterialCost = 0xff000000;  // 0x0151c414
}
namespace SP {
static uint32_t kSwatchMaterialLocked = 0x3f99bbbb;  // 0x0151c418
}
namespace SP {
extern const wchar_t* const kSwatchParamsBlink;      // 0x0151c420
}
namespace SP {
static const wchar_t* kSwatchParamsDefault = L"ui_material_default";  // 0x0151c424
}
namespace SP {
uint32_t kSwatchEffectDefault = 0xb37b55b2;                // 0x0151c40c
}
namespace SP {
uint32_t kSwatchEffectCreature = 0xa502dc0b;               // 0x0151c410
}
namespace SP {
float kTwoPI = 6.2831855f;                                 // 0x0151c428
}
namespace SP {
struct cItemCostInfo {
  cItemCostInfo();  // 0x005a7810
  ~cItemCostInfo() {}
  cString_s005f_2780 mName;        // +0x0
  cString_s005f_2780 mText;        // +0x14
  uint32_t mColor;      // +0x28
  uint32_t mImageID;    // +0x2c
  uint32_t mCost;       // +0x30
};
}
namespace SP {
class cModelWorld_s005f_2780 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24)
  virtual int GetEffectCount(class cMWModel_s005f_2780* model);  // +0x64
  PV(26) PV(27)
  virtual void StartEffect(cMWModel_s005f_2780* model, uint32_t effectID, int a, float b, int index);  // +0x70
  PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42)
  PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56)
  PV(57) PV(58) PV(59) PV(60) PV(61) PV(62) PV(63) PV(64) PV(65) PV(66) PV(67) PV(68) PV(69) PV(70)
  PV(71) PV(72) PV(73) PV(74) PV(75) PV(76) PV(77) PV(78) PV(79) PV(80) PV(81) PV(82) PV(83) PV(84)
  PV(85) PV(86) PV(87) PV(88) PV(89) PV(90) PV(91)
  virtual void DestroyModel(class cMWModel_s005f_2780* model, bool immediate);  // +0x170
};
}
namespace SP {
class cMWModel_s005f_2780 {
 public:
  cModelWorld_s005f_2780* mpWorld;  // +0x0
  uint32_t mFlags;       // +0x4
  uint32_t pad8[14];
  int mRefCount;         // +0x40
  void AddRef() { mRefCount++; }
  void Release();
};
}
namespace SP {
class cImageLayers {
 public:
  PV(0) PV(1)
  virtual uint32_t AddLayer(uint32_t imageID, int flags);  // +0x8
  virtual void SetLayerVisible(uint32_t layer, bool on);   // +0xc
  virtual void SetLayerScaled(uint32_t layer, bool on);    // +0x10
  PV(5)
  virtual void Refresh(uint32_t layer);                    // +0x18
  PV(7)
  virtual void SetLayerTiled(uint32_t layer, bool on);     // +0x20
  virtual void SetLayerAlpha(uint32_t layer, float alpha); // +0x24
  uint32_t pad4[0x18];
  bool mVisible;  // +0x64
};
}
namespace SP {
class cUILayeredObject { };  // 0x0080d7c0
}
namespace SP {
class cRefCountedModel2;
class cSwatchTexture {
 public:
  void* GetTexture();                              // 0x0080d610
  void FUN_0080dfc0();                             // 0x0080dfc0 (thiscall, no args)
  void FUN_0080df80();                             // 0x0080df80 (thiscall, no args)
};
}
namespace SP {
class cSwatchRenderer {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28)
  PV(29) PV(30) PV(31) PV(32) PV(33)
  virtual void SetTexture(void* texture);  // +0x88
};
}
namespace SP {
struct cSwatch3DView_s005f_2780 {
  bool mVisible;                        // +0x10
  cUILayeredObject* mLayeredObject;     // +0x14
  uint32_t pad18[7];
  cSwatchRenderer* mRenderer;           // +0x34
  uint32_t pad38;
  cSwatchTexture* mTexture;             // +0x3c
};
}
namespace SP {
struct cModelChangedMessage {
  uint32_t pad0[2];
  uint32_t mInstanceID;  // +0x8
  uint32_t pad0c;
  uint32_t mGroupID;     // +0x10
  uint32_t pad14;
  uint32_t mTypeID;      // +0x18
};
}
namespace SP {
class cSPSwatch_s0066_daf0 : public IWinProc_s005f_2780, public EA::RefCountVTemplate_s005f_2780<int>, public EA::Messaging::IHandler_s005f_2780 {
 public:
  virtual int AddRef();
  virtual int Release();
  virtual void* Cast(uint32_t typeID) const;
  virtual void* CastInterface(uint32_t typeID);
  virtual bool DoMessage(IWindow_s005f_2780* window, const Message_s005f_2780& message);
  PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
  virtual IWindow_s005f_2780* GetWindow();                   // +0x34
  PV(14) PV(15)
  virtual void OnMouseDown();                     // +0x40
  virtual bool IsDragging();                      // +0x44
  virtual void OnMouseEnter();                    // +0x48
  virtual void OnMouseLeave();                    // +0x4c
  virtual void OnClick();                         // +0x50
  PV(21)
  virtual float GetTargetZoom();                  // +0x58
  PV(23) PV(24)
  virtual void ReloadModel();                     // +0x64
  virtual bool HandleMessage(uint32_t messageID, void* message);

  bool IsCapturedBySelf() {
    cInputManager* input = (SP::cInputManager *)GetDragDropCaptureWin();
    if (((cInputManager_s006c_1100*)input)->IsCapturing()) {
      void* self = CastInterface(0xee3f516e);
      if (self == ((cInputManager_s006c_10e0*)input)->GetCaptured())
        return true;
    }
    return false;
  }
  __forceinline bool AnyMouseButtonCaptured() const {
    for (unsigned int i = 0; i < 5; i++)
      if (mCapturedMouseButtons[i])
        return true;
    return false;
  }
  void UpdateSwatchPosition(uint32_t deltaTime);  // 0x005f2bf0 (SP::cSPSwatch::UpdateSwatchPosition)
  uint32_t SetImage(uint32_t imageID, bool overlay);
  void Show3DModel();  // 0x005f2e00 (SP::cSPSwatch::Show3DModel)
  void Hide3DModel();  // 0x005f2eb0 (SP::cSPSwatch::Hide3DModel)
  void StartModelEffects();
  bool IsAnimating();
  bool TakeCapture();
  void EndInteraction();  // 0x005f3040 (SP::cSPSwatch::EndInteraction)
  bool HasCapture();
  int IsBusy();
  void UpdateViewport(uint32_t deltaTime);

  cSwatch3DView_s005f_2780 m3DView;                  // +0x10
  Key_s005f_2780 mOriginalItemKey;                   // +0x40
  Key_s005f_2780 mModelKey;                          // +0x4c
  uint32_t mUnk58;                        // +0x58
  AutoRefCount_s005f_2780<IWindow_s005f_2780> mBaseWindow;      // +0x5c
  AutoRefCount_s005f_2780<IWindow_s005f_2780> mModelWindow;     // +0x60
  float mActualViewportScale;             // +0x64
  float mActualAngle;                     // +0x68
  float mTargetAngle;                     // +0x6c
  float mTargetViewportScale;             // +0x70
  RectT_s005f_2780 mOriginalWindowArea;              // +0x74
  Point2D mActualViewportCenter;          // +0x84
  Point2D mTargetViewportCenter;          // +0x8c
  float mMaxViewportScaleFactor;          // +0x94
  float mSwatchRotation[9];               // +0x98
  bool mIsZooming;                        // +0xbc
  float mTargetWindowAlpha;               // +0xc0
  float mCurrentWindowAlpha;              // +0xc4
  uint32_t padc8;
  uint32_t mWindowMaterial;         // +0xcc
  uint32_t padd0;
  const wchar_t* mWindowMaterialParams;   // +0xd4
  float mTargetModelAlpha;                // +0xd8
  float mCurrentModelAlpha;               // +0xdc
  uint32_t mMaterial;               // +0xe0
  const wchar_t* mMaterialParams;         // +0xe4
  bool mLoadModelOnDemand;                // +0xe8
  bool mNeverLoadModel;                   // +0xe9
  bool mDisplay3DModel;                   // +0xea
  bool mBakedAsset;                       // +0xeb
  bool mMouseOverWindow;                  // +0xec
  cImageLayers* mpImageLayers;            // +0xf0
  uint32_t mLOD;                          // +0xf4 (eLODType)
  uint32_t mImageID;                      // +0xf8
  bool mImageOverlay;                     // +0xfc
  bool mImageSet;                         // +0xfd
  uint32_t pad100[6];
  AutoRefCount_s005f_2780<cMWModel_s005f_2780> mModel;          // +0x118
  uint32_t pad11c[17];
  bool mHasBeenFramed;                    // +0x160
  bool mModelLoaded;                      // +0x161
  bool mModelLoadStarted;                 // +0x162
  bool mIsModelBaked;                     // +0x163
  bool mCreatedCreature;                  // +0x164
  bool mUseStaticEffects;                 // +0x165
  bool mVisible;                          // +0x166
  bool mForceRotation;                    // +0x167
  bool mIgnoreFocusChange;                // +0x168
  bool mWantToRenderModel;                // +0x169
  bool mAllowRotation;                    // +0x16a
  bool mAllowTooltip;                     // +0x16b
  bool mUseEditorCameraController;        // +0x16c
  bool mCapturedMouseButtons[5];          // +0x16d
  uint32_t mCamera;                       // +0x174
  uint32_t mID;                           // +0x178
};
}
namespace SP {
inline void cMWModel_s005f_2780::Release() {
  if (mRefCount > 1)
    mRefCount--;
  else
    mpWorld->DestroyModel(this, (mFlags >> 31) & 1);
}
}
namespace SP {
inline void* SwatchInterface(cSPSwatch_s0066_daf0* swatch) {
  return swatch ? swatch->CastInterface(0xee3f516e) : 0;
}
}
namespace SP {
struct cSwatchMessage {
  cSPSwatch_s0066_daf0* mpSwatch;  // +0x0
  uint32_t pad4;
  uint32_t mID;         // +0x8
  uint32_t padc;
};
}
namespace SP {
class cSPPaletteSwatch_s005f_2780 : public cSPSwatch_s0066_daf0 {
 public:
  bool IsMouseOutside();
  bool IsItemAvailable();
  void UpdateCostDisplay();
  void UpdateCursor();
  void OnRolloverEnd();

  AutoRefCount_s005f_2780<cSPPaletteInfo_s005f_2780> mInfo;     // +0x17c
  uint32_t pad180;
  bool mIsLocked;                         // +0x184
  uint32_t pad188;
  IWindow_s005f_2780* mDragWindow;                   // +0x18c
  uint32_t pad190;
  AutoRefCount_s005f_2780<IWindow_s005f_2780> mCostWindow;      // +0x194
  bool mShowCost;                         // +0x198
  bool mDraggable;                        // +0x199
};
}
template <> EA::AutoRefCount_s005f_2780<IWindow_s005f_2780>& EA::AutoRefCount_s005f_2780<IWindow_s005f_2780>::operator=(IWindow_s005f_2780* p);
namespace eastl {
template <typename T>
class vector_s005f_2780 {
 public:
  void DoDestroyValues(T* first, T* last);
};  // namespace eastl
}
template void eastl::vector_s005f_2780<AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780> >::DoDestroyValues(AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780>*,
                                                                           AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780>*);
// ---- items of slice s005f2780 end

// ---- items of slice s005f36d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
template <typename T>
class AutoRefCount_s005f_36d0 {
 public:
  T* mpObject;
  AutoRefCount_s005f_36d0() : mpObject(0) {}
  AutoRefCount_s005f_36d0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  AutoRefCount_s005f_36d0(const AutoRefCount_s005f_36d0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s005f_36d0() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s005f_36d0& operator=(T* p) {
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
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005f_36d0 {
 public:
  RefCountVTemplate_s005f_36d0() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005f_36d0() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace EA {
namespace COM {
class IUnknown32_s005f_36d0 {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual void* Cast(uint32_t typeID) const = 0;
};  // namespace COM
}
}
namespace EA {
namespace ResourceMan {
struct Key_s005f_36d0 {
  unsigned int mInstance, mType, mGroup;
  bool operator==(const Key_s005f_36d0& b) const {
    return mInstance == b.mInstance && mType == b.mType && mGroup == b.mGroup;
  }
  Key_s005f_36d0() : mInstance(0), mType(0), mGroup(0) {}
  Key_s005f_36d0(unsigned int instance, unsigned int type, unsigned int group)
      : mInstance(instance), mType(type), mGroup(group) {}
};  // namespace ResourceMan
}
}
namespace EA {
struct RectT_s005f_36d0 {
  RectT_s005f_36d0() {}
  float left, top, right, bottom;
  RectT_s005f_36d0(const RectT_s005f_36d0& r) : left(r.left), top(r.top), right(r.right), bottom(r.bottom) {}
  RectT_s005f_36d0& operator=(const RectT_s005f_36d0& r) {
    left = r.left;
    top = r.top;
    right = r.right;
    bottom = r.bottom;
    return *this;
  }
  float GetWidth() const { return right - left; }
  float GetHeight() const { return bottom - top; }
  bool Contains(const Point2D& p) const {
    return p.x >= left && p.y >= top && p.x < right && p.y < bottom;
  }
};
}
namespace EA {
namespace UTFWin {
class IWinProc_s005f_36d0;
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005f_36d0 : public COM::IUnknown32_s005f_36d0 {
 public:
  PV(3)
  virtual IWindow_s005f_36d0* GetParent();                     // +0x10
  PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual uint32_t GetFlags();                      // +0x28
  PV(11) PV(12) PV(13)
  virtual const RectT_s005f_36d0& GetRealArea();               // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
  virtual void SetShadeColor(uint32_t color);       // +0x5c
  PV(24) PV(25) PV(26)
  virtual void SetArea(const RectT_s005f_36d0& area);          // +0x6c
  PV(28) PV(29)
  virtual void SetCursorID(uint32_t id);            // +0x78
  virtual void SetFlag(int flag, bool value);       // +0x7c
  virtual void SetCaption(const wchar_t* caption);  // +0x80
  PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41)
  virtual int IsAnimationDone();                    // +0xa8
  PV(43) PV(44) PV(45) PV(46) PV(47)
  virtual Point2D GlobalToLocal(Point2D p);         // +0xc0
  PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58)
  PV(59) PV(60) PV(61) PV(62) PV(63) PV(64)
  virtual void AddWinProc(IWinProc_s005f_36d0* proc);     // +0x104
  virtual void RemoveWinProc(IWinProc_s005f_36d0* proc);  // +0x108
};
}
}
namespace EA {
namespace UTFWin {
struct Message_s005f_36d0 {
  uint32_t pad0[2];
  uint32_t mEventType;                         // +0x8
  union { uint32_t mParam0c; float mX; };      // +0xc
  union { uint32_t mParam10; float mY; };      // +0x10
  uint32_t mModifiers;                         // +0x14
  union { uint32_t mButton; IWindow_s005f_36d0* mpWindow; struct cCursorData* mpCursorData; };
};
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005f_36d0 : public COM::IUnknown32_s005f_36d0 {
 public:
  virtual void* CastInterface(uint32_t typeID);  // +0xc
  virtual bool DoMessage(IWindow_s005f_36d0* window, const Message_s005f_36d0& message) = 0;
};
}
}
namespace EA {
namespace Messaging {
class IHandler_s005f_36d0 {
 public:
  virtual ~IHandler_s005f_36d0() {}
  virtual bool HandleMessage(uint32_t messageID, void* message) = 0;
};
}
}
namespace EA {
namespace Messaging {
typedef EA::Messaging::Server Server_s005f_36d0;
}
}
namespace EA {
namespace Messaging {
void RemoveHandler(Server_s005f_36d0* server, IHandler_s005f_36d0* handler, const uint32_t* ids, uint32_t count,
                   int priority);  // 0x00571db0
}
}
using EA::AutoRefCount_s005f_36d0;
using EA::ResourceMan::Key_s005f_36d0;
using EA::UTFWin::IWindow_s005f_36d0;
using EA::UTFWin::IWinProc_s005f_36d0;
using EA::UTFWin::Message_s005f_36d0;
using EA::Point2D;
using EA::RectT_s005f_36d0;
namespace SP {
EA::Messaging::Server_s005f_36d0* MessageServer_s005f_36d0();  // 0x0067dcc0
}
namespace SP {
struct cSPPaletteItemRollover_s005f_36d0;
}
namespace SP {
struct cSPPaletteItemRollover_s005f_36d0 {
  void Hide();  // 0x005ed6c0
};
}
namespace SP {
class cSPSwatchManager_s005f_36d0 {
 public:
  cSPPaletteItemRollover_s005f_36d0* GetSwatchRollover();  // 0x0113ae10
  class cICameraManager_s005f_36d0* GetCameraManager();    // 0x01137690
  void* LoadCreature(uint32_t id, void* key);  // 0x005f0330
  void* FUN_00bb9ae0();                                   // 0x00bb9ae0
};
}
namespace SP {
cSPSwatchManager_s005f_36d0* SwatchManager_s005f_36d0();  // 0x00401020
}
namespace SP {
class cICameraController_s005f_36d0 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
  virtual void OnMouseEnter(bool inside);                              // +0x24
  virtual bool OnKeyDown(uint32_t key, uint32_t modifiers);            // +0x28
  virtual bool OnKeyUp(uint32_t key, uint32_t modifiers);              // +0x2c
  virtual bool OnMouseDown(uint32_t button, float x, float y, uint32_t modifiers);  // +0x30
  virtual bool OnMouseUp(uint32_t button, float x, float y, uint32_t modifiers);    // +0x34
  virtual bool OnMouseMove(float x, float y, uint32_t modifiers);                   // +0x38
  virtual bool OnMouseWheel(int wheel, float x, float y, uint32_t modifiers);       // +0x3c
};
}
namespace SP {
class cICamera_s005f_36d0 {
 public:
  PV(0) PV(1) PV(2)
  virtual cICameraController_s005f_36d0* Cast(uint32_t typeID);  // +0xc
};
}
namespace SP {
class cViewer_s005f_36d0;
}
namespace SP {
class cICameraManager_s005f_36d0 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6)
  virtual cViewer_s005f_36d0* GetActiveViewer();  // +0x1c
  PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
  virtual cICamera_s005f_36d0* GetActiveCamera();  // +0x38
};
}
namespace SP {
class cInputManager_s005f_36d0 {
 public:
  bool IsCapturing();                                // 0x006c1100
  void* GetCaptured();                               // 0x006c10e0
  bool SetCapture(IWindow_s005f_36d0* window, void* object);    // 0x008045a0
};
}
namespace SP {
cInputManager_s005f_36d0* InputManager_s005f_36d0();  // 0x00804500
}
namespace SP {
class cModelWorld_s005f_36d0 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23)
  virtual const ::cSPBoundingBox& GetBoundingBox(class cMWModel_s005f_36d0* model);  // +0x60
  virtual int GetEffectCount(cMWModel_s005f_36d0* model);  // +0x64
  PV(26) PV(27)
  virtual void StartEffect(cMWModel_s005f_36d0* model, uint32_t effectID, int a, float b, int index);  // +0x70
  PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42)
  PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56)
  PV(57) PV(58) PV(59) PV(60) PV(61) PV(62) PV(63) PV(64) PV(65) PV(66) PV(67) PV(68) PV(69) PV(70)
  PV(71) PV(72) PV(73) PV(74) PV(75) PV(76) PV(77) PV(78) PV(79) PV(80) PV(81) PV(82) PV(83) PV(84)
  PV(85) PV(86) PV(87) PV(88) PV(89) PV(90) PV(91)
  virtual void DestroyModel(class cMWModel_s005f_36d0* model, bool immediate);  // +0x170
};
}
namespace SP {
struct Matrix3 { float m[9]; void Assign_0041cb40(const void* src); };   // 0x0041cb40
}
namespace SP {
class cMWModel_s005f_36d0 {
 public:
  cModelWorld_s005f_36d0* mpWorld;  // +0x0
  uint32_t mFlags;       // +0x4
  uint16_t mDirtyFlags;  // +0x8
  uint16_t mModificationCount;  // +0xa
  uint32_t mOffsetBits[3];  // +0xc
  float mScale;          // +0x18
  Matrix3 mTransform;    // +0x1c
  int mRefCount;         // +0x40
  char pad44[0x90 - 0x44];
  void* mpProperties;    // +0x90
  void AddRef() { mRefCount++; }
  void Release();
};
}
namespace SP {
}
namespace SP {
class cUILayeredObject_s005f_36d0 {
 public:
  void Release();                 // 0x0080d5f0
  void Refresh();                 // 0x0080dc00
};
}
namespace SP {
class cSwatchTexture_s005f_36d0 {
 public:
  void* GetTexture();      // 0x0080d610
  void* FUN_0080d5f0();    // 0x0080d5f0
};
}
namespace SP {
}
namespace SP {
class cAnimWorld;
}
namespace SP {
struct cSwatch3DView_s005f_36d0 {
  bool mVisible;                        // +0x00
  cUILayeredObject_s005f_36d0* mLayeredObject;     // +0x04
  uint32_t pad08[5];                    // +0x08
  cAnimWorld* mAnimWorld;                     // +0x1c
  IWindow_s005f_36d0* mWindow;                     // +0x20
  cSwatchRenderer* mRenderer;           // +0x24
  void* mCamera;                        // +0x28
  cSwatchTexture_s005f_36d0* mTexture;             // +0x2c
  class cISPCreatureAnimWorld* AddCreature(uint32_t modelID, void* key, int type);  // 0x005f3930
  void RenderFrame(unsigned int milliseconds);                                      // 0x005f3810
  cViewer* GetViewer() {
    if (mLayeredObject)
      return ((::cSPUILayeredObject*)mLayeredObject)->GetViewer();
    if (mTexture)
      return ((::cSPUIModelsAndEffectsRenderer*)mTexture)->GetViewer();
    return 0;
  }
  void Init(IWindow_s005f_36d0* renderer, uint32_t a, uint32_t b, uint32_t c);                 // 0x005f24e0
};
}
namespace SP {
class cSPSwatch_s005f_36d0 : public IWinProc_s005f_36d0, public EA::RefCountVTemplate_s005f_36d0<int>, public EA::Messaging::IHandler_s005f_36d0 {
 public:
  virtual int AddRef();
  virtual int Release();
  virtual void* Cast(uint32_t typeID) const;
  virtual void* CastInterface(uint32_t typeID);
  virtual bool DoMessage(IWindow_s005f_36d0* window, const Message_s005f_36d0& message);
  PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
  virtual IWindow_s005f_36d0* GetWindow();                   // +0x34
  PV(14) PV(15)
  virtual void OnMouseDown();                     // +0x40
  virtual bool IsDragging();                      // +0x44
  virtual void OnMouseEnter();                    // +0x48
  virtual void OnMouseLeave();                    // +0x4c
  virtual void OnClick();                         // +0x50
  PV(21)
  virtual float GetTargetZoom();                  // +0x58
  PV(23) PV(24)
  virtual void ReloadModel();                     // +0x64
  virtual bool HandleMessage(uint32_t messageID, void* message);

  void SetModelKey(Key_s005f_36d0* key);             // 0x005f4080
  void FrameModel();                      // 0x005f3cf0
  void OnBakingIsDone();                  // 0x005f42d0
  void UpdateBakingTransform();           // 0x005f40b0
  void InitInternal(IWindow_s005f_36d0* baseWindow, IWindow_s005f_36d0* modelWindow, int autoUpdateViewer,
                    bool ignoreFocusChange, bool forceRotation, uint32_t lod, char useCustomRenderer,
                    char createCamera);  // 0x005f3b20

  bool IsCapturedBySelf() {
    cInputManager_s005f_36d0* input = InputManager_s005f_36d0();
    if (input->IsCapturing()) {
      void* self = CastInterface(0xee3f516e);
      if (self == input->GetCaptured())
        return true;
    }
    return false;
  }
  __forceinline bool AnyMouseButtonCaptured() const {
    for (unsigned int i = 0; i < 5; i++)
      if (mCapturedMouseButtons[i])
        return true;
    return false;
  }
  void UpdateSwatchPosition(uint32_t deltaTime);  // 0x005f2bf0 (SP::cSPSwatch::UpdateSwatchPosition)
  uint32_t SetImage(uint32_t imageID, bool overlay);
  void Show3DModel();  // 0x005f2e00 (SP::cSPSwatch::Show3DModel)
  void Hide3DModel();  // 0x005f2eb0 (SP::cSPSwatch::Hide3DModel)
  void StartModelEffects();
  bool IsAnimating();
  bool TakeCapture();
  void EndInteraction();  // 0x005f3040 (SP::cSPSwatch::EndInteraction)
  bool HasCapture();
  int IsBusy();
  void UpdateViewport(uint32_t deltaTime);

  cSwatch3DView_s005f_36d0 m3DView;                  // +0x10
  Key_s005f_36d0 mOriginalItemKey;                   // +0x40
  Key_s005f_36d0 mModelKey;                          // +0x4c
  uint32_t mUnk58;                        // +0x58
  AutoRefCount_s005f_36d0<IWindow_s005f_36d0> mBaseWindow;      // +0x5c
  AutoRefCount_s005f_36d0<IWindow_s005f_36d0> mModelWindow;     // +0x60
  float mActualViewportScale;             // +0x64
  float mActualAngle;                     // +0x68
  float mTargetAngle;                     // +0x6c
  float mTargetViewportScale;             // +0x70
  RectT_s005f_36d0 mOriginalWindowArea;              // +0x74
  Point2D mActualViewportCenter;          // +0x84
  Point2D mTargetViewportCenter;          // +0x8c
  float mMaxViewportScaleFactor;          // +0x94
  float mSwatchRotation[9];               // +0x98
  bool mIsZooming;                        // +0xbc
  float mTargetWindowAlpha;               // +0xc0
  float mCurrentWindowAlpha;              // +0xc4
  uint32_t mPreviousWindowMaterial;        // +0xc8
  uint32_t mWindowMaterial;         // +0xcc
  const wchar_t* mPreviousWindowMaterialParams;  // +0xd0
  const wchar_t* mWindowMaterialParams;   // +0xd4
  float mTargetModelAlpha;                // +0xd8
  float mCurrentModelAlpha;               // +0xdc
  uint32_t mMaterial;               // +0xe0
  const wchar_t* mMaterialParams;         // +0xe4
  bool mLoadModelOnDemand;                // +0xe8
  bool mNeverLoadModel;                   // +0xe9
  bool mDisplay3DModel;                   // +0xea
  bool mBakedAsset;                       // +0xeb
  bool mMouseOverWindow;                  // +0xec
  cImageLayers* mpImageLayers;            // +0xf0
  uint32_t mLOD;                          // +0xf4 (eLODType)
  uint32_t mImageID;                      // +0xf8
  bool mImageOverlay;                     // +0xfc
  bool mImageSet;                         // +0xfd
  uint32_t pad100[6];
  AutoRefCount_s005f_36d0<cMWModel_s005f_36d0> mModel;          // +0x118
  uint32_t pad11c[17];
  bool mHasBeenFramed;                    // +0x160
  bool mModelLoaded;                      // +0x161
  bool mModelLoadStarted;                 // +0x162
  bool mIsModelBaked;                     // +0x163
  bool mCreatedCreature;                  // +0x164
  bool mUseStaticEffects;                 // +0x165
  bool mVisible;                          // +0x166
  bool mForceRotation;                    // +0x167
  bool mIgnoreFocusChange;                // +0x168
  bool mWantToRenderModel;                // +0x169
  bool mAllowRotation;                    // +0x16a
  bool mAllowTooltip;                     // +0x16b
  bool mUseEditorCameraController;        // +0x16c
  bool mCapturedMouseButtons[5];          // +0x16d
  uint32_t mCamera;                       // +0x174
  uint32_t mID;                           // +0x178
};
}
namespace SP {
inline void cMWModel_s005f_36d0::Release() {
  if (mRefCount > 1)
    mRefCount--;
  else
    mpWorld->DestroyModel(this, (mFlags >> 31) & 1);
}
}
namespace SP {
struct Vector3 { float x, y, z; };
}
namespace SP {
class cViewer_s005f_36d0 {
 public:
};
}
namespace SP {
class cRefObject {
 public:
  void AddRef();   // 0x00a02c30
  void Release();  // 0x00a05270
};
}
namespace SP {
class cAnimWorld : public cRefObject {
 public:
};
}
namespace SP {
class cSwatchWindow {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
  virtual void Vt24(float t, void* buffer);  // +0x24
  PV(10) PV(11)
  virtual cRefObject* Vt30(uint32_t a, void* b, const void* c, const void* d, int e);  // +0x30
  PV(13) PV(14) PV(15)
  virtual void Vt40(cRefObject* a, void* b, int c);  // +0x40
};
}
namespace SP {
class cCameraVt {
 public:
  PV(0) PV(1) PV(2)
  virtual void Vt0c();  // +0x0c
  PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11)
  virtual void Vt30(const void* a);  // +0x30
  PV(13)
  virtual void Vt38(const cSPVector3& target, const void* b);  // +0x38
  virtual void Vt3c(const cSPVector3& cameraPosition);  // +0x3c
  PV(16) PV(17) PV(18)
  virtual int GetType();  // +0x4c
};
}
namespace SP {
class cResourceManager {
 public:
  PV(0) PV(1) PV(2)
  virtual bool FindResource(uint32_t id, void** out, int, int, int, int);  // +0xc
};
}
namespace SP {
}
namespace SP {
typedef SP::cIPropertyManager cPropertyManager_s005f_36d0;
}
namespace SP {
cPropertyManager_s005f_36d0* PropertyManager();               // 0x0067de30
}
namespace SP {
}
namespace SP {
}
namespace SP {

}
namespace SP {
uint32_t DAT_0151c614 = 0x40600100;
}
namespace SP {
float DAT_0151c568 = 3.1415927f;
}
namespace SP {
extern "C" uint32_t DAT_0151c5f8;  // 0x0151c5f8
}
namespace SP {
float DAT_015f1ce4 = 0.0f;
extern char DAT_0151c590[];
}
namespace SP {
float DAT_015f1ce8 = 0.0f;
}
namespace SP {
extern "C" float DAT_015f1cec;  // 0x015f1cec
}
namespace SP {
// EA::AutoRefCount<SP::cSPEditorModel> with the two members retail keeps out of line.
struct cEditorModelRef_s005f_36d0 {
  cSPEditorModel* mpObject;
  cEditorModelRef_s005f_36d0() : mpObject(0) {}
  cSPEditorModel** FUN_005766b0();                   // 0x005766b0 AsPPTypeParam
  ~cEditorModelRef_s005f_36d0();                     // 0x004a9ae0
  __forceinline static int Release(EA::RefCountTemplate<int>* p) {
    int n = p->mRefCount - 1;
    p->mRefCount = p->mRefCount - 1;
    if (n != 0)
      return n;
    p->mRefCount = 1;
    delete p;
    return 0;
  }
  __forceinline cEditorModelRef_s005f_36d0& operator=(cSPEditorModel* p) {
    if (p != mpObject) {
      cSPEditorModel* const pTemp = mpObject;
      if (p) ++p->mRefCount;
      mpObject = p;
      if (pTemp) Release(pTemp);
    }
    return *this;
  }
  cSPEditorModel* operator->() const { return mpObject; }
  operator cSPEditorModel*() const { return mpObject; }
};
extern const cSPVector3 kSPZero3;                    // 0x015f1ce4
// cSPTransform::SetRotation and SetTranslation as this file inlines them: the flag is set before the copy.
inline void SetTransformRotation(cSPTransform& transform, const cSPMatrix3& rotation) {
  transform.mFlags |= cSPTransform::kHasRotation;
  transform.mRotation = rotation;
  transform.mModificationCount++;
}
inline rw::math::fpu::Vector3Template<float, 0> Negate(const rw::math::fpu::Vector3Template<float, 0>& v)
{
  return rw::math::fpu::Vector3Value(-v.x, -v.y, -v.z);
}
inline void SetTransformTranslation(cSPTransform& transform, const cSPVector3& translation) {
  transform.mFlags |= cSPTransform::kHasTranslation;
  transform.mTranslation = translation;
  transform.mModificationCount++;
}
}
namespace SP {
extern "C" bool ApplyPaintThemeStub(const Key_s005f_36d0& key, cSPEditorModel** ppModel, int flags);  // 0x004badd0
::cSPUILayerManager* LayerManager();                 // 0x0067cad0

}
namespace SP {
}
// ---- items of slice s005f36d0 end

// ---- items of slice s005f5080 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
template <typename T>
class AutoRefCount_s005f_5080 {
 public:
  T* mpObject;
  AutoRefCount_s005f_5080() : mpObject(0) {}
  AutoRefCount_s005f_5080(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  AutoRefCount_s005f_5080(const AutoRefCount_s005f_5080& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s005f_5080() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s005f_5080& operator=(T* p) {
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
  AutoRefCount_s005f_5080& operator=(const AutoRefCount_s005f_5080& x) { return operator=(x.mpObject); }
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
class RefCountVTemplate_s005f_5080 {
 public:
  RefCountVTemplate_s005f_5080() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005f_5080() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace EA {
namespace COM {
class IUnknown32_s005f_5080 {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual void* Cast(uint32_t typeID) const = 0;
};  // namespace COM
}
}
namespace EA {
namespace ResourceMan {
}
}
namespace EA {
struct RectT_s005f_5080 {
  RectT_s005f_5080() {}
  float left, top, right, bottom;
  RectT_s005f_5080(const RectT_s005f_5080& r) : left(r.left), top(r.top), right(r.right), bottom(r.bottom) {}
  bool Contains(const Point2D& p) const {
    return p.x >= left && p.y >= top && p.x < right && p.y < bottom;
  }
};
}
namespace EA {
namespace UTFWin {
class IWinProc_s005f_5080;
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005f_5080 : public COM::IUnknown32_s005f_5080 {
 public:
  PV(3)
  virtual IWindow_s005f_5080* GetParent();                     // +0x10
  PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual uint32_t GetFlags();                      // +0x28
  PV(11) PV(12) PV(13)
  virtual const RectT_s005f_5080& GetRealArea();               // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
  virtual void SetShadeColor(uint32_t color);       // +0x5c
  PV(24) PV(25) PV(26)
  virtual void SetArea(const RectT_s005f_5080& area);          // +0x6c
  PV(28) PV(29)
  virtual void SetCursorID(uint32_t id);            // +0x78
  virtual void SetFlag(int flag, bool value);       // +0x7c
  virtual void SetCaption(const wchar_t* caption);  // +0x80
  PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41)
  virtual int IsAnimationDone();                    // +0xa8
  PV(43) PV(44) PV(45) PV(46) PV(47)
  virtual Point2D GlobalToLocal(Point2D p);         // +0xc0
  PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58)
  PV(59) PV(60) PV(61) PV(62) PV(63) PV(64)
  virtual void AddWinProc(IWinProc_s005f_5080* proc);     // +0x104
  virtual void RemoveWinProc(IWinProc_s005f_5080* proc);  // +0x108
};
}
}
namespace EA {
namespace UTFWin {
struct Message_s005f_5080 {
  uint32_t pad0[2];
  uint32_t mEventType;                         // +0x8
  union { uint32_t mParam0c; float mX; };      // +0xc
  union { uint32_t mParam10; float mY; };      // +0x10
  uint32_t mModifiers;                         // +0x14
  union { uint32_t mButton; IWindow_s005f_5080* mpWindow; struct cCursorData* mpCursorData; };
};
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005f_5080 : public COM::IUnknown32_s005f_5080 {
 public:
  virtual void* CastInterface(uint32_t typeID);  // +0xc
  virtual bool DoMessage(IWindow_s005f_5080* window, const Message_s005f_5080& message) = 0;
};
}
}
namespace EA {
namespace Messaging {
class IHandler_s005f_5080 {
 public:
  virtual ~IHandler_s005f_5080() {}
  virtual bool HandleMessage(uint32_t messageID, void* message) = 0;
};
}
}
using EA::AutoRefCount_s005f_5080;
using EA::ResourceMan::Key;
using EA::UTFWin::IWindow_s005f_5080;
using EA::UTFWin::IWinProc_s005f_5080;
using EA::UTFWin::Message_s005f_5080;
using EA::Point2D;
using EA::RectT_s005f_5080;
namespace SP {
class cSPSwatchManager_s005f_5080 {
 public:
  cSPPaletteItemRollover* GetSwatchRollover();  // 0x0113ae10
  class cICameraManager* GetCameraManager();    // 0x01137690
  void FUN_005f0380(void* creature);            // 0x005f0380
};
}
namespace SP {
class cInputManager_s005f_5080 {
 public:
  bool IsCapturing();                                // 0x006c1100
  void* GetCaptured();                               // 0x006c10e0
  bool SetCapture(IWindow_s005f_5080* window, void* object);    // 0x008045a0
};
}
namespace SP {
cInputManager_s005f_5080* InputManager_s005f_5080();  // 0x00804500
}
namespace SP {
class cModelWorld_s005f_5080 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23)
  virtual const ::cSPBoundingBox& GetBoundingBox(cMWModel* model);  // +0x60
  virtual int GetEffectCount(class cMWModel_s005f_5080* model);  // +0x64
  PV(26) PV(27)
  virtual void StartEffect(cMWModel_s005f_5080* model, uint32_t effectID, int a, float b, int index);  // +0x70
  virtual void MoveToTime(cMWModel* model, unsigned int animationID, float time, int animationGroup);  // +0x74
  PV(30) PV(31)
  virtual bool GetAnimationRange(cMWModel* model, unsigned int animationID, float* startTime, float* endTime, int animationGroup);  // +0x80
  PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42)
  PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56)
  PV(57)
  virtual int GetDeformationHandles(cMWModel* model, cModelDeformationHandle* handles, int maxHandles);  // +0xe8
  PV(59) PV(60) PV(61) PV(62) PV(63) PV(64) PV(65) PV(66)
  virtual bool UpdatePickMesh(cMWModel* model, ::cSPBoundingBox* bounds);  // +0x10c
  PV(68) PV(69) PV(70)
  PV(71) PV(72) PV(73) PV(74) PV(75) PV(76) PV(77) PV(78) PV(79) PV(80) PV(81) PV(82) PV(83) PV(84)
  PV(85) PV(86) PV(87) PV(88) PV(89) PV(90) PV(91)
  virtual void DestroyModel(class cMWModel_s005f_5080* model, bool immediate);  // +0x170
};
}
namespace SP {
class cMWModel_s005f_5080 {
 public:
  cModelWorld_s005f_5080* mpWorld;  // +0x0
  uint32_t mFlags;       // +0x4
  uint32_t pad8[14];
  int mRefCount;         // +0x40
  void AddRef() { mRefCount++; }
  void Release();
};
}
namespace SP {
}
namespace SP {
class cUILayeredObject_s005f_5080 {
 public:
  void RemoveModel(void* model);   // 0x0080e980
};
}
namespace SP {
namespace eastl {
template <typename T>
class vector {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int size() const { return (int)(mpEnd - mpBegin); }
  T& operator[](int i) { return mpBegin[i]; }
  T& back() { return mpEnd[-1]; }
  void pop_back() {
    --mpEnd;
    mpEnd->~T();
  }
  __declspec(noalias) void DoInsertValue(T* pos, const T& v);
  __forceinline void push_back(const T& value) {
    if (mpEnd < mpCapacity)
      ::new(mpEnd++) T(value);
    else
      DoInsertValue(mpEnd, value);
  }
};  // namespace eastl
}
}
namespace SP {
}
namespace SP {
struct cSwatch3DView_s005f_5080 {
  bool mVisible;                                            // +0x00
  cUILayeredObject_s005f_5080* mLayeredObject;                         // +0x04
  eastl::vector<AutoRefCount_s005f_5080<cMWModel_s005f_5080> > mModels;           // +0x08
  uint32_t pad14;                                           // +0x14
  uint32_t pad18;                                           // +0x18
  void* mAnimWorld;                                         // +0x1c
  IWindow_s005f_5080* mWindow;                                         // +0x20
  cSwatchRenderer* mRenderer;                               // +0x24
  uint32_t pad28;                                           // +0x28
  cSwatchTexture* mTexture;                                 // +0x2c
  void RemoveModel(cMWModel_s005f_5080* model);                        // 0x005f4eb0
  cMWModel_s005f_5080* AddModel(uint32_t a, uint32_t b);               // 0x005f59b0
  cAnimatingCreature* AddCreature(const EA::ResourceMan::Key& key, int lod, uint32_t scaleParam);  // 0x005f3930
  void Show(bool visible) {
    if (mLayeredObject)
      ((::cSPUILayeredObject*)mLayeredObject)->SetRenderModel(visible);
    if (mTexture)
      mRenderer->SetTexture((void*)visible);
    mVisible = visible;
  }
};
}
namespace SP {
struct KeyVec {
  EA::ResourceMan::Key* mpBegin;
  EA::ResourceMan::Key* mpEnd;
  EA::ResourceMan::Key* mpCapacity;
  void push_back(const EA::ResourceMan::Key& v);                 // 0x005f58f0
  void DoInsertValue(EA::ResourceMan::Key* pos, const EA::ResourceMan::Key& v);   // 0x4e3e10
  void clear() { mpEnd = mpBegin; }
};
}
namespace SP {
struct RefVec {
  AutoRefCount_s005f_5080<cMWModel_s005f_5080>* mpBegin;
  AutoRefCount_s005f_5080<cMWModel_s005f_5080>* mpEnd;
  AutoRefCount_s005f_5080<cMWModel_s005f_5080>* mpCapacity;
  void clear();  // 0x005f5970
  void DoDestroyValues(AutoRefCount_s005f_5080<cMWModel_s005f_5080>* first, AutoRefCount_s005f_5080<cMWModel_s005f_5080>* last);  // 0x5f3680
  inline void clear_005f5aa0() {
    AutoRefCount_s005f_5080<cMWModel_s005f_5080>* first = mpBegin;
    AutoRefCount_s005f_5080<cMWModel_s005f_5080>* last = mpEnd;
    DoDestroyValues(first, last);
    mpEnd -= (last - first);
  }
};
}
namespace SP {
class cSPSwatch_s005f_5080 : public IWinProc_s005f_5080, public EA::RefCountVTemplate_s005f_5080<int>, public EA::Messaging::IHandler_s005f_5080 {
 public:
  virtual int AddRef();
  virtual int Release();
  virtual void* Cast(uint32_t typeID) const;
  virtual void* CastInterface(uint32_t typeID);
  virtual bool DoMessage(IWindow_s005f_5080* window, const Message_s005f_5080& message);
  PV(5) PV(6) PV(7) PV(8)
  virtual void Vt24(void* key);                   // +0x24
  PV(10) PV(11) PV(12)
  virtual IWindow_s005f_5080* GetWindow();                   // +0x34
  PV(14) PV(15)
  virtual void OnMouseDown();                     // +0x40
  virtual bool IsDragging();                      // +0x44
  virtual void OnMouseEnter();                    // +0x48
  virtual void OnMouseLeave();                    // +0x4c
  virtual void OnClick();                         // +0x50
  PV(21)
  virtual float GetTargetZoom();                  // +0x58
  PV(23) PV(24)
  virtual void ReloadModel();                     // +0x64
  virtual bool HandleMessage(uint32_t messageID, void* message);

  bool IsCapturedBySelf() {
    cInputManager_s005f_5080* input = InputManager_s005f_5080();
    if (input->IsCapturing()) {
      void* self = CastInterface(0xee3f516e);
      if (self == input->GetCaptured())
        return true;
    }
    return false;
  }
  __forceinline bool AnyMouseButtonCaptured() const {
    for (unsigned int i = 0; i < 5; i++)
      if (mCapturedMouseButtons[i])
        return true;
    return false;
  }
  void UpdateSwatchPosition(uint32_t deltaTime);  // 0x005f2bf0 (SP::cSPSwatch::UpdateSwatchPosition)
  uint32_t SetImage(uint32_t imageID, bool overlay);  // 0x005f2d00
  void Show3DModel();  // 0x005f2e00 (SP::cSPSwatch::Show3DModel)
  void Hide3DModel();  // 0x005f2eb0 (SP::cSPSwatch::Hide3DModel)
  void StartModelEffects();
  bool IsAnimating();
  bool TakeCapture();
  void EndInteraction();  // 0x005f3040 (SP::cSPSwatch::EndInteraction)
  bool HasCapture();
  int IsBusy();
  void UpdateViewport(uint32_t deltaTime);

  void Init(EA::ResourceMan::Key* key, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t scale);   // 0x005f4f80
  void Init(EA::ResourceMan::Key* key, void* a, void* b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t scale);  // 0x005f5000
  void InitInternal(IWindow_s005f_5080* base, IWindow_s005f_5080* modelWindow, uint32_t a3, uint32_t a4,
                    uint32_t b5, uint32_t b6, uint32_t a7, uint32_t a8);  // 0x005f3b20
  void SetDefaultDeforms();               // 0x005f5080
  void RotateModel();                     // 0x005f55e0 (ret 0, virtual slot 26)
  void LoadModel(EA::ResourceMan::Key& modelKey);  // 0x005f5b40
  void ShutDownModel();                   // 0x005f5df0
  void AddModelKey(const EA::ResourceMan::Key& key);       // 0x005f58f0

  cSwatch3DView_s005f_5080 m3DView;                  // +0x10
  EA::ResourceMan::Key mOriginalItemKey;                   // +0x40
  EA::ResourceMan::Key mModelKey;                          // +0x4c
  uint32_t mScaleParam;                   // +0x58
  AutoRefCount_s005f_5080<IWindow_s005f_5080> mBaseWindow;      // +0x5c
  AutoRefCount_s005f_5080<IWindow_s005f_5080> mModelWindow;     // +0x60
  float mActualViewportScale;             // +0x64
  float mActualAngle;                     // +0x68
  float mTargetAngle;                     // +0x6c
  float mTargetViewportScale;             // +0x70
  RectT_s005f_5080 mOriginalWindowArea;              // +0x74
  Point2D mActualViewportCenter;          // +0x84
  Point2D mTargetViewportCenter;          // +0x8c
  float mMaxViewportScaleFactor;          // +0x94
  float mSwatchRotation[9];               // +0x98
  bool mIsZooming;                        // +0xbc
  float mTargetWindowAlpha;               // +0xc0
  float mCurrentWindowAlpha;              // +0xc4
  uint32_t padc8;
  uint32_t mWindowMaterial;         // +0xcc
  uint32_t padd0;
  const wchar_t* mWindowMaterialParams;   // +0xd4
  float mTargetModelAlpha;                // +0xd8
  float mCurrentModelAlpha;               // +0xdc
  uint32_t mMaterial;               // +0xe0
  const wchar_t* mMaterialParams;         // +0xe4
  bool mLoadModelOnDemand;                // +0xe8
  bool mNeverLoadModel;                   // +0xe9
  bool mDisplay3DModel;                   // +0xea
  bool mBakedAsset;                       // +0xeb
  bool mMouseOverWindow;                  // +0xec
  cImageLayers* mpImageLayers;            // +0xf0
  uint32_t mLOD;                          // +0xf4 (eLODType)
  uint32_t mImageID;                      // +0xf8
  bool mImageOverlay;                     // +0xfc
  bool mImageSet;                         // +0xfd
  uint32_t pad100;
  RefVec mAdditionalModels;                   // +0x104
  uint32_t pad110[2];
  EA::AutoRefCount<cMWModel> mModel;       // +0x118
  ::eastl::vector<EA::AutoRefCount<SP::cMWModel>, ::eastl::sp_vector_allocator> mStaticEffects;  // +0x11c
  ::eastl::vector<cSPTransform, ::eastl::sp_vector_allocator> mStaticEffectsTransforms;  // +0x130
  uint32_t pad144;
  KeyVec mAdditionalModelKeys;                      // +0x148
  uint32_t pad154[3];
  bool mHasBeenFramed;                    // +0x160
  bool mModelLoaded;                      // +0x161
  bool mModelLoadStarted;                 // +0x162
  bool mIsModelBaked;                     // +0x163
  bool mCreatedCreature;                  // +0x164
  bool mUseStaticEffects;                 // +0x165
  bool mVisible;                          // +0x166
  bool mForceRotation;                    // +0x167
  bool mIgnoreFocusChange;                // +0x168
  bool mWantToRenderModel;                // +0x169
  bool mAllowRotation;                    // +0x16a
  bool mAllowTooltip;                     // +0x16b
  bool mUseEditorCameraController;        // +0x16c
  bool mCapturedMouseButtons[5];          // +0x16d
  uint32_t mCamera;                       // +0x174
  uint32_t mID;                           // +0x178
};
}
namespace SP {
inline void cMWModel_s005f_5080::Release() {
  if (mRefCount > 1)
    mRefCount--;
  else
    mpWorld->DestroyModel(this, (mFlags >> 31) & 1);
}
}
namespace SP {
AutoRefCount_s005f_5080<cMWModel_s005f_5080>* copy_refs(AutoRefCount_s005f_5080<cMWModel_s005f_5080>* first, AutoRefCount_s005f_5080<cMWModel_s005f_5080>* last,
                                  AutoRefCount_s005f_5080<cMWModel_s005f_5080>* out);  // 0x5f4e10
}
namespace SP {
void* FUN_0080db70();                          // 0x0080db70
}
namespace SP {
extern "C" void FUN_005f0380() throw(...);                           // 0x005f0380
}
namespace SP {
int  FUN_0080d7c0(int visible);                // 0x0080d7c0
}
namespace SP {
void DoDestroyValues_ref(AutoRefCount_s005f_5080<cMWModel_s005f_5080>* first, AutoRefCount_s005f_5080<cMWModel_s005f_5080>* last);  // 0x5f3680
}
namespace SP {
class cRefCountedModel2 {
 public:
  PV(0) PV(1) PV(2)
  virtual cMWModel_s005f_5080* MakeModel(uint32_t a, uint32_t b, int c);  // +0xc
};
class cSPBoundingBox {
 public:
};
}
namespace SP {
class cSwatchWindow_s005f_5080 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
  virtual void Vt3c(void* p);  // +0x3c
};
}
namespace SP {
class cAnimWorld_s005f_5080 {
 public:
  void Release();
};
}
namespace SP {
void KeyVec::push_back(const EA::ResourceMan::Key& v) {
  EA::ResourceMan::Key* p = mpEnd;
  if (p < mpCapacity) {
    mpEnd = p + 1;
    if (p)
      *p = v;
  } else {
    DoInsertValue(p, v);
  }
}
}
// The reference members retail keeps out of line in this file.
struct ModelRef_s005f_5080 {  // EA::AutoRefCount<SP::cMWModel>
  ModelRef_s005f_5080& operator=(SP::cMWModel* model);  // 0x00478db0
  SP::cMWModel* mpObject;
};
// SP::cAnimatingCreature at its retail layout, 0x18 bytes longer before mCurrentModel than the header has it.
struct AnimatingCreature_s005f_5080 {
  int mFlags;
  cSPVector3 mPosition;           // +0x04
  rw::math::fpu::QuaternionTemplate<float, 0> mOrientation;  // +0x10
  char mAnimationState[0x160];    // +0x20
  SP::cMWModel* mCurrentModel;  // +0x180
};
struct CreatureRef_s005f_5080 {  // EA::AutoRefCount<SP::cAnimatingCreature>
  CreatureRef_s005f_5080& operator=(SP::cAnimatingCreature* creature);  // 0x0059acb0
  AnimatingCreature_s005f_5080* operator->() const { return mpObject; }
  AnimatingCreature_s005f_5080* mpObject;
};
struct PropertyListRef_s005f_5080 {  // EA::AutoRefCount<SP::cPropertyList>
  PropertyListRef_s005f_5080() : mpObject(0) {}
  ~PropertyListRef_s005f_5080() { if (mpObject) mpObject->Release(); }
  cPropertyList** AsPPTypeParam();  // 0x00a16f40
  cPropertyList* mpObject;
};
namespace SP {
cIEditorBaker* EditorBaker();  // 0x00401010
extern const cSPMatrix3 kSPIdentity3;  // 0x015f1e14
void InitNonDeformAnimations(cMWModel* model, cModelWorld_s005f_5080* modelWorld, EA::ResourceMan::Key key, int flags);  // 0x00458f60
inline cModelDeformationHandle::cModelDeformationHandle() {}
}
rw::math::fpu::QuaternionTemplate<float, 0>* Matrix33ToQuaternion(rw::math::fpu::QuaternionTemplate<float, 0>* result, const cSPMatrix3& matrix);  // 0x0046d660
struct ModelBounds_s005f_5080 : cSPBoundingBox {
  ModelBounds_s005f_5080()  // 0x00576b40, the cSPBoundingBox constructor: retail inlines it in FrameModel, not in RotateModel
  {
    mMin = cSPVector3(FLT_MAX, FLT_MAX, FLT_MAX);
    mMax = cSPVector3(-FLT_MAX, -FLT_MAX, -FLT_MAX);
  }
};
// ---- items of slice s005f5080 end

// ---- items of slice s005f4310 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace EA {
template <typename T>
class AutoRefCount_s005f_4310 {
 public:
  T* mpObject;
  AutoRefCount_s005f_4310() : mpObject(0) {}
  AutoRefCount_s005f_4310(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  AutoRefCount_s005f_4310(const AutoRefCount_s005f_4310& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s005f_4310() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s005f_4310& operator=(T* p) {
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
  AutoRefCount_s005f_4310& operator=(const AutoRefCount_s005f_4310& x) { return operator=(x.mpObject); }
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
class RefCountTemplate_s005f_4310 {
 public:
  RefCountTemplate_s005f_4310() : mRefCount(0) {}
  virtual ~RefCountTemplate_s005f_4310() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005f_4310 {
 public:
  RefCountVTemplate_s005f_4310() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005f_4310() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace EA {
namespace COM {
class IUnknown32_s005f_4310 {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual void* Cast(uint32_t typeID) const = 0;
};  // namespace COM
}
}
namespace EA {
namespace ResourceMan {
struct Key_s005f_4310 { public:
  unsigned int mInstance, mType, mGroup;
  bool operator==(const Key_s005f_4310& b) const {
    return mInstance == b.mInstance && mType == b.mType && mGroup == b.mGroup;
  }
  Key_s005f_4310() : mInstance(0), mType(0), mGroup(0) {}
  Key_s005f_4310(unsigned int instance, unsigned int type, unsigned int group)
      : mInstance(instance), mType(type), mGroup(group) {}
};
}
}
namespace EA {
namespace ResourceMan {
typedef Key_s005f_4310 Key_s005f_4310;
}
}
namespace EA {
class RectT_s005f_4310 { public:
  RectT_s005f_4310() {}
  float left, top, right, bottom;
  RectT_s005f_4310(const RectT_s005f_4310& r) : left(r.left), top(r.top), right(r.right), bottom(r.bottom) {}
  bool Contains(const Point2D& p) const {
    return p.x >= left && p.y >= top && p.x < right && p.y < bottom;
  }
};
}
namespace EA {
namespace UTFWin {
class IWinProc_s005f_4310;
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005f_4310 : public COM::IUnknown32_s005f_4310 {
 public:
  PV(3)
  virtual IWindow_s005f_4310* GetParent();                     // +0x10
  PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual uint32_t GetFlags();                      // +0x28
  PV(11) PV(12)
  virtual const RectT_s005f_4310& GetWindowArea();             // +0x34
  virtual const RectT_s005f_4310& GetRealArea();               // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
  virtual void SetShadeColor(uint32_t color);       // +0x5c
  PV(24) PV(25) PV(26)
  virtual void SetArea(const RectT_s005f_4310& area);          // +0x6c
  PV(28) PV(29)
  virtual void SetCursorID(uint32_t id);            // +0x78
  virtual void SetFlag(int flag, bool value);       // +0x7c
  virtual void SetCaption(const wchar_t* caption);  // +0x80
  PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41)
  virtual int IsAnimationDone();                    // +0xa8
  PV(43) PV(44) PV(45) PV(46) PV(47)
  virtual Point2D GlobalToLocal(Point2D p);         // +0xc0
  PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58)
  virtual void AddChild(IWindow_s005f_4310* child);            // +0xec
  PV(60) PV(61) PV(62) PV(63) PV(64)
  virtual void AddWinProc(IWinProc_s005f_4310* proc);     // +0x104
  virtual void RemoveWinProc(IWinProc_s005f_4310* proc);  // +0x108
};
}
}
namespace EA {
namespace UTFWin {
class Message_s005f_4310 { public:
  uint32_t pad0[2];
  uint32_t mEventType;                         // +0x8
  union { uint32_t mParam0c; float mX; };      // +0xc
  union { uint32_t mParam10; float mY; };      // +0x10
  uint32_t mModifiers;                         // +0x14
  union { uint32_t mButton; IWindow_s005f_4310* mpWindow; struct cCursorData* mpCursorData; };
};
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005f_4310 : public COM::IUnknown32_s005f_4310 {
 public:
  virtual void* CastInterface(uint32_t typeID);  // +0xc
  virtual bool DoMessage(IWindow_s005f_4310* window, const Message_s005f_4310& message) = 0;
};
}
}
namespace EA {
namespace Messaging {
class IHandler_s005f_4310 {
 public:
  virtual ~IHandler_s005f_4310() {}
  virtual bool HandleMessage(uint32_t messageID, void* message) = 0;
};
}
}
namespace EA {
namespace Messaging {
typedef EA::Messaging::Server Server_s005f_4310;
}
}
namespace EA {
namespace Messaging {
void RemoveHandler(Server_s005f_4310* server, IHandler_s005f_4310* handler, const uint32_t* ids, uint32_t count,
                   int priority);  // 0x00571db0
}
}
using EA::AutoRefCount_s005f_4310;
using EA::ResourceMan::Key_s005f_4310;
using EA::UTFWin::IWindow_s005f_4310;
using EA::UTFWin::IWinProc_s005f_4310;
using EA::UTFWin::Message_s005f_4310;
namespace SPUIHelpers {
void SetWindowAlpha(IWindow_s005f_4310* window, float alpha);                // 0x00804fc0
}
using EA::Point2D;
using EA::RectT_s005f_4310;
namespace SW {
class cUIViewport_s005f_4310;
}
namespace SW {
void SizeViewportToWindowAndRemainOnScreen(cUIViewport_s005f_4310* viewport, IWindow_s005f_4310* window, float scale,
                                           Point2D center);  // 0x005f2390
}
namespace SP {
 class cRenderManager_s005f_4310; 
}
namespace SP { class SwatchInfo; } using ::SP::SwatchInfo;
namespace SPUIHelpers { IWindow_s005f_4310* CreateWindowFromResource(float* key, float x, float y, void* parent); }  // 0x00807880
SP::cRenderManager_s005f_4310* AddBoundingBox();  // 0x0067cad0 (no arguments)
class cSPPaletteItemRef {
 public:
  virtual int AddRef();   // +0x0
  virtual int Release();  // +0x4
};
namespace SP { class cPaletteFilter {
 public:
  virtual int AddRef();                        // vtable pointer at +0x0
  virtual int Release();
  uint32_t pad4;                               // +0x4
  cSPPaletteItemRef mRef;                      // +0x8
  Key_s005f_4310 mKey;                                    // +0xc
  bool CheckMatches(SP::SwatchInfo *items);  // 0x005c6670
}; } using ::SP::cPaletteFilter;
namespace EA {
class Stopwatch_s005f_4310 {
 public:
  uint32_t pad[6];
};  // namespace EA
}
namespace SP {
class cString_s005f_4310 {
 public:
  cString_s005f_4310();   // 0x006b5060
  ~cString_s005f_4310();  // 0x006b5240
  uint32_t pad[5];
};
}
namespace SP {
EA::Messaging::Server_s005f_4310* MessageServer_s005f_4310();  // 0x0067dcc0
}
namespace SP {
class cSPEditorEconomy_s005f_4310 {
 public:
  PV(0) PV(1)
  virtual bool IsItemAvailable(const Key_s005f_4310* key);                   // +0x8
  virtual bool CanAfford(int currency, int cost);                 // +0xc
  virtual int GetItemStatus(const Key_s005f_4310* key, struct cItemCostInfo_s005f_4310* info);  // +0x10
  virtual bool FUN_v5(const Key_s005f_4310* key);                                    // +0x14
};
}
namespace SP {
class cSPPaletteItemRollover_s005f_4310;
}
namespace SP {
struct cSPPaletteInfo_s005f_4310 : public EA::RefCountTemplate_s005f_4310<int> {
  cSPEditorEconomy_s005f_4310* mEconomy;               // +0x8
  void* mTheme;                             // +0xc
  void* mCollectableItems;                  // +0x10
  cSPPaletteItemRollover_s005f_4310* mRollover;        // +0x14
  uint32_t mUnk18;                          // +0x18
  uint32_t mUnk1c;                          // +0x1c
  uint32_t mUnk20;                          // +0x20
  uint32_t mUnk24;                          // +0x24
  uint32_t mUnk28;                          // +0x28
  uint32_t mUnk2c;                          // +0x2c
  bool mUseModelKey;                        // +0x30 (padding byte)
  bool mUseModelKeyForCost;                 // +0x31
};
}
namespace SP {
class cSPPaletteItemRollover_s005f_4310 { public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual void Update(void* layout, const Key_s005f_4310* key, void* info);  // +0x28
  void SetItem(void* layout, void* info, void* obj, int a);  // 0x005ee480
};
}
namespace SP {
class cSPSwatchManager_s005f_4310 {
 public:
  cSPPaletteItemRollover_s005f_4310* GetSwatchRollover();  // 0x0113ae10
  class cICameraManager_s005f_4310* GetCameraManager();    // 0x01137690
};
}
namespace SP {
}
namespace SP {
class cICameraController_s005f_4310 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
  virtual void OnMouseEnter(bool inside);                              // +0x24
  virtual bool OnKeyDown(uint32_t key, uint32_t modifiers);            // +0x28
  virtual bool OnKeyUp(uint32_t key, uint32_t modifiers);              // +0x2c
  virtual bool OnMouseDown(uint32_t button, float x, float y, uint32_t modifiers);  // +0x30
  virtual bool OnMouseUp(uint32_t button, float x, float y, uint32_t modifiers);    // +0x34
  virtual bool OnMouseMove(float x, float y, uint32_t modifiers);                   // +0x38
  virtual bool OnMouseWheel(int wheel, float x, float y, uint32_t modifiers);       // +0x3c
};
}
namespace SP {
class cICamera_s005f_4310 {
 public:
  PV(0) PV(1) PV(2)
  virtual cICameraController_s005f_4310* Cast(uint32_t typeID);  // +0xc
};
}
namespace SP {
class cICameraManager_s005f_4310 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
  virtual cICamera_s005f_4310* GetActiveCamera();  // +0x38
};
}
namespace SP {
class IWindowManager_s005f_4310 {
 public:
  PV(0)
  virtual IWindow_s005f_4310* GetMainWindow();                    // +0x4
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
  virtual Point2D GetMousePosition();         // +0x3c
  PV(16) PV(17) PV(18)
  virtual void SetFocus(int which, IWindow_s005f_4310* window);   // +0x4c
  PV(20)
  virtual IWindow_s005f_4310* GetFocus(int which);                // +0x54
  virtual void SetCapture(int which, IWindow_s005f_4310* window); // +0x58
  virtual void ReleaseCapture(int which, IWindow_s005f_4310* window);  // +0x5c
};
}
namespace SP {
IWindowManager_s005f_4310* WindowManager_s005f_4310();  // 0x0067caa0
}
namespace SP {
class cInputManager_s005f_4310 {
 public:
  bool SetCapture(IWindow_s005f_4310* window, void* object);    // 0x008045a0
  void Dispose(bool force);                          // 0x00803bd0
};
}
namespace SP {
cInputManager_s005f_4310* InputManager_s005f_4310();  // 0x00804500
}
namespace SP {
class cRenderManager_s005f_4310 {
 public:
  void SetHighlight(IWindow_s005f_4310* window, int a, int b);  // 0x0080d710 (SetHighlight, ret 12)
};
}
namespace SP {
struct cItemCostInfo_s005f_4310 {
  cItemCostInfo_s005f_4310();  // 0x005a7810
  ~cItemCostInfo_s005f_4310() {}
  cString_s005f_4310 mName;        // +0x0
  cString_s005f_4310 mText;        // +0x14
  uint32_t mColor;      // +0x28
  uint32_t mImageID;    // +0x2c
  uint32_t mCost;       // +0x30
};
}
namespace SP {
class cModelWorld_s005f_4310 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24)
  virtual int GetEffectCount(struct cMWModel_s005f_4310* model);  // +0x64
  PV(26) PV(27)
  virtual void StartEffect(cMWModel_s005f_4310* model, uint32_t effectID, int a, float b, int index);  // +0x70
  PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42)
  PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56)
  PV(57) PV(58) PV(59) PV(60) PV(61) PV(62) PV(63) PV(64) PV(65) PV(66) PV(67) PV(68) PV(69) PV(70)
  PV(71) PV(72) PV(73) PV(74) PV(75) PV(76) PV(77) PV(78) PV(79) PV(80) PV(81) PV(82) PV(83) PV(84)
  PV(85) PV(86) PV(87) PV(88) PV(89) PV(90) PV(91)
  virtual void DestroyModel(struct cMWModel_s005f_4310* model, bool immediate);  // +0x170
};
}
namespace SP {
struct cMWModel_s005f_4310 { private:
 public:
  cModelWorld_s005f_4310* mpWorld;  // +0x0
  uint32_t mFlags;       // +0x4
  uint32_t pad8[14];
  int mRefCount;         // +0x40
  void AddRef() { mRefCount++; }
  void Release();
};
}
namespace SP {
}
namespace SP {
class cUILayeredObject_s005f_4310 {
 public:
  void SetVisible(bool visible);   // 0x0080d7c0
};
}
namespace SP {
class cSwatchTexture_s005f_4310 {
 public:
  void* GetTexture();                                            // 0x0080d610
  SW::cUIViewport_s005f_4310* FUN_0080d5f0();                               // 0x0080d5f0
};
}
namespace SP {
}
namespace SP {
class cSwatch3DView_s005f_4310 { public:
  bool mVisible;                                            // +0x00
  cUILayeredObject_s005f_4310* mLayeredObject;                         // +0x04
  eastl::vector<AutoRefCount_s005f_4310<cMWModel_s005f_4310> > mModels;           // +0x08
  uint32_t pad14;                                           // +0x14
  uint32_t pad18[3];
  cSwatchRenderer* mRenderer;                               // +0x24
  uint32_t pad28;
  cSwatchTexture_s005f_4310* mTexture;                                 // +0x2c
  void RemoveModel(cMWModel_s005f_4310* model);                        // 0x005f4eb0
};
}
namespace SP {
class cSPSwatch_s005f_4310 : public IWinProc_s005f_4310, public EA::RefCountVTemplate_s005f_4310<int>, public EA::Messaging::IHandler_s005f_4310 {
 public:
  virtual int AddRef();
  virtual int Release();
  virtual void* Cast(uint32_t typeID) const;
  virtual void* CastInterface(uint32_t typeID);
  virtual bool DoMessage(IWindow_s005f_4310* window, const Message_s005f_4310& message);
  PV(5) PV(6) PV(7) PV(8)
  virtual void Vt24(void* key);                   // +0x24
  PV(10) PV(11) PV(12)
  virtual IWindow_s005f_4310* GetWindow();                   // +0x34
  PV(14) PV(15)
  virtual void OnMouseDown();                     // +0x40
  virtual bool IsDragging();                      // +0x44
  virtual void OnMouseEnter();                    // +0x48
  virtual void OnMouseLeave();                    // +0x4c
  virtual void OnClick();                         // +0x50
  PV(21)
  virtual float GetTargetZoom();                  // +0x58
  PV(23) PV(24)
  virtual void ReloadModel();                     // +0x64
  virtual bool HandleMessage(uint32_t messageID, void* message);

  bool IsCapturedBySelf() {
    cInputManager_s005f_4310* input = InputManager_s005f_4310();
    if (((cInputManager_s006c_1100*)input)->IsCapturing()) {
      void* self = CastInterface(0xee3f516e);
      if (self == ((cInputManager_s006c_10e0*)input)->GetCaptured())
        return true;
    }
    return false;
  }
  __forceinline bool AnyMouseButtonCaptured() const {
    for (unsigned int i = 0; i < 5; i++)
      if (mCapturedMouseButtons[i])
        return true;
    return false;
  }
  void UpdateSwatchPosition(uint32_t deltaTime);
  uint32_t SetImage(uint32_t imageID, bool overlay);
  void Show3DModel();
  void Hide3DModel();
  void StartModelEffects();
  bool IsAnimating();
  bool TakeCapture();
  void EndInteraction();
  bool HasCapture();
  int IsBusy();
  void UpdateViewport(uint32_t deltaTime);

  void Init(Key_s005f_4310* key, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t scale);   // 0x005f4f80
  void Init(Key_s005f_4310* key, void* a, void* b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t scale);  // 0x005f5000
  void InitInternal(IWindow_s005f_4310* base, IWindow_s005f_4310* modelWindow, uint32_t a3, uint32_t a4,
                    uint32_t b5, uint32_t b6, uint32_t a7, uint32_t a8);  // 0x005f3b20

  cSwatch3DView_s005f_4310 m3DView;                  // +0x10
  Key_s005f_4310 mOriginalItemKey;                   // +0x40
  Key_s005f_4310 mModelKey;                          // +0x4c
  uint32_t mScaleParam;                   // +0x58
  AutoRefCount_s005f_4310<IWindow_s005f_4310> mBaseWindow;      // +0x5c
  AutoRefCount_s005f_4310<IWindow_s005f_4310> mModelWindow;     // +0x60
  float mActualViewportScale;             // +0x64
  float mActualAngle;                     // +0x68
  float mTargetAngle;                     // +0x6c
  float mTargetViewportScale;             // +0x70
  RectT_s005f_4310 mOriginalWindowArea;              // +0x74
  Point2D mActualViewportCenter;          // +0x84
  Point2D mTargetViewportCenter;          // +0x8c
  float mMaxViewportScaleFactor;          // +0x94
  float mSwatchRotation[9];               // +0x98
  bool mIsZooming;                        // +0xbc
  float mTargetWindowAlpha;               // +0xc0
  float mCurrentWindowAlpha;              // +0xc4
  uint32_t padc8;
  uint32_t mWindowMaterial;         // +0xcc
  uint32_t padd0;
  const wchar_t* mWindowMaterialParams;   // +0xd4
  float mTargetModelAlpha;                // +0xd8
  float mCurrentModelAlpha;               // +0xdc
  uint32_t mMaterial;               // +0xe0
  const wchar_t* mMaterialParams;         // +0xe4
  bool mLoadModelOnDemand;                // +0xe8
  bool mNeverLoadModel;                   // +0xe9
  bool mDisplay3DModel;                   // +0xea
  bool mBakedAsset;                       // +0xeb
  bool mMouseOverWindow;                  // +0xec
  cImageLayers* mpImageLayers;            // +0xf0
  uint32_t mLOD;                          // +0xf4 (eLODType)
  uint32_t mImageID;                      // +0xf8
  bool mImageOverlay;                     // +0xfc
  bool mImageSet;                         // +0xfd
  uint32_t mInterfaceID;                  // +0x100
  uint32_t pad104[5];
  AutoRefCount_s005f_4310<cMWModel_s005f_4310> mModel;          // +0x118
  uint32_t pad11c[17];
  bool mHasBeenFramed;                    // +0x160
  bool mModelLoaded;                      // +0x161
  bool mModelLoadStarted;                 // +0x162
  bool mIsModelBaked;                     // +0x163
  bool mCreatedCreature;                  // +0x164
  bool mUseStaticEffects;                 // +0x165
  bool mVisible;                          // +0x166
  bool mForceRotation;                    // +0x167
  bool mIgnoreFocusChange;                // +0x168
  bool mWantToRenderModel;                // +0x169
  bool mAllowRotation;                    // +0x16a
  bool mAllowTooltip;                     // +0x16b
  bool mUseEditorCameraController;        // +0x16c
  bool mCapturedMouseButtons[5];          // +0x16d
  uint32_t mCamera;                       // +0x174
  uint32_t mID;                           // +0x178
};
}
namespace SP {
inline void cMWModel_s005f_4310::Release() {
  if (mRefCount > 1)
    mRefCount--;
  else
    mpWorld->DestroyModel(this, (mFlags >> 31) & 1);
}
}
namespace SP {
struct cSwatchMessage_s005f_4310 {
  cSPSwatch_s005f_4310* mpSwatch;  // +0x0
  uint32_t pad4;
  uint32_t mID;         // +0x8
  uint32_t padc;
};
}
namespace SP {
class cSPPaletteSwatch_s005f_4310 : public cSPSwatch_s005f_4310 {
 public:
  bool IsMouseOutside();
  bool IsItemAvailable();
  void UpdateCostDisplay();     // 0x005f3400
  void OnRolloverEnd();
  void SetShowCost(bool show);      // 0x005f49a0
  void EndDrag();                   // 0x005f46c0

  AutoRefCount_s005f_4310<cSPPaletteInfo_s005f_4310> mInfo;      // +0x17c
  AutoRefCount_s005f_4310<cPaletteFilter> mPaletteItem;  // +0x180
  bool mIsLocked;                          // +0x184
  float mBaseScale;                        // +0x188
  AutoRefCount_s005f_4310<IWindow_s005f_4310> mDragWindow;       // +0x18c
  uint32_t mUnk190;                        // +0x190
  AutoRefCount_s005f_4310<IWindow_s005f_4310> mCostWindow;       // +0x194
  bool mShowCost;                         // +0x198
  bool mDraggable;                        // +0x199
};
}
namespace SP {
class cSPEditorVehicleAbilities {
 public:
  cSPEditorVehicleAbilities(Key_s005f_4310 key, uint32_t a, uint32_t b, uint32_t c, bool d);   // 0x0059f030 (key by value)
  virtual void FUN_0059f060();  // +0x0
  virtual void FUN_0059f064();  // +0x4
  virtual void FUN_0059f068();  // +0x8
};
}
namespace SP {
namespace Audio {
class ISystemAT {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
  virtual int FUN_00a206f0();  // +0x20
};
}
}
namespace SP {
namespace Audio {
extern "C" ISystemAT* GetSystemAT() throw(...);  // 0x00a206f0
}
}
namespace SP {
struct cSPPaletteDragMessage {
  uint32_t mUnk0;              // +0x00 (0x013f7e34)
  uint32_t mUnk4;              // +0x04 (0x013f7e30)
  uint32_t mUnk8;              // +0x08
  uint32_t mUnkC;              // +0x0c
  uint32_t mUnk10;             // +0x10
  Key_s005f_4310 mModelKey;               // +0x14
  cSPPaletteItemRef* mpRef;    // +0x20
  cSPPaletteItemRef* mpUnk24;  // +0x24
};
}
namespace SP {
class cSPOLDPaletteItemUIDragAndBuy_s005f_4310 : public cSPPaletteSwatch_s005f_4310 {
 public:
  void Init(Key_s005f_4310* key, void* a, void* b, uint32_t c, void* d, void* e, bool f);  // 005f4310 0x005f4310
  virtual bool HandleMessage(uint32_t id, void* msg);  // 005f46f0
  void OnLeftMouseDown();   // 005f4750
  void OnMouseDown();       // 005f49f0
  void OnMouseUp();         // 005f4b80

  uint32_t pad19c;                  // +0x19c
  EA::Stopwatch_s005f_4310 mStopwatch;         // +0x1a0
  AutoRefCount_s005f_4310<IWindow_s005f_4310> mLeftText;  // +0x1b8
  AutoRefCount_s005f_4310<IWindow_s005f_4310> mRightText; // +0x1bc
  Point2D mOriginalMousePosition;   // +0x1c0
};
}
namespace SP {
struct Blob38 {
  unsigned short mFlags;             // +0x00
  unsigned short mModificationCount; // +0x02
  float mTranslation[3];             // +0x04
  float mScale;                      // +0x10
  float mRotation[9];                // +0x14
  Blob38& operator=(const Blob38& o);
};
}
namespace SP {
inline Blob38& Blob38::operator=(const Blob38& o) {
  mFlags = o.mFlags;
  mModificationCount = o.mModificationCount;
  for (int i = 0; i < 3; ++i)
    mTranslation[i] = o.mTranslation[i];
  mScale = o.mScale;
  for (int i = 0; i < 9; ++i)
    mRotation[i] = o.mRotation[i];
  return *this;
}
}
// ---- items of slice s005f4310 end

// ---- items of slice s005f5f20 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
void FUN_0080dda0(void* a, int b);   // 0x0080dda0
}
namespace SP {
void FUN_0080dfc0(void* a);          // 0x0080dfc0
}
namespace EA {
template <typename T>
class AutoRefCount_s005f_5f20 {
 public:
  T* mpObject;
  AutoRefCount_s005f_5f20() : mpObject(0) {}
  AutoRefCount_s005f_5f20(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  AutoRefCount_s005f_5f20(const AutoRefCount_s005f_5f20& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s005f_5f20() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s005f_5f20& operator=(T* p) {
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
  AutoRefCount_s005f_5f20& operator=(const AutoRefCount_s005f_5f20& x) { return operator=(x.mpObject); }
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
class RefCountVTemplate_s005f_5f20 {
 public:
  RefCountVTemplate_s005f_5f20() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005f_5f20() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace EA {
namespace COM {
class IUnknown32_s005f_5f20 {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual void* Cast(uint32_t typeID) const = 0;
};  // namespace COM
}
}
namespace EA {
namespace ResourceMan {
class Key_s005f_5f20 { public:
  unsigned int mInstance, mType, mGroup;
  bool operator==(const Key_s005f_5f20& b) const {
    return mInstance == b.mInstance && mType == b.mType && mGroup == b.mGroup;
  }
  Key_s005f_5f20() : mInstance(0), mType(0), mGroup(0) {}
  Key_s005f_5f20(unsigned int instance, unsigned int type, unsigned int group)
      : mInstance(instance), mType(type), mGroup(group) {}
};  // namespace ResourceMan
}
}
namespace EA {
class RectT_s005f_5f20 { public:
  RectT_s005f_5f20() {}
  float left, top, right, bottom;
  RectT_s005f_5f20(const RectT_s005f_5f20& r) : left(r.left), top(r.top), right(r.right), bottom(r.bottom) {}
  bool Contains(const Point2D& p) const {
    return p.x >= left && p.y >= top && p.x < right && p.y < bottom;
  }
};
}
namespace EA {
namespace UTFWin {
class IWinProc_s005f_5f20;
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005f_5f20 : public COM::IUnknown32_s005f_5f20 {
 public:
  PV(3)
  virtual IWindow_s005f_5f20* GetParent();                     // +0x10
  PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual uint32_t GetFlags();                      // +0x28
  PV(11) PV(12) PV(13)
  virtual const RectT_s005f_5f20& GetRealArea();               // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
  virtual void SetShadeColor(uint32_t color);       // +0x5c
  PV(24) PV(25) PV(26)
  virtual void SetArea(const RectT_s005f_5f20& area);          // +0x6c
  PV(28) PV(29)
  virtual void SetCursorID(uint32_t id);            // +0x78
  virtual void SetFlag(int flag, bool value);       // +0x7c
  virtual void SetCaption(const wchar_t* caption);  // +0x80
  PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41)
  virtual int IsAnimationDone();                    // +0xa8
  PV(43) PV(44) PV(45) PV(46) PV(47)
  virtual Point2D GlobalToLocal(Point2D p);         // +0xc0
  PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58)
  PV(59) PV(60) PV(61) PV(62) PV(63) PV(64)
  virtual void AddWinProc(IWinProc_s005f_5f20* proc);     // +0x104
  virtual void RemoveWinProc(IWinProc_s005f_5f20* proc);  // +0x108
};
}
}
namespace EA {
namespace UTFWin {
class Message_s005f_5f20 { public:
  uint32_t pad0[2];
  uint32_t mEventType;                         // +0x8
  union { uint32_t mParam0c; float mX; };      // +0xc
  union { uint32_t mParam10; float mY; };      // +0x10
  uint32_t mModifiers;                         // +0x14
  union { uint32_t mButton; IWindow_s005f_5f20* mpWindow; struct cCursorData* mpCursorData; };
};
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005f_5f20 : public COM::IUnknown32_s005f_5f20 {
 public:
  virtual void* CastInterface(uint32_t typeID);  // +0xc
  virtual bool DoMessage(IWindow_s005f_5f20* window, const Message_s005f_5f20& message) = 0;
};
}
}
namespace EA {
namespace Messaging {
class IHandler_s005f_5f20 {
 public:
  virtual ~IHandler_s005f_5f20() {}
  virtual bool HandleMessage(uint32_t messageID, void* message) = 0;
};
}
}
using EA::AutoRefCount_s005f_5f20;
using EA::ResourceMan::Key_s005f_5f20;
using EA::UTFWin::IWindow_s005f_5f20;
using EA::UTFWin::IWinProc_s005f_5f20;
using EA::UTFWin::Message_s005f_5f20;
namespace SPUIHelpers {
extern "C" void SetWindowImage_00807bb0(IWindow_s005f_5f20* window, const Key_s005f_5f20* key, int index) throw(...);  // 0x00807bb0
}
using EA::Point2D;
using EA::RectT_s005f_5f20;
namespace SP {
class cSPSwatchManager_s005f_5f20 {
 public:
  cSPPaletteItemRollover* GetSwatchRollover();  // 0x0113ae10
  class cICameraManager* GetCameraManager();    // 0x01137690
};
}
namespace SP {
class cInputManager_s005f_5f20 {
 public:
  bool IsCapturing();                                // 0x006c1100
  void* GetCaptured();                               // 0x006c10e0
  bool SetCapture(IWindow_s005f_5f20* window, void* object);    // 0x008045a0
};
}
namespace SP {
cInputManager_s005f_5f20* InputManager_s005f_5f20();  // 0x00804500
}
namespace SP {
class cModelWorld_s005f_5f20 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24)
  virtual int GetEffectCount(struct cMWModel_s005f_5f20* model);  // +0x64
  PV(26) PV(27)
  virtual void StartEffect(cMWModel_s005f_5f20* model, uint32_t effectID, int a, float b, int index);  // +0x70
  PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42)
  PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56)
  PV(57) PV(58) PV(59) PV(60) PV(61) PV(62) PV(63) PV(64) PV(65) PV(66) PV(67) PV(68) PV(69) PV(70)
  PV(71) PV(72) PV(73) PV(74) PV(75) PV(76) PV(77) PV(78) PV(79) PV(80) PV(81) PV(82) PV(83) PV(84)
  PV(85) PV(86) PV(87) PV(88) PV(89) PV(90) PV(91)
  virtual void DestroyModel(struct cMWModel_s005f_5f20* model, bool immediate);  // +0x170
};
}
namespace SP {
struct cMWModel_s005f_5f20 { private:
 public:
  cModelWorld_s005f_5f20* mpWorld;  // +0x0
  uint32_t mFlags;       // +0x4
  cSPTransform mTransform;   // +0x8
  int mRefCount;         // +0x40
  char pad44[0x90 - 0x44];
  cPropertyList* mpProperties;    // +0x90
  void AddRef() { mRefCount++; }
  void Release();
};
}
namespace SP {
}
namespace SP {
class cUILayeredObject_s005f_5f20 {
 public:
  void SetVisible(bool visible);   // 0x0080d7c0
  void RemoveModel(void* model);   // 0x0080e980
};
}
namespace SP {
class cSwatchTexture_s005f_5f20 {
 public:
  void* GetTexture();              // 0x0080d610
};
}
namespace SP {
class cBoundingBoxList {
 public:
};
}
namespace SP {
namespace eastl {
template <typename T>
class vector_s005f_5f20 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int size() const { return (int)(mpEnd - mpBegin); }
  T& operator[](int i) { return mpBegin[i]; }
  T& back() { return mpEnd[-1]; }
  void pop_back() {
    --mpEnd;
    mpEnd->~T();
  }
  void DoDestroyValues(T* first, T* last);
  ~vector_s005f_5f20() {
    DoDestroyValues(mpBegin, mpEnd);
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      do_deallocate(mpBegin);
  }
  void do_deallocate(T* p);
};  // namespace eastl
}
}
namespace SP {
}
namespace SP {
class cSwatch3DView_s005f_5f20 { public:
  bool mVisible;                                            // +0x00
  cUILayeredObject_s005f_5f20* mLayeredObject;                         // +0x04
  eastl::vector_s005f_5f20<AutoRefCount_s005f_5f20<cMWModel_s005f_5f20> > mModels;           // +0x08
  uint32_t pad14;                                           // +0x14
  uint32_t pad18;                                           // +0x18
  void* mAnimWorld;                                         // +0x1c
  IWindow_s005f_5f20* mWindow;                                         // +0x20
  cSwatchRenderer* mRenderer;                               // +0x24
  void* mCamera;                                            // +0x28
  cSwatchTexture_s005f_5f20* mTexture;                                 // +0x2c
  void RemoveModel(cMWModel_s005f_5f20* model);                        // 0x005f4eb0
  cMWModel_s005f_5f20* AddModel(uint32_t imageID, int flags);          // 0x005f59b0
  void Shutdown();                                          // 0x005f67d0
  ~cSwatch3DView_s005f_5f20();                                         // 0x005f6b40
};
}
namespace SP {
struct XfVec_s005f_5f20 {  // eastl::vector<cSPTransform>
  cSPTransform* mpBegin;
  cSPTransform* mpEnd;
  cSPTransform* mpCapacity;
  void push_back(const cSPTransform& value) {
    if (mpEnd < mpCapacity) {
      cSPTransform* const slot = mpEnd++;
      if (slot)
        new (slot) cSPTransform(value);
    } else
      ((Record56Vector*)this)->DoInsertValue(mpEnd, value);
  }
};
struct ModelPtrVec {  // eastl::vector<EA::AutoRefCount<SP::cMWModel> >
  typedef AutoRefCount_s005f_5f20<cMWModel_s005f_5f20> ModelRef;
  ModelRef* mpBegin;
  ModelRef* mpEnd;
  ModelRef* mpCapacity;
  int size() const { return (int)(mpEnd - mpBegin); }
  ModelRef& operator[](int i) { return mpBegin[i]; }
  void DoDestroyValues(ModelRef* first, ModelRef* last);        // 0x005f3680
  void DoInsertValue(ModelRef* position, const ModelRef& value) {
    ((CountedPtrVector*)this)->DoInsertValue((Counted**)position, (Counted**)&value);
  }
  ModelRef* erase(ModelRef* first, ModelRef* last);
  void clear() { erase(mpBegin, mpEnd); }
  void push_back(const ModelRef& value) {
    if (mpEnd < mpCapacity)
      ::new(mpEnd++) ModelRef(value);
    else
      DoInsertValue(mpEnd, value);
  }
};
}
namespace SP {
struct KeyVec_s005f_5f20 {  // eastl::vector<EA::ResourceMan::Key>
  Key_s005f_5f20* mpBegin;
  Key_s005f_5f20* mpEnd;
  Key_s005f_5f20* mpCapacity;
  int size() const { return (int)(mpEnd - mpBegin); }
  Key_s005f_5f20& operator[](int i) { return mpBegin[i]; }
  static Key_s005f_5f20* CopyKeys(Key_s005f_5f20* first, Key_s005f_5f20* last, Key_s005f_5f20* result) {  // eastl::copy
    for (; first != last; ++first, ++result)
      *result = *first;
    return result;
  }
  static void DoDestroyValues(Key_s005f_5f20* first, Key_s005f_5f20* last) {
    for (; first != last; ++first)
      first->~Key_s005f_5f20();
  }
  Key_s005f_5f20* erase(Key_s005f_5f20* first, Key_s005f_5f20* last) {
    DoDestroyValues(CopyKeys(last, mpEnd, first), mpEnd);
    mpEnd -= (last - first);
    return first;
  }
  void clear() { erase(mpBegin, mpEnd); }
};
}
namespace SP {
class cSPSwatch_s005f_5f20 : public IWinProc_s005f_5f20, public EA::RefCountVTemplate_s005f_5f20<int>, public EA::Messaging::IHandler_s005f_5f20 {
 public:
  virtual int AddRef();
  virtual int Release();
  virtual void* Cast(uint32_t typeID) const;
  virtual void* CastInterface(uint32_t typeID);
  virtual bool DoMessage(IWindow_s005f_5f20* window, const Message_s005f_5f20& message);
  PV(5) PV(6) PV(7) PV(8)
  PV(9)
  virtual void SetModelKey(Key_s005f_5f20* key);  // +0x28
  PV(11) PV(12)
  virtual IWindow_s005f_5f20* GetWindow();                   // +0x34
  PV(14) PV(15)
  virtual void OnMouseDown();                     // +0x40
  virtual bool IsDragging();                      // +0x44
  virtual void OnMouseEnter();                    // +0x48
  virtual void OnMouseLeave();                    // +0x4c
  virtual void OnClick();                         // +0x50
  PV(21)
  virtual float GetTargetZoom();                  // +0x58
  PV(23) PV(24)
  virtual void ReloadModel();                     // +0x64
  virtual bool HandleMessage(uint32_t messageID, void* message);

  bool IsCapturedBySelf() {
    cInputManager_s005f_5f20* input = InputManager_s005f_5f20();
    if (input->IsCapturing()) {
      void* self = CastInterface(0xee3f516e);
      if (self == input->GetCaptured())
        return true;
    }
    return false;
  }
  __forceinline bool AnyMouseButtonCaptured() const {
    for (unsigned int i = 0; i < 5; i++)
      if (mCapturedMouseButtons[i])
        return true;
    return false;
  }
  void UpdateSwatchPosition(uint32_t deltaTime);  // 0x005f2bf0 (SP::cSPSwatch::UpdateSwatchPosition)
  uint32_t SetImage(uint32_t imageID, bool overlay);
  void Show3DModel();  // 0x005f2e00 (SP::cSPSwatch::Show3DModel)
  void Hide3DModel();  // 0x005f2eb0 (SP::cSPSwatch::Hide3DModel)
  void StartModelEffects();
  bool IsAnimating();
  bool TakeCapture();
  void EndInteraction();  // 0x005f3040 (SP::cSPSwatch::EndInteraction)
  bool HasCapture();
  int IsBusy();
  void UpdateViewport(uint32_t deltaTime);

  void Init(Key_s005f_5f20* key, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t scale);   // 0x005f4f80
  void Init(Key_s005f_5f20* key, void* a, void* b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t scale);  // 0x005f5000
  cSPSwatch_s005f_5f20();                            // 0x005f6bd0
  void InitInternal(IWindow_s005f_5f20* base, IWindow_s005f_5f20* modelWindow, uint32_t a3, uint32_t a4,
                    uint32_t b5, uint32_t b6, uint32_t a7, uint32_t a8);  // 0x005f3b20
  void InitAdditionalModels();            // 0x005f6090
  void SetEditorCameraController(bool enable);  // 0x005f6500
  void SetModel(Key_s005f_5f20* key);                // 0x005f5f20
  void LoadModel(Key_s005f_5f20& key);               // 0x005f5b40
  void InitStaticEffects();               // 0x005f6260
  void OnModelLoad();                     // 0x005f69a0
  void ShutDownModel();                   // 0x005f5df0
  void Shutdown();                        // 0x005f68a0

  cSwatch3DView_s005f_5f20 m3DView;                  // +0x10
  Key_s005f_5f20 mOriginalItemKey;                   // +0x40
  Key_s005f_5f20 mModelKey;                          // +0x4c
  uint32_t mScaleParam;                   // +0x58
  AutoRefCount_s005f_5f20<IWindow_s005f_5f20> mBaseWindow;      // +0x5c
  AutoRefCount_s005f_5f20<IWindow_s005f_5f20> mModelWindow;     // +0x60
  float mActualViewportScale;             // +0x64
  float mActualAngle;                     // +0x68
  float mTargetAngle;                     // +0x6c
  float mTargetViewportScale;             // +0x70
  RectT_s005f_5f20 mOriginalWindowArea;              // +0x74
  Point2D mActualViewportCenter;          // +0x84
  Point2D mTargetViewportCenter;          // +0x8c
  float mMaxViewportScaleFactor;          // +0x94
  float mSwatchRotation[9];               // +0x98
  bool mIsZooming;                        // +0xbc
  float mTargetWindowAlpha;               // +0xc0
  float mCurrentWindowAlpha;              // +0xc4
  uint32_t padc8;
  uint32_t mWindowMaterial;         // +0xcc
  uint32_t padd0;
  const wchar_t* mWindowMaterialParams;   // +0xd4
  float mTargetModelAlpha;                // +0xd8
  float mCurrentModelAlpha;               // +0xdc
  uint32_t mMaterial;               // +0xe0
  const wchar_t* mMaterialParams;         // +0xe4
  bool mLoadModelOnDemand;                // +0xe8
  bool mNeverLoadModel;                   // +0xe9
  bool mDisplay3DModel;                   // +0xea
  bool mBakedAsset;                       // +0xeb
  bool mMouseOverWindow;                  // +0xec
  cImageLayers* mpImageLayers;            // +0xf0
  uint32_t mLOD;                          // +0xf4 (eLODType)
  uint32_t mImageID;                      // +0xf8
  bool mImageOverlay;                     // +0xfc
  bool mImageSet;                         // +0xfd
  uint32_t pad100;
  ModelPtrVec mAdditionalModels;          // +0x104
  uint32_t pad110[2];
  AutoRefCount_s005f_5f20<cMWModel_s005f_5f20> mModel;          // +0x118
  ModelPtrVec mStaticEffects;             // +0x11c
  uint32_t pad128[2];
  XfVec_s005f_5f20 mStaticEffectsTransforms;   // +0x130
  uint32_t pad13c[3];
  KeyVec_s005f_5f20 mAdditionalModelKeys; // +0x148
  uint32_t pad154[3];
  bool mHasBeenFramed;                    // +0x160
  bool mModelLoaded;                      // +0x161
  bool mModelLoadStarted;                 // +0x162
  bool mIsModelBaked;                     // +0x163
  bool mCreatedCreature;                  // +0x164
  bool mUseStaticEffects;                 // +0x165
  bool mVisible;                          // +0x166
  bool mForceRotation;                    // +0x167
  bool mIgnoreFocusChange;                // +0x168
  bool mWantToRenderModel;                // +0x169
  bool mAllowRotation;                    // +0x16a
  bool mAllowTooltip;                     // +0x16b
  bool mUseEditorCameraController;        // +0x16c
  bool mCapturedMouseButtons[5];          // +0x16d
  uint32_t mCamera;                       // +0x174
  uint32_t mID;                           // +0x178
};
}
namespace SP {
inline void cMWModel_s005f_5f20::Release() {
  if (mRefCount > 1)
    mRefCount--;
  else
    mpWorld->DestroyModel(this, (mFlags >> 31) & 1);
}
}
namespace SP {
void FUN_0080df80(void* a);          // 0x0080df80 (free-form declaration used by the destructor)
}
namespace SP {
extern "C" void FUN_005f0320() throw(...);                 // 0x005f0320
}
namespace SP {
cBoundingBoxList* cSPBoundingBox_AddBoundingBox2();          // 0x0067cad0 (no-arg getter)
}
namespace SP {
cBoundingBoxList* cSPBoundingBox_AddBoundingBox2(void* a);   // 0x0067cad0 (same getter, argument ignored)
}
namespace SP {
}
namespace SP {
class cSwatchBakeManager {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6)
  virtual bool QueueBake(const Key_s005f_5f20* key, int priority);  // +0x1c
};
}
namespace SP {
}
namespace SP {
void  SetWindowAlpha(IWindow_s005f_5f20* w, float a);                  // 0x00804fc0
}
namespace SP {
uint32_t GetThumbnailCameraID(uint32_t a, uint32_t b);      // 0x005f36d0
}
namespace SP {
}
namespace SP {
void* Matrix33FromEulerXYZ(void* out, const void* euler);   // 0x00453920
}
namespace SP {
extern "C" void  FUN_006a0c30(void* list, uint32_t id, void* a, void* b) throw(...);  // 0x006a0c30
}
namespace SP {
void  FUN_006a0ae0(void* a, uint32_t b, void* c, void* d);  // 0x006a0ae0
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
} bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0 *list, unsigned int id, bool &out); namespace SP { using ::GetBoolProperty_s00dd_85c0;  // 0x00407190
}
namespace SP {
void* FUN_0093b6c0(void* a);                                // 0x0093b6c0
}
namespace SP {
char *FUN_0080d5f0(char *a);                                // 0x0080d5f0
}
namespace SP {
void* FUN_01137690(void* mgr);                              // 0x01137690
}
namespace SP {
void  FUN_010171e0(void* a, float f);                       // 0x010171e0
}
namespace SP {
extern "C" void  SetCenterCameraOffset(void* a) throw(...);                                // 0x005a2370
}
namespace SP {
extern "C" void* copy_refs_005f4e10(void* a, void* b, void* c) throw(...);              // 0x005f4e10
}
namespace SP {
inline ModelPtrVec::ModelRef* ModelPtrVec::erase(ModelRef* first, ModelRef* last) {
  ModelRef* const position = (ModelRef*)copy_refs_005f4e10(last, mpEnd, first);
  DoDestroyValues(position, mpEnd);
  mpEnd -= (last - first);
  return first;
}
}
namespace SP {
extern "C" void* FUN_00572790(void* a) throw(...);                                // 0x00572790
}
namespace SP {
extern "C" void* Canvas_0067cad0() throw(...);                                   // 0x0067cad0 (no arguments)
}
namespace SP {
void  MatrixFromQuaternion(void* out, const void* quat);    // 0x00698650
}
namespace SP {
void  FUN_0040ce80(void* dst, const void* src);             // 0x0040ce80
}
namespace SP {
void  FUN_00537dc0(void* a, const void* b);                 // 0x00537dc0
}
namespace SP {
void  ComposeTransforms(void* a, const void* b);            // 0x0040ccb0
}
namespace SP {
struct SwatchMatrix3 { float m[9]; void Assign(const void* src); };  // 0x0041cb40
}
namespace SP {
struct ThisCallExterns {
  void FUN_005f5080();                       // 0x005f5080
  void FUN_005f40b0();                       // 0x005f40b0
  void FUN_005f3cf0();                       // 0x005f3cf0
  void FUN_005f5970();                       // 0x005f5970
  int  FUN_005f2740();                       // 0x005f2740
  void FUN_005f58f0(const void* key);        // 0x005f58f0
  void FUN_005f3680(void* a, void* b);       // 0x005f3680
  void DoInsertValue(void* a, void* b);       // 0x00423960
  void* FUN_0080dc50(int a);                 // 0x0080dc50 (ret 4)
  void FUN_005a2000(bool b);                 // 0x005a2000
};
}
namespace SP {
class cRefVt {
 public:
  PV(0)
  virtual void Vt4();   // +0x04
  virtual void Vt8();   // +0x08
  PV(3) PV(4) PV(5) PV(6) PV(7)
  virtual void Vt20();  // +0x20
  PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16)
  virtual void Vt44();  // +0x44
  PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
  PV(31) PV(32) PV(33)
  virtual void Vt88();  // +0x88
};
}
// ---- items of slice s005f5f20 end

// ---- items of slice s00ecda80 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_15abee4 = 1.0f;      // DAT_015abee4
extern char vtbl_BakeSprites[];
extern char vtbl_cSPScenarioSwatchItemUI[];
extern char vtbl_PaintSystem[];
#define C2(p, off, a, b) ((void(__thiscall*)(void*, int, int))(((void**)(p))[(off) / 4]))(p, a, b)
#define K0(p, off)      ((int(__thiscall*)(void*))(((void**)(p))[(off) / 4]))(p)
#define VTB(p, off)     (*(void***)(p))[(off) / 4]
struct ColorStore     { };  // 0x005f22f0 / 0x007a4c80 / 0x005f49a0
static inline ColorStore* __cdecl PaletteTarget(void* obj)
{
    return (ColorStore*)((int(__thiscall*)(void*, int))VTB(obj, 0xc))(obj, 0x3349c94);
}
namespace SPUIHelpers {  }
bool __cdecl FUN_00efc9c0();
struct SwatchMgr_005f0ca0 { void* CreateSwatch(void*); }; // 0x005f0ca0
int* __cdecl FUN_0113ae10();
void __cdecl cSPUIPropertyLayout_SetPositionAndOffset(void* self, float a, float b, float c, float d);
int* __fastcall FUN_01137690(void* self);   // 0x01137690
void* __fastcall FUN_005f33f0(void* self);  // 0x005f33f0
void __cdecl FUN_005f7380();
struct PaletteSwatch_ece140 {
    char  pad00[0x4c];
    void* mpTarget_4c;               // +0x4c  palette target object
    char  pad50[0x5c - 0x50];
    void* mpWindow_5c;               // +0x5c  preview window
    char  pad60[0x64 - 0x60];
    float mAmount_64;                // +0x64  amount (negative -> default)
    void SetMode(int mode);
};
struct Obj_ecdc70 {
    char pad00[0x84];
    float mPosX;                    // +0x84
    char pad88[0x18c - 0x88];
    int mSwatchWindowId;            // +0x18c
    bool FUN_00ecdc70();
};
struct Vec4_ecdc70 { float x, y, z, w; };
// ---- items of slice s00ecda80 end

// ---- items of slice s00eceab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define C1(p, off, a)   ((void(__thiscall*)(void*, int))((*(void***)(p))[(off) / 4]))(p, a)
int   __cdecl SP_PropertyManager();
// ---- items of slice s00eceab0 end

// ---- items of slice s00ed0b70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void*         g_16c7aa4;      // 0x016c7aa4
float g_15abf5c = 1.0f;      // 0x015abf5c
static const float g_13ec4d0 = 100.0f;      // 0x013ec4d0 (100.0f)
int __cdecl FUN_00c028b0(int *, char);                 // 0x00c028b0
float GetSkinLevelValue(int level);  // 0x004d12a0
void  __cdecl FUN_00881ae0(int, int, void*, int);       // 0x00881ae0
void  __cdecl FUN_00edf830(void*, float, int, int, void*, void*);   // 0x00edf830
extern "C" void  __fastcall FUN_00ece300(char*) throw(...);                   // 0x00ece300
void  __fastcall FUN_005f7380(void*);                   // 0x005f7380
namespace SPUIHelpers {  }                // 0x00805fe0
struct Fn005f22f0 {
};
struct Fn00ecf000 {
    void fn();          // 0x00ecf000
};
struct Fn00ecf940 {
    void fn();          // 0x00ecf940
};
struct Fn00ecf320 {
    void fn(int, int, int, int);    // 0x00ecf320
};
struct Fn00f3bcb0 {
    void* fn();         // 0x00f3bcb0
};
struct Fn004df550 {
    void* fn(void*);    // 0x004df550
};
typedef void* (__thiscall *FV_i)(void*, int);
typedef void  (__thiscall *FV_vi)(void*, int);
typedef void  (__thiscall *FV_vii)(void*, int, int);
struct ILayout {
};
struct Obj14C0 {
    char pad00[0x18];
    int mParam0, mParam1, mParam2;  // +0x18
    char pad24[0x4c - 0x24];
    void* mpTarget;                 // +0x4c
    void f(int*);
};
struct ProfileSlot {            // the slot the profile manager's ids resolve to
    char          pad000[0x170];    // +0x000
    float         f170;         // +0x170
    bool          b174;         // +0x174
    unsigned char b175;         // +0x175
};
struct SpeciesProfile {         // what the 0x004df550 lookup hands back
    char  pad000[0x56c];        // +0x000
    float f56c;                 // +0x56c
    char  pad570[0xd4];         // +0x570
    float f644;                 // +0x644
};
struct Obj10B0 {
    char  pad00[0x28];      // +0x00
    void* cb28;             // +0x28  object asked for the window through vtable slot 3
    void  f(int, int, int, int);
};
struct Obj1550 {
    char  pad00[0x50];      // +0x00
    void* layout;           // +0x50  cSPUILayout
    char  pad54[0x14];      // +0x54
    char  b68;              // +0x68
};
struct Range3 {                 // three ids, or an array with an inline sentinel
    void* p0;               // +0x00
    void* p1;               // +0x04
    void* p2;               // +0x08
};
// ---- items of slice s00ed0b70 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
bool __fastcall FUN_00ed13e0(void* self, int dummy, int id, float scale);  // 0x00ed13e0 (stays in the slice: not this object's)
void FUN_00ed1030(void);  // 0x00ed1030 (stays in the slice: not this object's)

// ---- items of slice s00ed1880 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void* (__thiscall* FV_v)(void*);
typedef void* (__thiscall* FV_i_s00ed_1880)(void*, int);
typedef void* (__thiscall* FV_ii)(void*, int, int);
typedef void* (__thiscall* FV_p)(void*, void*);
typedef void* (__thiscall* FV_fff)(void*, void*, void*);
extern "C" void* __cdecl GetDefaultAllocator_009512c0(void) throw(...);                                  // 0x009512c0
void* __cdecl FUN_00ed1120(void*, void*, void*, int, int, int, int); // 0x00ed1120
void* __cdecl FUN_00ed0c30(void*);                                 // 0x00ed0c30
struct Container;
struct SwatchExt_005f3060 { bool HasCapture_005f3060(); };   // 0x005f3060 (thiscall, out of line)
struct SwatchExt_005f4750 { void OnLeftMouseDown_005f4750(); };  // 0x005f4750
struct Ed1880Pmf { void* fn; int adj; __forceinline Ed1880Pmf(void* f, int a) : fn(f), adj(a) {} };
namespace SP { struct Ed1880Ext {   // thiscall externs used by FUN_00ed1880; each is the constructor/method at its address
  Ed1880Ext* Ctor_005c66a0();                                     // 0x005c66a0 cSPPaletteItem::cSPPaletteItem
  Ed1880Ext* Ctor_005c64e0();                                     // 0x005c64e0
  Ed1880Ext* Ctor_00ed1250();                                     // 0x00ed1250 AvatarPaletteItemUI::AvatarPaletteItemUI
  Ed1880Ext* Ctor_00962a10();                                     // 0x00962a10 Window::Window
  Ed1880Ext* Ctor_00ed1120(Ed1880Pmf pmf, void* a3, int a4, int a5, int a6, int a7);  // 0x00ed1120
  bool Init_005c6810(EA::ResourceMan::Key const &key, int a, unsigned int b);          // 0x005c6810 cSPPaletteItem::Init
  void Init_004db620(void* server, int owner, void* msgID, unsigned flags);  // 0x004db620 Connector::Init
}; } using ::SP::Ed1880Ext;
void* __cdecl FUN_005f2290(int);                                   // 0x005f2290
namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }  // 0x00805070
struct Container {
    char   pad00[8];
    int    f08;                 // +0x08
    int    pad0c;
    void*  hA;                  // +0x10  handle
    void*  hB;                  // +0x14  handle
    void*  hItemUI;             // +0x18  handle
    char   pad1c[4];
    char   conn[0x38 - 0x20];
    void*  hAvatarUI;           // +0x38
    int    pad3c;
    void*  hPaletteCatUI;       // +0x40  QueryInterface 0x52deed23
    int    pad44;
    char   f48;                 // +0x48  visible flag
    char   pad49[3];
    int    notifier;            // +0x4c
    char   pad50[8];
    int    callback;            // +0x58
    Entry* vec0;                // +0x5c
    Entry* vec0End;             // +0x60
    char   pad64[0x0c];
    Entry* vec1;                // +0x70
    Entry* vec1End;             // +0x74
};
// ---- items of slice s00ed1880 end

// ---- items of slice s00ecfb40 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void* (__thiscall *Fn1P)(void*, void*);
typedef int   (__thiscall *Fn2I)(void*, void*, int);
typedef unsigned char (__thiscall *Fn0B)(void*);
struct DualStr {
    unsigned int m0, m4, m8, mc, m10;       // 0x14
    void Destroy();                         // 0x006b5240
};
struct cDualString {
    DualStr first;                          // 0x00
    DualStr second;                         // 0x14
    unsigned int m28;                       // 0x28
    void* m2c;                              // 0x2c
    unsigned char m30;                      // 0x30
    void Construct();                       // 0x005a7810
};
struct cPageRefCountInterface {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~cPageRefCountInterface() throw() {}
};
struct cPageMessageHandler {
    cPageMessageHandler() {}
    virtual ~cPageMessageHandler() throw() {}
    virtual unsigned char HandleMessage(int, void**) = 0;
};
struct cPageRefCount {
    cPageRefCount() : mUnk0c(0) {}
    virtual ~cPageRefCount() throw() {}
    virtual int AddRef() { int count=mUnk0c+1; mUnk0c=count; return count; }
    virtual int Release() {
        int count = mUnk0c - 1; mUnk0c = count;
        if (count == 0) { mUnk0c = 1; delete this; return 0; }
        return count;
    }
    virtual int GetRefCount() const { return mUnk0c; }
    int mUnk0c;
};
struct cEditorPage : public cPageRefCountInterface, public cPageMessageHandler, public cPageRefCount {
    virtual int AddRef() { return cPageRefCount::AddRef(); }
    virtual int Release() { return cPageRefCount::Release(); }
    virtual ~cEditorPage() throw();
    void* mpLayout;                         // 0x10
    void* mpWinMeter;                       // 0x14
    void* mpWinFrame;                       // 0x18
    void* mpWinSlider;                      // 0x1c
    void* mpData;                           // 0x20
    float mRect[4];                         // 0x24
    float mPercent;                         // 0x34
    int mTimeCounter;                       // 0x38
    unsigned char mFlag3c;                  // 0x3c
    unsigned char mFlag3d;                  // 0x3d
    unsigned char mFlag3e;                  // 0x3e
    char pad3f;                             // 0x3f
    void* mpRollover;                       // 0x40
    void* mpServer;                         // 0x44
    void* mpHandler;                        // 0x48
    void* mpMsgIds;                         // 0x4c
    int mMsgCount;                          // 0x50
    int mMsgUser;                           // 0x54
    cEditorPage();                          // 0x00ed02c0
    void Update(int delta);                 // 0x00ed0030
    virtual unsigned char HandleMessage(int msg, void** data); // 0x00ed01a0
    void* AsInterface(int id);              // 0x00ed0260
    void Init(void* parent, void* source);  // 0x00ed0400
    void Shutdown();                        // 0x00ed0660
    unsigned char HandleEvent(int id, void* ev); // 0x00ed0750
};
// ---- items of slice s00ecfb40 end

// ---- declarations for the cEditorPage / 0x00ed... functions moved here ----
typedef void  (__thiscall *Fn0)(void*);
typedef void  (__thiscall *Fn1)(void*, int);
typedef void  (__thiscall *Fn1F)(void*, float);
typedef void  (__thiscall *Fn2)(void*, int, int);
typedef void* (__thiscall *Fn0P)(void*);
typedef void* (__thiscall *Fn2P)(void*, int, int);
extern float g_colorR, g_colorG, g_colorB;                                // 0x015abf30/34/38
extern int   g_complexityMax;                                             // 0x015abf2c
extern void* g_vtbl_IMsgHandler;                                          // 0x013eb394
extern void* g_vtbl_RefCount;                                             // 0x013ec458
extern void* g_vtbl_Meter0;                                               // 0x01489938
extern void* g_vtbl_Meter8;                                               // 0x01489930
extern unsigned int g_msgIds[3];                                          // 0x014898fc
extern const wchar_t g_labelFormat[];                                     // 0x013ec468

namespace EA { namespace Messaging { class IHandler; class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0

typedef char EditorPageSizeCheck[(sizeof(cEditorPage) == 0x58) ? 1 : -1];

struct cWString_s00ed0750 {
    unsigned int mBegin;                    // 0x00
    unsigned int mEnd;                      // 0x04
    unsigned int mCapacity;                 // 0x08
    void Construct();                          // 0x005a7810
    void RangeInitialize(const wchar_t* text); // 0x00579a90
    void Destroy();                            // 0x006b5240
};
struct Variant_s00ed0750 {
    unsigned int mData;                     // 0x00
    unsigned int mPad[3];                   // 0x04
    unsigned char mFlags;                   // 0x10
    void Destruct(bool a);                  // 0x0093db80
    void SetString(cWString_s00ed0750* text);         // 0x005a74a0
};
struct cVerbIconRollover {
    void** mpVtbl;                          // 0x00
    cVerbIconRollover* Construct();         // 0x006051d0
    void SetValue(int id, void* value, int a, int b);         // 0x00828c30
    void SetVisibility(unsigned int id, unsigned int v);      // 0x006052c0
    void Layout();                                            // 0x006053a0
    void* GetRootWindow();                                    // 0x00828100
    void BeginUpdate();                                       // 0x006052f0
    void SetPositionAndOffset(float x, float y, float w, float h); // 0x008283a0
};
struct cRefCounted {
    void** mpVtbl;                          // 0x00
    int mRefCount;                          // 0x04
    void** mpVtbl8;                         // 0x08
    bool Release() { return (mRefCount -= 1) == 0 && (mRefCount = 1, true); }
};

// 0x00ed0ab0/0x00ed0b00.
struct cMeterChild {
    void** mpVtbl0;                         // 0x00
    int mUnk04;                             // 0x04
    void** mpVtbl8;                         // 0x08
    unsigned char mFlag0c;                  // 0x0c
    char pad0d[3];
    void* mPtr10;                           // 0x10
    void* mPtr14;                           // 0x14
    char pad18[8];
    void* mpServer;                         // 0x20
    char pad24[0x10];
    void* mpChild;                          // 0x34
    char pad38[4];
    cMeterChild();                          // 0x00ed0ab0
    void Destroy();                         // 0x00ed0b00
};

// A pointer member read through a null-checked accessor: the value is loaded into a register of its own.
static __forceinline void* LoadPointer(void* const& member) { return member ? member : (void*)0; }
struct ColorRGBA_s00ed0030 {
    float r, g, b, a;
    ColorRGBA_s00ed0030(float red, float green, float blue, float alpha) { r = red; g = green; b = blue; a = alpha; }
    operator float*() { return &r; }
};
typedef void (__thiscall *SetColorFn_s00ed0030)(void*, unsigned int);
static __forceinline SetColorFn_s00ed0030* ColorSlot_s00ed0030(void* window) { return (SetColorFn_s00ed0030*)(*(void***)window + 0x5c / 4); }

// Reference-counted interface pointers held in editor page members: assignment adds a reference to the new
// object, stores it and releases the old one.
struct IRefWindow_s00ed0400 {
    virtual void AddRef();
    virtual void Release();
};
struct IRefLayout_s00ed0400 {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
};
struct IRefData_s00ed0400 {
    virtual void Destroy(int flags);
    int mRefCount;
    void AddRef() { ++mRefCount; }
    void Release()
    {
        int count = --*(volatile int*)&mRefCount;
        if (count == 0) {
            mRefCount = 1;
            _ReadWriteBarrier();
            Destroy(1);
        }
    }
};
template <class T>
static __forceinline void AssignRef_s00ed0400(void*& member, T* value)
{
    T* old = (T*)member;
    if (value != old) {
        if (value)
            value->AddRef();
        member = value;
        if (old)
            old->Release();
    }
}

// The same strings and variants with their constructors and destructors.
struct cWStringValue : public cWString_s00ed0750 {
    const char* mAllocatorName;             // 0x0c
    cWStringValue(const wchar_t* text)
    {
        mBegin = 0;
        mEnd = 0;
        mCapacity = 0;
        RangeInitialize(text);
    }
    ~cWStringValue()
    {
        if ((int)((mCapacity - mBegin) & 0xfffffffe) > 2 && mBegin)
            operator delete[]((void*)mBegin);
    }
};
struct cStringValue {
    unsigned int mData[5];
    cStringValue(unsigned int table, unsigned int id, const wchar_t* text);   // 0x006b5770
    ~cStringValue();                                                          // 0x006b5240
    const wchar_t* GetText();                                                 // 0x006b55c0
};
struct VariantValue : public Variant_s00ed0750 {
    VariantValue(const cWString_s00ed0750& text);                                       // 0x005a74a0
    ~VariantValue()
    {
        if (mFlags & 4)
            Destruct(false);
    }
};
struct cRolloverReset { void Reset(); };                                      // 0x00605300
struct PointValue {
    float x, y;
    PointValue() {}
    PointValue(float ax, float ay) : x(ax), y(ay) {}
    PointValue(const PointValue& p) : x(p.x), y(p.y) {}
};
struct RectValue {
    float left, top, right, bottom;
    float GetWidth() const { return right - left; }
    float GetHeight() const { return bottom - top; }
    PointValue GetCenter() const { return PointValue((right + left) * 0.5f, (bottom + top) * 0.5f); }
};
typedef const RectValue* (__thiscall* GetAreaFn)(void*);
typedef PointValue* (__thiscall* ToGlobalFn)(void*, PointValue* result, PointValue point);
struct PropertyValue : public Variant_s00ed0750 {
    PropertyValue(const cWString_s00ed0750& text);                                      // 0x005a74a0
    void Clear()
    {
        if (mFlags & 4)
            Destruct(false);
    }
};
struct RectCopy : public RectValue {
    RectCopy(const RectValue& r) { left = r.left; top = r.top; right = r.right; bottom = r.bottom; }
};
static __forceinline cVerbIconRollover* LoadRollover(void* const& member) { return (cVerbIconRollover*)LoadPointer(member); }

// Callees that pop their own stack arguments are reached through a one-method struct so the
// receiving object travels in ecx.
struct Fn00b1de80 {
    void* fn();         // 0x00b1de80
};
struct TwoRef {
    void fn();          // 0x00644b60
};
namespace EA { namespace CallbackSystem { struct Fn00929c60 {
    bool fn();          // 0x00929c60
}; }} using ::EA::CallbackSystem::Fn00929c60;
struct Fn0092a7a0 {
    void fn(int);       // 0x0092a7a0
};
struct Fn00929e70 {
    void fn(int, int, int, int, int, int, int);     // 0x00929e70
};
struct Fn00929da0 {
    void fn(void*, void*, int);     // 0x00929da0
};
struct ScenarioObj {
    void fn(void*);     // 0x00f42580
};
struct Fn0082f9a0 {
    void fn(void*);     // 0x0082f9a0
};

typedef void* (__thiscall *FT_1_s00ed0b70)(void*);
typedef void* (__thiscall *FT_i_s00ed0b70)(void*, int);
typedef void* (__thiscall *FT_pii_s00ed0b70)(void*, int, int);
typedef void  (__thiscall *FT_ff_s00ed0b70)(void*, float, float);
typedef unsigned (__thiscall *FT_u_s00ed0b70)(void*);
typedef void  (__thiscall *FT_v_s00ed0b70)(void*);
typedef void  (__thiscall *FT_vi_s00ed0b70)(void*, int);
typedef void  (__thiscall *FT_vii_s00ed0b70)(void*, int, int);
typedef bool  (__thiscall *FB_i_s00ed0b70)(void*, int, void*);

// ---------------------------------------------------------------- 0x00ed0b70
struct ObjB70 {
    char  pad00[0x10];      // +0x00
    void* p10;              // +0x10  released through vtable slot 1
    void* p14;              // +0x14  released through vtable slot 1
    void* p18;              // +0x18  indirection released through its vtable slot 2
    void* p1c;              // +0x1c  destroyed with FUN_00644b60, then freed
    void* h20;              // +0x20  first message handler id
    int   h24;              // +0x24  the other four handler ids
    int   h28;              // +0x28
    int   h2c;              // +0x2c
    int   h30;              // +0x30
    char  pad34[4];         // +0x34
    void* cb38;             // +0x38  callback cancelled before it is released
};

// ---------------------------------------------------------------- 0x00ed0c60
struct il2c_s00ed0c60_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5();
};
struct il2c_s00ed0c60_vc1 {
    virtual void s0();
    virtual int s1();
};
struct il2c_s00ed0c60_vc2 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

// ---------------------------------------------------------------- 0x00ed0ce0
struct ScenarioProfileMessage {                 // the message the handler is handed
    UIWindowInterface* source;  // +0x00
    int      f04;               // +0x04
    unsigned id;                // +0x08
    int      kind;              // +0x0c
    int      f10;               // +0x10
    int      f14;               // +0x14
};

// ---------------------------------------------------------------- 0x00ed1030
struct Property {               // what the slot-0x24 lookup writes back
    char           pad00[0x12];     // +0x00
    unsigned short type;        // +0x12
};

// ---------------------------------------------------------------- 0x00ed1120
struct Obj1120 {
    void* vtbl;             // +0x00  set to the callback vtable
    char  pad04[0x20];      // +0x04
    void* f24;              // +0x24
    void* f28;              // +0x28
    void* f2c;              // +0x2c
    void* f(int, int, int, int, int, int, int);
};
extern "C" char g_13fcab8[];
extern "C" void __cdecl FUN_00ed1cf0(char* p, int a, int b) throw(...);  // 0x00ed1cf0

// ---------------------------------------------------------------- 0x00ed1180
struct NotifierStub {
    char  pad00[0x0c];      // +0x00
    char  f0c;              // +0x0c
    char  pad0d[3];         // +0x0d
    void* list10;           // +0x10  intrusive list, walked through its 0xcc/0xd0 slots
    char  pad14[4];         // +0x14
    void* f18;              // +0x18  released through vtable slot 5
    char  pad1c[0x18];      // +0x1c
    void* f34;              // +0x34
    void* cb38;             // +0x38
    void  f(int);
};
struct ListNode {               // the arena node the list walks
    char  pad00[0x18];      // +0x00
    void* f18;              // +0x18  handed to the 0x74 manager when the node is torn down
    char  pad1c[0x28];      // +0x1c
    char  b44;              // +0x44
};
struct ItemNode1180 { ItemNode1180* next; };
struct ItemList1180 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void Begin(ItemNode1180** out);     // +0xcc
    virtual void End(ItemNode1180** out);       // +0xd0
};
struct ItemOwner1180 {
    virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03(); virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07(); virtual void w08(); virtual void w09(); virtual void w0a(); virtual void w0b(); virtual void w0c(); virtual void w0d(); virtual void w0e(); virtual void w0f(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w1a(); virtual void w1b(); virtual void w1c(); virtual void w1d(); virtual void w1e();
    virtual void SetSelected(int on, int arg);  // +0x7c
};
struct Releasable1180 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct Refresh1180 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Refresh(); };
extern void* g_1440aec;      // 0x01440aec (arena byte offset the list nodes are addressed with)
extern void* g_15ac028;      // 0x015ac028 (pointer constant)

unsigned int WalkFind(UIWindowInterface*);                      // 0x008050f0
void* __cdecl FUN_005ff6a0(void*);                      // 0x005ff6a0
void* __cdecl FUN_00a206f0(void);                       // 0x00a206f0
void  __cdecl RecordEvent2(int, void*);                 // 0x00435ed0
extern "C" bool __cdecl FUN_00edfa30(int, int, int, int, int);  // 0x00edfa30
// ---- end of declarations moved from _at_00ed0000.cpp ----

// @ 0x005f2180
namespace SP {
int cSPSwatchPlanner::Check()
{
  if (mEB != 0) {
    if (m166 != 0 && m160 != 0 && m163 != 0)
      return 1;
    return 0;
  }
  if (m166 != 0 && m160 != 0)
    return 1;
  return 0;
}
}  // namespace SP

// @ 0x005f21d0
namespace SW {
void cSPSwatchPlannerReal::SetModel(cPropertyList*& out)
{
  if (mModelKind == -1) {
    GetPropertyListForResource(mModelKey, out);
    return;
  }
  SP::PropertyManager()->GetPropertyList(SP::Editor::GetConfigFromModelType(mModelKind), g_ModelGroup, &out);
}
}  // namespace SW

// @ 0x005f22a0
void * SP::cSPOLDPaletteItemUIDragAndBuy::AsInterface(EA::COM::InterfaceId id)
{
  if (id == 0x3349c94)
    return this;
  if (id == 0xee3f516e)
    return this;
  if (id == 0x2f009dd0)
    return this;
  return id == 0x31e56741 ? this : 0;
}

// @ 0x005f22d0
namespace SP {
int cSPSwatchPlanner::CheckType()
{
  if (m198 != 0 && m100 == 0x71fa7d3f)
    return 1;
  return 0;
}
}  // namespace SP

// @ 0x005f2310
namespace SP {
float cSPSwatchPlanner::GetDouble94()
{
  return m94 + m94;
}
}  // namespace SP

// @ 0x005f2350
namespace SP {
int cSPSwatchPlanner::Contains(const float* point)
{
  const float* self = (const float*)this;
  return point[0] >= self[0] && point[1] >= self[1] && point[0] < self[2] && point[1] < self[3];
}
}  // namespace SP
char * __fastcall GetInnerA(char *);
struct UIWindowInterface;
UIWindowInterface * CreateDefaultWindow(UIWindowInterface *);
char SetWindowDrawableImage(UIWindowInterface *, void *, int);
namespace SP { class cSPSwatchManager; }
namespace SP { SP::cSPSwatchManager * SwatchManager(); }
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager * ResourceManager(); }
struct T12;
namespace SPUIHelpers { float GetElapsedSeconds(); }
struct F4;
void SetWindowRotation(UIWindowInterface *, F4 const *);
void __fastcall FUN_00ecde60_fn(int);
void __fastcall FUN_00ece790(int *);
struct S_00a02c30 { int f(); };
struct Vec12 { T12 * erase(T12 *, T12 *); };

// @ 0x005f2390
namespace SW {
void SizeViewportToWindowAndRemainOnScreen(SP::cViewer* viewport, IWindow* window, float scale, EA::Point2D center)
{
  if (viewport && window) {
    EA::RectT<int> screen = ((SW::cAppLike*)SP::App())->GetViewer()->GetViewport();
    const EA::RectT_s005f_4310 area = window->GetArea();
    const float halfH = ((area.bottom - area.top) * scale) * 0.5f;
    const float halfW = ((area.right - area.left) * scale) * 0.5f;
    EA::RectT<int> r;
    r.mLeft = (int)(center.x - halfW);
    r.mTop = (int)(center.y - halfH);
    r.mRight = (int)(center.x + halfW);
    r.mBottom = (int)(center.y + halfH);
    if (r.mLeft < screen.mLeft) {
      const int d = screen.mLeft - r.mLeft;
      r.mLeft = r.mLeft + d;
      r.mRight = r.mRight + d;
    }
    if (r.mRight > screen.mRight) {
      const int d = screen.mRight - r.mRight;
      r.mLeft = r.mLeft + d;
      r.mRight = r.mRight + d;
    }
    if (r.mTop < screen.mTop) {
      const int d = screen.mTop - r.mTop;
      r.mTop = r.mTop + d;
      r.mBottom = r.mBottom + d;
    }
    if (r.mBottom > screen.mBottom) {
      const int d = screen.mBottom - r.mBottom;
      r.mTop = r.mTop + d;
      r.mBottom = r.mBottom + d;
    }
    viewport->SetViewport(r);
    viewport->SetAspectRatio(halfW / halfH);
  }
}
}  // namespace SW

struct il2c_vc0_s005f24e0 {
    virtual void s0();
};
struct il2c_vc1_s005f24e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s005f24e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80();
    virtual int s81(int);
};
struct il2c_vc3_s005f24e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int);
};
struct il2c_vc4_s005f24e0 {
    virtual void s0();
};
struct il2c_vc5_s005f24e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s005f24e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc7_s005f24e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc8_s005f24e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual void s7(int, int, int, int, int);
};
struct il2c_vc9_s005f24e0 {
    virtual int s0();
};
struct il2c_vc10_s005f24e0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc11_s005f24e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
};
struct il2c_vc12_s005f24e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
};
struct il2c_vc13_s005f24e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int);
};
struct il2c_vc14_s005f24e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(int);
};
struct il2c_vc15_s005f24e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
struct il2c_vc16_s005f24e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(int);
};
struct il2c_vc17_s005f24e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc18_s005f24e0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc19_s005f24e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc20_s005f24e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_013f9dd8[];
extern "C" int __cdecl FUN_0067cad0(...);
struct C_006c10e0_s005f24e0 { int FUN_006c10e0(); };
struct C_0080d7d0_s005f24e0 { void FUN_0080d7d0(unsigned int); };
// @ 0x005f24e0
namespace SW {
void cSwatch3DView::Init(IRefObj* renderer, int autoUpdateViewer, char useCustomRenderer, char createCamera)
{
    int value, newValue, candidate, temp;
    int self = (int)this;
    int current = *(int*)((char*)self + 36);
    if ((int)renderer != current) {
        if ((int)renderer != 0) {
            value = (int)renderer;
            ((il2c_vc0_s005f24e0*)value)->s0();
        }
        *(int*)((char*)self + 36) = (int)renderer;
        if (current != 0) {
            value = current;
            ((il2c_vc1_s005f24e0*)value)->s1();
        }
    }
    if ((unsigned char)((*(int*)&useCustomRenderer)) != 0) {
        current = (int)((int(__cdecl*)(...))&FUN_0080ed50)();
        value = *(int*)((char*)self + 44);
        newValue = current;
        if (newValue != value) {
            if (newValue != 0) {
                current = newValue;
                ((::cSPUIModelsAndEffectsRenderer*)current)->AddRef();
            }
            *(int*)((char*)self + 44) = newValue;
            if (value != 0) {
                newValue = value;
                ((::cSPUIModelsAndEffectsRenderer*)newValue)->Release();
            }
        }
        value = (int)FUN_0067cad0();
        current = value;
        newValue = (int)((C_006c10e0_s005f24e0*)current)->FUN_006c10e0();
        value = newValue;
        current = (int)((il2c_vc2_s005f24e0*)value)->s81(0);
        newValue = *(int*)((char*)self + 44);
        *(int*)&((*(int*)&useCustomRenderer)) = current;
        ((::cSPUIModelsAndEffectsRenderer*)newValue)->Init(324432179, 324432179, (SP::cILightingWorld*)current);
        value = *(int*)((char*)self + 44);
        ((InnerSetter*)value)->SetInnerFlag((unsigned char)autoUpdateViewer);
        current = *(int*)((char*)self + 44);
        newValue = (int)((::cSPUIModelsAndEffectsRenderer*)current)->GetModelWorld();
        value = newValue;
        current = (int)ShadowWorld();
        newValue = current;
        current = (int)((il2c_vc3_s005f24e0*)newValue)->s8((int)g_013f9dd8);
        newValue = *(int*)((char*)self + 32);
        candidate = current;
        if (candidate != newValue) {
            if (candidate != 0) {
                current = candidate;
                ((il2c_vc4_s005f24e0*)current)->s0();
            }
            *(int*)((char*)self + 32) = candidate;
            if (newValue != 0) {
                candidate = newValue;
                ((il2c_vc5_s005f24e0*)candidate)->s1();
            }
        }
        newValue = *(int*)((char*)self + 44);
        current = (int)((::cSPUIModelsAndEffectsRenderer*)newValue)->GetEffectsWorld();
        candidate = current;
        if (candidate != 0) {
            newValue = candidate;
            ((il2c_vc6_s005f24e0*)newValue)->s6(0);
        }
        current = *(int*)((char*)self + 32);
        ((il2c_vc7_s005f24e0*)current)->s6(candidate);
        candidate = *(int*)((char*)self + 32);
        ((il2c_vc8_s005f24e0*)candidate)->s7(value, 1, 1, 0, 0);
        newValue = *(int*)((char*)self + 32);
        ((::cSPUICustomRenderer*)((int)GetInnerA((char *)(((int)(*(int*)((char*)self + 44)))))))->AddLayer((SP::cILayer*)newValue, 14, 0);
        if (createCamera != 0) {
            current = (int)TextureManager_0067ddc0();
            candidate = *(int*)((char*)self + 40);
            newValue = current;
            if (newValue != candidate) {
                if (newValue != 0) {
                    temp = newValue;
                    current = (int)((il2c_vc9_s005f24e0*)temp)->s0();
                }
                *(int*)((char*)self + 40) = newValue;
                if (candidate != 0) {
                    newValue = candidate;
                    current = (int)((il2c_vc10_s005f24e0*)newValue)->s1();
                }
            }
            candidate = *(int*)((char*)self + 40);
            if (candidate != 0) {
                ((il2c_vc11_s005f24e0*)candidate)->s16();
                temp = *(int*)((char*)self + 40);
                ((il2c_vc12_s005f24e0*)temp)->s9();
                newValue = *(int*)((char*)self + 40);
                ((il2c_vc13_s005f24e0*)newValue)->s5(29);
                candidate = *(int*)((char*)self + 40);
                temp = (int)((*(int*)&useCustomRenderer));
                ((il2c_vc14_s005f24e0*)candidate)->s4(temp);
                newValue = *(int*)((char*)self + 40);
                ((il2c_vc15_s005f24e0*)newValue)->s6(value, 0);
                value = *(int*)((char*)self + 40);
                ((il2c_vc16_s005f24e0*)value)->s18(98903338);
                candidate = *(int*)((char*)self + 40);
                ((il2c_vc17_s005f24e0*)candidate)->s10(1);
                *(unsigned char*)self = 0;
                return;
            }
        } else {
            temp = *(int*)((char*)self + 40);
            if (temp != 0) {
                *(int*)((char*)self + 40) = 0;
                ((il2c_vc18_s005f24e0*)temp)->s1();
                *(unsigned char*)self = 0;
                return;
            }
        }
    } else {
        newValue = (int)FUN_0067cad0();
        value = newValue;
        candidate = (int)((cSPUILayerManager*)value)->CreateObject();
        temp = *(int*)((char*)self + 4);
        newValue = candidate;
        if (newValue != temp) {
            if (newValue != 0) {
                value = newValue;
                ((il2c_vc19_s005f24e0*)value)->s1();
            }
            *(int*)((char*)self + 4) = newValue;
            if (temp != 0) {
                candidate = temp;
                ((il2c_vc20_s005f24e0*)candidate)->s2();
            }
        }
        temp = *(int*)((char*)self + 4);
        (((::cSPUILayeredObject*)temp)->*reinterpret_cast<void (::cSPUILayeredObject::*)(unsigned int, unsigned int)>(&::cSPUILayeredObject::SetWindow))((unsigned int)renderer, 0);
        newValue = *(int*)((char*)self + 4);
        ((C_0080d7d0_s005f24e0*)newValue)->FUN_0080d7d0(0);
        value = *(int*)((char*)self + 4);
        (((::cSPUILayeredObject*)value)->*reinterpret_cast<void (::cSPUILayeredObject::*)(unsigned int, unsigned int)>(&::cSPUILayeredObject::SetViewerAutoUpdate))(autoUpdateViewer, 0);
        candidate = *(int*)((char*)self + 4);
        (((cUILayeredObject_s0080_d7c0*)candidate)->*reinterpret_cast<void (cUILayeredObject_s0080_d7c0::*)(unsigned int)>(&cUILayeredObject_s0080_d7c0::SetVisible))(0);
    }
    *(unsigned char*)self = 0;
}
}  // namespace SW

// @ 0x005f2740
namespace SP {
int cSPSwatchPlanner::GetBuffer()
{
  if (m04)
    return ((cWriter*)m04)->GetBuffer();
  if (m2c)
    return ((cObj2*)m2c)->Get();
  return 0;
}
}  // namespace SP

// @ 0x005f2780
namespace SP {
bool cSPSwatch_s0066_daf0::HandleMessage(uint32_t messageID, void* message)
{
  if (messageID == 0x695e243) {
    const cModelChangedMessage* msg = (const cModelChangedMessage*)message;
    Key_s005f_2780 key;
    key.mInstance = msg->mInstanceID;
    key.mGroup = msg->mGroupID;
    key.mType = msg->mTypeID;
    if (key == mModelKey)
      ReloadModel();
  }
  return false;
}
}  // namespace SP

// @ 0x005f27c0
namespace SP {
bool cSPSwatch_s0066_daf0::DoMessage(IWindow_s005f_2780* window, const Message_s005f_2780& message)
{
  if (!(mUseEditorCameraController && SwatchManager() && SwatchManager()->GetCameraManager() &&
      SwatchManager()->GetCameraManager()->GetActiveCamera())) {
    switch (message.mEventType) {
      case 0x1b:
        if (!IsDragging() && message.mParam0c == 1 && message.mpWindow == mBaseWindow) {
          mMouseOverWindow = true;
          const bool left = IsMouseButtonDown(1000);
          const bool right = IsMouseButtonDown(0x3ea);
          const bool middle = IsMouseButtonDown(0x3e9);
          if (!left && !right && !middle) {
            RecordEvent2(0xbb58117e, GetRecorderState());
            OnMouseEnter();
          }
        }
        break;
      case 6:
        if (message.mButton == 1000) {
          ((IWindowManager*)SP::WindowManager())->SetFocus(0, ((IWindowManager*)SP::WindowManager())->GetMainWindow());
          OnClick();
          return true;
        }
        break;
      case 0x7be2440:
        return true;
      case 1:
      case 2:
      case 5:
        ((IWindowManager*)SP::WindowManager())->GetFocus(1);
        {
          const bool focused = ((IWindowManager*)SP::WindowManager())->GetFocus(1) == window;
          return focused;
        }
      case 0x1c:
        if (!IsDragging() && message.mParam0c == 1 && message.mpWindow == mBaseWindow) {
          mMouseOverWindow = false;
          OnMouseLeave();
        }
        break;
      case 0x7be2444:
      case 0x7be2445:
        message.mpCursorData->mCursorID = 0x6493807;
        return true;
      case 0x7be2441:
        OnMouseDown();
        OnMouseLeave();
        return true;
    }
  } else {
    cICamera* camera = SwatchManager()->GetCameraManager()->GetActiveCamera();
    if (camera) {
      cICameraController_s005f_2780* controller = camera->Cast(0x29da727);
      if (controller) {
        switch (message.mEventType) {
          case 1:
            return controller->OnKeyDown(message.mParam10, message.mModifiers);
          case 2:
            return controller->OnKeyUp(message.mParam10, message.mModifiers);
          case 6:
            if (controller->OnMouseDown(message.mButton, message.mX, message.mY, message.mModifiers)) {
              ((IWindowManager*)SP::WindowManager())->SetCapture(1, mBaseWindow);
              mCapturedMouseButtons[message.mButton - 1000] = true;
              return true;
            }
            break;
          case 7: {
            const uint32_t button = message.mButton - 1000;
            if (mCapturedMouseButtons[button]) {
              mCapturedMouseButtons[button] = false;
              if (!AnyMouseButtonCaptured())
                ((IWindowManager*)SP::WindowManager())->ReleaseCapture(1, mBaseWindow);
            }
            return controller->OnMouseUp(message.mButton, message.mX, message.mY, message.mModifiers);
          }
          case 8:
            return controller->OnMouseMove(message.mX, message.mY, message.mModifiers);
          case 9:
            return controller->OnMouseWheel(message.mButton, message.mX, message.mY, message.mModifiers);
          case 10:
            controller->OnMouseEnter(message.mpWindow == mBaseWindow);
            break;
        }
      }
    }
  }
  return false;
}
}  // namespace SP

// @ 0x005f2bf0
namespace SP {
void cSPSwatch_s0066_daf0::UpdateSwatchPosition(uint32_t deltaTime)
{
  IWindow_s005f_2780* window = mModelWindow;
  const RectT_s005f_2780 area = window->GetRealArea();
  const Point2D center = window->GlobalToLocal(
      Point2D((area.right - area.left) * 0.5f, (area.bottom - area.top) * 0.5f));
  mTargetViewportCenter = center;
  if (mWantToRenderModel || mForceRotation) {
    float angle;
    if (mAllowRotation) {
      angle = fmodf(deltaTime * 0.0015f + mTargetAngle, kTwoPI);
      if (angle >= 3.1415927f)
        angle -= kTwoPI;
    } else
      angle = 0.0f;
    mTargetAngle = angle;
    mActualAngle = angle;
    mTargetViewportScale = GetTargetZoom();
  }
}
}  // namespace SP

// @ 0x005f2d00
namespace SP {
uint32_t cSPSwatch_s0066_daf0::SetImage(uint32_t imageID, bool overlay)
{
  uint32_t layer = 0;
  if (imageID && mpImageLayers) {
    mImageID = imageID;
    mImageOverlay = overlay;
    if (overlay) {
      layer = mpImageLayers->AddLayer(imageID, 0);
      mpImageLayers->SetLayerVisible(layer, true);
      mpImageLayers->SetLayerScaled(layer, true);
      mpImageLayers->Refresh(layer);
      mpImageLayers->SetLayerTiled(layer, true);
      mpImageLayers->SetLayerAlpha(layer, -1.0f);
    } else {
      layer = mpImageLayers->AddLayer(imageID, 0);
      mpImageLayers->SetLayerVisible(layer, true);
      mpImageLayers->Refresh(layer);
    }
    mImageSet = true;
  } else if (!mpImageLayers && overlay) {
    mImageID = imageID;
    mImageOverlay = overlay;
  }
  return layer;
}
}  // namespace SP

// @ 0x005f2e00
namespace SP {
void cSPSwatch_s0066_daf0::Show3DModel()
{
  if (mBakedAsset ? (mVisible && mHasBeenFramed && mIsModelBaked) : (mVisible && mHasBeenFramed)) {
    if (mModelWindow)
      mTargetWindowAlpha = 0.0f;
    if (mModel)
      mTargetModelAlpha = 1.0f;
    if (m3DView.mLayeredObject)
      ((cUILayeredObject_s0080_d7c0*)m3DView.mLayeredObject)->SetVisible(true);
    if (m3DView.mTexture) {
      void* texture = m3DView.mTexture->GetTexture();
      m3DView.mRenderer->SetTexture(texture);
    }
    m3DView.mVisible = true;
  }
  if (mpImageLayers)
    mpImageLayers->mVisible = true;
}
}  // namespace SP

// @ 0x005f2eb0
namespace SP {
void cSPSwatch_s0066_daf0::Hide3DModel()
{
  if (mModelWindow) {
    mTargetWindowAlpha = 1.0f;
    mTargetModelAlpha = 0.0f;
  }
  if (mpImageLayers)
    mpImageLayers->mVisible = false;
}
}  // namespace SP

// @ 0x005f2ee0
namespace SP {
void cSPSwatch_s0066_daf0::StartModelEffects()
{
  if (mModel) {
    uint32_t effectID = kSwatchEffectDefault;
    if (mModelKey.mType == 0x2399be55)
      effectID = kSwatchEffectCreature;
    const int count = mModel->mpWorld->GetEffectCount(mModel);
    for (int i = 0; i < count; i++)
      mModel->mpWorld->StartEffect(mModel, effectID, 0, 0.0f, i);
  }
}
}  // namespace SP

// @ 0x005f2f50
namespace SP {
bool cSPSwatch_s0066_daf0::IsAnimating()
{
  if (!mDisplay3DModel)
    return false;
  if (mUseEditorCameraController || mIsZooming || mForceRotation || mTargetAngle != 0.0f ||
      mTargetAngle != mActualAngle || mTargetViewportScale != 1.0f ||
      mTargetViewportScale != mActualViewportScale || !mModelWindow->IsAnimationDone())
    return true;
  return false;
}
}  // namespace SP

// @ 0x005f2fd0
namespace SP {
bool cSPSwatch_s0066_daf0::TakeCapture()
{
  if (mBaseWindow && !IsCapturedBySelf()) {
    cInputManager* input = (SP::cInputManager *)GetDragDropCaptureWin();
    void* self = CastInterface(0xee3f516e);
    return input->SetCapture(mBaseWindow, self);
  }
  return false;
}
}  // namespace SP

// @ 0x005f3040
namespace SP {
void cSPSwatch_s0066_daf0::EndInteraction()
{
  if (mBaseWindow)
    mBaseWindow->SetArea(mOriginalWindowArea);
  mWantToRenderModel = false;
}
}  // namespace SP

// @ 0x005f3060
namespace SP {
bool cSPSwatch_s0066_daf0::HasCapture()
{
  cInputManager* input = (SP::cInputManager *)GetDragDropCaptureWin();
  if (((cInputManager_s006c_1100*)input)->IsCapturing() && SwatchInterface(this) == ((cInputManager_s006c_10e0*)input)->GetCaptured())
    return true;
  return false;
}
}  // namespace SP

// @ 0x005f30b0
namespace SP {
void cSPPaletteSwatch_s005f_2780::OnRolloverEnd()
{
  cSPPaletteItemRollover_s005f_2780* rollover = SwatchManager()->GetSwatchRollover();
  if (rollover && mAllowTooltip) {
    if (mInfo->mRollover)
      rollover = mInfo->mRollover;
    ((SP::cSPPaletteItemRollover_s005e_cf80*)rollover)->ResetRollover();
  }
  RenderManager()->SetHighlight(GetWindow(), false, true);
  if (mCostWindow)
    RenderManager()->SetHighlight(mCostWindow, false, true);
  mWantToRenderModel = false;
  cSwatchMessage msg;
  msg.mID = 0x522f9ce;
  msg.mpSwatch = this;
  MessageServer()->MessageSend(msg.mID, &msg, 0);
}
}  // namespace SP

// @ 0x005f3150
namespace SP {
int cSPSwatch_s0066_daf0::IsBusy()
{
  return IsAnimating() || HasCapture();
}
}  // namespace SP

// @ 0x005f31a0
namespace SP {
void cSPSwatch_s0066_daf0::UpdateViewport(uint32_t deltaTime)
{
  if (HasCapture()) {
    mTargetViewportCenter = ((IWindowManager*)SP::WindowManager())->GetMousePosition();
    mTargetViewportScale = GetTargetZoom();
  } else {
    IWindow_s005f_2780* window = mModelWindow;
    const RectT_s005f_2780 area = window->GetRealArea();
    const Point2D center = window->GlobalToLocal(
        Point2D((area.right - area.left) * 0.5f, (area.bottom - area.top) * 0.5f));
    mTargetViewportCenter = center;
    if (mWantToRenderModel) {
      float angle;
      if (mAllowRotation) {
        angle = fmodf(deltaTime * 0.0015f + mTargetAngle, kTwoPI);
        if (angle >= 3.1415927f)
          angle -= kTwoPI;
      } else
        angle = 0.0f;
      mTargetAngle = angle;
      mActualAngle = angle;
      mTargetViewportScale = GetTargetZoom();
      return;
    }
    mTargetViewportScale = 1.0f;
  }
  mTargetAngle = 0.0f;
}
}  // namespace SP

// @ 0x005f3320
namespace SP {
bool cSPPaletteSwatch_s005f_2780::IsMouseOutside()
{
  if (HasCapture()) {
    RectT_s005f_2780 area;
    ComputeWindowScreenRect((WindowAreaVec4 *)&area, (UIWindowInterface *)mDragWindow);
    if (!area.Contains(mActualViewportCenter))
      return true;
  }
  return false;
}
}  // namespace SP

// @ 0x005f33c0
namespace SP {
bool cSPPaletteSwatch_s005f_2780::IsItemAvailable()
{
  if (mInfo && mInfo->mEconomy)
    return mInfo->mEconomy->IsItemAvailable(mInfo->mUseModelKeyForCost ? &mModelKey : &mOriginalItemKey);
  return true;
}
}  // namespace SP

struct il2c_vc0_s005f3400 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int, int);
};
struct il2c_vc1_s005f3400 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc2_s005f3400 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc3_s005f3400 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc4_s005f3400 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc5_s005f3400 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual void s27(int);
};
struct il2c_vc6_s005f3400 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc7_s005f3400 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
extern "C" unsigned char g_0151c414[];
extern "C" unsigned char g_0151c418[];
extern "C" unsigned char g_0151c41c[];
extern "C" unsigned char g_0151c420[];
extern "C" unsigned char g_0151c424[];
extern "C" int __cdecl FUN_00458de0(...);
struct C_005a7810_s005f3400 { void FUN_005a7810(); };
extern "C" void __cdecl FUN_008068d0(...);
struct C_00b5f950_s005f3400 { void FUN_00b5f950(unsigned int); };
// @ 0x005f3400
namespace SP {
void cSPPaletteSwatch_s005f_2780::UpdateCostDisplay()
{
    int v_l80;
    int v_l52[5];
    int t1012;
    int t1023;
    int t1030;
    int t1051;
    float v_l72;
    float v_l76;
    int t1063;
    float t1066;
    float t1068;
    float t1069;
    float t1071;
    float t1076;
    int v_l68[4];
    float t1082;
    int v_l32[8];
    int t1108;
    char* __restrict rp_self = (char*)this;
    *(int*)(rp_self + 228) = (int)(*(int*)g_0151c424);
    *(unsigned char*)&(v_l80) = 0;
    if (*(unsigned char*)(rp_self + 408) != 0) {
        int t1006 = 1;
        ((C_005a7810_s005f3400*)&v_l52)->FUN_005a7810();
        int t1010 = *(int*)(rp_self + 380);
        if (t1010 != 0) {
            int t1011 = *(int*)((char*)t1010 + 8);
            if (t1011 != 0) {
                if (!(*(unsigned char*)((char*)t1010 + 49) == 0)) {
                    t1012 = (int)this + 76;
                } else {
                    t1012 = (int)this + 64;
                }
                t1006 = ((int)((il2c_vc0_s005f3400*)t1011)->s4(t1012, ((int)&v_l52)));
            }
        }
        switch ((unsigned int)(t1006)) {
          default:
            *(int*)(rp_self + 224) = (int)(*(int*)g_0151c418);
            *(int*)(rp_self + 228) = (int)(*(int*)g_0151c420);
            do {
                break;
              case 6:
                t1023 = (int)this + 404;
                if (*(int*)(rp_self + 404) == 0) {
                    t1030 = (int)CreateDefaultWindow((UIWindowInterface *)((int)((il2c_vc1_s005f3400*)*(int*)(rp_self + 96))->s4()));
                    ((C_00b5f950_s005f3400*)t1023)->FUN_00b5f950(t1030);
                    ((il2c_vc2_s005f3400*)*(int*)t1023)->s31(16, 1);
                    ((il2c_vc3_s005f3400*)*(int*)t1023)->s31(1, 0);
                }
                *(int*)(rp_self + 224) = (int)(*(int*)g_0151c414);
                *(unsigned char*)&(v_l80) = 1;
                t1051 = (int)FUN_00458de0((unsigned int)(v_l32[6]));
                v_l72 = *(int*)((char*)t1051 + 32);
                v_l76 = *(int*)((char*)t1051 + 28);
                SetWindowDrawableImage((UIWindowInterface *)((unsigned int)*(int*)t1023), (void *)t1051, (int)(-1));
                t1063 = (int)((il2c_vc4_s005f3400*)*(int*)(rp_self + 96))->s14();
                t1066 = *(float*)t1063;
                t1068 = *(float*)((char*)t1063 + 4);
                t1069 = *(float*)((char*)t1063 + 12);
                t1071 = 0.5f;
                t1076 = (((*(float*)((char*)t1063 + 8) - t1066) - v_l76) * t1071) + t1066;
                (*(float*)&v_l68[0]) = t1076;
                (*(float*)&v_l68[2]) = (t1076 + v_l76);
                t1082 = (((t1069 - t1068) - v_l72) * t1071) + t1068;
                (*(float*)&v_l68[1]) = t1082;
                (*(float*)&v_l68[3]) = (t1082 + v_l72);
                ((il2c_vc5_s005f3400*)*(int*)t1023)->s27(((int)&v_l68));
                ((il2c_vc6_s005f3400*)*(int*)t1023)->s23((v_l32[5]));
                break;
              case 1:
                *(int*)(rp_self + 224) = (int)(*(int*)g_0151c41c);
            } while (0);
            ((SP::cString*)&v_l32)->SP::cString::~cString();
            ((SP::cString*)&v_l52)->SP::cString::~cString();
        }
    } else {
        *(int*)(rp_self + 224) = (int)(*(int*)g_0151c41c);
    }
    t1108 = *(int*)(rp_self + 404);
    if (t1108 != 0) {
        ((il2c_vc7_s005f3400*)t1108)->s31(1, v_l80);
    }
    *(int*)(rp_self + 204) = *(int*)(rp_self + 224);
    *(int*)(rp_self + 212) = *(int*)(rp_self + 228);
}
}  // namespace SP

// @ 0x005f3600
namespace SP {
void cSPPaletteSwatch_s005f_2780::UpdateCursor()
{
  uint32_t cursorID = 0;
  if (mDraggable) {
    if (IsCapturedBySelf())
      cursorID = 0x6493807;
    else if (mShowCost && !mIsLocked && IsItemAvailable())
      cursorID = 0x648fbf1;
    else
      cursorID = 0;
  }
  if (mBaseWindow)
    mBaseWindow->SetCursorID(cursorID);
}
}  // namespace SP

// @ 0x005f3680
namespace eastl {
template <typename T> void vector_s005f_2780<T>::DoDestroyValues(T* first, T* last)
{
  for (; first < last; ++first)
    first->~T();
}
}  // namespace eastl

struct PropertyList_005f36d0 {
    virtual void AddRef();
    virtual void Release();
};
struct PropertyListPtr_005f36d0 {
    PropertyList_005f36d0* mpObject;
    PropertyListPtr_005f36d0() : mpObject(0) {}
    ~PropertyListPtr_005f36d0()
    {
        if (mpObject)
            mpObject->Release();
    }
    PropertyList_005f36d0** GetForWrite()
    {
        if (mpObject) {
            PropertyList_005f36d0* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};
struct PropertyManager_005f36d0 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual bool GetPropertyList(int config, unsigned int group, PropertyList_005f36d0** result);   // +0x2c
};
// @ 0x005f36d0
namespace SP {
uint32_t GetThumbnailCameraID(uint32_t modelType, uint32_t alternate)
{
  uint32_t cameraID = 0xff4641e7;
  if (modelType == 0)
    return cameraID;
  uint32_t id = 0xffffffff;
  switch (modelType) {
    case 0x2399be55: id = 0x99e92f05; break;
    case 0x24682294: id = 0x7d433fad; break;
    case 0x2b978c46: id = 0x9ea3031a; break;
    case 0x2f4e681b: return cameraID;
    case 0x3d97a8e4: id = 0xdfad9f51; break;
    case 0x438f6347: id = 0xbcd73e89; break;
    case 0x476a98c7: id = 0x98e03c0d; break;
    case 0xb1b104: return cameraID;
    case 0xe6bce5: return cameraID;
  }
  const int config = SP::Editor::GetConfigFromModelType(id);
  if (config != -1) {
    PropertyListPtr_005f36d0 properties;
    ((PropertyManager_005f36d0*)PropertyManager())->GetPropertyList(config, DAT_0151c614, properties.GetForWrite());
    if (properties.mpObject) {
      Key_s005f_36d0 key;
      SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)properties.mpObject, (bool&)alternate ? 0x300db745 : 0xb02d871c, (EA::ResourceMan::Key*)&key);
      if (key.mInstance)
        cameraID = key.mInstance;
    }
  }
  return cameraID;
}
}  // namespace SP

// @ 0x005f3810
namespace SP {
void cSwatch3DView_s005f_36d0::RenderFrame(unsigned int milliseconds)
{
  cISPCreatureAnimWorld* const animWorld = (cISPCreatureAnimWorld*)mWindow;
  if (animWorld)
    animWorld->Update((float)milliseconds * 0.001f, GetViewer());
  cCameraVt* const camera = (cCameraVt*)mCamera;
  if (camera && camera->GetType() == 0x5e5252a) {
    cSPVector3 cameraPosition;
    ((cViewer*)((cSPSwatchManager_s005f_36d0*)SP::SwatchManager())->GetCameraManager()->GetActiveViewer())
        ->GetCameraLocationInfo(&cameraPosition, 0, 0, 0);
    if (mAnimWorld) {
      cSPVector3 target = *(const cSPVector3*)((F_a048a0_s00a0_48a0*)mAnimWorld)->f();
      ((cCameraVt*)mCamera)->Vt38(target, &DAT_0151c590);
    } else {
      ((cCameraVt*)mCamera)->Vt38(kSPZero3, &DAT_0151c590);
    }
    ((cCameraVt*)mCamera)->Vt3c(cameraPosition);
    ((cCameraVt*)mCamera)->Vt30(&DAT_0151c590);
    ((cCameraVt*)mCamera)->Vt0c();
  }
}
}  // namespace SP

struct il2c_vc0_s005f3930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int, int, int, int, int);
};
struct il2c_vc1_s005f3930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int, int);
};
struct il2c_vc2_s005f3930 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s005f3930 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_vc4_s005f3930 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0151c5f8[];
extern "C" unsigned char g_015f1ce4[];
extern "C" int __cdecl FUN_00401020(...);
struct C_00641770_s005f3930 { int FUN_00641770(); };
struct C_008eb830_s005f3930 { void FUN_008eb830(unsigned int); };
struct C_00a05270_s005f3930 { void FUN_00a05270(); };
struct C_00bb9ae0_s005f3930 { int FUN_00bb9ae0(); };
// @ 0x005f3930
namespace SP {
cISPCreatureAnimWorld* cSwatch3DView_s005f_36d0::AddCreature(uint32_t modelID, void* key, int type)
{
    int t1005, t1012, t1015, t1048, t1053, t1060, t1063, t1080, t1082, t1086, t1087, t1097, t1098, t1107, t1116, t1125;
    t1005 = (int)this;
    if ((int)mLayeredObject != 0) {
        t1012 = (int)((SP::cSPSwatchManager*)((int)SP::SwatchManager()))->LoadCreature((unsigned int)modelID, (unsigned int)key);
        t1015 = *(int*)&mAnimWorld;
        if (t1012 != t1015) {
            if (t1012 != 0) {
                ((S_00a02c30*)t1012)->f();
            }
            *(int*)&mAnimWorld = t1012;
            if (t1015 != 0) {
                ((C_00a05270_s005f3930*)t1015)->FUN_00a05270();
            }
        }
        ((LayeredObject*)(int)mLayeredObject)->AddModel((RetailMWModel *)(((int)(*(int*)((char*)mAnimWorld + 384)))));
        (((cUILayeredObject_s0080_d7c0*)(int)mLayeredObject)->*reinterpret_cast<void (cUILayeredObject_s0080_d7c0::*)(unsigned int)>(&cUILayeredObject_s0080_d7c0::SetVisible))((unsigned int)mVisible);
        if (((int)((C_00641770_s005f3930*)(int)mLayeredObject)->FUN_00641770()) == 0) {
            t1048 = (*(int*)&mLayeredObject);
            ((C_008eb830_s005f3930*)t1048)->FUN_008eb830((unsigned int)((int)((C_00bb9ae0_s005f3930*)(int)SP::SwatchManager())->FUN_00bb9ae0()));
        }
        t1053 = (-3);
        *(int*)((char*)(*(int*)&mAnimWorld) + 104) &= t1053;
        *(int*)((char*)(*(int*)&mAnimWorld) + 108) &= t1053;
        *(int*)((char*)(*(int*)&mAnimWorld) + 112) &= t1053;
    }
    if ((int)mWindow != 0) {
        t1060 = (int)((il2c_vc0_s005f3930*)(*(int*)&mWindow))->s12((int)modelID, (int)key, (int)g_015f1ce4, (int)g_0151c5f8, 1);
        t1063 = *(int*)&mAnimWorld;
        if (t1060 != t1063) {
            if (t1060 != 0) {
                ((S_00a02c30*)t1060)->f();
            }
            *(int*)&mAnimWorld = t1060;
            if (t1063 != 0) {
                ((C_00a05270_s005f3930*)t1063)->FUN_00a05270();
            }
        }
        ((il2c_vc1_s005f3930*)(int)mWindow)->s16((int)mAnimWorld, (int)key, 1);
    }
    t1080 = *(int*)&mAnimWorld;
    if (t1080 != 0) {
        *(unsigned char*)((char*)t1080 + 100) = (unsigned char)0;
        t1082 = (int)type;
        if ((int)type == (-1)) {
            int x8;
            *(int*)&(x8) = 0;
            t1087 = (int)SP::ResourceManager();
            if ((int)x8 != 0) {
                t1086 = (int)x8;
                *(int*)&(x8) = 0;
                ((il2c_vc2_s005f3930*)t1086)->s1();
            }
            t1097 = t1087;
            t1098 = (int)((il2c_vc3_s005f3930*)t1097)->s3((int)((int)(modelID)), (int)(((int)((int)&x8))), 0, 0, 0, 0);
            if ((unsigned char)t1098 != (unsigned char)0) {
                t1082 = *(int*)((char*)x8 + 24);
            }
            if ((int)x8 != 0) {
                ((il2c_vc4_s005f3930*)(int)x8)->s1();
            }
        }
        if (t1082 <= 925772804) {
            if (t1082 != 925772804) {
                if (t1082 != (-1633484006)) {
                    if (t1082 != (-859612090)) {
                        t1107 = *(int*)&mAnimWorld;
                        return (cISPCreatureAnimWorld*)t1107;
                    }
                } else {
                    ((cAnimatingCreature_s00a0_4c80*)(int)mAnimWorld)->SetTurnRate(0);
                    t1116 = *(int*)&mAnimWorld;
                    return (cISPCreatureAnimWorld*)t1116;
                }
            } else {
                ((cAnimatingCreature_s00a0_4c80*)(int)mAnimWorld)->SetTurnRate(5);
                t1125 = *(int*)&mAnimWorld;
                return (cISPCreatureAnimWorld*)t1125;
            }
        } else if (t1082 != 1098430696 && t1082 != 1701259998) {
            t1080 = *(int*)&mAnimWorld;
            return (cISPCreatureAnimWorld*)t1080;
        }
        ((cAnimatingCreature_s00a0_4c80*)(int)mAnimWorld)->SetTurnRate(6);
        t1080 = *(int*)&mAnimWorld;
    }
    return (cISPCreatureAnimWorld*)t1080;
}
}  // namespace SP

// @ 0x005f3b20
namespace SP {
void cSPSwatch_s005f_36d0::InitInternal(IWindow_s005f_36d0* baseWindow, IWindow_s005f_36d0* modelWindow,
                                        int autoUpdateViewer, bool ignoreFocusChange, bool forceRotation,
                                        uint32_t lod, char useCustomRenderer, char createCamera)
{
  mIgnoreFocusChange = ignoreFocusChange;
  mForceRotation = forceRotation;
  mLOD = lod;
  mBaseWindow = baseWindow;
  mBaseWindow->AddWinProc(this);
  mModelWindow = modelWindow;
  EA::Messaging::Server* const server = SP::MessageServer();
  if (server)
    server->AddHandler((EA::Messaging::IHandler*)(EA::Messaging::IHandler_s005f_36d0*)this, 0x695e243);
  ((SW::cSwatch3DView*)&m3DView)->Init((SW::IRefObj*)mModelWindow.mpObject, autoUpdateViewer, useCustomRenderer, createCamera);
  mUseStaticEffects = !useCustomRenderer;
  mOriginalWindowArea = mBaseWindow->GetRealArea();
  mPreviousWindowMaterial = mWindowMaterial = kSwatchMaterialNormal;
  mWindowMaterialParams = mPreviousWindowMaterialParams = mMaterialParams;
  mTargetModelAlpha = 0.0f;
  mCurrentModelAlpha = 0.0f;
  mCamera = 0xff4641e7;
  IWindow_s005f_36d0* const window = mModelWindow;
  const RectT_s005f_36d0 area = window->GetRealArea();
  const Point2D center =
      window->GlobalToLocal(Point2D((area.right - area.left) * 0.5f, (area.bottom - area.top) * 0.5f));
  mTargetViewportCenter = center;
  mActualViewportCenter = mTargetViewportCenter;
  mActualAngle = mTargetAngle;
  mActualViewportScale = mTargetViewportScale;
}
}  // namespace SP

// @ 0x005f3cf0
namespace SP {
void cSPSwatch_s005f_36d0::FrameModel()
{
  if (mUseEditorCameraController) {
    mHasBeenFramed = true;
    return;
  }
  if (!m3DView.GetViewer())
    return;

  cModelWorld_s005f_36d0* const modelWorld = mModel->mpWorld;
  ::cSPBoundingBox bbox;
  bbox.mMin = cSPVector3(FLT_MAX, FLT_MAX, FLT_MAX);
  bbox.mMax = cSPVector3(-FLT_MAX, -FLT_MAX, -FLT_MAX);
  if (((cMWModel*)mModel.mpObject)->mPropertyList && ((cMWModel*)mModel.mpObject)->mPropertyList->HasProperty(0x1cbb2f62)) {
    bbox = ::cSPBoundingBox(*((BoundingBoxVariant&)((cMWModel*)mModel.mpObject)->mPropertyList->GetProperty(0x1cbb2f62)).GetValueBBox());
  } else {
    bbox = modelWorld->GetBoundingBox(mModel);
  }

  const bool hasCreature = mpImageLayers != 0;
  cSPVector3 boxOffset = kSPZero3;
  if (!hasCreature) {
    cSPTransform transformForBounds;
    cSPVector3 newPosition = Negate(cSPVector3((bbox.mMin.x + bbox.mMax.x) * 0.5f, (bbox.mMin.y + bbox.mMax.y) * 0.5f,
                                               (bbox.mMin.z + bbox.mMax.z) * 0.5f));
    SetTransformTranslation(transformForBounds, newPosition);
    bbox.Transform(transformForBounds);
    boxOffset = newPosition;
  }

  EA::AutoRefCount<cPropertyList> props;
  float zoomValue = 1.2f;
  if (PropertyManager()->GetPropertyList(mModelKey.mInstance, mModelKey.mGroup, props.AsPPTypeParam())
      && props->HasProperty(0x5cd5de9))
    SP::GetFloatProperty(props, 0x5cd5de9, zoomValue);
  else if (mpImageLayers)
    zoomValue = 1.0f;

  const int flags = hasCreature ? 0 : 6;
  const float aspectRatio = mBaseWindow->GetRealArea().GetWidth() / mBaseWindow->GetRealArea().GetHeight();
  ((cIThumbnailManager*)SP::ThumbnailManager())->FrameBoundingBoxPalette(bbox, m3DView.GetViewer(), mCamera, zoomValue, flags, aspectRatio);
  if (!hasCreature)
    SetTransformTranslation(((cMWModel*)mModel.mpObject)->mTransform, boxOffset);
  mHasBeenFramed = true;
}
}  // namespace SP

// @ 0x005f4080
namespace SP {
void cSPSwatch_s005f_36d0::SetModelKey(Key_s005f_36d0* key)
{
  mModelKey = *key;
  mCamera = GetThumbnailCameraID(mModelKey.mType, 0);
}
}  // namespace SP

// @ 0x005f40b0
namespace SP {
void cSPSwatch_s005f_36d0::UpdateBakingTransform()
{
  if (!mUseEditorCameraController || mpImageLayers || !mBakedAsset || !mModel)
    return;
  cPropertyList* const properties = ((cMWModel*)mModel.mpObject)->mPropertyList;
  float currentScale = 1.0f;
  if (properties && SP::GetFloatProperty(properties, 0xfba611, currentScale) && currentScale > 0.0f)
    ((cMWModel*)mModel.mpObject)->mTransform.SetScale(1.0f / currentScale);

  cSPTransform xform;
  ((XForm2*)&xform)->PreRotateY(DAT_0151c568);
  cSPMatrix3 newRotation(static_cast<const RealMat33&>(xform.mRotation));
  SetTransformRotation(((cMWModel*)mModel.mpObject)->mTransform, newRotation);

  cSPVector3 translationOffset = kSPZero3;
  cEditorModelRef_s005f_36d0 pEditorModel;
  if (ApplyPaintThemeStub(mModelKey, pEditorModel.FUN_005766b0(), 0)) {
    pEditorModel->Init(LayerManager()->GetModelWorld(), 0, false, false);
    cSPVector3 offset;
    translationOffset = *GetEditorModelTranslationOffset(&offset, pEditorModel);
    pEditorModel->Clear();
    pEditorModel = (cSPEditorModel*)0;
  }
  SetTransformTranslation(((cMWModel*)mModel.mpObject)->mTransform, Negate(translationOffset));
}
}  // namespace SP

// @ 0x005f42d0
namespace SP {
void cSPSwatch_s005f_36d0::OnBakingIsDone()
{
  mIsModelBaked = true;
  if (mModelLoaded) {
    mModelLoaded = false;
    mModelLoadStarted = true;
  }
  mHasBeenFramed = false;
  if (mUseEditorCameraController)
    UpdateBakingTransform();
}
}  // namespace SP

struct PaletteItem_005f4310 {                                             // the palette item, by the slots its reference uses
  virtual void Slot00();
  virtual int AddRef();                                                   // +0x04
  virtual int Release();                                                  // +0x08
};
typedef IWindow_s005f_4310* (__cdecl* CreateWindowAt_005f4310)(const Key_s005f_4310* key, EA::Point2D position, IWindow_s005f_4310* parent);
static inline SW::cUIViewport_s005f_4310* GetViewport_005f4310(SP::cSwatch3DView_s005f_4310& view)
{
  if (view.mLayeredObject)
    return (SW::cUIViewport_s005f_4310*)((cUILayeredObject_s0093_b6c0*)view.mLayeredObject)->GetBuffer();
  if (view.mTexture)
    return view.mTexture->FUN_0080d5f0();
  return 0;
}

// @ 0x005f4310
namespace SP {
void cSPOLDPaletteItemUIDragAndBuy_s005f_4310::Init(Key_s005f_4310* key, void* a, void* b, uint32_t c, void* d, void* e, bool f)
{
  InitInternal((IWindow_s005f_4310*)a, (IWindow_s005f_4310*)a, 0, 0, 0, 1, 0, 1);
  mOriginalItemKey = *key;
  if (key->mInstance != 0)
    Vt24(key);
  mDragWindow = (IWindow_s005f_4310*)b;
  if (GetViewport_005f4310(m3DView)) {
    cSPSwatch_s005f_4310* __restrict const self = this;
    SW::SizeViewportToWindowAndRemainOnScreen(GetViewport_005f4310(self->m3DView), mModelWindow, mActualViewportScale, mActualViewportCenter);
  }

  cPaletteFilter* const item = (cPaletteFilter*)d;
  mUnk190 = c;
  (AutoRefCount_s005f_4310<PaletteItem_005f4310>&)mPaletteItem = (PaletteItem_005f4310*)item;
  mDraggable = f;
  mInfo = (cSPPaletteInfo_s005f_4310*)e;

  if (mInfo) {
    mDisplay3DModel = mInfo->mUseModelKey;
    if (mInfo->mUnk1c) {
      const uint32_t camera = mInfo->mUnk1c;
      mCamera = camera;
      mHasBeenFramed = false;
    }

    bool available = false;
    if (mInfo && mInfo->mCollectableItems) {
      SwatchInfo* const items = (SwatchInfo*)mInfo->mCollectableItems;
      available = available || item->CheckMatches(items);
    }
    if (mInfo && mInfo->mEconomy)
      available = available || mInfo->mEconomy->FUN_v5(&item->mKey);

    if (item && available && mBaseWindow) {
      Key_s005f_4310 leftKey;
      leftKey.mInstance = 0x1249ff0f;
      leftKey.mType = 0x2f7d0004;
      leftKey.mGroup = 0x100d976e;
      mLeftText = ((CreateWindowAt_005f4310)&CreateImageWindow)(&leftKey, EA::Point2D(0.0f, 0.0f), mBaseWindow->GetParent());
      if (mLeftText) {
        Key_s005f_4310 rightKey;
        rightKey.mInstance = 0x3cf13a01;
        rightKey.mType = 0x2f7d0004;
        rightKey.mGroup = 0x11c0bde;
        mRightText = ((CreateWindowAt_005f4310)&CreateImageWindow)(&rightKey, EA::Point2D(0.0f, 0.0f), mBaseWindow->GetParent());
        if (mRightText) {
          mLeftText->SetFlag(2, false);
          mLeftText->SetFlag(0x10, true);
          mBaseWindow->GetParent()->AddChild(mLeftText);
          mRightText->SetFlag(2, false);
          mRightText->SetFlag(0x10, true);
          mBaseWindow->GetParent()->AddChild(mRightText);
          RectT_s005f_4310 area(mBaseWindow->GetRealArea());
          mLeftText->SetArea(area);
          mRightText->SetArea(area);
          SPUIHelpers::SetWindowAlpha(mBaseWindow, 0.0f);
          SPUIHelpers::SetWindowAlpha(mLeftText, 0.0f);
          mIsLocked = true;
          ((EA::Stopwatch*)&mStopwatch)->SetUnits(4);
        }
      }
    }
  }

  UpdateCostDisplay();
  ((SP::cSPPaletteSwatch_s005f_2780*)this)->UpdateCursor();
  EA::Messaging::Server* server = SP::MessageServer();
  if (server)
    server->AddHandler((EA::Messaging::IHandler*)static_cast<EA::Messaging::IHandler_s005f_4310*>(this), 0x3150c27);
}
}  // namespace SP

// @ 0x005f46c0
namespace SP {
void cSPPaletteSwatch_s005f_4310::EndDrag()
{
  if (mBaseWindow)
    mBaseWindow->SetArea(mOriginalWindowArea);
  mWantToRenderModel = false;
  ((SP::cSPPaletteSwatch_s005f_2780*)this)->UpdateCursor();
}
}  // namespace SP

// @ 0x005f46f0
namespace SP {
bool cSPOLDPaletteItemUIDragAndBuy_s005f_4310::HandleMessage(uint32_t id, void* msg)
{
  if (id == 0x3150c27) {
    UpdateCostDisplay();
    ((SP::cSPPaletteSwatch_s005f_2780*)this)->UpdateCursor();
    return false;
  }
  if (id == 0x695e243) {
    const cModelChangedMessage* m = (const cModelChangedMessage*)msg;
    Key_s005f_4310 key;
    key.mInstance = m->mInstanceID;
    key.mGroup = m->mGroupID;
    key.mType = m->mTypeID;
    if (key == mModelKey)
      ReloadModel();
  }
  return false;
}
}  // namespace SP

// @ 0x005f4750
namespace SP {
void cSPOLDPaletteItemUIDragAndBuy_s005f_4310::OnLeftMouseDown()
{
  bool available;
  cSPPaletteInfo_s005f_4310* info = mInfo;
  cSPEditorEconomy_s005f_4310* economy;
  if (info != 0 && (economy = info->mEconomy) != 0)
    available = economy->IsItemAvailable(
        info->mUseModelKeyForCost ? &mModelKey : &mOriginalItemKey);
  else
    available = true;

  bool allowRotation;
  if (available && mShowCost && mInterfaceID == 0x71fa7d3f)
    allowRotation = true;
  else
    allowRotation = false;
  mAllowRotation = allowRotation;
  mMaxViewportScaleFactor = mBaseScale * (available ? 1.0f : 0.75f);
  if (!mIsLocked && available)
    mWantToRenderModel = true;

  cSPPaletteItemRollover_s005f_4310* rollover = ((cSPSwatchManager_s005f_4310*)SP::SwatchManager())->GetSwatchRollover();
  if (rollover != 0 && mAllowTooltip) {
    if (mInfo->mRollover != 0 && mInfo->mUseModelKeyForCost) {
      rollover = mInfo->mRollover;
      rollover->Update(mPaletteItem, &mModelKey, mInfo);
    } else {
      void* mem = operator new(0x64, "Editor", 0, 0, 0, 0);
      cSPEditorVehicleAbilities* obj;
      if (mem != 0) {
        const Key_s005f_4310* key = &mPaletteItem->mKey;
        obj = new (mem) cSPEditorVehicleAbilities(*key, mInfo->mUnk2c, 0x14880158, 0, true);
      } else
        obj = 0;
      if (obj != 0)
        obj->FUN_0059f064();
      rollover->SetItem(mPaletteItem, mInfo, obj, 1);
      if (obj != 0)
        obj->FUN_0059f068();
    }
    ((SP::cSPPaletteItemRollover_s005e_cf80*)rollover)->AddBox(2);
    RectT_s005f_4310 area = ((IWindowManager_s005f_4310*)SP::WindowManager())->GetMainWindow()->GetWindowArea();
    ((cSPUIPropertyLayout*)rollover)->SetPositionAndOffset(mActualViewportCenter.x, mActualViewportCenter.y,
                           (area.right - area.left) * 0.05f, (area.bottom - area.top) * 0.0f);
  }

  AddBoundingBox()->SetHighlight(GetWindow(), 1, 1);
  if (mCostWindow != 0)
    AddBoundingBox()->SetHighlight(mCostWindow, 1, 1);

  cSwatchMessage_s005f_4310 msg;
  msg.mID = 0x522f9cd;
  msg.mpSwatch = this;
  SP::MessageServer()->MessageSend(msg.mID, &msg, 0);
}
}  // namespace SP

// @ 0x005f49a0
namespace SP {
void cSPPaletteSwatch_s005f_4310::SetShowCost(bool show)
{
  mShowCost = show;
  if (show) {
    mBaseWindow->SetCursorID(0x648fbf1);
    UpdateCostDisplay();
    ((SP::cSPPaletteSwatch_s005f_2780*)this)->UpdateCursor();
  } else {
    mBaseWindow->SetCursorID(0);
    UpdateCostDisplay();
    ((SP::cSPPaletteSwatch_s005f_2780*)this)->UpdateCursor();
  }
}
}  // namespace SP

// @ 0x005f49f0
namespace SP {
void cSPOLDPaletteItemUIDragAndBuy_s005f_4310::OnMouseDown()
{
  if (mIsLocked)
    return;
  if (mModelKey.mInstance == 0 && mModel == 0)
    return;

  cSPPaletteInfo_s005f_4310* info = mInfo;
  cSPEditorEconomy_s005f_4310* economy;
  if (info != 0 && (economy = info->mEconomy) != 0) {
    switch (economy->GetItemStatus(
        info->mUseModelKeyForCost ? &mModelKey : &mOriginalItemKey, 0)) {
    case 1:
      break;
    case 2:
      if (mShowCost && !mIsLocked)
        RecordEvent2(0x4fc39619, GetRecorderState());
      return;
    case 3:
      RecordEvent2(0xdc91625a, GetRecorderState());
      return;
    default:
      return;
    }
  }

  TakeCapture();

  if (mShowCost && mInterfaceID == 0x71fa7d3f) {
    Audio::ISystemAT* audio = Audio::GetSystemAT();
    RecordEvent2(0xe5469985, audio != 0 ? audio->FUN_00a206f0() : 0);
    ((SP::cSPPaletteSwatch_s005f_2780*)this)->UpdateCursor();
    mOriginalMousePosition = ((IWindowManager_s005f_4310*)SP::WindowManager())->GetMousePosition();
    cSPPaletteItemRollover_s005f_4310* rollover = ((cSPSwatchManager_s005f_4310*)SP::SwatchManager())->GetSwatchRollover();
    if (rollover != 0) {
      cSPPaletteItemRollover_s005f_4310* rollover2 = mInfo->mRollover;
      if (rollover2 != 0)
        rollover = rollover2;
      ((SP::cSPPaletteItemRollover_s005e_cf80*)rollover)->ResetRollover();
    }
    AddBoundingBox()->SetHighlight(GetWindow(), 0, 1);
    if (mCostWindow != 0)
      AddBoundingBox()->SetHighlight(mCostWindow, 0, 1);
    return;
  }

  if (mInterfaceID == 0x5e71ab9b)
    _pv24();
}
}  // namespace SP

namespace SP {
struct DragCounted_005f4b80 {
  virtual void AddRef();
  virtual void Release();
};
struct DragRef_005f4b80 {
  DragCounted_005f4b80* mpObject;
  DragRef_005f4b80() : mpObject(0) {}
  ~DragRef_005f4b80()
  {
    if (mpObject)
      mpObject->Release();
  }
  DragRef_005f4b80& operator=(DragCounted_005f4b80* object)
  {
    if (object != mpObject) {
      DragCounted_005f4b80* const old = mpObject;
      if (object)
        object->AddRef();
      mpObject = object;
      if (old)
        old->Release();
    }
    return *this;
  }
};
struct DragBase_005f4b80 {
  virtual void Slot00();
  int mnField04;
};
struct DragItem_005f4b80 : DragBase_005f4b80, DragCounted_005f4b80 {};
struct MessageInterface_005f4b80 {
  virtual void Slot00();
};
struct MessageCounted_005f4b80 {
  virtual void Slot00();
  int mnRefCount;             // +0x08
  MessageCounted_005f4b80() : mnRefCount(0) {}
};
struct DragMessage_005f4b80 : MessageInterface_005f4b80, MessageCounted_005f4b80 {
  unsigned int mnMessageId;   // +0x0c
  unsigned int mnField10;
  Key_s005f_4310 mModelKey;   // +0x14
  DragRef_005f4b80 mpItem;           // +0x20
  DragRef_005f4b80 mpField24;
  DragMessage_005f4b80() {}
};
template <typename T>
inline void* CastToWindow_005f4b80(T* object) { return object ? object->CastInterface(0xee3f516e) : 0; }
inline void ReleaseInput_005f4b80()
{
  cInputManager_s005f_4310* const input = InputManager_s005f_4310();
  input->Dispose(false);
}
// @ 0x005f4b80
void cSPOLDPaletteItemUIDragAndBuy_s005f_4310::OnMouseUp()
{
  cInputManager_s005f_4310* const input = InputManager_s005f_4310();
  if (((cInputManager_s006c_1100*)input)->IsCapturing() &&
      CastToWindow_005f4b80(this) == ((cInputManager_s006c_10e0*)input)->GetCaptured())
    ReleaseInput_005f4b80();
  DragMessage_005f4b80 message;
  message.mnMessageId = mUnk190;
  message.mModelKey = mModelKey;
  message.mnField10 = 0;
  message.mpItem = (DragItem_005f4b80*)mPaletteItem.mpObject;
  SP::MessageServer()->MessageSend(message.mnMessageId, &message, 0);
  IWindow_s005f_4310* const window = mModelWindow;
  mWantToRenderModel = false;
  const RectT_s005f_4310 area = window->GetRealArea();
  const Point2D center =
      window->GlobalToLocal(Point2D((area.right - area.left) * 0.5f, (area.bottom - area.top) * 0.5f));
  mTargetViewportCenter = mActualViewportCenter = center;
}
}  // namespace SP

// @ 0x005f4eb0
namespace SP {
void cSwatch3DView_s005f_4310::RemoveModel(cMWModel_s005f_4310* model)
{
  if (mLayeredObject)
    ((LayeredObject*)mLayeredObject)->RemoveModel((RetailMWModel*)model);
  int n = mModels.size();
  for (int i = 0; i < n; ++i) {
    if (mModels[i] == model) {
      mModels[i] = mModels.back();
      mModels.pop_back();
      return;
    }
  }
}
}  // namespace SP

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int);
};

typedef void (SP::cSPSwatch_s005f_36d0::*PFN_005f3b20)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);

// @ 0x005f4f80
extern "C" int __fastcall FUN_005f4f80(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1000;
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1020;
    t1000 = (int)((int)(a8));
    t1003 = (int)((int)(self));
    if (t1000 != (int)0) {
        t1004 = (int)((int)(a28));
        t1006 = (int)((int)(a4));
        *(int*)((char*)(t1003) + 88) = (int)(t1004);
        *(unsigned char*)&(a8) = (unsigned char)((int)1);
        if ((int)*(int*)((char*)(t1006) + 4) == (int)1033349348) {
            *(unsigned char*)&(a8) = (unsigned char)((int)0);
        }
        t1007 = (int)((int)(a8));
        t1008 = (int)((int)(a24));
        t1009 = (int)((int)(a20));
        t1010 = (int)((int)(a16));
        t1011 = (int)((int)(a12));
        t1012 = (int)(t1003);
        (((SP::cSPSwatch_s005f_36d0*)(t1012))->*(PFN_005f3b20)&SP::cSPSwatch_s005f_36d0::InitInternal)((unsigned int)(t1000), (unsigned int)(t1000), (unsigned int)((int)1), (unsigned int)(t1011), (unsigned int)(t1010), (unsigned int)(t1009), (unsigned int)(t1008), (unsigned int)(t1007));
        t1000 = (int)(*(int*)((char*)(t1006)));
        *(int*)((char*)(t1003) + 64) = (int)(t1000);
        t1016 = (int)(*(int*)((char*)(t1006) + 4));
        *(int*)((char*)(t1003) + 68) = (int)(t1016);
        t1017 = (int)(*(int*)((char*)(t1006) + 8));
        *(int*)((char*)(t1003) + 72) = (int)(t1017);
        if ((int)*(int*)((char*)(t1006)) != (int)0) {
            t1020 = (int)(t1003);
            t1000 = (int)((il2c_vc0*)(t1020))->s9((int)(t1006));
        }
    }
    return (int)(t1000);
}

// 0x005f4f80: not byte-exact; the byte-exact version is the lifted one in match/slices/s005f4f80/s005f4f80.cpp
namespace SP {
void cSPSwatch_s005f_4310::Init(Key_s005f_4310* key, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t scale)
{
  if (a != 0) {
    mScaleParam = scale;
    bool b8 = true;
    if (key->mType == 0x3d97a8e4)
      b8 = false;
    InitInternal((IWindow_s005f_4310*)a, (IWindow_s005f_4310*)a, 1, b, c, d, e, b8);
    mOriginalItemKey = *key;
    if (key->mInstance != 0)
      Vt24(key);
  }
}
}  // namespace SP

struct il2c_vc0_s005f5000 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int);
};
// @ 0x005f5000 ?Init@cSPSwatch_s005f_4310@SP@@QAEXPAUKey_s005f_4310@ResourceMan@EA@@PAX1IIIII@Z
namespace SP {
void cSPSwatch_s005f_4310::Init(Key_s005f_4310* key, void* a, void* b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t scale)
{
    int x8;
    int t1003 = (int)a;
    if (t1003 != 0) {
        if ((int)b != 0) {
            mScaleParam = (int)scale;
            *(unsigned char*)&(x8) = 1;
            if (*(int*)((char*)key + 4) == 1033349348) {
                *(unsigned char*)&(x8) = 0;
            }
            int t1008 = (int)x8;
            int t1013 = (int)this;
            (((cSPSwatch_s005f_36d0*)t1013)->*reinterpret_cast<void (cSPSwatch_s005f_36d0::*)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int)>(&cSPSwatch_s005f_36d0::InitInternal))((unsigned int)t1003, (unsigned int)b, 1, (unsigned int)c, (unsigned int)d, (unsigned int)e, (unsigned int)f, (unsigned int)t1008);
            *(int*)((char*)this + 64) = *(int*)(char*)key;
            *(int*)((char*)this + 68) = *(int*)((char*)key + 4);
            *(int*)((char*)this + 72) = *(int*)((char*)key + 8);
            if (*(int*)(char*)key != 0) {
                ((il2c_vc0_s005f5000*)this)->s9((int)key);
            }
        }
    }
}
}  // namespace SP

// @ 0x005f5080
namespace SP {
void cSPSwatch_s005f_5080::SetDefaultDeforms()
{
  float startTime = 0.0f;
  float endTime = 0.0f;
  cModelDeformationHandle handles[32];
  if (mModel) {
    cModelWorld_s005f_5080* const pModelWorld = (cModelWorld_s005f_5080*)mModel->mWorld;
    const int numHandles = pModelWorld->GetDeformationHandles(mModel, handles, 32);
    for (int i = 0; i < numHandles; i++) {
      pModelWorld->GetAnimationRange(mModel, handles[i].mAnimationID, &startTime, &endTime, 0);
      pModelWorld->MoveToTime(mModel, handles[i].mAnimationID, startTime + (endTime - startTime) * handles[i].mRestVal, 0);
    }
    if (mOriginalItemKey.mInstance)
      InitNonDeformAnimations(mModel, pModelWorld, mOriginalItemKey, 0);
    if (numHandles > 0 && !mModel->mPropertyList->HasProperty(0x1cbb2f62))
      pModelWorld->UpdatePickMesh(mModel, 0);
  }
  mHasBeenFramed = false;
}
}  // namespace SP

// @ 0x005f55e0
namespace SP {
void cSPSwatch_s005f_5080::RotateModel()
{
  if (!mModel || mUseEditorCameraController)
    return;

  cModelWorld_s005f_5080* const modelWorld = (cModelWorld_s005f_5080*)mModel->mWorld;
  cSPTransform xform;
  if (!mpImageLayers) {
    ModelBounds_s005f_5080 bbox;
    if (mModel->mPropertyList && mModel->mPropertyList->HasProperty(0x1cbb2f62)) {
      (::cSPBoundingBox&)bbox = ::cSPBoundingBox(*((BoundingBoxVariant&)mModel->mPropertyList->GetProperty(0x1cbb2f62)).GetValueBBox());
    } else {
      (::cSPBoundingBox&)bbox = modelWorld->GetBoundingBox(mModel);
    }
    cSPVector3 newPosition = Negate(cSPVector3((bbox.mMin.x + bbox.mMax.x) * 0.5f, (bbox.mMin.y + bbox.mMax.y) * 0.5f,
                                               (bbox.mMin.z + bbox.mMax.z) * 0.5f));
    SetTransformTranslation(xform, newPosition);
  }
  ((XForm2*)&xform)->PreRotateBy(*(const cSPMatrix3*)mSwatchRotation);
  ((XForm2*)&xform)->PreRotateY(mIsModelBaked && !mpImageLayers ? mActualAngle + DAT_0151c568 : mActualAngle);

  {
    cSPMatrix3 newRotation(static_cast<const RealMat33&>(xform.mRotation));
    cSPVector3 newPosition;
    newPosition = xform.mTranslation;
    AnimatingCreature_s005f_5080* const creature = (AnimatingCreature_s005f_5080*)mpImageLayers;
    if (creature) {
      rw::math::fpu::QuaternionTemplate<float, 0> orientation;
      creature->mOrientation = *Matrix33ToQuaternion(&orientation, newRotation);
    } else {
      SetTransformRotation(mModel->mTransform, newRotation);
      SetTransformTranslation(mModel->mTransform, newPosition);
    }
  }

  if (!mStaticEffects.empty()) {
    const int numEffects = mStaticEffects.size();
    for (int i = 0; i < numEffects; i++) {
      cMWModel* const effect = mStaticEffects[i];
      cSPTransform effectTransform;
      const cSPTransform& offset = mStaticEffectsTransforms[i];
      effect->mTransform = mModel->mTransform;
      ((XForm2*)&effect->mTransform)->ComposeTransforms(offset);
    }
  }
}
}  // namespace SP

// @ 0x005f58f0
namespace SP {
void cSPSwatch_s005f_5080::AddModelKey(const EA::ResourceMan::Key& key)
{
  EA::ResourceMan::Key* p = mAdditionalModelKeys.mpEnd;
  KeyVec& keys = mAdditionalModelKeys;
  if (p < keys.mpCapacity) {
    keys.mpEnd = p + 1;
    if (p)
      *p = key;
  } else {
    keys.DoInsertValue(p, key);
  }
}
}  // namespace SP

cSPTransform* FUN_00f339d0(cSPTransform* first, cSPTransform* last, cSPTransform* out);  // 0x00f339d0

namespace SP {
struct TransformVec {  // eastl::vector<cSPTransform>
  cSPTransform* mpBegin;
  cSPTransform* mpEnd;
  cSPTransform* mpCapacity;
  void ShrinkTransformVector();
};

// @ 0x005f5930
void TransformVec::ShrinkTransformVector()
{
  cSPTransform* first = mpBegin;
  cSPTransform* last = mpEnd;
  FUN_00f339d0(last, last, first);
  mpEnd -= (int)(last - first);
}
}  // namespace SP

// 0x005f5970: not byte-exact; the byte-exact version is the lifted one in match/slices/s005f5970/s005f5970.cpp
namespace SP {
void RefVec::clear()
{
  AutoRefCount_s005f_5080<cMWModel_s005f_5080>* begin = mpBegin;
  AutoRefCount_s005f_5080<cMWModel_s005f_5080>* end = mpEnd;
  AutoRefCount_s005f_5080<cMWModel_s005f_5080>* p = copy_refs(end, end, begin);
  DoDestroyValues(p, mpEnd);
  char* e = (char*)mpEnd;
  int n = (int)(e - (char*)begin);
  mpEnd = (AutoRefCount_s005f_5080<cMWModel_s005f_5080>*)(e + (-(n >> 2)) * 4);
}
}  // namespace SP

// @ 0x005f5970
extern "C" void __fastcall FUN_005f5970(char* self, int edx_unused)
{
  int t1004 = (int)self;
  int t1005 = *(int*)t1004;
  int t1006 = *(int*)((char*)t1004 + 4);
  int t1009 = (int)SP::copy_refs_005f4e10((void*)t1006, (void*)t1006, (void*)t1005);
  int t1010 = *(int*)((char*)t1004 + 4);
  ((SP::ThisCallExterns*)t1004)->FUN_005f3680((void*)t1009, (void*)t1010);
  int t1015 = t1006 - t1005;
  int t1016 = t1015 >> 2;
  int t1017 = -t1016;
  int t1018 = t1017 + t1017;
  int t1019 = t1018 + t1018;
  *(int*)((char*)t1004 + 4) += t1019;
}

// @ 0x005f59b0
namespace SP {
cMWModel_s005f_5080* cSwatch3DView_s005f_5080::AddModel(uint32_t a, uint32_t b)
{
  if (mLayeredObject) {
    void* box = Canvas_0067cad0();
    cRefCountedModel2* mgr = ((cRefCountedModel2*)((cInputManager_s006c_10e0*)box)->GetCaptured());
    cMWModel_s005f_5080* m = mgr->MakeModel(a, b, 0x26);
    m->mFlags |= 0x2000;
    ((LayeredObject*)mLayeredObject)->AddModel((RetailMWModel*)m);
    ((cUILayeredObject_s0080_d7c0*)mLayeredObject)->SetVisible(mVisible);
    return m;
  }
  if (mTexture) {
    cRefCountedModel2* mgr = ((cRefCountedModel2*)((cSPUIModelsAndEffectsRenderer*)mTexture)->GetModelWorld());
    cMWModel_s005f_5080* m = mgr->MakeModel(a, b, 0x22);
    m->mFlags |= 0x2000;
    mModels.push_back(m);
    return m;
  }
  return 0;
}
}  // namespace SP

struct cSPUILayeredObjectX_s005f_5080 : ::cSPUILayeredObject {
  void FUN_008eb830(int v);   // 0x008eb830
};

// @ 0x005f5aa0
void SP::cSwatch3DView::RemoveAllModels()
{
  if (mLayeredObject.mpObject) {
    mLayeredObject.mpObject->RemoveAllModels();
    static_cast<cSPUILayeredObjectX_s005f_5080*>(mLayeredObject.mpObject)->FUN_008eb830(0);
    if (mAnimatingCreature.mpObject) {
      ((cSPSwatchManager_s005f_5080*)SwatchManager())->FUN_005f0380(mAnimatingCreature.mpObject);
      if (mAnimatingCreature.mpObject) {
        cAnimWorld_s005f_5080* w = (cAnimWorld_s005f_5080*)mAnimatingCreature.mpObject;
        mAnimatingCreature.mpObject = 0;
        w->Release();
      }
    }
  } else if (mAnimWorld.mpObject) {
    RefVec* const models = (RefVec*)&mModels;
    AutoRefCount_s005f_5080<cMWModel_s005f_5080>* begin = models->mpBegin;
    AutoRefCount_s005f_5080<cMWModel_s005f_5080>* end = models->mpEnd;
    AutoRefCount_s005f_5080<cMWModel_s005f_5080>* p = copy_refs(end, end, begin);
    models->DoDestroyValues(p, models->mpEnd);
    models->mpEnd -= (end - begin);
    if (mAnimatingCreature.mpObject) {
      ((cSwatchWindow_s005f_5080*)mAnimWorld.mpObject)->Vt3c(mAnimatingCreature.mpObject);
      if (mAnimatingCreature.mpObject) {
        cAnimWorld_s005f_5080* w = (cAnimWorld_s005f_5080*)mAnimatingCreature.mpObject;
        mAnimatingCreature.mpObject = 0;
        w->Release();
      }
    }
  }
}

// @ 0x005f5b40
namespace SP {
void cSPSwatch_s005f_5080::LoadModel(EA::ResourceMan::Key& modelKey)
{
  if (!modelKey.mInstance || mNeverLoadModel)
    return;
  mModelLoadStarted = true;
  m3DView.Show(false);

  switch (modelKey.mType) {
  case 0:
  case 0xb1b104:
  case 0xe6bce5:
  case 0x2f4e681b: {
    unsigned int instance = modelKey.mInstance;
    unsigned int group = modelKey.mGroup;
    PropertyListRef_s005f_5080 pPropList;
    if (PropertyManager()->GetPropertyList(modelKey.mInstance, modelKey.mGroup, pPropList.AsPPTypeParam())) {
      EA::ResourceMan::Key key;
      if (GetPropertyAsKey_006a1250(pPropList.mpObject, 0x13c6a371, &key)) {
        instance = key.mInstance;
        group = key.mGroup;
      } else if (GetPropertyAsKey_006a1250(pPropList.mpObject, 0x22e8410, &key)) {
        const cBakeInfo bakeInfo(0x11, 0x2ea8fb98, kBakePriorityClass4);
        EditorBaker()->BakeModel(key, bakeInfo);
        instance = key.mInstance;
        group = key.mGroup;
      }
    }
    (ModelRef_s005f_5080&)mModel = (cMWModel*)m3DView.AddModel(instance, group);
    mBakedAsset = false;
    break;
  }
  case 0x2b978c46:
  case 0x3d97a8e4:
  case 0x438f6347: {
    CreatureRef_s005f_5080& animatingCreature = (CreatureRef_s005f_5080&)mpImageLayers;
    animatingCreature = m3DView.AddCreature(modelKey, mLOD, mScaleParam);
    (ModelRef_s005f_5080&)mModel = animatingCreature->mCurrentModel;
    mBakedAsset = true;
    mCreatedCreature = true;
    if (mImageID)
      SetImage(mImageID, mImageOverlay);
    mAllowRotation = false;
    break;
  }
  case 0x2399be55:
  case 0x24682294:
  case 0x476a98c7: {
    const cBakeInfo bakeInfoFull(0x101, 0x2ea8fb98, kBakePriorityClass4);
    EditorBaker()->BakeModel(modelKey, bakeInfoFull);
    (ModelRef_s005f_5080&)mModel = (cMWModel*)m3DView.AddModel(modelKey.mInstance, modelKey.mGroup);
    mBakedAsset = true;
    break;
  }
  }
}
}  // namespace SP

struct il2c_vc0_s005f5df0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90(); virtual void s91();
    virtual void s92(int, unsigned char);
};
struct C_005f3680_s005f5df0 { void FUN_005f3680(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_005f4e10(...);
struct C_00a05270_s005f5df0 { void FUN_00a05270(); };
struct il2c_m1_005f5df0 {
    __forceinline void f_s005f5df0() {
        int t1019;
        int t1020;
        int t1022;
        int t1025;
        int t1030;
        int t1031;
        int t1032;
        int t1033;
        int t1034;
        t1019 = (int)(*(int*)((char*)this));
        t1020 = (int)(*(int*)((char*)this + 4));
        t1022 = (int)FUN_005f4e10((unsigned int)(t1020), (unsigned int)(t1020), (unsigned int)(t1019));
        t1025 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_005f3680_s005f5df0*)((int)this))->FUN_005f3680((unsigned int)(t1022), (unsigned int)(t1025));
        t1030 = (int)(t1020 - t1019);
        t1031 = (int)(t1030 >> (int)2);
        t1032 = (int)(-t1031);
        t1033 = (int)(t1032 + t1032);
        t1034 = (int)(t1033 + t1033);
        *(int*)((char*)((int)this) + 4) += t1034;
    }
};
struct il2c_m2_005f5df0 {
    __forceinline int f_s005f5df0(int t1005) {
        int t1054;
        int t1055;
        int t1057;
        int t1060;
        int t1065;
        int t1066;
        int t1067;
        int t1068;
        int t1070;
        int t1069;
        t1054 = (int)(*(int*)((char*)this));
        t1055 = (int)(*(int*)((char*)this + 4));
        t1057 = (int)FUN_005f4e10((unsigned int)(t1055), (unsigned int)(t1055), (unsigned int)(t1054));
        t1060 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_005f3680_s005f5df0*)((int)this))->FUN_005f3680((unsigned int)(t1057), (unsigned int)(t1060));
        t1065 = (int)(t1055 - t1054);
        t1066 = (int)(t1065 >> (int)2);
        t1067 = (int)(-t1066);
        t1068 = (int)(t1067 + t1067);
        t1069 = (int)(t1005 + (int)328);
        t1070 = (int)(t1068 + t1068);
        *(int*)((char*)((int)this) + 4) += t1070;
        return t1069;
    }
};
struct il2c_m3_005f5df0 {
    __forceinline void f_s005f5df0() {
        int t1076;
        t1076 = (int)(*(int*)((char*)this));
        if (t1076 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((C_00a05270_s005f5df0*)(t1076))->FUN_00a05270();
        }
    }
};
// @ 0x005f5df0
namespace SP {
void cSPSwatch_s005f_5080::ShutDownModel()
{
    int t1005 = (int)this;
    int t1006 = *(int*)((char*)t1005 + 280);
    if (t1006 != 0) {
        *(int*)((char*)t1005 + 280) = 0;
        int t1007 = *(int*)((char*)t1006 + 64);
        if (t1007 > 1) {
            *(int*)((char*)t1006 + 64) = (t1007 - 1);
        } else {
            unsigned char t1013 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1006 + 4) >> 31) & (unsigned char)1);
            ((il2c_vc0_s005f5df0*)*(int*)t1006)->s92(t1006, (unsigned char)t1013);
        }
    }
    ((il2c_m1_005f5df0*)((int)(t1005 + 284)))->f_s005f5df0();
    int t1035 = *(int*)((char*)t1005 + 304);
    int t1036 = *(int*)((char*)t1005 + 308);
    ((void(__cdecl*)(...))&FUN_00f339d0)(t1036, t1036, t1035);
    int t1048 = (t1036 - t1035) / (-56);
    int t1050 = (t1048 * 8) - t1048;
    int t1051 = t1050 + t1050;
    int t1052 = t1051 + t1051;
    *(int*)((char*)t1005 + 308) += (t1052 + t1052);
    int t1069 = ((il2c_m2_005f5df0*)((int)(t1005 + 260)))->f_s005f5df0(t1005);
    ((Vec12*)t1069)->erase((T12 *)((unsigned int)*(int*)t1069), (T12 *)((unsigned int)*(int*)((char*)t1069 + 4)));
    ((il2c_m3_005f5df0*)((int)(t1005 + 240)))->f_s005f5df0();
    ((SP::cSwatch3DView*)(t1005 + 16))->RemoveAllModels();
    mCreatedCreature = 0;
}
}  // namespace SP

// @ 0x005f5f20
namespace SP {
void cSPSwatch_s005f_5f20::SetModel(Key_s005f_5f20* key)
{
  if (*key == mModelKey)
    return;

  ShutDownModel();
  SetModelKey(key);
  mIsModelBaked = false;
  mModelLoaded = false;
  mModelLoadStarted = false;
  if (mModelWindow.mpObject != 0) {
    bool baked = false;
    if (!IsOutsideReservedRange((ResourceKey const*)key)) {
      cSwatchBakeManager* mgr = (SP::cSwatchBakeManager *)GetSetting1();
      if (mgr->QueueBake(key, 1)) {
        baked = true;
      }
    }
    // The original keeps this flag in a byte register with an explicit
    // true/false pair of blocks; re-defining it here reproduces that.
    if (!baked)
      baked = false;
    Key_s005f_5f20 res = *key;
    res.mType = 0x2f7d0004;
    EA::ResourceMan::Manager* rm = SP::ResourceManager();
    bool ok = rm->GetResource(*(const EA::ResourceMan::Key*)&res, 0, 0, 0, 0, 0);
    if (ok && !mUseEditorCameraController)
      SPUIHelpers::SetWindowImage_00807bb0(mModelWindow.mpObject, &res, -1);
    bool noCam = mUseEditorCameraController;
    mCurrentWindowAlpha = 0.0f;
    mTargetWindowAlpha = 1.0f;
    if (!noCam)
      SetWindowAlpha(mModelWindow.mpObject, 0.0f);
    if (baked)
      mIsModelBaked = true;
  }
  if (!mLoadModelOnDemand && !mNeverLoadModel)
    LoadModel(mModelKey);
  mWantToRenderModel = false;
  uint32_t cam = GetThumbnailCameraID(mModelKey.mType, 0);
  mCamera = cam;
  mHasBeenFramed = false;
}
}  // namespace SP

// @ 0x005f6090
namespace SP {
void cSPSwatch_s005f_5f20::InitAdditionalModels()
{
  const uint32_t numModels = mAdditionalModels.size();
  for (uint32_t i = 0; i < numModels; i++)
    m3DView.RemoveModel(mAdditionalModels[i]);
  mAdditionalModels.clear();

  if (mAdditionalModelKeys.size() != 0) {
    for (uint32_t i = 0; i < (uint32_t)mAdditionalModelKeys.size(); i++) {
      if (mAdditionalModelKeys[i].mInstance != 0) {
        AutoRefCount_s005f_5f20<cMWModel_s005f_5f20> model(
            m3DView.AddModel(mAdditionalModelKeys[i].mInstance, mAdditionalModelKeys[i].mGroup));
        if (model)
          mAdditionalModels.push_back(model);
      }
    }
  }
  mAdditionalModelKeys.clear();
}
}  // namespace SP

// @ 0x005f6260
namespace SP {
void cSPSwatch_s005f_5f20::InitStaticEffects()
{
  if (!mUseStaticEffects)
    return;
  if (mModel && mModel->mpProperties && mModel->mpProperties->HasProperty(0x2a907b6)
      && mModel->mpProperties->HasProperty(0x4ff954a)) {
    int numTransforms = 0;
    cSPTransform* transforms;
    FUN_006a0c30(mModel->mpProperties, 0x2a907b6, &numTransforms, &transforms);
    int numKeys = 0;
    Key_s005f_5f20* keys;
    FUN_006a0ae0(mModel->mpProperties, 0x4ff954a, &numKeys, &keys);

    const int numEffects = mStaticEffects.size();
    for (int i = 0; i < numEffects; i++)
      m3DView.RemoveModel(mStaticEffects[i]);
    ((ThisCallExterns*)&mStaticEffects)->FUN_005f5970();
    ((SP::TransformVec*)&mStaticEffectsTransforms)->ShrinkTransformVector();

    for (int i = 0; i < numTransforms; i++) {
      if (keys[i].mInstance != 0) {
        cSPTransform offset;
        offset.mFlags = 0;  // cleared again after the constructor's matrix call, so cl folds the flags set below
        offset.mModificationCount = 0;
        AutoRefCount_s005f_5f20<cMWModel_s005f_5f20> effect(m3DView.AddModel(keys[i].mInstance, keys[i].mGroup));
        offset.SetTranslation(transforms[i].mTranslation);
        cSPMatrix3 rotation(static_cast<const RealMat33&>(transforms[i].mRotation));
        OrthonormalizeMatrix(rotation);
        offset.SetRotation(rotation);
        offset.SetScale(transforms[i].mScale);
        effect->mTransform = mModel->mTransform;
        ((XForm2*)&effect->mTransform)->ComposeTransforms(offset);
        mStaticEffects.push_back(effect);
        mStaticEffectsTransforms.push_back(offset);
      }
    }
  }
}
}  // namespace SP

char* __fastcall GetInnerB(char*);  // 0x0080d5f0
struct cSPSpacePlanetCameraController_s00ffe860 { void SetZoomVelocity(float); };   // 0x010171e0
// This getter's body is here as well: with it in view cl knows that it does not keep the address it gets. The copy is
// not verified against retail.
namespace SP {
__declspec(noinline) inline bool GetFloatProperty(const cPropertyList* list, uint32_t propertyID, float& result)  // 0x0040cf10
{
  const EA::Variant* pProp;
  if (list && list->GetProperty(propertyID, &pProp) && pProp->mTypeId == EA::Variant::kTypeFloat) {
    result = *pProp->GetFloat();
    return true;
  }
  return false;
}
}
struct cSwatchCameraProperties {  // cSPSwatch, its two last virtual functions
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
  virtual bool GetPropertyList(SP::cPropertyList** propList);  // +0x78
  virtual void OnCameraSet();                                  // +0x7c
};
struct cSwatchEffectRef {
  EA::Swarm::cIVisualEffect* mpObject;
  cSwatchEffectRef& operator=(EA::Swarm::cIVisualEffect* pObject) {
    if (pObject != mpObject) {
      EA::Swarm::cIVisualEffect* const pTemp = mpObject;
      if (pObject) pObject->AddRef();
      mpObject = pObject;
      if (pTemp) pTemp->Release();
    }
    return *this;
  }
};
struct cSwatchEffectsWorld {
  virtual int AddRef();
  virtual int Release();
  virtual bool CreateVisualEffect(uint32_t id, int flags, EA::Swarm::cIVisualEffect** effect);   // +0x08
};
struct cSwatchPropertyListRef {  // EA::AutoRefCount<SP::cPropertyList>
  SP::cPropertyList* mpObject;
  cSwatchPropertyListRef() : mpObject(0) {}
  ~cSwatchPropertyListRef() { if (mpObject) mpObject->Release(); }
  SP::cPropertyList** AsPPTypeParam() {
    if (mpObject) {
      SP::cPropertyList* const pTemp = mpObject;
      mpObject = 0;
      pTemp->Release();
    }
    return &mpObject;
  }
};
struct cSwatchViewRef {  // the first part of cSwatch3DView
  bool mVisible;
  void* mLayeredObject;                                        // +0x04
  uint32_t pad08[9];
  void* mModelRenderer;                                        // +0x2c
  __forceinline void* GetViewer() {
    if (mLayeredObject)
      return ((cUILayeredObject_s0093_b6c0*)mLayeredObject)->GetBuffer();
    if (mModelRenderer)
      return GetInnerB((char*)mModelRenderer);
    return 0;
  }
};
extern "C" uint32_t g_151c630;                                 // 0x0151c630

// @ 0x005f6500
void SP::cSPSwatch::SetEditorCameraController(bool enable)
{
  cSwatchPropertyListRef propList;
  if (((cSwatchCameraProperties*)this)->GetPropertyList(propList.AsPPTypeParam())) {
    cSPSwatch_s005f_5f20* const self = (cSPSwatch_s005f_5f20*)this;
    self->mCamera = 0;
    SP::GetPropertyAsKeyInstance(propList.mpObject, 0xb4a08d14, &self->mCamera);

    cSwatchViewRef& view = *(cSwatchViewRef*)&self->m3DView;
    if (view.GetViewer() && self->mCamera && SwatchManager() && SwatchManager()->GetCameraManager()) {
      ((void(__thiscall*)(void*, int))FUN_005f0320)(SwatchManager(), ((cSPSwatchPlanner*)&view)->GetBuffer());
      ((SP::cICameraManager*)SwatchManager()->GetCameraManager())->SetActiveController(self->mCamera);
      if (((SP::cICameraManager*)SwatchManager()->GetCameraManager())->ActiveController()) {
        SP::cICameraController* controller;
        {
          float zoom = 2.0f;
          SP::GetFloatProperty(propList.mpObject, 0x700db77d, zoom);
          controller = (SP::cICameraController*)FUN_00572790(((SP::cICameraManager*)SwatchManager()->GetCameraManager())->ActiveController());
          ((cSPSpacePlanetCameraController_s00ffe860*)controller)->SetZoomVelocity(zoom);
        }
        controller->ConfigUpdated();
        ((void(__thiscall*)(void*))SetCenterCameraOffset)(controller);
        {
          bool center = false;
          GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)propList.mpObject, 0x937e6619, center);
          ((ThisCallExterns*)controller)->FUN_005a2000(center);
        }

        uint32_t lighting = 0;
        SP::GetPropertyAsKeyInstance(propList.mpObject, 0xb00db8c8, &lighting);
        if (lighting)
          ((::cSPUILayerManager*)Canvas_0067cad0())->SetLightingState(lighting);

        EA::ResourceMan::Key firstModel;
        EA::ResourceMan::Key secondModel;
        if (SP::GetPropertyAsKey_006a1250(propList.mpObject, 0x149c4d75, &firstModel)) {
          firstModel.mGroup = g_151c630;
          ((cSPSwatch_s005f_5080*)this)->AddModelKey(firstModel);
        }
        if (SP::GetPropertyAsKey_006a1250(propList.mpObject, 0x149c4d69, &secondModel)) {
          secondModel.mGroup = g_151c630;
          ((cSPSwatch_s005f_5080*)this)->AddModelKey(secondModel);
        }
        ((cSwatchCameraProperties*)this)->OnCameraSet();
        self->InitAdditionalModels();

        uint32_t effect = 0;
        SP::GetPropertyAsKeyInstance(propList.mpObject, 0x35383c76, &effect);
        if (effect) {
          cSwatchEffectRef& visualEffect = *(cSwatchEffectRef*)&self->pad13c[2];  // +0x144
          visualEffect = 0;
          cSwatchEffectsWorld* world = view.mModelRenderer ? (cSwatchEffectsWorld*)((::cSPUIModelsAndEffectsRenderer*)view.mModelRenderer)->GetEffectsWorld() : 0;
          world->CreateVisualEffect(effect, 0, (EA::Swarm::cIVisualEffect**)((AutoRefCount*)&visualEffect)->AsPPTypeParam());
          if (visualEffect.mpObject)
            visualEffect.mpObject->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
        }
      }
      for (int i = 0; i < 5; ++i)
        self->mCapturedMouseButtons[i] = false;
      self->mUseEditorCameraController = enable;
    }
  }
}

struct il2c_vc0_s005f67d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
};
struct il2c_vc1_s005f67d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s005f67d0 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc3_s005f67d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc4_s005f67d0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc5_s005f67d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
    virtual void s34(int);
};
struct il2c_vc6_s005f67d0 {
    virtual void s0();
    virtual int s1();
};
extern "C" int __cdecl FUN_0067cad0(...);
// @ 0x005f67d0
namespace SP {
void cSwatch3DView_s005f_5f20::Shutdown()
{
    int t1031;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 40);
    int t1005 = 0;
    if (t1004 != t1005) {
        ((il2c_vc0_s005f67d0*)t1004)->s17();
        int t1011 = *(int*)((char*)t1003 + 40);
        if (t1011 != t1005) {
            *(int*)((char*)t1003 + 40) = t1005;
            ((il2c_vc1_s005f67d0*)t1011)->s1();
        }
    }
    int t1018;
    ((SP::cSwatch3DView*)t1003)->RemoveAllModels();
    int t1021 = *(int*)((char*)t1003 + 4);
    if (t1021 != t1005) {
        ((::cSPUILayeredObject*)t1021)->SetWindow((EA::UTFWin::IWindow*)t1005, t1005 != 0);
        t1018 = (int)FUN_0067cad0();
        if (t1018 != 0) {
            int t1027 = *(int*)((char*)t1003 + 4);
            t1018 = (int)((cSPUILayerManager*)(((int)FUN_0067cad0())))->RemoveObject((LayeredObject *)t1027);
        }
        int t1034 = *(int*)((char*)t1003 + 4);
        if (t1034 != t1005) {
            *(int*)((char*)t1003 + 4) = t1005;
            t1018 = (int)((il2c_vc2_s005f67d0*)t1034)->s2();
        }
    }
    int t1039 = *(int*)((char*)t1003 + 32);
    if (t1039 != t1005) {
        t1018 = (int)((il2c_vc3_s005f67d0*)t1039)->s8();
        int t1044 = *(int*)((char*)t1003 + 32);
        if (t1044 != t1005) {
            *(int*)((char*)t1003 + 32) = t1005;
            t1018 = (int)((il2c_vc4_s005f67d0*)t1044)->s1();
        }
    }
    if (*(int*)((char*)t1003 + 44) != t1005) {
        ((il2c_vc5_s005f67d0*)*(int*)((char*)t1003 + 36))->s34(t1005);
        ((::cSPUIModelsAndEffectsRenderer*)*(int*)((char*)t1003 + 44))->Shutdown();
        int t1058 = *(int*)((char*)t1003 + 44);
        if (t1058 != t1005) {
            *(int*)((char*)t1003 + 44) = t1005;
            t1018 = (int)((::cSPUIModelsAndEffectsRenderer*)t1058)->Release();
        }
    }
    int t1061 = *(int*)((char*)t1003 + 36);
    if (t1061 != t1005) {
        *(int*)((char*)t1003 + 36) = t1005;
        t1018 = (int)((il2c_vc6_s005f67d0*)t1061)->s1();
    }
    *(unsigned char*)t1003 = (unsigned char)((unsigned char)t1005);
}
}  // namespace SP

struct R_s005f68a0 {
    static int __cdecl FUN_00401020(...);
};
struct il2c_vc0_s005f68a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s005f68a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc2_s005f68a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s005f68a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65();
    virtual void s66(int);
};
struct il2c_vc4_s005f68a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s005f68a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s005f68a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct C_005f0320_s005f68a0 { void FUN_005f0320(unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_006c10e0_s005f68a0 { int FUN_006c10e0(); };
struct C_00803bd0_s005f68a0 { void FUN_00803bd0(unsigned int); };
// @ 0x005f68a0 ?Shutdown@cSPSwatch_s005f_5f20@SP@@QAEXXZ
void SP::cSPSwatch_s005f_5f20::Shutdown()
{
    int t1018;
    int t1004 = (int)this;
    int t1005 = (int)GetDragDropCaptureWin();
    int t1008 = t1005;
    t1005 = t1008;
    int t1010 = (int)((cInputManager_s006c_1100*)t1005)->IsCapturing();
    t1005 = 0;
    if ((unsigned char)t1010 != (unsigned char)0) {
        if (t1004 != t1005) {
            t1010 = t1004;
            t1018 = (int)((il2c_vc0_s005f68a0*)t1010)->s3((int)((-297840274)));
            t1010 = t1018;
        } else {
            t1010 = 0;
        }
        t1018 = t1008;
        t1008 = (int)((C_006c10e0_s005f68a0*)t1018)->FUN_006c10e0();
        if (t1010 == t1008) {
            t1010 = (int)GetDragDropCaptureWin();
            t1018 = t1010;
            ((C_00803bd0_s005f68a0*)t1018)->FUN_00803bd0(t1005);
        }
    }
    t1008 = *(int*)((char*)t1004 + 324);
    if (t1008 != t1005) {
        ((il2c_vc1_s005f68a0*)t1008)->s3(1);
        t1010 = *(int*)((char*)t1004 + 324);
        if (t1010 != t1005) {
            *(int*)((char*)t1004 + 324) = t1005;
            ((il2c_vc2_s005f68a0*)t1010)->s1();
        }
    }
    t1018 = t1004;
    ((SP::cSPSwatch_s005f_5080*)t1018)->ShutDownModel();
    t1008 = t1004 + 16;
    ((SP::cSwatch3DView_s005f_5f20*)t1008)->Shutdown();
    if (*(unsigned char*)((char*)t1004 + 364) != (unsigned char)t1005) {
        *(unsigned char*)((char*)t1004 + 364) = (unsigned char)((unsigned char)t1005);
        ((C_005f0320_s005f68a0*)((int)SP::SwatchManager()))->FUN_005f0320(t1005);
    }
    t1010 = *(int*)((char*)t1004 + 92);
    if (t1010 != t1005) {
        ((il2c_vc3_s005f68a0*)t1010)->s66(t1004);
        t1018 = *(int*)((char*)t1004 + 92);
        if (t1018 != t1005) {
            *(int*)((char*)t1004 + 92) = t1005;
            ((il2c_vc4_s005f68a0*)t1018)->s1();
        }
    }
    if (*(int*)((char*)t1004 + 96) != t1005) {
        t1008 = *(volatile int*)((char*)t1004 + 96);
        if (t1008 != t1005) {
            *(int*)((char*)t1004 + 96) = t1005;
            ((il2c_vc5_s005f68a0*)t1008)->s1();
        }
    }
    t1010 = (int)FUN_0067dcc0();
    if (t1010 != t1005) {
        t1005 = t1004 + 12;
        t1004 = t1010;
        t1010 = (int)((il2c_vc6_s005f68a0*)t1004)->s11(t1005, 110486083, (int)((-9999)));
    }
}

// @ 0x005f69a0
void SP::cSPSwatch::OnModelLoad()
{
  char* const s = (char*)this;
  *(uint8_t*)(s + 0x161) = 1;
  *(uint8_t*)(s + 0x162) = 0;
  *(float*)(s + 0xdc) = 0.0f;
  ((ThisCallExterns*)s)->FUN_005f5080();

  EA::AutoRefCount<SP::cPropertyList> list;
  void* pm = PropertyManager();
  bool ok = ((bool(__thiscall*)(void*, uint32_t, uint32_t, SP::cPropertyList**))
                 ((*(void***)pm)[0x2c / 4]))(pm, *(uint32_t*)(s + 0x4c),
                                             *(uint32_t*)(s + 0x54), list.AsPPTypeParam());
  if (ok) {
    cSPVector3 vec;
    if (SP::GetPropertyAsVector3(list, 0x72a87cc2, &vec)) {
      SwatchMatrix3 tmp;
      float mat[9];
      const float d2r = 0.017453292f;
      float t[3];
      t[0] = vec.x * d2r;
      t[1] = vec.y * d2r;
      t[2] = vec.z * d2r;
      for (int i = 0; i < 3; i++)
        (&vec.x)[i] = t[i];
      ((RealMat33*)&tmp)->Assign(*(const RealMat33*)Matrix33FromEulerXYZ(mat, &vec));
      *(SwatchMatrix3*)(s + 0x98) = tmp;
    }
  }
  if (*(uint8_t*)(s + 0x163)) {
    if (*(uint8_t*)(s + 0x16c))
      ((ThisCallExterns*)s)->FUN_005f40b0();
    InitStaticEffects();
    ((SP::cSPSwatch_s0066_daf0*)s)->StartModelEffects();
  }
  if (*(uint8_t*)(s + 0x160) == 0)
    ((ThisCallExterns*)s)->FUN_005f3cf0();
}

namespace EA { namespace Messaging {
class Server_s005f_6ae0 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4)
  virtual void MessageSend(uint32_t messageID, void* message, IHandler_s005f_5f20* handler);  // +0x14
  PV(6) PV(7) PV(8)
  virtual void AddHandler(IHandler_s005f_5f20* handler, uint32_t messageID);  // +0x24
  PV(10)
  virtual void RemoveHandler(IHandler_s005f_5f20* handler, uint32_t messageID, int priority);  // +0x2c
};
} }
namespace SP {
struct cSPPaletteInfo_s005f_6ae0 {
  PV(0)
  virtual int AddRef();   // +0x04
  virtual int Release();  // +0x08
  char pad0c[0x10];
  cSPPaletteItemRollover_s005f_2780* mRollover;  // +0x14
};
class cSPPaletteSwatch_s005f_6ae0 : public cSPSwatch_s005f_5f20 {
 public:
  EA::AutoRefCount_s005f_5f20<cSPPaletteInfo_s005f_6ae0> mInfo;  // +0x17c
  void OnRolloverEnd2();  // 0x005f6ae0
};
}
// @ 0x005f6ae0
void SP::cSPPaletteSwatch_s005f_6ae0::OnRolloverEnd2()
{
  EA::Messaging::Server_s005f_6ae0* server = (EA::Messaging::Server_s005f_6ae0 *)SP::MessageServer();
  if (server)
    server->RemoveHandler(this, 0x3150c27, 0xffffd8f1);
  cSPPaletteItemRollover_s005f_2780* rollover = SwatchManager()->GetSwatchRollover();
  if (rollover) {
    if (mInfo->mRollover)
      rollover = mInfo->mRollover;
    ((SP::cSPPaletteItemRollover_s005e_cf80*)rollover)->ResetRollover();
  }
  Shutdown();
}

namespace SP {
class cLayered_s005f_6b40 {
 public:
  PV(0)
  virtual int AddRef();   // +0x04
  virtual int Release();  // +0x08
};
template <typename T>
class ModelVec_s005f_6b40 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  void DoDestroyValues(T* first, T* last);
  ~ModelVec_s005f_6b40() {
    DoDestroyValues(mpBegin, mpEnd);
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }
};
class cSwatch3DView_s005f_6b40 {
 public:
  bool mVisible;                                                                        // +0x00
  EA::AutoRefCount_s005f_5f20<cLayered_s005f_6b40> mLayeredObject;                       // +0x04
  ModelVec_s005f_6b40<EA::AutoRefCount_s005f_5f20<cMWModel_s005f_5f20> > mModels;        // +0x08
  uint32_t pad14, pad18;
  void* mAnimWorld;                                                                     // +0x1c
  IWindow_s005f_5f20* mWindow;                                                          // +0x20
  cSwatchRenderer* mRenderer;                                                // +0x24
  void* mCamera;                                                                        // +0x28
  cSwatchTexture_s005f_5f20* mTexture;                                                  // +0x2c
  ~cSwatch3DView_s005f_6b40();                                                          // 0x005f6b40
};
}
// @ 0x005f6b40
SP::cSwatch3DView_s005f_6b40::~cSwatch3DView_s005f_6b40()
{
  if (mRenderer)
    ((SP::cSwatch3DView_s005f_5f20*)this)->Shutdown();
  cSwatchTexture_s005f_5f20* texture = mTexture;
  if (texture)
    ((cSPUIModelsAndEffectsRenderer*)texture)->Release();
  SP::cRefVt* camera = (SP::cRefVt*)mCamera;
  if (camera)
    camera->Vt4();
  SP::cRefVt* renderer = (SP::cRefVt*)mRenderer;
  if (renderer)
    renderer->Vt4();
  SP::cRefVt* window = (SP::cRefVt*)mWindow;
  if (window)
    window->Vt4();
  SP::cAnimWorld* animWorld = (SP::cAnimWorld*)mAnimWorld;
  if (animWorld)
    animWorld->Release();
}

// Stand-ins for the retail cSPSwatch tail (moved from match/slices/s005f6df0/s005f6df0.cpp).
// The generated header's layout differs from retail's; these types carry the verified retail layout.
#define PV10_s005f_6df0(n) PV(n##0) PV(n##1) PV(n##2) PV(n##3) PV(n##4) PV(n##5) PV(n##6) PV(n##7) PV(n##8) PV(n##9)
namespace mig005f_6df0 {

namespace EA_s005f_6df0 {
namespace ResourceMan_s005f_6df0 {
class Key_s005f_6df0 { public:
  Key_s005f_6df0() : instanceID(0), typeID(0), groupID(0) {}
  uint32_t instanceID, typeID, groupID;
};
}  // namespace ResourceMan_s005f_6df0
template <typename T>
class AutoRefCount_s005f_6df0 {
 public:
  T* mpObject;
  AutoRefCount_s005f_6df0() : mpObject(0) {}
  ~AutoRefCount_s005f_6df0() { if (mpObject) mpObject->Release(); }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
namespace UTFWin_s005f_6df0 {
class IWindow_s005f_6df0 {
 public:
  PV(0)
  virtual int Release();
  PV10_s005f_6df0(1) PV10_s005f_6df0(2) PV(30)
  virtual void SetShadeColor(uint32_t color);
  PV10_s005f_6df0(w)
  virtual void SetVisible(bool visible);
  void* GetDrawable();  // 0x0093b6c0
};
class IWinProc_s005f_6df0 {
 public:
  virtual ~IWinProc_s005f_6df0() {}
  PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20)
};
}  // namespace UTFWin_s005f_6df0
template <typename T>
class RefCountVTemplate_s005f_6df0 {
 public:
  RefCountVTemplate_s005f_6df0() : mnRefCount(0) {}
  virtual ~RefCountVTemplate_s005f_6df0() {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  T mnRefCount;
};
namespace Messaging_s005f_6df0 {
class IHandler_s005f_6df0 {
 public:
  virtual ~IHandler_s005f_6df0() {}
  virtual bool HandleMessage(uint32_t messageID, void* pMessage);
};
}  // namespace Messaging_s005f_6df0
class Stopwatch_s005f_6df0 {
 public:
  uint64_t mnStartTime;
  uint64_t mnTotalTime;
  int mnUnits;
  float mfStopwatchCyclesToUnitsCoefficient;
  Stopwatch_s005f_6df0(int units, bool bStartImmediately);  // 0x0093a560
  void Restart();                                // 0x00571e80
  void Stop();                                   // 0x0093a2e0
  uint64_t GetElapsedTime() const;               // 0x0093a5e0
  bool IsRunning() const { return mnStartTime != 0; }
};
}  // namespace EA_s005f_6df0

namespace eastl_s005f_6df0 {
struct sp_vector_allocator_s005f_6df0 {
  const char* mpName;
  uint32_t mFlags;
  void deallocate(void* p) { if (((int*)p)[-1]) operator delete[](p); }
};
template <typename T>
class vector_s005f_6df0 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  sp_vector_allocator_s005f_6df0 mAllocator;
  vector_s005f_6df0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~vector_s005f_6df0() {
    DoDestroyValues(mpBegin, mpEnd);
    if (mpBegin) mAllocator.deallocate(mpBegin);
  }
  void DoDestroyValues(T* first, T* last);
};
template <typename T>
class pod_vector_s005f_6df0 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  sp_vector_allocator_s005f_6df0 mAllocator;
  pod_vector_s005f_6df0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~pod_vector_s005f_6df0() { if (mpBegin) mAllocator.deallocate(mpBegin); }
};
}  // namespace eastl_s005f_6df0

namespace SP_s005f_6df0 {
struct cMWModel_s005f_6df0;
class cMWWorld_s005f_6df0 {
 public:
  PV10_s005f_6df0(0) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
  virtual void UpdateModel(cMWModel_s005f_6df0* model);
  PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
  PV10_s005f_6df0(3) PV10_s005f_6df0(4) PV10_s005f_6df0(5) PV10_s005f_6df0(6) PV10_s005f_6df0(7) PV10_s005f_6df0(8)
  PV(90) PV(91)
  virtual void DestroyModel(cMWModel_s005f_6df0* model, bool flag);
};
struct cMWModel_s005f_6df0 {
  cMWWorld_s005f_6df0* mpWorld;   // +0x00
  union {
    uint32_t mFlags;   // +0x04
    struct {
      uint32_t mbFlag0 : 1;
      uint32_t mbUseLOD : 1;
      uint32_t mbFlag2 : 1;
      uint32_t mbForceLOD : 1;
    };
  };
  char pad08[0x38];
  int mnRefCount;      // +0x40
  char pad44[0x18];
  uint8_t mLODMode;    // +0x5c
  bool IsLoaded() const { return (mFlags >> 14) & 1; }
  bool IsTransient() const { return (mFlags >> 31) & 1; }
  void Release() {
    if (mnRefCount > 1)
      --mnRefCount;
    else
      mpWorld->DestroyModel(this, IsTransient());
  }
};
}} struct cAnimatingCreature_s00a0_4d20 { int Release(); }; namespace mig005f_6df0 { namespace SP_s005f_6df0 { using ::cAnimatingCreature_s00a0_4d20;
class cISPCreatureAnimWorld_s005f_6df0 { public: PV(0) virtual int Release(); };
class cSPEditorPaintTheme_s005f_6df0 { public: void Apply(cMWModel_s005f_6df0*, cMWWorld_s005f_6df0*, int, int); };
struct cSPPaintThemeHolder_s005f_6df0 {
  PV(0) PV(1)
  virtual int Release();
  char pad04[0x8];
  cSPEditorPaintTheme_s005f_6df0* mpTheme;
};
class cSPUIModelsAndEffectsRenderer_s005f_6df0 { public: int Release(); void* GetDrawable(); };
class cSPUIRenderTarget_s005f_6df0 {
 public:
  PV(0)
  virtual int Release();
  PV10_s005f_6df0(1) PV10_s005f_6df0(2) PV10_s005f_6df0(30) PV10_s005f_6df0(31) PV10_s005f_6df0(32) PV10_s005f_6df0(33)
  virtual void SetVisible(bool visible);
};
struct Point2D_s005f_6df0 {
  float x, y;
  Point2D_s005f_6df0() {}
  Point2D_s005f_6df0(const Point2D_s005f_6df0& p) : x(p.x), y(p.y) {}
  Point2D_s005f_6df0& operator=(const Point2D_s005f_6df0& p) {
    x = p.x;
    y = p.y;
    return *this;
  }
};
inline void Interpolate(Point2D_s005f_6df0& cur, const Point2D_s005f_6df0& target, float t) {
  cur.x = (target.x - cur.x) * t + cur.x;
  cur.y = (target.y - cur.y) * t + cur.y;
}
inline float DistanceSquaredBetweenPoints(Point2D_s005f_6df0 a, Point2D_s005f_6df0 b) {
  Point2D_s005f_6df0 d;
  d.x = b.x - a.x;
  d.y = b.y - a.y;
  return d.x * d.x + d.y * d.y;
}
inline float DistanceBetweenPoints(Point2D_s005f_6df0 a, Point2D_s005f_6df0 b) {
  return sqrtf(DistanceSquaredBetweenPoints(a, b));
}
namespace SPUIHelpers {
void SetWindowAlpha(EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0* window, float alpha);             // 0x00804fc0
float GetWindowAlpha(EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0* window);                         // 0x00805040
void SetWindowScale(EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0* window, float scale);             // 0x00808210
void SetWindowSPMaterial(EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0* window, uint32_t material, int flags);  // 0x00808ad0
struct Rect { float x1, y1, x2, y2; };
void GetWindowArea(Rect* area, EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0* window);               // 0x00805fe0
}
void SizeViewportToWindowAndRemainOnScreen(void* drawable, EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0* window,
                                            float scale, Point2D_s005f_6df0 center);  // 0x005f2390
struct Color_s005f_6df0 {
  union {
    struct { uint8_t b, g, r, a; };
    uint32_t argb;
  };
  Color_s005f_6df0() {}
  explicit Color_s005f_6df0(uint32_t color) : argb(color) {}
  float GetAlpha() const { return (float)a / 255.0f; }
};
class cSwatch3DView_s005f_6df0 {
 public:
  bool mVisible;                                                                                                     // +0x00
  EA_s005f_6df0::AutoRefCount_s005f_6df0<EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0> mLayeredObject;        // +0x04
  eastl_s005f_6df0::vector_s005f_6df0<EA_s005f_6df0::AutoRefCount_s005f_6df0<cMWModel_s005f_6df0> > mModels;           // +0x08
  EA_s005f_6df0::AutoRefCount_s005f_6df0<cAnimatingCreature_s00a0_4d20> mAnimatingCreature;                             // +0x1c
  EA_s005f_6df0::AutoRefCount_s005f_6df0<cISPCreatureAnimWorld_s005f_6df0> mAnimWorld;                                  // +0x20
  EA_s005f_6df0::AutoRefCount_s005f_6df0<EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0> mWindow;                // +0x24
  EA_s005f_6df0::AutoRefCount_s005f_6df0<cSPUIRenderTarget_s005f_6df0> mRenderTarget;                                   // +0x28
  EA_s005f_6df0::AutoRefCount_s005f_6df0<cSPUIModelsAndEffectsRenderer_s005f_6df0> mRenderer;                           // +0x2c
  cSwatch3DView_s005f_6df0() : mVisible(false) {}
  ~cSwatch3DView_s005f_6df0();  // 0x005f6b40
  void Update(int deltaTime);  // 0x005f3810
  __forceinline void Hide() {
    if (mLayeredObject) ((cUILayeredObject_s0080_d7c0*)mLayeredObject.mpObject)->SetVisible(false);
    if (mRenderer) mWindow->SetVisible(false);
    mVisible = false;
  }
  void* GetDrawable() {
    if (mLayeredObject) return mLayeredObject->GetDrawable();
    if (mRenderer) return mRenderer.mpObject->GetDrawable();
    return 0;
  }
};

// The display state of a swatch: current and target alphas, shade colors and materials.
struct cSwatchLook_s005f_6df0 {
  bool mUnknownBC;                                                                                   // +0xbc
  float mTargetWindowAlpha;                                                                          // +0xc0
  float mCurrentWindowAlpha;                                                                         // +0xc4
  Color_s005f_6df0 mCurrentShadeColor;                                                               // +0xc8
  Color_s005f_6df0 mTargetShadeColor;                                                                // +0xcc
  uint32_t mCurrentMaterial;                                                                         // +0xd0
  uint32_t mTargetMaterial;                                                                          // +0xd4
  float mTargetModelAlpha;                                                                           // +0xd8
  float mCurrentModelAlpha;                                                                          // +0xdc
  uint32_t mUnknownE0;                                                                               // +0xe0
  uint32_t mUnknownE4;                                                                               // +0xe4
  bool mLoadModelOnDemand;                                                                           // +0xe8
  bool mNeverLoadModel;                                                                              // +0xe9
  bool mDisplay3DModel;                                                                              // +0xea
  bool mBakedAsset;                                                                                  // +0xeb
  bool mMouseOverWindow;                                                                             // +0xec
  cSwatchLook_s005f_6df0() {
    mUnknownBC = false;
    mTargetWindowAlpha = 1.0f;
    mCurrentWindowAlpha = 1.0f;
    mCurrentShadeColor.argb = 0xffffffff;
    mTargetShadeColor.argb = 0xffffffff;
    mCurrentMaterial = (uint32_t)SP::kSwatchParamsDefault;
    mTargetMaterial = (uint32_t)SP::kSwatchParamsDefault;
    mTargetModelAlpha = 0.0f;
    mCurrentModelAlpha = 0.0f;
    mUnknownE0 = 0xffffffff;
    mUnknownE4 = (uint32_t)SP::kSwatchParamsDefault;
    mLoadModelOnDemand = true;
    mNeverLoadModel = false;
    mDisplay3DModel = true;
    mBakedAsset = false;
    mMouseOverWindow = false;
  }
};

class cSPSwatch_s005f_6df0 : public EA_s005f_6df0::UTFWin_s005f_6df0::IWinProc_s005f_6df0,
                             public EA_s005f_6df0::RefCountVTemplate_s005f_6df0<int>,
                             public EA_s005f_6df0::Messaging_s005f_6df0::IHandler_s005f_6df0 {
 public:
  cSwatch3DView_s005f_6df0 m3DView;                                                                   // +0x10
  EA_s005f_6df0::ResourceMan_s005f_6df0::Key_s005f_6df0 mOriginalItemKey;                             // +0x40
  EA_s005f_6df0::ResourceMan_s005f_6df0::Key_s005f_6df0 mModelKey;                                    // +0x4c
  uint32_t mUnknown58;                                                                               // +0x58
  EA_s005f_6df0::AutoRefCount_s005f_6df0<EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0> mBaseWindow;   // +0x5c
  EA_s005f_6df0::AutoRefCount_s005f_6df0<EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0> mModelWindow;  // +0x60
  float mActualViewportScale;                                                                        // +0x64
  float mActualAngle;                                                                                // +0x68
  float mTargetAngle;                                                                                // +0x6c
  float mTargetViewportScale;                                                                        // +0x70
  float mOriginalWindowArea[4];                                                                      // +0x74
  Point2D_s005f_6df0 mActualViewportCenter;                                                          // +0x84
  Point2D_s005f_6df0 mTargetViewportCenter;                                                          // +0x8c
  float mMaxViewportScaleFactor;                                                                     // +0x94
  ::cSPMatrix3 mSwatchRotation;                                                                        // +0x98
  cSwatchLook_s005f_6df0 mLook;                                                                       // +0xbc
  EA_s005f_6df0::AutoRefCount_s005f_6df0<cAnimatingCreature_s00a0_4d20> mAnimatingCreature;           // +0xf0
  int mLOD;                                                                                          // +0xf4
  uint32_t mAnimID;                                                                                  // +0xf8
  bool mAnimIsIdle;                                                                                  // +0xfc
  bool mIsPlayingAnimation;                                                                          // +0xfd
  uint32_t mTriggerBehavior;                                                                         // +0x100
  eastl_s005f_6df0::vector_s005f_6df0<EA_s005f_6df0::AutoRefCount_s005f_6df0<cMWModel_s005f_6df0> > mStaticEffects; // +0x104
  EA_s005f_6df0::AutoRefCount_s005f_6df0<cMWModel_s005f_6df0> mModel;                                 // +0x118
  eastl_s005f_6df0::vector_s005f_6df0<EA_s005f_6df0::AutoRefCount_s005f_6df0<cMWModel_s005f_6df0> > mAdditionalModels; // +0x11c
  eastl_s005f_6df0::pod_vector_s005f_6df0<EA_s005f_6df0::ResourceMan_s005f_6df0::Key_s005f_6df0> mAdditionalModelKeys; // +0x130
  EA_s005f_6df0::AutoRefCount_s005f_6df0<EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0> mTooltipWindow;  // +0x144
  eastl_s005f_6df0::pod_vector_s005f_6df0<uint32_t> mStaticEffectsTransforms;                         // +0x148
  float mLifetime;                                                                                   // +0x15c
  bool mHasBeenFramed;                                                                               // +0x160
  bool mModelLoaded;                                                                                 // +0x161
  bool mModelLoadStarted;                                                                            // +0x162
  bool mIsModelBaked;                                                                                // +0x163
  bool mCreatedCreature;                                                                             // +0x164
  bool mUseStaticEffects;                                                                            // +0x165
  bool mVisible;                                                                                     // +0x166
  bool mForceRotation;                                                                               // +0x167
  bool mIgnoreFocusChange;                                                                           // +0x168
  bool mWantToRenderModel;                                                                           // +0x169
  bool mAllowRotation;                                                                               // +0x16a
  bool mAllowTooltip;                                                                                // +0x16b
  bool mHideModelWindow;                                                                             // +0x16c
  bool mCapturedMouseButtons[5];                                                                     // +0x16d
  uint32_t mCamera;                                                                                  // +0x174
  uint32_t mID;                                                                                      // +0x178

  cSPSwatch_s005f_6df0();  // 0x005f6bd0
  virtual ~cSPSwatch_s005f_6df0();
  virtual void UpdateSwatch(int deltaTime) = 0;    // +0x54
  PV(22)
  virtual bool NeedsLayout() = 0;                  // +0x5c
  virtual void DoLayout() = 0;                     // +0x60
  PV(25)
  virtual void UpdateRotation() = 0;               // +0x68
  virtual void OnShow() = 0;                       // +0x6c
  virtual void OnHide() = 0;                       // +0x70
  virtual bool IsShown() = 0;                      // +0x74
  void ReleaseModelWindow();                   // 0x005f68a0
  void Update(int deltaTime);
  void LoadModel(const EA_s005f_6df0::ResourceMan_s005f_6df0::Key_s005f_6df0& key);  // 0x005f5b40
  void OnModelLoad();                                                                 // 0x005f69a0
  void FrameModel();                                                                  // 0x005f3cf0
};

// @ 0x005f6bd0
cSPSwatch_s005f_6df0::cSPSwatch_s005f_6df0()
    : mActualViewportScale(1.0f), mActualAngle(0.0f), mTargetAngle(0.0f), mTargetViewportScale(1.0f), mMaxViewportScaleFactor(1.0f),
      mSwatchRotation(static_cast<const RealMat33&>(SP::kSPIdentity3)), mLOD(2), mAnimID(0), mAnimIsIdle(true), mIsPlayingAnimation(false), mTriggerBehavior(0x71fa7d3f),
      mLifetime(0.0f), mHasBeenFramed(false), mModelLoaded(false), mModelLoadStarted(false), mIsModelBaked(false), mCreatedCreature(false),
      mUseStaticEffects(true), mVisible(true), mForceRotation(false), mWantToRenderModel(false), mAllowRotation(true), mAllowTooltip(true),
      mHideModelWindow(false), mCamera(0), mID(0) {}

// @ 0x005f6df0 ??1cSPSwatch_s005f_6df0@SP_s005f_6df0@mig005f_6df0@@UAE@XZ
cSPSwatch_s005f_6df0::~cSPSwatch_s005f_6df0() {
  if (mBaseWindow) ReleaseModelWindow();
}

// @ 0x005f6f40
void SP_s005f_6df0::cSPSwatch_s005f_6df0::Update(int deltaTime) {
  if (!mModelWindow || !mBaseWindow) return;
  m3DView.Update(deltaTime);
  if (NeedsLayout()) DoLayout();
  UpdateSwatch(deltaTime);

  float t = (float)(uint32_t)deltaTime * 0.012f;
  if (t > 1.0f) t = 1.0f;

  Interpolate(mActualViewportCenter, mTargetViewportCenter, t);
  if (DistanceBetweenPoints(mActualViewportCenter, mTargetViewportCenter) < 1.0f) {
    mActualViewportCenter = mTargetViewportCenter;
  }

  if (mAllowRotation) {
    mActualAngle = AngleStepToward(mActualAngle, mTargetAngle, SP::DifferenceBetweenAnglesRad(mTargetAngle, mActualAngle) * t);
  } else {
    mActualAngle = 0.0f;
    mTargetAngle = 0.0f;
  }
  if (SP::DifferenceBetweenAnglesRad(mActualAngle, mTargetAngle) < 0.01f) mActualAngle = mTargetAngle;

  mActualViewportScale = (mTargetViewportScale - mActualViewportScale) * t + mActualViewportScale;
  if (fabsf(mActualViewportScale - mTargetViewportScale) < 0.01f) mActualViewportScale = mTargetViewportScale;

  const bool shown = IsShown();
  if (shown && !mModelLoadStarted && !mModelLoaded && !mLook.mNeverLoadModel) {
    LoadModel(mModelKey);
    if (mModel && !mAnimatingCreature) mModel->mpWorld->UpdateModel(mModel);
  }
  if (mModel && mModel->IsLoaded() && !mModelLoaded) OnModelLoad();
  if (mModelLoaded && !mHasBeenFramed) FrameModel();

  const bool visible = (((unsigned char)((::SP::cSPSwatchPlanner*)this)->Check() != 0) && shown) ? true : false;
  if (visible != m3DView.mVisible) {
    if (visible)
      OnShow();
    else
      OnHide();
  } else if (mModelWindow) {
    const float alpha = mLook.mCurrentWindowAlpha;
    if (SPUIHelpers::GetWindowAlpha(mModelWindow) != *(const volatile float*)&alpha)
      SPUIHelpers::SetWindowAlpha(mModelWindow, alpha);
  }
  if (mHideModelWindow) SPUIHelpers::SetWindowAlpha(mModelWindow, 0.0f);

  UpdateRotation();

  if (mLook.mCurrentMaterial != mLook.mTargetMaterial) {
    mLook.mCurrentMaterial = mLook.mTargetMaterial;
    if (mModelWindow && !mHideModelWindow) SPUIHelpers::SetWindowSPMaterial(mModelWindow, mLook.mCurrentMaterial, 0);
  }
  if (*(uint32_t*)&mLook.mCurrentShadeColor != *(uint32_t*)&mLook.mTargetShadeColor) {
    *(uint32_t*)&mLook.mCurrentShadeColor = *(uint32_t*)&mLook.mTargetShadeColor;
    if (mModelWindow && !mHideModelWindow) mModelWindow->SetShadeColor(*(uint32_t*)&mLook.mCurrentShadeColor);
  }
  if (mLook.mCurrentWindowAlpha != mLook.mTargetWindowAlpha) {
    mLook.mCurrentWindowAlpha = mLook.mTargetWindowAlpha;
    if (mModelWindow && !mHideModelWindow) {
      const float alpha = mLook.mCurrentShadeColor.GetAlpha();
      SPUIHelpers::SetWindowAlpha(mModelWindow, alpha * mLook.mCurrentWindowAlpha);
    }
  }
  if (mLook.mCurrentModelAlpha != mLook.mTargetModelAlpha) {
    mLook.mCurrentModelAlpha = mLook.mTargetModelAlpha;
    if (mLook.mTargetModelAlpha != 0.0f) return;
  } else {
    if (mLook.mCurrentModelAlpha != 0.0f) return;
    if (!m3DView.mVisible) return;
  }
  m3DView.Hide();
}

class cSPAnimatedSwatch_s005f_6df0 : public cSPSwatch_s005f_6df0 {
 public:
  EA_s005f_6df0::AutoRefCount_s005f_6df0<cSPPaintThemeHolder_s005f_6df0> mpPaintTheme;        // +0x17c
  EA_s005f_6df0::AutoRefCount_s005f_6df0<cSPPaintThemeHolder_s005f_6df0> mpUnknown180;        // +0x180
  bool mbPlayingGlow;                                                                        // +0x184
  float mfUnknown188;                                                                        // +0x188
  EA_s005f_6df0::AutoRefCount_s005f_6df0<EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0> mUnknown18C; // +0x18c
  uint32_t mUnknown190;                                                                      // +0x190
  EA_s005f_6df0::AutoRefCount_s005f_6df0<EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0> mUnknown194; // +0x194
  bool mbUnknown198;                                                                         // +0x198
  bool mbUnknown199;                                                                         // +0x199
  bool mbPaintApplied;                                                                       // +0x19a
  EA_s005f_6df0::Stopwatch_s005f_6df0 mGlowTimer;                                             // +0x1a0
  EA_s005f_6df0::AutoRefCount_s005f_6df0<EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0> mGlowWindow;  // +0x1b8
  EA_s005f_6df0::AutoRefCount_s005f_6df0<EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0> mFlashWindow; // +0x1bc

  cSPAnimatedSwatch_s005f_6df0();
  virtual ~cSPAnimatedSwatch_s005f_6df0();
  void Update(int deltaTime);
};

// @ 0x005f7380 ??0cSPAnimatedSwatch_s005f_6df0@SP_s005f_6df0@mig005f_6df0@@QAE@XZ
cSPAnimatedSwatch_s005f_6df0::cSPAnimatedSwatch_s005f_6df0()
    : mbPlayingGlow(false),
      mfUnknown188(1.0f),
      mUnknown190(0),
      mbUnknown198(true),
      mbPaintApplied(false),
      mGlowTimer(0, false) {}

// @ 0x005f7400
cSPAnimatedSwatch_s005f_6df0::~cSPAnimatedSwatch_s005f_6df0() {}

// @ 0x005f7490
void SP_s005f_6df0::cSPAnimatedSwatch_s005f_6df0::Update(int deltaTime) {
  if (!mBaseWindow || !mModelWindow) return;
  if (m3DView.GetDrawable())
    SizeViewportToWindowAndRemainOnScreen(m3DView.GetDrawable(), mModelWindow, mActualViewportScale, mActualViewportCenter);

  if (mGlowWindow && mFlashWindow) {
    if (!mGlowTimer.IsRunning() && mbPlayingGlow) {
      SPUIHelpers::SetWindowAlpha(mBaseWindow, 0.0f);
      SPUIHelpers::Rect area;
      SPUIHelpers::GetWindowArea(&area, mBaseWindow);
      if ((area.x1 + area.x2) * 0.5f > 0.0f) {
        mGlowTimer.Restart();
        RecordEvent2(0xfd91ff9d, GetRecorderState());
      }
    }
    if (mGlowTimer.IsRunning()) {
      const float elapsed = (float)mGlowTimer.GetElapsedTime() * 0.0005f;
      if (elapsed < 0.5f) {
        const float u = elapsed * 2.0f;
        SPUIHelpers::SetWindowAlpha(mBaseWindow, 0.0f);
        SPUIHelpers::SetWindowAlpha(mGlowWindow, u);
        SPUIHelpers::SetWindowScale(mGlowWindow, u * u * (1.2f - 0.25f) + 0.25f);
        SPUIHelpers::SetWindowAlpha(mFlashWindow, 1.0f - u);
      } else if (elapsed < 1.0f) {
        const float u = (elapsed - 0.5f) * 2.0f;
        const float alpha = mLook.mCurrentShadeColor.GetAlpha();
        SPUIHelpers::SetWindowAlpha(mBaseWindow, alpha * u);
        SPUIHelpers::SetWindowAlpha(mGlowWindow, (1.0f - u) * (1.0f - 0.65f) + 0.65f);
        SPUIHelpers::SetWindowScale(mGlowWindow, (1.0f - u * u) * (1.2f - 0.9f) + 0.9f);
        SPUIHelpers::SetWindowAlpha(mFlashWindow, 0.0f);
      } else {
        mbPlayingGlow = false;
        SPUIHelpers::SetWindowAlpha(mBaseWindow, mLook.mCurrentShadeColor.GetAlpha());
        SPUIHelpers::SetWindowAlpha(mGlowWindow, 0.65f);
        SPUIHelpers::SetWindowScale(mGlowWindow, 0.9f);
        SPUIHelpers::SetWindowAlpha(mFlashWindow, 0.0f);
        mGlowTimer.Stop();
      }
    }
  }

  cSPSwatch_s005f_6df0::Update(deltaTime);

  cMWModel_s005f_6df0* model = mModel;
  if (mpPaintTheme && mpPaintTheme->mpTheme && !mbPaintApplied && model && model->IsLoaded()) {
    _ReadWriteBarrier();
    model->mFlags &= ~2u;
    _ReadWriteBarrier();
    model->mFlags |= 8u;
    _ReadWriteBarrier();
    model->mLODMode = 7;
    mpPaintTheme->mpTheme->Apply(model, model->mpWorld, 0, 0);
    mbPaintApplied = true;
  }
}

}  // namespace SP_s005f_6df0
}  // namespace mig005f_6df0

// @ 0x00ecdc70
bool Obj_ecdc70::FUN_00ecdc70()
{
    if (((SwatchExt_005f3060*)this)->HasCapture_005f3060()) {
        Vec4_ecdc70 v;
        ComputeWindowScreenRect((WindowAreaVec4 *)&v, (UIWindowInterface *)mSwatchWindowId);
        if (mPosX > v.z) {
            if (FUN_00efc9c0())
                return true;
        }
    }
    return false;
}

// @ 0x00ecdcc0
void __fastcall FUN_00ecdcc0(int self)
{
    ((SwatchExt_005f4750*)self)->OnLeftMouseDown_005f4750();
    void* prop = SP::SwatchManager()->GetSwatchRollover();
    void* cand = *(void**)(*(int*)(self + 0x17c) + 0x14);
    if (cand && *(char*)(*(int*)(self + 0x17c) + 0x31) != 0)
        prop = cand;
    if (prop && *(char*)(self + 0x16b) != 0) {
        int* wm = (int*)SP::WindowManager();
        int* w = ((int*(__thiscall*)(void*))VTB(wm, 4))(wm);
        float* r = ((float*(__thiscall*)(void*))VTB(w, 0x34))(w);
        float l, ri, t, b;
        if (self) {
            l = r[0]; ri = r[2]; t = r[1]; b = r[3];
        } else {
            l = r[0]; ri = r[2]; t = r[1]; b = r[3];
        }
        ((::cSPUIPropertyLayout*)prop)->SetPositionAndOffset(*(float*)(self + 0x84),
            *(float*)(self + 0x88), (ri - l) * 0.09375f, (b - t) * -0.025f);
    }
}

// ---- shared declarations for the 0x00ecdd70..0x00ecefc0 functions of this object
struct C_005c6a30 { int FUN_005c6a30(unsigned int); };
struct C_00ecde00 { int FUN_00ecde00(unsigned int); };
struct LookupOwner    { int* FUN_00f3e8a0(int id); };               // 0x00f3e8a0
struct WinObj_ece110  { void Activate(int arg); };                   // __thiscall, 1 stack arg
struct GameMgr_16c7aa4 { char pad0[0x74]; LookupOwner* pOwner_74; };
extern "C" GameMgr_16c7aa4* gpGlobalUI;   // 0x016c7aa4
extern "C" char g_15ad328[];
int __cdecl ResourceKeyToIcon(int *a);
void __cdecl SP_cSPPaletteItemUI_Shutdown();
void __cdecl FUN_00807bb0(void* w, void* v, int a);   // 0x00807bb0 SPUIHelpers_SetWindowImage
extern "C" void __cdecl FUN_00ecda80(int a4);
struct PaletteItemHandle { int32_t mHandle00; };
struct PaletteMessage  { char pad00[8]; int32_t mKind08; char pad0c[0x0c]; int32_t mValue18; };
struct SysAT_15ad328   { void FUN_00f00380(int reason); };
struct SwatchMgr       { void ReleaseSwatch(int swatch); };
struct cChecklist         { void f_efbbe0(int a, int b); };
struct PaletteMgr      { char pad00[0xd4]; cChecklist* mpSink_d4; };
struct PaletteItemBase { void DoMessage(void* msg, PaletteMessage* data); };
struct PaletteItemUI_ece200 { void DoMessage(void* msg, PaletteMessage* data); };
struct ColorSource     { char pad00[0x18]; int32_t mRgb[3]; };
struct PaletteItem_ece010 {
    char         pad00[0x48];
    ColorSource* mpColorSource_48;   // +0x48  colour triple owner
    char         pad4c[0x50 - 0x4c];
    void*        mpLayout_50;        // +0x50  UI layout that owns the preview window
    void SetColors(int* rgb, bool highlight);
};
struct ItemTriple { int a, b, c; ItemTriple() : a(0), b(0), c(0) {} };
struct ItemIface {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28() = 0;
    virtual void v2c() = 0;
    virtual void v30(const ItemTriple&) = 0;
};
struct ItemBaseA { int a[9]; };
struct ItemBaseB { int b[8]; };
struct ItemHandler { int c; };
struct ItemWhole : ItemBaseA, ItemBaseB, ItemHandler { int d; };
struct ColorSys_s00ec_e010 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual int Lookup(int* rgb, int a, int b);   // +0x30
};
struct TintWin_s00ec_e010 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void SetTextColor(int argb);   // +0x5c
};
struct Mgr167eaec     { int Fn_b1de80(); };
extern "C" void __cdecl GetPropertyAsString16(int* a, int b, void* c);
extern int* g_15abf0c;
extern int* g_15abf1c;
extern char vtbl_148962c[], vtbl_148961c[], vtbl_14896d8[], vtbl_14896c4[];
extern char vtbl_1489694[], vtbl_1489678[], vtbl_1489668[], vtbl_1489660[];
void __cdecl SP_cSPPaletteItemUI_ctor(void* self);
struct CompareRecord {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual int Kind();                     // +0x28
    char pad04[8];
    int32_t mValue0c;                       // +0x0c
    int32_t mValue10;                       // +0x10
};
static __declspec(noinline) int Classify(const int* self)
{
    switch (*self) {
    case 0x1a4e0708: case 0x2090a11b: case 0x441cd3e6: case 0x449c040f: return 1;
    case 0x1f2a25b6: case 0x2a5147a9: case 0x8f963dcb: case 0xc15695da: return 2;
    case 0x7d433fad: case 0x9ad7d4aa: case 0xbc1041e6: case 0xf670aa43: return 3;
    default: return 0;
    }
}
#pragma pack(push, 4)
namespace EA { struct LimitStopwatch_s005f_e1d0 {
    __int64 mLimit;                                  // +0x00
    bool IsTimeUp() const;                                 // 0x005ff1c0
    void SetTimeLimit(unsigned int ms, bool start);  // 0x0093a480
}; } using ::EA::LimitStopwatch_s005f_e1d0;
#pragma pack(pop)
struct Obj_ece730 {
    char pad00[0x14];
    LimitStopwatch_s005f_e1d0 mStopwatch;                // +0x14
    bool FUN_00ece730(int* param_2, int param_3, int param_4, int param_5, int param_6);
};
struct SwatchItemSrc_ece870 { int pad0[3]; int mC; int mD; int mE; };
class SwatchItemBaseA_ece870 {
public:
    SwatchItemBaseA_ece870() : mField4(0) {}
    virtual void a0() = 0;
    virtual void a1() = 0; virtual void a2() = 0; virtual void a3() = 0;
    virtual void a4() = 0; virtual void a5() = 0; virtual void a6() = 0;
    virtual void SetValue(int v) = 0;                    // +0x1c
    int mField4;
};
class SwatchItemBaseB_ece870 {
public:
    SwatchItemBaseB_ece870() {}
    virtual void b0() = 0;
    virtual void b1() = 0;
};
class SwatchItem_ece870 : public SwatchItemBaseA_ece870, public SwatchItemBaseB_ece870 {
public:
    SwatchItem_ece870(const SwatchItemSrc_ece870* src) {
        mP = 0;
        mQ = 0;
        mR = 0;
        _ReadWriteBarrier();
        mE = src->mE;
        mC = src->mC;
    }
    virtual void a0() = 0;
    SwatchItem_ece870* Wrap(const SwatchItemSrc_ece870* src);
    int mC, mD, mE, mP, mQ, mR;
};
#define K1_S00ECEAB0(p, off, a) ((int(__thiscall*)(void*, int))((*(void***)(p))[(off) / 4]))(p, a)
struct ValueSink_s00ecefc0 { void SetValue(int v, float f); };
struct SwatchRecvUI {
    unsigned char pad00[0x4c];
    void*         mpValue;       // +0x4c
    void M_00ecefc0(int, int);
    void M_00ecf910(int, int);
    cSPUILayout*  mpLayout;      // +0x50
    unsigned char pad54[0x25];
    unsigned char mbHidden;      // +0x79
};

// @ 0x00ecdd70
void __fastcall Migrated_00ecdd70(int* p)
{

    extern char vtbl_cContentValidationSummarizer[];
    void __cdecl FUN_005c6c50();
    if ((int*)p[0x18]) ((void(__thiscall*)(void*))VTB((int*)p[0x18], 4))((int*)p[0x18]);
    if ((int*)p[0x17]) ((void(__thiscall*)(void*))VTB((int*)p[0x17], 4))((int*)p[0x17]);
    if ((int*)p[0x16]) ((void(__thiscall*)(void*))VTB((int*)p[0x16], 4))((int*)p[0x16]);
    if ((int*)p[0x15]) ((void(__thiscall*)(void*))VTB((int*)p[0x15], 4))((int*)p[0x15]);
    if ((int*)p[0x14]) ((void(__thiscall*)(void*))VTB((int*)p[0x14], 8))((int*)p[0x14]);
    if ((int*)p[0x13]) ((void(__thiscall*)(void*))VTB((int*)p[0x13], 4))((int*)p[0x13]);
    if ((int*)p[0x12]) ((void(__thiscall*)(void*))VTB((int*)p[0x12], 8))((int*)p[0x12]);
    p[0x11] = (int)vtbl_PaintSystem;
    ((void(__thiscall*)(void*))FUN_005c6c50)(p + 9);
    p[2] = (int)vtbl_cEditorResource;
    p[0] = (int)vtbl_cContentValidationSummarizer;
}
// @ 0x00ecde00
extern "C" int __fastcall FUN_00ecde00(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1002;
    int t1003;
    int t1004;
    int t9;
    int t1005;
    int t1006;
    int t1007;
    int il2c_f1;
    t1000 = (int)((int)(a4));
    if (t1000 != (int)74996285) {
        if (t1000 != (int)119725650) {
            il2c_f1 = 0;
            do {
                if (t1000 != (int)(-297840274)) {
                    if (t1000 != (int)136999144) {
                        break;
                    }
                    t1002 = (int)((int)(self) + (int)(-8));
                } else {
                    t1003 = (int)((int)(self) + (int)(-8));
                    if (t1003 == (int)0) {
                        break;
                    }
                    t1002 = (int)((int)(self));
                }
                if (t1002 != (int)0) {
                    il2c_f1 = 1;
                    break;
                }
            } while (0);
            if (il2c_f1 == 0) {
                *(int*)&(a4) = (int)(t1000);
                t1004 = (int)((int)(self) + (int)40);
                t9 = (int)((C_005c6a30*)(t1004))->FUN_005c6a30((unsigned int)((int)(a4)));
                return (int)(t9);
            }
        } else {
            t1005 = (int)((int)(self) + (int)(-8));
            return (int)(t1005);
        }
    } else {
        t1006 = (int)((int)(self) + (int)(-8));
        if (t1006 != (int)0) {
            t1007 = (int)((int)(self) + (int)28);
            return (int)(t1007);
        }
        t1002 = (int)((int)0);
    }
    return (int)(t1002);
}
// @ 0x00ecde60
void __fastcall FUN_00ecde60_fn(int param_1)
{
    SP_cSPPaletteItemUI_Shutdown();
    int iVar2 = (int)static_cast<ItemHandler*>((ItemWhole*)(param_1 - 0x24));
    int* srv = (int *)EA::Messaging::GetServer();
    ((void(__thiscall*)(void*, int, int, int))VTB(srv, 0x2c))(srv, iVar2, 0x72304d0, 0xffffd8f1);
    int v = *(int*)(param_1 + 0x28);
    if (v) {
        ((SwatchMgr*)SP::SwatchManager())->ReleaseSwatch(v);
    }
    if (*(int**)(param_1 + 0x2c))
        (*(cSPUILayout**)(param_1 + 0x2c))->Shutdown(true);
    int* p;
    p = *(int**)(param_1 + 0x24);
    if (p) { *(int*)(param_1 + 0x24) = 0; ((void(__thiscall*)(void*))VTB(p, 8))(p); }
    p = *(int**)(param_1 + 0x2c);
    if (p) { *(int*)(param_1 + 0x2c) = 0; ((void(__thiscall*)(void*))VTB(p, 8))(p); }
    p = *(int**)(param_1 + 0x28);
    if (p) { *(int*)(param_1 + 0x28) = 0; ((void(__thiscall*)(void*))VTB(p, 4))(p); }
    p = *(int**)(param_1 + 0x34);
    if (p) { *(int*)(param_1 + 0x34) = 0; ((void(__thiscall*)(void*))VTB(p, 4))(p); }
    p = *(int**)(param_1 + 0x38);
    if (p) { *(int*)(param_1 + 0x38) = 0; ((void(__thiscall*)(void*))VTB(p, 4))(p); }
    p = *(int**)(param_1 + 0x3c);
    if (p) { *(int*)(param_1 + 0x3c) = 0; ((void(__thiscall*)(void*))VTB(p, 4))(p); }
    p = *(int**)(param_1 + 0x30);
    if (p) { *(int*)(param_1 + 0x30) = 0; ((void(__thiscall*)(void*))VTB(p, 4))(p); }
    ((ItemIface*)(param_1 - 0x24))->v30(ItemTriple());
}

// @ 0x00ecdf60
void FUN_00ecdf60_fn(void)
{
    struct SwatchObj { void* vt0; void* vt4; void* pad8; void* vtc; };
    SwatchObj* p = (SwatchObj*)operator new[](0x1c8, "Editor", 0, 0, 0, 0);
    SwatchObj* q;
    if (p != 0) {
        FUN_005f7380(p);
        p->vt0 = vtbl_BakeSprites;
        p->vt4 = vtbl_cSPScenarioSwatchItemUI;
        p->vtc = vtbl_PaintSystem;
        q = p;
    } else {
        q = 0;
    }
    ((SwatchMgr_005f0ca0*)SP::SwatchManager())->CreateSwatch(q);
}

// @ 0x00ecdfc0
struct Target_s00ec_dfc0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual ColorStore* Cast(uint32_t id);          // +0x0c
};
void __fastcall FUN_00ecdfc0(int self)
{
    if (*(void**)(self + 0x4c) != 0) {
        float f = *(float*)(self + 0x64);
        if (0.0f > f)
            f = g_15abee4;
        Target_s00ec_dfc0* obj = *(Target_s00ec_dfc0* volatile*)(self + 0x4c);
        ColorStore* u = obj ? obj->Cast(0x3349c94) : 0;
        if (u != 0)
            ((ColorStore_s005f_22f0*)u)->Set(f);
    }
}

// @ 0x00ece010
void PaletteItem_ece010::SetColors(int* rgb, bool highlight)
{
    if (mpLayout_50 == 0)
        return;

    int* w = (int*)((cSPUILayout*)mpLayout_50)->FindWindowByID(0x4a1cb6e, 1);
    if (w == 0)
        return;

    int local[3];
    local[0] = rgb[0];
    local[1] = rgb[1];
    local[2] = rgb[2];

    int found = ((ColorSys_s00ec_e010*)EA::ResourceMan::GetManager())->Lookup(local, 0, 0);
    if (!found) {
        local[2] = 0x65928944;
        found = ((ColorSys_s00ec_e010*)EA::ResourceMan::GetManager())->Lookup(local, 0, 0);
        if (!found) {
            local[0] = mpColorSource_48->mRgb[0];
            local[1] = mpColorSource_48->mRgb[1];
            local[2] = mpColorSource_48->mRgb[2];
            found = ((ColorSys_s00ec_e010*)EA::ResourceMan::GetManager())->Lookup(local, 0, 0);
        }
    }
    if (found)
        FUN_00807bb0(w, local, -1);
    else
        SetWindowDrawableImage((UIWindowInterface *)((int)w), 0, -1);
    if (highlight)
        ((TintWin_s00ec_e010*)w)->SetTextColor(0x77ffffff);
    else
        ((TintWin_s00ec_e010*)w)->SetTextColor(-1);
}

// @ 0x00ece110
void WinObj_ece110::Activate(int param_2)
{
    int param_1 = (int)this;
    if (*(int**)(param_1 + 0x50) == 0)
        return;
    int* w = (int*)((cSPUILayout*)*(void**)(param_1 + 0x50))->FindWindowByID(0x79591e0, 1);
    if (w == 0)
        return;
    ((void(__thiscall*)(void*, int))VTB(w, 0x80))(w, param_2);
}

struct il2c_vc0_s00ece140 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00ece140 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc2_s00ece140 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual int s31(int, unsigned char);
};
struct il2c_vc3_s00ece140 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
extern "C" unsigned char g_015abee4[];
// @ 0x00ece140
void PaletteSwatch_ece140::SetMode(int mode)
{
    int t1011;
    int t1002 = (int)this;
    if ((int)mpTarget_4c != 0) {
        int t1003 = *(volatile int*)&mpTarget_4c;
        if (t1003 != 0) {
            t1011 = ((int)((il2c_vc0_s00ece140*)t1003)->s3(53779604));
        } else {
            t1011 = 0;
        }
        int t1012 = (int)(*(int*)&(*(float*)&mode));
        (((ColorStore_s007a_4c80*)t1011)->*reinterpret_cast<void (ColorStore_s007a_4c80::*)(unsigned int)>(&ColorStore_s007a_4c80::FUN_007a4c80))(t1012);
        ((il2c_vc1_s00ece140*)t1011)->s14(t1012);
        int t1024;
        (((SP::cSPPaletteSwatch_s005f_4310*)t1011)->*reinterpret_cast<void (SP::cSPPaletteSwatch_s005f_4310::*)(unsigned int)>(&SP::cSPPaletteSwatch_s005f_4310::SetShowCost))(t1012);
        int t1027 = *(int*)&mpWindow_5c;
        if (t1027 != 0) {
            t1024 = (int)((il2c_vc2_s00ece140*)t1027)->s31(4096, (unsigned char)(unsigned char)((int)((unsigned char)t1012) == 0));
        }
        if ((int)mpTarget_4c != 0) {
            *(float*)&((*(float*)&mode)) = (float)mAmount_64;
            if ((float)0 > mAmount_64) {
                *(float*)&((*(float*)&mode)) = (float)(float)(*(float*)g_015abee4);
            }
            int t1040 = *(volatile int*)&mpTarget_4c;
            if (t1040 != 0) {
                t1024 = (int)((il2c_vc3_s00ece140*)t1040)->s3(53779604);
                if (t1024 != 0) {
                    ((ColorStore_s005f_22f0*)t1024)->Set((float)((float)((*(float*)&mode))));
                }
            }
        }
    }
}

// @ 0x00ece200
void PaletteItemUI_ece200::DoMessage(void* msg, PaletteMessage* data)
{
    if (data->mKind08 == 6) {
        if (((int(__thiscall*)(void*))VTB(msg, 0x1c))(msg) == 0x4a1cb6e &&
            data->mValue18 == 0x3ea) {
            int handle = ((PaletteItemHandle*)((char*)this - 0x20))->mHandle00;
            ((SysAT_15ad328*)g_15ad328)->FUN_00f00380(handle);
            if (handle == -2)
                ((PaletteMgr*)gpGlobalUI)->mpSink_d4->f_efbbe0(6, 7);
        }
    }
    ((PaletteItemBase*)this)->DoMessage(msg, data);
}

struct il2c_vc0_s00ece270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int);
};
struct il2c_vc1_s00ece270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int, int);
};
struct il2c_vc2_s00ece270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int, int);
};
struct il2c_vc3_s00ece270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int);
};
extern "C" unsigned char g_013ec468[];
extern "C" void __cdecl FUN_008068d0(...);
// @ 0x00ece270
void __fastcall Migrated_00ece270(int* p)
{
    int v_l12[3];
    int t1007 = 0;
    (v_l12[0]) = t1007;
    (v_l12[1]) = t1007;
    (v_l12[2]) = t1007;
    ((il2c_vc0_s00ece270*)p)->s12(((int)&v_l12));
    SetWindowDrawableImage((UIWindowInterface *)((unsigned int)*(int*)((char*)p + 88)), (void *)((unsigned int)*(int*)((char*)p + 84)), (int)t1007);
    (v_l12[0]) = t1007;
    (v_l12[1]) = t1007;
    (v_l12[2]) = t1007;
    ((il2c_vc1_s00ece270*)p)->s14(((int)&v_l12), 1);
    (v_l12[0]) = t1007;
    (v_l12[1]) = t1007;
    (v_l12[2]) = t1007;
    ((il2c_vc2_s00ece270*)p)->s15(((int)&v_l12), 1);
    ((il2c_vc3_s00ece270*)p)->s16((int)g_013ec468);
    ((PaletteSwatch_ece140*)p)->SetMode(t1007);
}

struct PaletteStore { void Set(int obj, float v); };      // 0x005f0c60

// @ 0x00ece300
extern "C" __declspec(noinline) void __fastcall FUN_00ece300(char* param_1) throw(...)
{
    int v = *(int*)(param_1 + 0x4c);
    ((PaletteStore*)SP::SwatchManager())->Set(v, 5.0f);
}

struct R_s00ece320 {
    static void __cdecl FUN_00ecd9c0(...);
    static void __cdecl FUN_00807d30(...);
};
struct il2c_vc0_s00ece320 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct C_00834e30_s00ece320 { void FUN_00834e30(); };
// @ 0x00ece320
void __fastcall Migrated_00ece320(int param_1)
{
    int t1015;
    int t1003 = *(int*)((char*)param_1 + 88);
    if (t1003 != 0) {
        ((C_00834e30_s00ece320*)t1003)->FUN_00834e30();
        int t1007 = *(int*)((char*)param_1 + 88);
        if (t1007 != 0) {
            *(int*)((char*)param_1 + 88) = 0;
            ((il2c_vc0_s00ece320*)t1007)->s2();
        }
    }
    int t1013 = *(int*)((char*)param_1 + 28);
    if (t1013 != 0) {
        int t1014 = (int)param_1 + (-36);
        if (t1014 != 0) {
            t1015 = t1014 + 108;
        } else {
            t1015 = 0;
        }
        R_s00ece320::FUN_00807d30(t1013, (unsigned int)((int)&R_s00ece320::FUN_00ecd9c0), t1015);
    }
    FUN_00ecde60_fn((int)param_1);
}
// @ 0x00ece370
extern "C" int __fastcall FUN_00ece370(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1002;
    int t1003;
    int t1004;
    int t6;
    int t1005;
    t1000 = (int)((int)(a4));
    if (t1000 != (int)119725667) {
        if (t1000 == (int)788569552) {
            t1002 = (int)((int)(self) + (int)(-8));
            if (t1002 != (int)0) {
                t1003 = (int)(t1002 + (int)108);
                return (int)(t1003);
            }
            t1004 = (int)((int)0);
            return (int)(t1004);
        }
        *(int*)&(a4) = (int)(t1000);
        t6 = (int)((C_00ecde00*)((int)(self)))->FUN_00ecde00((unsigned int)((int)(a4)));
        return (int)(t6);
    }
    t1005 = (int)((int)(self) + (int)(-8));
    return (int)(t1005);
}

// @ 0x00ece3b0
int FUN_00ece3b0(int* pSource)
{
    if (pSource != 0) {
        int i = ((int(__thiscall*)(void*, int))VTB(pSource, 0xc))(pSource, 0x3349c94);
        if (i != 0) {
            int* p = (int*)FUN_01137690(FUN_005f33f0((void*)i));
            if (p != 0) {
                int j = ((int(__thiscall*)(void*, int))VTB(p, 0xc))(p, 0x722de52);
                if (j != 0)
                    return j;
            }
        }
    }
    return 0;
}

// @ 0x00ece3f0
__declspec(noinline) void* __stdcall FUN_00ece3f0(char first)
{
    void* text = (void*)g_15abf0c;
    if (first == 0)
        text = (void*)g_15abf1c;
    return text;
}

// @ 0x00ece410
static __declspec(noinline) bool FUN_00ece410(CompareRecord* self, CompareRecord* other)
{
    int a = self->Kind();
    int b = other->Kind();
    if (a != b) {
        bool isPair = a == 0x5b3d1d0d || b == 0x5b3d1d0d;
        bool isGroup = a == (int)0xd37c1045 || b == (int)0xd37c1045;
        if (!isPair || !isGroup)
            return false;
    }
    int otherId = other->mValue10;
    int selfId = self->mValue10;
    if (otherId == -2 || selfId == -2)
        return false;
    if (selfId == -1)
        return self->mValue0c != 7;
    LookupOwner* const owner = gpGlobalUI->pOwner_74; int* x = owner->FUN_00f3e8a0(selfId);
    int* y = gpGlobalUI->pOwner_74->FUN_00f3e8a0(otherId);
    if (x != 0 && y != 0)
        return Classify(x) == Classify(y);
    return false;
}
bool FUN_00ece410_caller(char* list, CompareRecord* other)
{
    return FUN_00ece410((CompareRecord*)(list - 0x30), other);
}

struct MsgTarget_ece4d0             { void FUN_00ef0b80(); };
struct PayloadTriple_ece4d0         { char pad00[0xc]; int32_t mValue0c; int32_t mValue10; int32_t mValue14; };
struct PaletteItemFull_ece4d0       { char mCastFace_08[8]; int32_t mHandle_10; char pad14[0x48 - 0x14]; PayloadTriple_ece4d0* mpPayload_48; };
struct NotifySink_ece4d0            { int32_t mpObj; void FUN_00b5f950(void* p); };
struct MsgArgs_ece4d0 {
    int32_t mA00;
    int32_t mA04;
    int32_t mA08;
    int32_t mMsgId;
    int32_t mA10;
    int32_t mPayload0;
    int32_t mPayload1;
    int32_t mPayload2;
    NotifySink_ece4d0 mSlot20;
    int32_t mSlot24;
};
struct MsgArgsDtor_ece4d0           { void FUN_005c12c0(); };
static inline int MessageId_ece4d0(void* msg)
{
    return ((int(__thiscall*)(void*))VTB(msg, 0x1c))(msg);
}
struct Msg_so3_s00ece4d0 { int m0; int m1; int m2; };
struct Msg_vc0_s00ece4d0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct Msg_vc1_s00ece4d0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct Msg_vc2_s00ece4d0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct Msg_vc3_s00ece4d0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct Msg_vc4_s00ece4d0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct Msg_vc5_s00ece4d0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct Msg_vc6_s00ece4d0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct Msg_vc7_s00ece4d0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct Msg_vc8_s00ece4d0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct Msg_vc9_s00ece4d0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct Msg_vc10_s00ece4d0 {
    virtual void s0();
};
struct Msg_vc11_s00ece4d0 {
    virtual void s0();
    virtual void s1();
};
struct Msg_vc12_s00ece4d0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct Msg_vc13_s00ece4d0 {
    virtual void s0();
    virtual void s1();
};
struct Msg_vc14_s00ece4d0 {
    virtual void s0();
    virtual void s1();
};

struct IMessageTarget_s00ece4d0;
namespace EA { namespace Audio { extern "C" void* GetSystemAT() throw(...); } }   // 0x00a206f0
extern "C" char g_13f7e30[];
extern "C" char g_13f7e34[];
// @ 0x00ece4d0
bool __fastcall Migrated_00ece4d0(char* self, int edxDummy, int unused1, void* msg, int unused3)
{
    int t1006;
    int t1007;
    int t1008;
    int t1013;
    int t1014;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int v_l40[10];
    int t1028;
    int t1032;
    int t1035;
    int t1039;
    int t1046;
    int t1050;
    int t1054;
    int t1056;
    int t1062;
    bool t1067;
    int t1071;
    int t1072;
    bool t1080;
    int t1084;
    int t1085;
    int t1088;
    int t1089;
    int t1093;
    int t1098;
    bool t1105;
    bool t1108;
    int t1114;
    int t1115;
    int t1119;
    int t1124;
    int t1127;
    int t1128;
    int t1131;
    int t1137;
    int t1142;
    int t1149;
    int t1153;
    int t1159;
    bool t1166;
    t1006 = (int)((int)(self));
    t1007 = (int)((int)msg);
    t1008 = (int)((Msg_vc0_s00ece4d0*)(t1007))->s7();
    if (t1008 != (int)77712237) {
        t1013 = (int)((int)msg);
        t1014 = (int)((Msg_vc1_s00ece4d0*)(t1013))->s7();
        if (t1014 != (int)121459872) {
            t1019 = (int)((int)msg);
            t1020 = (int)((Msg_vc2_s00ece4d0*)(t1019))->s7();
            if (t1020 == (int)120746672) {
                t1023 = (int)(*(int*)((char*)(t1006) - 36));
                t1024 = (int)((int)0);
                (*(int*)&v_l40[5]) = (int)(t1024);
                (*(int*)&v_l40[6]) = (int)(t1024);
                (*(int*)&v_l40[7]) = (int)(t1024);
                (*(int*)&v_l40[2]) = (int)(t1024);
                (*(int*)&v_l40[0]) = (int)((int)g_13f7e34);
                (*(int*)&v_l40[1]) = (int)((int)g_13f7e30);
                (*(int*)&v_l40[8]) = (int)(t1024);
                (*(int*)&v_l40[9]) = (int)(t1024);
                (*(int*)&v_l40[3]) = (int)((int)121535345);
                *(Msg_so3_s00ece4d0*)((char*)&v_l40 + 20) = *(Msg_so3_s00ece4d0*)((char*)(t1023) + 12);
                t1028 = (int)(t1006 + (int)(-108));
                if (t1028 != t1024) {
                    t1032 = (int)((Msg_vc3_s00ece4d0*)((t1028 + (int)(8))))->s3((int)((int)(-297840274)));
                } else {
                    t1032 = (int)((int)0);
                }
                t1035 = (int)((int)&v_l40[8]);
                ((SW::ARCExt<IMessageTarget_s00ece4d0>*)t1035)->operator=((IMessageTarget_s00ece4d0*)t1032);
                t1039 = (int)SP::MessageServer();
                t1046 = (int)(t1039);
                ((Msg_vc4_s00ece4d0*)(t1046))->s5((int)(((int)((*(int*)&v_l40[3])))), (int)(((int)((int)&v_l40))), (int)(t1024));
                t1050 = (int)EA::Audio::GetSystemAT();
                if (t1050 != t1024) {
                    t1054 = (int)(t1050);
                    t1056 = (int)((Msg_vc5_s00ece4d0*)(t1054))->s8();
                } else {
                    t1056 = (int)((int)0);
                }
                RecordEvent2((unsigned int)((int)331272362), (unsigned int)(t1056));
                t1062 = (int)((int)&v_l40);
                ((MsgArgsDtor_ece4d0*)t1062)->FUN_005c12c0();
                t1067 = true;
                return (bool)(t1067);
            }
            t1071 = (int)((int)msg);
            t1072 = (int)((Msg_vc6_s00ece4d0*)(t1071))->s7();
            if (t1072 == (int)122045832) {
                FUN_00ecda80((unsigned int)(((int)(*(int*)((char*)(t1006) - 92)))));
                t1080 = true;
                return (bool)(t1080);
            }
            t1084 = (int)((int)msg);
            t1085 = (int)((Msg_vc7_s00ece4d0*)(t1084))->s7();
            if (t1085 == (int)129413837) {
                t1088 = (int)(*(int*)((char*)(t1006) - 92));
                t1089 = (int)SP::MessageServer();
                t1093 = (int)(t1089);
                ((Msg_vc8_s00ece4d0*)(t1093))->s5((int)((int)120743558), (int)(t1088), (int)((int)0));
                t1098 = (int)GetRecorderState();
                RecordEvent2((unsigned int)((int)(-1787908472)), (unsigned int)(t1098));
                t1105 = true;
                return (bool)(t1105);
            }
            t1108 = false;
            return (bool)(t1108);
        }
    }
    ((MsgTarget_ece4d0*)gpGlobalUI)->FUN_00ef0b80();
    t1114 = (int)(*(int*)((char*)(t1006) - 36));
    t1115 = (int)((int)0);
    (*(int*)&v_l40[5]) = (int)(t1115);
    (*(int*)&v_l40[6]) = (int)(t1115);
    (*(int*)&v_l40[7]) = (int)(t1115);
    (*(int*)&v_l40[2]) = (int)(t1115);
    (*(int*)&v_l40[0]) = (int)((int)g_13f7e34);
    (*(int*)&v_l40[1]) = (int)((int)g_13f7e30);
    (*(int*)&v_l40[8]) = (int)(t1115);
    (*(int*)&v_l40[9]) = (int)(t1115);
    (*(int*)&v_l40[3]) = (int)((int)120240388);
    *(Msg_so3_s00ece4d0*)((char*)&v_l40 + 20) = *(Msg_so3_s00ece4d0*)((char*)(t1114) + 12);
    t1119 = (int)(t1006 + (int)(-108));
    if (t1119 != t1115) {
        t1124 = (int)((Msg_vc9_s00ece4d0*)((t1119 + (int)(8))))->s3((int)((int)(-297840274)));
        t1127 = *(volatile int*)&v_l40[8];
        t1128 = (int)(t1124);
        if (t1128 != t1127) {
            if (t1128 != t1115) {
                t1131 = (int)(t1128);
                ((Msg_vc10_s00ece4d0*)(t1131))->s0();
            }
            (*(int*)&v_l40[8]) = (int)(t1128);
            if (t1127 != t1115) {
                t1137 = (int)(t1127);
                ((Msg_vc11_s00ece4d0*)(t1137))->s1();
            }
        }
    }
    t1142 = (int)SP::MessageServer();
    t1149 = (int)(t1142);
    ((Msg_vc12_s00ece4d0*)(t1149))->s5((int)(((int)((*(int*)&v_l40[3])))), (int)(((int)((int)&v_l40))), (int)(t1115));
    t1153 = (int)((*(int*)&v_l40[9]));
    if (t1153 != t1115) {
        ((Msg_vc13_s00ece4d0*)(t1153))->s1();
    }
    t1159 = (int)((*(int*)&v_l40[8]));
    if (t1159 != t1115) {
        ((Msg_vc14_s00ece4d0*)(t1159))->s1();
    }
    t1166 = true;
    return (bool)(t1166);
}

// @ 0x00ece730
bool Obj_ece730::FUN_00ece730(int* param_2, int param_3, int param_4, int param_5, int param_6)
{
    (void)param_3; (void)param_4; (void)param_6;
    int i = ((int(__thiscall*)(void*))((*(void***)param_2)[0x1c / 4]))(param_2);
    if (i == 0x4a1cb6e && param_5 == 1000) {
        if (mStopwatch.mLimit != 0) {
            if (!mStopwatch.IsTimeUp()) {
                FUN_00ecda80(*(int*)((char*)this - 0x5c));
                return 1;
            }
        }
        mStopwatch.SetTimeLimit(0xfa, true);
    }
    return 0;
}

// @ 0x00ece790
void __fastcall FUN_00ece790(int* p)
{
    if (p[4] != -1 && p[0x17] != 0) {
        if (((char(__thiscall*)(void*))VTB(p, 0x44))(p) != 0) {
            int u = ((int(__thiscall*)(void*))VTB((void*)p[0x17], 0x30))((void*)p[0x17]);
            ((void(__thiscall*)(void*, int))VTB((void*)p[0x17], 0x5c))((void*)p[0x17], (u & 0xff000000) + 0xaa2222);
            return;
        }
        int u = ((int(__thiscall*)(void*))VTB((void*)p[0x17], 0x30))((void*)p[0x17]);
        ((void(__thiscall*)(void*, int))VTB((void*)p[0x17], 0x5c))((void*)p[0x17], (u & 0xff000000) + 0xffffff);
    }
}

// @ 0x00ece7f0
bool __fastcall FUN_00ece7f0(int param_1)
{
    LookupOwner* o = gpGlobalUI->pOwner_74;
    int* i = o->FUN_00f3e8a0(*(int*)(param_1 + 0x10));
    if (i != 0) {
        char* b = (char*)i;
        return b[0x1c] != 0 || b[0x44] != 0 || b[0x6c] != 0;
    }
    return false;
}

// @ 0x00ece870
SwatchItem_ece870* SwatchItem_ece870::Wrap(const SwatchItemSrc_ece870* src)
{
    this->SwatchItem_ece870::SwatchItem_ece870(src);
    _ReadWriteBarrier();
    ((void(__thiscall*)(void*, int))VTB(this, 0x1c))(this, src->mD);
    return this;
}

// @ 0x00ece8c0
void __fastcall FUN_00ece8c0(int* p)
{
    const int key = p[4];
    if (key != -1) {
        GameMgr_16c7aa4* manager = gpGlobalUI;
        LookupOwner* owner = manager->pOwner_74;
        int* u = owner->FUN_00f3e8a0(key);
        ((void(__thiscall*)(void*, int*))VTB(p, 0x30))(p, u);
    }
}

// @ 0x00ece8f0
int __fastcall FUN_00ece8f0(int param_1)
{
    const int key = *(int*)(param_1 + 0x10);
    if (key != -1) {
        GameMgr_16c7aa4* manager = gpGlobalUI;
        LookupOwner* owner = manager->pOwner_74;
        int* i = owner->FUN_00f3e8a0(key);
        if (i != 0)
            return ResourceKeyToIcon((int *)((int)i));
    }
    return *(int*)(param_1 + 0x14);
}

// @ 0x00ece920
struct PropList_s00ec_e920 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(uint32_t id, EA::Variant** out);   // +0x24
};
void FUN_00ece920(void)
{
    int* p = (int *)(((Mgr167eaec*)SP::GameModeManager())->Fn_b1de80());
    if (p != 0) {
        EA::Variant* prop;
        if (((PropList_s00ec_e920*)p)->GetProperty(0xa143f717, &prop) && *(short*)((char*)prop + 0x12) == 0xd)
            g_15abee4 = *(float*)prop->GetFloat();
    }
    GetPropertyAsString16(p, 0x27c26ec0, &g_15abf0c);
    GetPropertyAsString16(p, 0x92bb2e5f, &g_15abf1c);
}

// @ 0x00ece990
int* __fastcall FUN_00ece990(int* param_1)
{
    volatile int* vp = param_1;
    param_1[1] = 0;
    vp[2] = (int)vtbl_BakeSprites;
    _ReadWriteBarrier();
    param_1[0] = (int)vtbl_148962c;
    param_1[2] = (int)vtbl_148961c;
    param_1[3] = -1;
    param_1[4] = -1;
    param_1[5] = (int)0x867a9ee9;
    _ReadWriteBarrier();
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    ((void(__thiscall*)(void*))SP_cSPPaletteItemUI_ctor)(param_1 + 9);
    vp[0x11] = (int)vtbl_PaintSystem;
    vp[0] = (int)vtbl_14896d8;
    vp[2] = (int)vtbl_14896c4;
    vp[9] = (int)vtbl_1489694;
    vp[0xc] = (int)vtbl_1489678;
    vp[0xd] = (int)vtbl_1489668;
    vp[0x11] = (int)vtbl_1489660;
    vp[0x12] = 0;
    vp[0x13] = 0;
    vp[0x14] = 0;
    vp[0x15] = 0;
    vp[0x16] = 0;
    vp[0x17] = 0;
    vp[0x18] = 0;
    *(volatile char*)(param_1 + 0x1a) = 0;
    *(float*)(param_1 + 0x19) = -1.0f;
    return param_1;
}

// The palette item a scenario item UI shows.
class ScenarioPaletteItem : public SP::cSPPaletteItem {
public:
    void SetWinProc(EA::UTFWin::IWinProc* winProc);       // 0x005c6780
};
// A property value whose type is fixed at construction.
struct FixedTypeVariant : EA::Variant {
    FixedTypeVariant(const bool& value) { mTypeId = kTypeBool; mFlags = kfInvariant; *(EA::Variant*)this = value; }
    FixedTypeVariant(const unsigned int& value) { mTypeId = kTypeUint32; mFlags = kfInvariant; *(EA::Variant*)this = value; }
};
static inline bool GetUintProperty(const cPropertyList* list, unsigned int id, unsigned int& result)
{
    const EA::Variant* value;
    if (list && list->GetProperty(id, &value) && value->mTypeId == EA::Variant::kTypeUint32) {
        result = *value->GetUint32();
        return true;
    }
    return false;
}
// The part of the scenario item UI before its palette item UI base.
class ScenarioItemModel : public EA::RefCountVTemplate<int>, public EA::COM::IUnknown32 {
public:
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual int GetKind();                                // +0x28
    virtual void v2c();
    virtual void SetItemKey(const EA::ResourceMan::Key& key);                  // +0x30
    virtual SW::cSPPaletteSwatch* CreateSwatch();                              // +0x34
    virtual void SetItemImage(const EA::ResourceMan::Key& key, bool clear);    // +0x38
    virtual void SetThumbnail(const EA::ResourceMan::Key& key, bool clear);    // +0x3c
    virtual void SetItemText(const wchar_t* text);                             // +0x40
    int m0c;
    int m10;
    unsigned int mIconType;                               // +0x14
    int m18[3];
};
class ScenarioItemUI : public ScenarioItemModel, public SP::cSPPaletteItemUI, public EA::Messaging::IHandler {
public:
    virtual void Init(SP::cSPPaletteItem* item, EA::UTFWin::IWindow* parent, EA::UTFWin::IWindow* dragWindow, SP::cSPPaletteInfo* info);
    virtual bool DoMessage(EA::UTFWin::IWindow* window, const EA::UTFWin::Message& message);  // 0x00ece200
    void UpdateZoom();                                    // 0x00ecdfc0
    void SetMode(int mode);                               // 0x00ece140
    EA::AutoRefCount<ScenarioPaletteItem> mItem;          // +0x48
    EA::AutoRefCount<SW::cSPPaletteSwatch> mSwatch;       // +0x4c
    EA::AutoRefCount<cSPUILayout> mpLayout;               // +0x50
    EA::AutoRefCount<EA::UTFWin::Image> mImage;           // +0x54
    EA::AutoRefCount<EA::UTFWin::IWindow> mButton;        // +0x58
    EA::AutoRefCount<EA::UTFWin::IWindow> mPreview;       // +0x5c
    EA::AutoRefCount<EA::UTFWin::IWindow> mCostWindow;    // +0x60
    float mZoom;                                          // +0x64
    bool mInitialized;                                    // +0x68
};
static inline EA::UTFWin::IWinProc* GetWinProc(ScenarioItemUI* item)  // 0x00ecdc40, inlined here
{
    return item ? (EA::UTFWin::IWinProc*)static_cast<EA::COM::IUnknown32*>(static_cast<ScenarioItemModel*>(item))->AsInterface((EA::COM::InterfaceId)0xee3f516e) : 0;
}
namespace SPUIHelpers {
EA::UTFWin::Image* GetWindowImage(EA::UTFWin::IWindow* window, int index);  // 0x008067f0
void SetWindowAreaToParent(EA::UTFWin::IWindow* window);  // 0x00806bf0
}
unsigned int ResourceKeyToIcon(const EA::ResourceMan::Key& key);              // 0x00eece20
EA::ResourceMan::Key ResourceTypeToKey(const EA::ResourceMan::Key& key);      // 0x00eeca60
namespace EA { namespace Messaging { Server* GetServer(); } }  // 0x00883860

// @ 0x00eceab0
void ScenarioItemUI::Init(SP::cSPPaletteItem* item, EA::UTFWin::IWindow* parent, EA::UTFWin::IWindow* dragWindow, SP::cSPPaletteInfo* info)
{
    mItem = (ScenarioPaletteItem*)item;

    EA::AutoRefCount<cPropertyList> itemProperties;
    SP::PropertyManager()->GetPropertyList(item->mItemKey.mInstance, item->mItemKey.mGroup, itemProperties.AsPPTypeParam());
    if (!itemProperties)
        return;
    itemProperties->SetProperty(0x4adb304, FixedTypeVariant(true));
    itemProperties->SetProperty(0x57fb25a, FixedTypeVariant(0x71fa7d3fu));
    if (itemProperties->HasProperty(0xce1bb926))
        GetUintProperty(itemProperties, 0xce1bb926, mIconType);

    mpLayout = new ("UI/scenario/ui_item_layout", 0, 0, 0, 0) cSPUILayout();
    unsigned int layoutID = 0;
    GetUintProperty(itemProperties, 0x2329edbb, layoutID);
    bool loaded = mpLayout->Init(EA::ResourceMan::Key(layoutID, 0x510a95b, 0x40464100), false, 0x5b598fa);
    if (!loaded)
        loaded = mpLayout->Init(EA::ResourceMan::Key(0x69f5c2b5, 0x510a95b, 0x40464100), false, 0x5b598fa);
    if (!loaded)
        return;

    mItem->SetWinProc(GetWinProc(this));
    EA::UTFWin::IWindow* const area = mpLayout->FindWindowByID(0x4a1cb70, true);
    mButton = mpLayout->FindWindowByID(0x4a1cb6e, true);
    mButton->AddProc(this);
    mPreview = mpLayout->FindWindowByID(0x7ad1500, true);
    mCostWindow = mpLayout->FindWindowByID(0x7ac18b8, true);
    mImage = SPUIHelpers::GetWindowImage(mButton, 0);
    mpLayout->SetParentWin(parent, true, 0x5b598fa);
    SP::cSPPaletteItemUI::Init(item, parent, dragWindow, info);
    SPUIHelpers::SetWindowAreaToParent(area);

    SW::cSPPaletteSwatch* const swatch = CreateSwatch();
    mSwatch = swatch;
    swatch->Init((const SW::Key*)&mItem->mItemKey, (SW::IWindow*)mButton.mpObject, (int)dragWindow, 0x72abb02,
                 (SW::cSwatchItemInfo*)mItem.mpObject, (SW::cSPPaletteInfo*)info, true);
    swatch->m100 = 0x71fa7d3f;
    swatch->SetShowName(false);
    FUN_00ece920();
    UpdateZoom();

    const unsigned int icon = ResourceKeyToIcon(mItem->mItemKey);
    if ((icon == 0xc7fdcb1e || icon == 0x6031c03a || icon == 0xe137ff08 || icon == 0x7998ce71 || icon == 0xcf56099a) &&
        ResourceTypeToKey(mItem->mItemKey).mInstance != 0) {
        SetMode(1);
        SetItemKey(mItem->mItemKey);
        SetItemImage(mItem->mItemKey, false);
        SetThumbnail(mItem->mThumbnailKey, false);
    } else {
        SetMode(0);
    }
    SetItemText(L"");
    ((PaletteStore*)SP::SwatchManager())->Set((int)(SW::cSPPaletteSwatch*)mSwatch, 5.0f);
    EA::Messaging::GetServer()->AddHandler(this, 0x72304d0);
}

// @ 0x00ecefc0
void SwatchRecvUI::M_00ecefc0(int param_2, int param_3)
{
    void* value = mpValue;
    if (value != 0) {
        K1_S00ECEAB0(value, 0x24, param_2);
        void* updatedValue = mpValue;
        ((ValueSink_s00ecefc0*)(void*)SP::SwatchManager())->SetValue((int)updatedValue, 5.0f);
    }
    (void)param_3;
}

struct SwatchWinFinder_ed10b0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void* FindWindow(int id);  // slot 3 (+0xc)
};

// ---- shared declarations for the moved 0x00ecf000..0x00ecfc40 functions of this object
extern "C" void  __cdecl FUN_005f0c60(int a, int b);
extern "C" int   __cdecl FUN_00ece3b0(int a);
extern "C" int*  __cdecl cSPUILayout_FindWindowByID3(void* layout, int id);
extern "C" void  __cdecl FUN_00ef0b30();
extern "C" void* __cdecl GetManager_00957f30();
extern float g_1489588;                                   // 0x01489588
extern "C" const wchar_t g_emptyString16_s00ecfb40[];     // 0x01667bac


struct ValueSink_s00eceab0 { void SetValue(int v, float f); };      // 0x005f0c60
struct H834a00_s00eceab0 { void fn(int arg); };                    // 0x00834a00
struct TextZoomName_s00eceab0 { void Deactivate(unsigned a); };    // 0x00834c60
struct SwatchMsgHandler_s00eceab0 {
    bool FUN_00ecf6d0(int msg, int arg2, int arg3);
    bool FUN_00ecf800(int msg, int arg2, int arg3);
};
typedef void (__thiscall* FnSetFlag_s00ecfb40)(void*, int, bool);  // IWindow::SetFlag, slot 0x7c
extern "C" int   __cdecl FUN_00ece410(void* p);

struct VerbDescription_s00ecfb40 {
    int mId;
    unsigned int mLowBits : 14;
    unsigned int mHasTray : 1;
    unsigned int mMidBits : 3;
    unsigned int mHidden : 1;
    bool HasTray() const { return mHasTray; }
    bool IsHidden() const { return mHidden; }
};
struct cSelectionServer_s00ecfb40 {
    void* mUnk00;
    unsigned char HasComplexityLeft(int);                          // 0x00f3ec90
    unsigned char HasTerraformComplexityLeft(int);                     // 0x00f326d0
    void* Lookup(int);                                      // 0x00f3e8a0
    void GetPairA(void**, void**);                          // 0x00f25110
    void GetPairB(void**, void**);                          // 0x00f25190
    bool FinalizeString(WStr *);                            // 0x00f28b80
};
struct cTrayBase_s00ecfb40 {
    char pad00[0x10];
    int mDescriptionId;                                     // 0x10
    void Rebind();                                          // 0x00ecf000
    void Refresh();                                         // 0x00ece790
};
struct cVerbTrayPage_s00ecfb40 {
    char pad00[0x28];
    void* mpDescription;                                    // 0x28
    cSPUILayout* mpLayout;                        // 0x2c
    char pad30[0x0c];
    void* mpRenderTarget;                                   // 0x3c
    char pad40[4];
    unsigned char mActive;                                  // 0x44
    void Refresh(int);                                      // 0x00ecfb40
    void RefreshAndFlush(int);                              // 0x00ecfd90
};
struct cPageControls_s00ecfb40 {
    void** mpVtbl;
    char pad04[0x0c];
    int mPageId;                                            // 0x10
    char pad14[0x3c];
    cSPUILayout* mpLayout;                        // 0x50
    char pad54[0x14];
    unsigned char mInitialized;                             // 0x68
    void RefreshFromSelection();                            // 0x00ecfc40
    void SetPageId(int);                                    // 0x00ecfdb0
    void OnChanged();                                       // 0x00ecfdf0
    void RefreshInner();                                    // 0x00ecf940
    void Rebind();                                          // 0x00ecf000
};

#define K0_S00ECEAB0(p, off) ((int(__thiscall*)(void*))((*(void***)(p))[(off) / 4]))(p)
#define K1_S00ECEAB0(p, off, a) ((int(__thiscall*)(void*, int))((*(void***)(p))[(off) / 4]))(p, a)
#define C2B_S00ECEAB0(p, off, a, b) ((void(__thiscall*)(void*, int, bool))((*(void***)(p))[(off) / 4]))(p, a, b)
#define C2_W_S00ECEAB0(p, a, b) ((void(__thiscall*)(void*, int, bool))((*(void***)(p))[0x7c / 4]))(p, a, b)

static inline void SetWinFlag_s00eceab0(void* base, unsigned id, bool flag)
{
    if (*(char*)((char*)base + 0x79) == 0) {
        void* w = ((cSPUILayout*)*(void**)((char*)base + 0x50))->FindWindowByID(id, true);
        if (w)
            ((FnSetFlag_s00ecfb40)(*(void***)w)[0x7c / 4])(w, 1, flag);
    }
}

struct SwatchInner_s00eceab0 { unsigned char pad00[4]; unsigned int mFlags; };
struct SwatchValue_s00eceab0 { unsigned char pad00[0x118]; SwatchInner_s00eceab0* mpInner; };
struct SwatchMessage_s00eceab0 {
    unsigned char pad00[0x10];
    void* mpValue;
    unsigned char pad14[4];
    int mnArg18;
    unsigned char pad1c[4];
    void* mpOwner;
};
struct SwatchRecvUI_s00eceab0 {
    unsigned char pad00[0x48];
    void* mpOwner;                 // 0x48
    void* mpValue;                 // 0x4c
    void* mpLayout;                // 0x50
    unsigned char pad54[8];
    void* mpTargetA;               // 0x5c
    void* mpTargetB;               // 0x60
    unsigned char pad64[4];
    unsigned char mbFlag;          // 0x68
    unsigned char pad69[0x10];
    unsigned char mbHidden;        // 0x79
    void Notify(int);              // 0x00ece140
    void Refresh();                // 0x00ecf000
};
struct SwatchMsgTarget_s00eceab0 { bool FUN_00ecf0f0(int, int); };

struct il2c_vc0_s00ecf000 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc1_s00ecf000 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc2_s00ecf000 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc3_s00ecf000 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc4_s00ecf000 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc5_s00ecf000 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
// @ 0x00ecf000
void SwatchRecvUI_s00eceab0::Refresh()
{
    unsigned char t1009;
    int v_l16[4];
    int t1004 = *(int*)((char*)(*(int*)&mpValue) + 280);
    do {
        if (t1004 != 0) {
            int t1005 = *(int*)((char*)t1004 + 4);
            if ((unsigned char)((unsigned char)((unsigned int)t1005 >> 14) & (unsigned char)1) != (unsigned char)0) {
                if ((unsigned char)((unsigned char)((unsigned int)t1005 >> 18) & (unsigned char)1) == (unsigned char)0) {
                    t1009 = 0;
                    break;
                }
            }
        }
        t1009 = 1;
    } while (0);
    int t1010 = *(int*)&mpTargetA;
    mbFlag = (unsigned char)t1009;
    if (t1009 != 0) {
        if (t1010 != 0) {
            int t1018 = ((int)((il2c_vc0_s00ecf000*)t1010)->s12()) & 16777215;
            ((il2c_vc1_s00ecf000*)mpTargetA)->s23((int)(((int)(t1018 + 1342177280))));
        }
        int t1024 = *(int*)&mpTargetB;
        if (t1024 != 0) {
            ((il2c_vc2_s00ecf000*)t1024)->s31(1, 1);
            float t15 = (float)SPUIHelpers::GetElapsedSeconds();
            (*(float*)&v_l16[3]) = (float)((-(t15 + t15)));
            *(float*)&v_l16[0] = (float)(float)0;
            (*(float*)&v_l16[1]) = (float)(float)0;
            (*(float*)&v_l16[2]) = (float)(float)(1.0f);
            SetWindowRotation((UIWindowInterface *)(*(int*)&mpTargetB), (F4 const *)((unsigned int)&v_l16));
        }
    } else {
        if (t1010 != 0) {
            int t1048 = ((int)((il2c_vc3_s00ecf000*)t1010)->s12()) & 16777215;
            ((il2c_vc4_s00ecf000*)mpTargetA)->s23((int)(((int)(t1048 + (-16777216)))));
        }
        int t1054 = *(int*)&mpTargetB;
        if (t1054 != 0) {
            ((il2c_vc5_s00ecf000*)t1054)->s31(1, 0);
        }
    }
    (((PaletteSwatch_ece140*)this)->*reinterpret_cast<void (PaletteSwatch_ece140::*)(unsigned char)>(&PaletteSwatch_ece140::SetMode))((unsigned char)(((unsigned char)((int)mbFlag == 0))));
}

struct il2c_vc0_s00ecf0f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int);
};
struct il2c_vc1_s00ecf0f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int, int);
};
// @ 0x00ecf0f0
bool SwatchMsgTarget_s00eceab0::FUN_00ecf0f0(int param_2, int param_3)
{
    if ((int)param_2 != 119735504) {
        return false;
    }
    int t1003 = *(int*)((char*)param_3 + 32);
    int t1004 = *(int*)((char*)param_3 + 16);
    if (t1003 != 0) {
        if (*(int*)t1004 != 0) {
            if (t1003 == *(int*)((char*)this + 4)) {
                int t1008 = (int)this + (-68);
                ((il2c_vc0_s00ecf0f0*)t1008)->s12(t1004);
                ((SwatchRecvUI_s00eceab0*)t1008)->Refresh();
                ((il2c_vc1_s00ecf0f0*)t1008)->s15(*(int*)((char*)param_3 + 24), 0);
                return true;
            }
        }
    }
    return false;
}


// @ 0x00ecf320
extern "C" char g_13ffd30[];                              // 0x013ffd30 "UI/TextZoomName"
struct SwatchLoader_s00ecf320 { __declspec(noinline) void FUN_00eceab0(int a, int b, int c, int d) throw(); };   // 0x00eceab0
bool __cdecl FUN_00807d30(void* window, bool (__cdecl* visit)(void*, void*), void* arg);   // 0x00807d30
bool __cdecl FUN_00ecd9a0(void* window, void* arg);       // 0x00ecd9a0
struct ResourceKey3_s00ecf320 { unsigned int mInstance; unsigned int mType; unsigned int mGroup; };
struct TextZoomName_s00ecf320 {                           // UI::TextZoomName
    virtual void v0();
    virtual void AddRef();                                // +0x04
    virtual void Release();                               // +0x08
    char pad04[0x70];
    TextZoomName_s00ecf320() throw();                     // 0x008345c0
    void SetTargetWindow(int win, int a, int b, int c, ResourceKey3_s00ecf320 key);   // 0x00834fa0
};
struct SwatchMsgHandler {
    void FUN_00ecf320(int a, int b, int c, int d);
};

// Declarations the functions below use (from s00eceab0.cpp).
// distinct vtable data addresses used by the cSPScenarioSwatchEditItemUI ctor
extern char vtbl_13fa72c[];

extern char vtbl_13fa768[];

extern char vtbl_13fa750[];

extern char vtbl_1489838[];

extern char vtbl_1489824[];

extern char vtbl_14897f4[];

extern char vtbl_14897d8[];

extern char vtbl_14899e0[];

extern char vtbl_14897d0[];

extern char vtbl_1489750[];

extern char vtbl_1489738[];

// ctor helpers for the two members at +0x80 (thiscall, ret 8)
struct MemberCtor560 { void ctor(int a, int b); };


struct SwatchItemBase { void ctor(); };

// ============================================================ 0x00ecf150 (ctor)
// @ 0x00ecf150
int* __fastcall FUN_00ecf150(int* param_1)
{
    ((SwatchItemBase*)param_1)->ctor();
    param_1[0x1c] = (int)vtbl_13fa72c;
    _ReadWriteBarrier();
    param_1[0x1b] = (int)vtbl_13fa768;
    _ReadWriteBarrier();
    param_1[0x1c] = (int)vtbl_13fa750;
    _ReadWriteBarrier();
    param_1[0x1d] = 0;
    _ReadWriteBarrier();
    param_1[0] = (int)vtbl_1489838;
    param_1[2] = (int)vtbl_1489824;
    param_1[9] = (int)vtbl_14897f4;
    param_1[0xc] = (int)vtbl_14897d8;
    param_1[0xd] = (int)vtbl_14899e0;
    param_1[0x11] = (int)vtbl_14897d0;
    param_1[0x1b] = (int)vtbl_1489750;
    param_1[0x1c] = (int)vtbl_1489738;
    *((char*)param_1 + 0x78) = 0;
    *((char*)param_1 + 0x79) = 0;
    *(volatile int*)&param_1[0x1f] = 0;
    ((MemberCtor560*)((char*)param_1 + 0x80))->ctor(4, 0);
    ((EA::LimitStopwatch*)((char*)param_1 + 0x80))->SetTimeLimit(0, 0);
    return param_1;
}

extern char vtbl_1489a50[], vtbl_1489a3c[], vtbl_1489a0c[], vtbl_14899f0[];
extern char vtbl_1489960[], vtbl_1489948[];
// @ 0x00ed1250
__declspec(noinline) SP::Ed1880Ext* SP::Ed1880Ext::Ctor_00ed1250()
{
    int* object = (int*)this;
    FUN_00ecf150(object);
    object[0] = (int)vtbl_1489a50;
    object[2] = (int)vtbl_1489a3c;
    object[9] = (int)vtbl_1489a0c;
    object[0xc] = (int)vtbl_14899f0;
    object[0xd] = (int)vtbl_14899e0;
    object[0x11] = (int)vtbl_14897d0;
    object[0x1b] = (int)vtbl_1489960;
    object[0x1c] = (int)vtbl_1489948;
    object[4] = (int)0xfffffffe;
    object[5] = (int)0xe34e8a60;
    return this;
}

void SwatchMsgHandler::FUN_00ecf320(int a, int b, int c, int d)
{
    char* self = (char*)this;
    ((SwatchLoader_s00ecf320*)this)->FUN_00eceab0(a, b, c, d);
    if (*(void**)(self + 0x1c) != 0) {
        char* outer = self - 0x24;
        FUN_00807d30(*(void**)(self + 0x1c), FUN_00ecd9a0, outer ? outer + 0x6c : 0);
    }
    TextZoomName_s00ecf320* nw;
    void* mem = operator new[](0x78, g_13ffd30, 0, 0, 0, 0);
    if (mem != 0)
        nw = new (mem) TextZoomName_s00ecf320();
    else
        nw = 0;
    TextZoomName_s00ecf320* cur = *(TextZoomName_s00ecf320**)(self + 0x58);
    if (nw != cur) {
        if (nw)
            nw->AddRef();
        *(TextZoomName_s00ecf320**)(self + 0x58) = nw;
        if (cur)
            cur->Release();
    }
    int* w = (int*)((cSPUILayout*)*(void**)(self + 0x2c))->FindWindowByID(0x79591e0, true);
    ResourceKey3_s00ecf320 key = { 0, 0, 0 };
    const int u = w ? K1_S00ECEAB0(w, 0xc, 0xf15f4bd) : 0;
    (*(TextZoomName_s00ecf320**)(self + 0x58))->SetTargetWindow(u, 0, 0, 0, key);
}

// The message about a scenario item dropped on another one (0x28 bytes).
struct cPaletteItemMessage {
    cPaletteItemMessage();                                // 0x005c1280
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
    void* mHandlerVtbl;
    int mRefCount;
    unsigned int mID;                                     // +0x0c
    char pad10[0x10];
    SW::ARCExt<EA::UTFWin::IWinProc> mTargetProc;         // +0x20
    SW::ARCExt<EA::UTFWin::IWinProc> mDraggedProc;        // +0x24
};
struct ScenarioDropMessageRef {
    ScenarioDropMessageRef(cPaletteItemMessage* message) : mpObject(message) { if (message) message->AddRef(); }  // 0x0061df40
    ~ScenarioDropMessageRef() { mpObject->Release(); }
    cPaletteItemMessage* operator->() const { return mpObject; }
    cPaletteItemMessage* mpObject;
};
// The drag state the window messages 0x7be2442..0x7be2447 point to.
struct ScenarioDragWindow {
    int mFlags;
    SW::ARCExt<EA::UTFWin::IWindow> mDropWindow;          // +0x04
    char pad08[8];
    bool mShowDragWindow;                                 // +0x10
};
struct ScenarioDragInfo {
    char pad00[0x14];
    ScenarioDragWindow* mpDragWindow;                     // +0x14
    int pad18;
    int* mpSource;                                        // +0x1c
};
struct ScenarioDragMessage {
    char pad00[8];
    unsigned int mType;                                   // +0x08
    char pad0c[0xc];
    ScenarioDragInfo* mpDragInfo;                         // +0x18
};
struct ScenarioTextWinProc { bool DoMessage(EA::UTFWin::IWindow* window, const EA::UTFWin::Message& message); };  // 0x00950ef0
class ScenarioDropItemUI : public ScenarioItemUI {
public:
    virtual void v44();
    virtual const wchar_t* GetDropMaterial(bool canDrop);  // +0x48
    virtual bool DoMessage(EA::UTFWin::IWindow* window, const EA::UTFWin::Message& message);
    ScenarioTextWinProc mTextWinProc;                     // +0x6c
};
struct ScenarioGame { void FUN_00ef0b30(); };             // 0x00ef0b30
EA::UTFWin::IWinProc* GetScenarioWinProc(ScenarioDropItemUI* item);  // 0x00ecdc40
namespace SPUIHelpers { void SetWindowSPMaterial(EA::UTFWin::IWindow* window, const wchar_t* material, bool enable); }  // 0x00808ad0

// @ 0x00ecf400
bool ScenarioDropItemUI::DoMessage(EA::UTFWin::IWindow* window, const EA::UTFWin::Message& message)
{
    ScenarioDragInfo* const dragInfo = ((const ScenarioDragMessage&)message).mpDragInfo;
    switch (((const ScenarioDragMessage&)message).mType) {
    case 0x7be2444: {
        ScenarioDropItemUI* const dragged = (ScenarioDropItemUI*)FUN_00ece3b0(dragInfo->mpSource);
        if (dragged)
            ((PaletteStore*)SP::SwatchManager())->Set((int)(SW::cSPPaletteSwatch*)dragged->mSwatch, 120.0f);
        ((ScenarioGame*)gpGlobalUI)->FUN_00ef0b30();
        if (dragged && dragged == this)
            break;
        EA::UTFWin::IWindow* const dropWindow = mpLayout->FindWindowByID(0x4a1cb70, true);
        const bool canDrop = FUN_00ece410((CompareRecord*)this, (CompareRecord*)dragged);
        const wchar_t* const material = GetDropMaterial(canDrop);
        if (material && wcslen(material))
            SPUIHelpers::SetWindowSPMaterial(dropWindow, material, true);
        return true;
    }
    case 0x7be2446: {
        ScenarioDropItemUI* const dragged = (ScenarioDropItemUI*)FUN_00ece3b0(dragInfo->mpSource);
        if (dragged) {
            ((PaletteStore*)SP::SwatchManager())->Set((int)(SW::cSPPaletteSwatch*)dragged->mSwatch, 120.0f);
            if (dragged == this)
                break;
        }
        EA::UTFWin::IWindow* const dropWindow = mpLayout->FindWindowByID(0x4a1cb70, true);
        SPUIHelpers::SetWindowSPMaterial(dropWindow, L"ui_material_default", true);
        return true;
    }
    case 0x7be2447: {
        ScenarioDropItemUI* const dragged = (ScenarioDropItemUI*)FUN_00ece3b0(dragInfo->mpSource);
        if (dragged) {
            ((PaletteStore*)SP::SwatchManager())->Set((int)(SW::cSPPaletteSwatch*)dragged->mSwatch, 5.0f);
            if (dragged == this)
                break;
        }
        if (FUN_00ece410((CompareRecord*)this, (CompareRecord*)dragged)) {
            ScenarioDropMessageRef dropMessage(new ("App", 0, 0, 0, 0) cPaletteItemMessage());
            dropMessage->mID = 0x7c7b9bb;
            dropMessage->mTargetProc = GetScenarioWinProc(this);
            dropMessage->mDraggedProc = GetScenarioWinProc(dragged);
            SP::MessageServer()->MessagePost(dropMessage->mID, (EA::Messaging::IMessageRC*)dropMessage.mpObject, 0, 0);
            RecordEvent2(0x13bed0aa, GetRecorderState());
        }
        return true;
    }
    case 0x7be2442: {
        ScenarioDropItemUI* const dragged = (ScenarioDropItemUI*)FUN_00ece3b0(dragInfo->mpSource);
        if (dragged) {
            ((PaletteStore*)SP::SwatchManager())->Set((int)(SW::cSPPaletteSwatch*)dragged->mSwatch, 120.0f);
            if (dragged != this && FUN_00ece410((CompareRecord*)this, (CompareRecord*)dragged)) {
                dragInfo->mpDragWindow->mDropWindow = mpLayout->FindWindowByID(0x4a1cb70, true);
                dragInfo->mpDragWindow->mShowDragWindow = false;
                return true;
            }
        }
        return true;
    }
    }
    if (mTextWinProc.DoMessage(window, message))
        return true;
    return ScenarioItemUI::DoMessage(window, message);
}

// @ 0x00ecf6d0
bool SwatchMsgHandler_s00eceab0::FUN_00ecf6d0(int msg, int arg2, int arg3)
{
    (void)arg2; (void)arg3;
    char* param_1 = (char*)this;
    if (K0_S00ECEAB0((void*)msg, 0x1c) == (int)0x4a1cb6e) {
        int u = *(int*)(param_1 - 0x20);
        ((ValueSink_s00eceab0*)SP::SwatchManager())->SetValue(u, 1.0e12f);
    }
    char* base = param_1 - 0x6c;
    bool b = true;
    if (K0_S00ECEAB0(base, 0x28) == (int)0x867a9ee9)
        b = false;
    SetWinFlag_s00eceab0(base, 0x7b6b2cd, *(int*)(param_1 - 0x5c) != -1);
    SetWinFlag_s00eceab0(base, 0x4a1cb6d, *(int*)(param_1 - 0x5c) != -1);
    SetWinFlag_s00eceab0(base, 0x73272b0, b);
    SetWinFlag_s00eceab0(base, 0x7464588, *(int*)(param_1 - 0x5c) != -1);
    if (!*(char*)(param_1 + 0xc))
        ((H834a00_s00eceab0*)*(int*)(param_1 + 0x10))->fn(0);
    *(char*)(param_1 + 0xc) = 1;
    return false;
}

struct il2c_vc0_s00ecf800 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc1_s00ecf800 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual int s18(int);
};
struct il2c_vc2_s00ecf800 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61();
    virtual int s62(int);
};
struct il2c_vc3_s00ecf800 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc4_s00ecf800 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc5_s00ecf800 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc6_s00ecf800 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
extern "C" int __cdecl FUN_00401020(...);
struct C_005f0c60_s00ecf800 { void FUN_005f0c60(unsigned int, float); };
// @ 0x00ecf800
bool SwatchMsgHandler_s00eceab0::FUN_00ecf800(int msg, int arg2, int arg3)
{
    int t1002, t1009, t1013, t1023, t1026, t1029, t1033, t1043, t1053, t1063;
    t1002 = (int)this;
    if (((int)((il2c_vc0_s00ecf800*)msg)->s7()) == 77712238) {
        t1009 = *(int*)((char*)t1002 - 32);
        ((C_005f0c60_s00ecf800*)(((int)SP::SwatchManager())))->FUN_005f0c60(t1009, (float)((float)(5.0f)));
    }
    t1023 = (int)((il2c_vc1_s00ecf800*)(int)GetManager_00957f30())->s18(1);
    if (t1023 == 0 || (t1026 = (int)(*(int*)((char*)t1002 - 44)), t1029 = (int)((il2c_vc2_s00ecf800*)t1026)->s62(t1023), (unsigned char)t1029 == (unsigned char)0)) {
        if (*(unsigned char*)((char*)t1002 + 13) == 0) {
            t1033 = (int)((cSPUILayout*)*(int*)((char*)t1002 - 28))->FindWindowByID(129413837, true);
            if (t1033 != 0) {
                ((il2c_vc3_s00ecf800*)t1033)->s31(1, 0);
            }
            if (*(unsigned char*)((char*)t1002 + 13) == 0) {
                t1043 = (int)((cSPUILayout*)*(int*)((char*)t1002 - 28))->FindWindowByID(77712237, true);
                if (t1043 != 0) {
                    ((il2c_vc4_s00ecf800*)t1043)->s31(1, 0);
                }
                if (*(unsigned char*)((char*)t1002 + 13) == 0) {
                    t1053 = (int)((cSPUILayout*)*(int*)((char*)t1002 - 28))->FindWindowByID(120746672, true);
                    if (t1053 != 0) {
                        ((il2c_vc5_s00ecf800*)t1053)->s31(1, 0);
                    }
                    if (*(unsigned char*)((char*)t1002 + 13) == 0) {
                        t1063 = (int)((cSPUILayout*)*(int*)((char*)t1002 - 28))->FindWindowByID(122045832, true);
                        if (t1063 != 0) {
                            ((il2c_vc6_s00ecf800*)t1063)->s31(1, 0);
                        }
                    }
                }
            }
        }
        ((TextZoomName_s00834a00*)*(int*)((char*)t1002 + 16))->Deactivate(0);
        *(unsigned char*)((char*)t1002 + 12) = 0;
    }
    return false;
}

#define C2_S00ECF910(p, off, a, b) ((void(__thiscall*)(void*, int, int))((*(void***)(p))[(off) / 4]))(p, a, b)

// @ 0x00ecf910
void SwatchRecvUI::M_00ecf910(int param_2, int param_3)
{
    if (mbHidden == 0) {
        cSPUILayout* layout = mpLayout;
        int* w = (int*)layout->FindWindowByID((unsigned)param_2, true);
        if (w)
            C2_S00ECF910(w, 0x7c, 1, param_3);
    }
}

struct il2c_vc0_s00ecf940 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, unsigned char);
};
struct il2c_vc1_s00ecf940 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc2_s00ecf940 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc3_s00ecf940 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc4_s00ecf940 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc5_s00ecf940 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc6_s00ecf940 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc7_s00ecf940 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct C_008105b0_s00ecf940 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00834a00_s00ecf940 { void FUN_00834a00(unsigned int); };
// @ 0x00ecf940
void cPageControls_s00ecfb40::RefreshInner()
{
    int v_l4;
    int t1003 = (int)this;
    unsigned char t1004 = (unsigned char)((int)mPageId == (int)((-1)));
    *(unsigned char*)&(v_l4) = (unsigned char)t1004;
    if (*(unsigned char*)((char*)t1003 + 121) == 0) {
        int t1006 = (int)((cSPUILayout*)((C_008105b0_s00ecf940*)(*(int*)&mpLayout)))->FindWindowByID(77712238, true);
        if (t1006 != 0) {
            ((il2c_vc0_s00ecf940*)t1006)->s31(1, (unsigned char)(unsigned char)((int)t1004 == 0));
        }
        if (*(unsigned char*)((char*)t1003 + 121) == 0) {
            int t1018 = (int)((cSPUILayout*)((C_008105b0_s00ecf940*)(*(int*)&mpLayout)))->FindWindowByID(121459872, true);
            if (t1018 != 0) {
                ((il2c_vc1_s00ecf940*)t1018)->s31(1, v_l4);
            }
        }
    }
    int il2c_f1 = 0;
    do {
        if (t1004 != 0) {
            if (*(unsigned char*)((char*)t1003 + 121) == 0) {
                int t1029 = (int)((cSPUILayout*)((C_008105b0_s00ecf940*)(*(int*)&mpLayout)))->FindWindowByID(129413837, true);
                if (t1029 != 0) {
                    ((il2c_vc2_s00ecf940*)t1029)->s31(1, 0);
                }
                if (*(unsigned char*)((char*)t1003 + 121) == 0) {
                    int t1039 = (int)((cSPUILayout*)((C_008105b0_s00ecf940*)(*(int*)&mpLayout)))->FindWindowByID(77712237, true);
                    if (t1039 != 0) {
                        ((il2c_vc3_s00ecf940*)t1039)->s31(1, 0);
                    }
                    if (*(unsigned char*)((char*)t1003 + 121) == 0) {
                        int t1049 = (int)((cSPUILayout*)((C_008105b0_s00ecf940*)(*(int*)&mpLayout)))->FindWindowByID(122045832, true);
                        if (t1049 != 0) {
                            ((il2c_vc4_s00ecf940*)t1049)->s31(1, 0);
                        }
                    }
                }
            }
        } else if (*(unsigned char*)((char*)t1003 + 120) != 0) {
            if (*(unsigned char*)((char*)t1003 + 121) == 0) {
                int t1059 = (int)((cSPUILayout*)((C_008105b0_s00ecf940*)(*(int*)&mpLayout)))->FindWindowByID(129413837, true);
                if (t1059 != 0) {
                    ((il2c_vc5_s00ecf940*)t1059)->s31(1, 1);
                }
                if (*(unsigned char*)((char*)t1003 + 121) == 0) {
                    int t1069 = (int)((cSPUILayout*)((C_008105b0_s00ecf940*)(*(int*)&mpLayout)))->FindWindowByID(77712237, true);
                    if (t1069 != 0) {
                        ((il2c_vc6_s00ecf940*)t1069)->s31(1, 1);
                    }
                    if (*(unsigned char*)((char*)t1003 + 121) == 0) {
                        int t1079 = (int)((cSPUILayout*)((C_008105b0_s00ecf940*)(*(int*)&mpLayout)))->FindWindowByID(122045832, true);
                        if (t1079 != 0) {
                            ((il2c_vc7_s00ecf940*)t1079)->s31(1, 1);
                        }
                    }
                }
            }
            if ((int)mPageId == (-1)) {
                break;
            }
            ((TextZoomName_s00834a00*)*(int*)((char*)t1003 + 124))->Deactivate(0);
            ((C_00834a00_s00ecf940*)*(int*)((char*)t1003 + 124))->FUN_00834a00(0);
        }
        if ((int)mPageId != (-1)) {
            il2c_f1 = 1;
            break;
        }
    } while (0);
    if (il2c_f1 == 0) {
        ((TextZoomName_s00834a00*)*(int*)((char*)t1003 + 124))->Deactivate(0);
    }
    FUN_00ece790((int *)t1003);
}

// @ 0x00ecfb40
void cVerbTrayPage_s00ecfb40::Refresh(int)
{
    if (!mActive)
        return;
    bool visible = false;
    if (*(int*)((char*)this - 0x14) == -1) {
        if (mpRenderTarget)
            ((FnSetFlag_s00ecfb40)(*(void***)mpRenderTarget)[0x7c / 4])(mpRenderTarget, 1, false);
        mActive = 0;
    } else {
        VerbDescription_s00ecfb40* desc = *(VerbDescription_s00ecfb40**)((char*)mpDescription + 0x118);
        visible = !(desc && desc->HasTray() && !desc->IsHidden());
        if (visible) {
            if (mpRenderTarget) {
                float t = SPUIHelpers::GetElapsedSeconds();
                float v[4];
                v[0] = 0.0f;
                v[1] = 0.0f;
                v[2] = 1.0f;
                v[3] = -(t + t);
                SetWindowRotation((UIWindowInterface *)mpRenderTarget, (const F4 *)v);
            }
        } else {
            ((cTrayBase_s00ecfb40*)((char*)this - 0x24))->Rebind();
        }
    }
    if (mpLayout) {
        unsigned int ids[3];
        ids[0] = 0x73d54a0;
        ids[1] = 0x73272b0;
        ids[2] = 0x4a1cb6d;
        for (unsigned int i = 0; i < 3; ++i) {
            unsigned int id = ids[i];
            void* w = mpLayout->FindWindowByID(id, true);
            if (w)
                ((FnSetFlag_s00ecfb40)(*(void***)w)[0x7c / 4])(w, 2, !visible);
        }
    }
}

// @ 0x00ecfc40

struct SelectionLocals_s00ecfc40 {
    void* second;
    void* pairA[3];
    void* pairB[3];
    const wchar_t* text[4];
};
void cPageControls_s00ecfb40::RefreshFromSelection()
{
    if (mPageId != -1) {
        cSelectionServer_s00ecfb40* server = *(cSelectionServer_s00ecfb40**)((char*)g_16c7aa4 + 0x74);
        void* first = server->Lookup(mPageId);
        ((void(__thiscall*)(void*, int))((*(void***)this)[0x30 / 4]))(this, (int)first);

        server = *(cSelectionServer_s00ecfb40**)((char*)g_16c7aa4 + 0x74);
        cSelectionServer_s00ecfb40* sel = (cSelectionServer_s00ecfb40*)server->Lookup(mPageId);

        SelectionLocals_s00ecfc40 local;
        sel->GetPairA(&local.pairA[0], &local.second);
        ((void(__thiscall*)(void*, int, int))((*(void***)this)[0x38 / 4]))(this, (int)&local.pairA[0], (int)local.second);

        sel->GetPairB(&local.pairB[0], &local.second);
        ((void(__thiscall*)(void*, int, int))((*(void***)this)[0x3c / 4]))(this, (int)&local.pairB[0], (int)local.second);

        local.text[0] = gEmptyString16;
        local.text[1] = gEmptyString16;
        local.text[2] = gEmptyString16 + 1;
        sel->FinalizeString((WStr *)((void**)&local.text[0]));
        ((void(__thiscall*)(void*, int))((*(void***)this)[0x40 / 4]))(this, (int)local.text[0]);

        this->Rebind();

        int span = ((int)local.text[2] - (int)local.text[0]) & 0xfffffffe;
        if (span > 2 && local.text[0])
            operator delete[]((void*)local.text[0]);
    }

    void* w = ((cSPUILayout*)mpLayout)->FindWindowByID(0x4a1cb6e, true);
    if (w)
        ((void(__thiscall*)(void*, int, int))((*(void***)w)[0x7c / 4]))(w, 1, mPageId != -1);
    mInitialized = 1;
}

// @ 0x00ed0030
void cEditorPage::Update(int delta)
{
    if (mpWinMeter && mpWinFrame) {
        void* win = LoadPointer(mpWinFrame);
        void* meter = win ? ((Fn1P)(*(void***)win)[0xc / 4])(win, (void*)0x10edf11) : 0;
        if (meter) {
            float pct = SseClamp(mPercent * 100.0f, 0.0f, 100.0f);
            ((Fn1F)(*(void***)meter)[4 / 4])(meter, pct);
        }
    }

    if (mFlag3c) {
        if (!mFlag3d) {
            mTimeCounter = 0;
            mFlag3d = 1;
        }
    }
    if (!mFlag3d)
        return;

    int half = g_complexityMax / 2;
    int v = mTimeCounter;
    float ratio;
    if (v < half)
        ratio = (float)(half - v) / (float)half;
    else
        ratio = (float)(v - half) / (float)half;

    void* frame = mpWinFrame;
    (*ColorSlot_s00ed0030(frame))(frame, ColorRGBAToU32(ColorRGBA_s00ed0030(g_colorR, g_colorG, g_colorB, ratio)));
    mTimeCounter += delta;

    if (mTimeCounter <= g_complexityMax)
        return;

    if (!mFlag3c && !mFlag3e) {
        void* frame = mpWinFrame;
        (*ColorSlot_s00ed0030(frame))(frame, ColorRGBToU32(&g_colorR));
        mFlag3d = 0;
        return;
    }

    mTimeCounter %= g_complexityMax;
    mFlag3e = 0;
}
// @ 0x00ed01a0
unsigned char cEditorPage::HandleMessage(int msg, void** data)
{
    if (((EA::UTFWin::IWindow*)mpWinSlider)->GetFlags() & 1) {
        switch (msg) {
        case 0x522f9cd: {
            if (*data) {
                void* res = ((Fn1P)(*(void***)(*data))[0xc / 4])(*data, (void*)0x31e56741);
                if (res && mpData) {
                    cDualString text;
                    text.Construct();
                    int r = ((Fn2I)(*(void***)mpData)[0x10 / 4])(mpData, (char*)res + 0x4c, 0);
                    if (r == 3) {
                        mFlag3c = 1;
                        mFlag3e = 0;
                    } else {
                        mFlag3c = 0;
                    }
                    text.second.Destroy();
                    text.first.Destroy();
                }
            }
            return 1;
        }
        case 0x522f9ce:
            mFlag3c = 0;
            return 1;
        case 0x78c406b: {
            mFlag3d = 1;
            mFlag3e = 1;
            break;
        }
        }
    }
    return 0;
}

// @ 0x00ed0260
void* cEditorPage::AsInterface(int id)
{
    void* slider = mpWinSlider;
    if (slider)
        return ((Fn2P)(*(void***)slider)[0x7c / 4])(slider, 1, id);
}

// @ 0x00ed02c0
cEditorPage::cEditorPage()
{
    mpLayout = 0;
    mpWinMeter = 0;
    mpWinFrame = 0;
    mpWinSlider = 0;
    mpData = 0;
    mPercent = 0.0f;
    mTimeCounter = 0;
    mFlag3c = 0;
    mFlag3d = 0;
    mFlag3e = 0;
    mpRollover = 0;
    mpServer = 0;
    mpHandler = 0;
    mpMsgIds = 0;
    mMsgCount = 0;
    mMsgUser = 0;
}
// @ 0x00ed0340
cEditorPage::~cEditorPage() throw()
{
    _ReadWriteBarrier();
    if (mpServer) {
        void* server = mpServer;
        mpServer = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)mpHandler, (const unsigned int*)mpMsgIds, (unsigned int)mMsgCount, (int)mMsgUser);
    }
    if (mpRollover)
        ((Fn0)(*(void***)mpRollover)[4 / 4])(mpRollover);
    if (mpData) {
        cRefCounted* p = (cRefCounted*)mpData;
        int count = (*(volatile int*)&p->mRefCount += -1);
        if (count == 0) {
            p->mRefCount = 1;
            _ReadWriteBarrier();
            ((Fn1)(*(void***)p)[0 / 4])(p, 1);
        }
    }
    if (mpWinSlider)
        ((Fn0)(*(void***)mpWinSlider)[4 / 4])(mpWinSlider);
    if (mpWinFrame)
        ((Fn0)(*(void***)mpWinFrame)[4 / 4])(mpWinFrame);
    if (mpWinMeter)
        ((Fn0)(*(void***)mpWinMeter)[4 / 4])(mpWinMeter);
    if (mpLayout)
        ((Fn0)(*(void***)mpLayout)[8 / 4])(mpLayout);
}

// @ 0x00ed0400
void cEditorPage::Init(void* parent, void* source)
{
    AssignRef_s00ed0400(mpData, (IRefData_s00ed0400*)source);

    void* mem = operator new[](0x18, kEditorAllocName, 0, 0, 0, 0);
    cSPUILayout* dialog = mem ? new (mem) cSPUILayout() : 0;
    AssignRef_s00ed0400(mpLayout, (IRefLayout_s00ed0400*)dialog);

    unsigned int key[3];
    key[0] = 0xc01318c2;
    key[1] = 0x510a95b;
    key[2] = 0x40464100;
    ((cSPUILayout*)mpLayout)->Init(*(const EA::ResourceMan::Key*)key, true, 0x5b598fa);
    ((cSPUILayout*)mpLayout)->SetParentWin((EA::UTFWin::IWindow*)parent, true, 0x5b598fa);

    EA::UTFWin::IWindow* win = ((cSPUILayout*)mpLayout)->FindWindowByID(0x330c1ca5, true);
    AssignRef_s00ed0400(mpWinSlider, (IRefWindow_s00ed0400*)win);
    if (mpWinSlider)
        ((Fn2)(*(void***)mpWinSlider)[0x7c / 4])(mpWinSlider, 1, 1);

    win = ((cSPUILayout*)mpLayout)->FindWindowByID(0x530c12d0, true);
    AssignRef_s00ed0400(mpWinMeter, (IRefWindow_s00ed0400*)win);

    win = ((cSPUILayout*)mpLayout)->FindWindowByID(0x5bad010, true);
    AssignRef_s00ed0400(mpWinFrame, (IRefWindow_s00ed0400*)win);

    if (mpWinMeter) {
        float* area = (float*)((Fn0P)(*(void***)mpWinMeter)[0x34 / 4])(mpWinMeter);
        mRect[0] = area[0];
        mRect[1] = area[1];
        mRect[2] = area[2];
        mRect[3] = area[3];
    }

    mem = operator new[](0x78, kEditorAllocName, 0, 0, 0, 0);
    cVerbIconRollover* roll = mem ? ((cVerbIconRollover*)mem)->Construct() : 0;
    AssignRef_s00ed0400(mpRollover, (IRefWindow_s00ed0400*)roll);
    ((Fn0)(*(void***)mpRollover)[0x1c / 4])(mpRollover);

    if (mpWinFrame)
        ((Fn1)(*(void***)mpWinFrame)[0x104 / 4])(mpWinFrame, (int)this);

    void* handler = (char*)this + 4;
    void* server = SP::MessageServer();
    mpServer = server;
    mpHandler = handler;
    mpMsgIds = &g_msgIds;
    mMsgCount = 3;
    mMsgUser = 0;
    if (server && handler) {
        for (unsigned int i = 0; i < 3; ++i)
            ((Fn2)(*(void***)server)[0x24 / 4])(server, (int)handler, (int)g_msgIds[i]);
    }
}

// @ 0x00ed0660
void cEditorPage::Shutdown()
{
    if (mpServer) {
        void* server = mpServer;
        mpServer = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)mpHandler, (const unsigned int*)mpMsgIds, (unsigned int)mMsgCount, (int)mMsgUser);
    }
    if (mpWinSlider) {
        void* p = mpWinSlider;
        mpWinSlider = 0;
        ((Fn0)(*(void***)p)[4 / 4])(p);
    }
    if (mpWinFrame) {
        void* p = mpWinFrame;
        mpWinFrame = 0;
        ((Fn0)(*(void***)p)[4 / 4])(p);
    }
    if (mpWinMeter) {
        void* p = mpWinMeter;
        mpWinMeter = 0;
        ((Fn0)(*(void***)p)[4 / 4])(p);
    }
    if (mpLayout) {
        ((cSPUILayout*)mpLayout)->Shutdown(1);
        if (mpLayout) {
            void* p = mpLayout;
            mpLayout = 0;
            ((Fn0)(*(void***)p)[8 / 4])(p);
        }
    }
    if (mpRollover) {
        ((Fn0)(*(void***)mpRollover)[0x24 / 4])(mpRollover);
        if (mpRollover) {
            void* p = mpRollover;
            mpRollover = 0;
            ((Fn0)(*(void***)p)[4 / 4])(p);
        }
    }
    if (mpData) {
        cRefCounted* p = (cRefCounted*)mpData;
        mpData = 0;
        int count = --*(volatile int*)&p->mRefCount;
        if (count == 0) {
            p->mRefCount = 1;
            _ReadWriteBarrier();
            ((Fn1)(*(void***)p)[0 / 4])(p, 1);
        }
    }
}

// @ 0x00ed0750
unsigned char cEditorPage::HandleEvent(int, void* evp)
{
    int* ev = (int*)evp;
    if (ev[2] == 10 && ev[3] == 1) {
        if ((void*)ev[6] == LoadPointer(mpWinFrame)) {
            const bool hasRollover = LoadPointer(mpRollover) != 0;
            if (hasRollover) {
                cStringValue nameStr(0x81219557, 0x5f110b3, 0);
                cStringValue descStr(0x81219557, 0x5f110b4, 0);
                cWStringValue label(g_labelFormat);
                cWStringValue nameText(nameStr.GetText());
                cWStringValue descText(descStr.GetText());

                PropertyValue property0(nameText);
                LoadRollover(mpRollover)->SetValue(0x331cc0e, &property0, 1, 0);
                property0.Clear();
                PropertyValue property1(label);
                LoadRollover(mpRollover)->SetValue(0x4d97708, &property1, 1, 0);
                property1.Clear();
                PropertyValue property2(descText);
                LoadRollover(mpRollover)->SetValue(0x331cc0f, &property2, 1, 0);
                property2.Clear();
                LoadRollover(mpRollover)->SetVisibility(0x4d97710, 0);
                ((Fn0)(*(void***)mpRollover)[0x20 / 4])(mpRollover);
                LoadRollover(mpRollover)->Layout();

                const RectValue* area = ((GetAreaFn)(*(void***)mpWinFrame)[0x38 / 4])(mpWinFrame);
                void* parent = (void*)((Fn0P)(*(void***)mpWinFrame)[0x10 / 4])(mpWinFrame);
                PointValue position;
                ((ToGlobalFn)(*(void***)parent)[0xc0 / 4])(parent, &position, area->GetCenter());

                void* manager = SP::WindowManager();
                void* mainWindow = (void*)((Fn0P)(*(void***)manager)[4 / 4])(manager);
                const RectCopy screen = *((GetAreaFn)(*(void***)mainWindow)[0x34 / 4])(mainWindow);
                const float margin = screen.GetWidth() * 0.025f;
                float offsetX = margin;
                const float offsetY = screen.GetHeight() * 0.033333335f;

                void* root = LoadRollover(mpRollover)->GetRootWindow();
                if (root) {
                    if (position.x > ((GetAreaFn)(*(void***)root)[0x38 / 4])(root)->GetWidth() * 0.5f)
                        offsetX = -((GetAreaFn)(*(void***)root)[0x38 / 4])(root)->GetWidth() - margin;
                }
                LoadRollover(mpRollover)->BeginUpdate();
                LoadRollover(mpRollover)->SetPositionAndOffset(position.x, position.y, offsetX, offsetY);
            }
        } else if (mpRollover) {
            ((cRolloverReset*)mpRollover)->Reset();
        }
    }
    return 0;
}

// @ 0x00ed0ab0
cMeterChild::cMeterChild()
{
    mUnk04 = 0;
    *(void* volatile*)((char*)this + 8) = &g_vtbl_IMsgHandler;
    mpVtbl0 = &g_vtbl_Meter0;
    mpVtbl8 = &g_vtbl_Meter8;
    mFlag0c = 0;
    mPtr10 = 0;
    mPtr14 = 0;
    *(void**)((char*)this + 0x18) = 0;
    *(void**)((char*)this + 0x1c) = 0;
    mpServer = 0;
    *(void**)((char*)this + 0x24) = 0;
    *(void**)((char*)this + 0x28) = 0;
    *(void**)((char*)this + 0x2c) = 0;
    *(void**)((char*)this + 0x30) = 0;
    mpChild = 0;
    *(void**)((char*)this + 0x38) = 0;
}

// @ 0x00ed0b00
void cMeterChild::Destroy()
{
    *(void* volatile*)((char*)this + 0) = &g_vtbl_Meter0;
    *(void* volatile*)((char*)this + 8) = &g_vtbl_Meter8;
    void* child = *(void* volatile*)((char*)this + 0x34);
    if (child)
        ((Fn0)(*(void***)child)[8 / 4])(child);
    if (mpServer) {
        void* server = mpServer;
        mpServer = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, *(EA::Messaging::IHandler**)((char*)this + 0x24),
                                     *(const unsigned int**)((char*)this + 0x28),
                                     *(unsigned int*)((char*)this + 0x2c),
                                     *(int*)((char*)this + 0x30));
    }
    if (mPtr14)
        ((Fn0)(*(void***)mPtr14)[4 / 4])(mPtr14);
    if (mPtr10)
        ((Fn0)(*(void***)mPtr10)[4 / 4])(mPtr10);
    *(void* volatile*)((char*)this + 0) = &g_vtbl_RefCount;
    *(void* volatile*)((char*)this + 8) = &g_vtbl_IMsgHandler;
}
// @ 0x00ed0b70
void __fastcall FUN_00ed0b70(void* self)
{
    ObjB70* o = (ObjB70*)self;
    if (o->h20 != 0) {
        void* handler = o->h20;
        o->h20 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)handler, (EA::Messaging::IHandler*)o->h24, (const unsigned int*)o->h28, (unsigned int)o->h2c, o->h30);
    }
    if (o->cb38 != 0) {
        ((Fn00929c60*)o->cb38)->fn();
        if (o->cb38 != 0)
            ((FT_vi_s00ed0b70)(*(void***)o->cb38)[0])(o->cb38, 1);
    }
    void* p18 = o->p18;
    if (p18 != 0) {
        void* q = (void*)((FT_i_s00ed0b70)(*(void***)((char*)p18 + 8))[0xc / 4])((char*)p18 + 8, 0x722e9c1);
        ((FT_v_s00ed0b70)(*(void***)((char*)q + 0x24))[8 / 4])((char*)q + 0x24);
    }
    ((FT_v_s00ed0b70)(*(void***)o->p18)[8 / 4])(o->p18);
    o->p18 = 0;
    _ReadWriteBarrier();
    void* p1c = o->p1c;
    if (p1c != 0) {
        ((TwoRef*)p1c)->fn();
        operator delete[](p1c);
        o->p1c = 0;
    }
    void* p10 = o->p10;
    if (p10 != 0) {
        o->p10 = 0;
        ((FT_v_s00ed0b70)(*(void***)p10)[4 / 4])(p10);
    }
    void* p14 = o->p14;
    if (p14 != 0) {
        o->p14 = 0;
        ((FT_v_s00ed0b70)(*(void***)p14)[4 / 4])(p14);
    }
}

// 0x00ed0c60: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
// @ 0x00ed0c60
extern "C" bool __fastcall FUN_00ed0c60(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1003;
    int t1004;
    bool t1010;
    int t1013;
    int t1015;
    int t1018;
    int t1023;
    bool t1028;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    if (t1000 != (int)51122631) {
        if (t1000 == (int)120314641) {
            t1004 = (int)(*(int*)((char*)(t1003) + 16));
            ((il2c_s00ed0c60_vc0*)(t1004))->s5();
            t1010 = false;
            return (bool)(t1010);
        }
    } else if ((unsigned char)*(unsigned char*)((char*)(t1003) + 4) != (unsigned char)0) {
        t1013 = (int)(*(int*)((char*)(t1003) + 44));
        t1015 = (int)((int)(a8));
        if (t1015 != t1013) {
            if (t1015 != (int)0) {
                t1018 = (int)(t1015);
                t1000 = (int)((il2c_s00ed0c60_vc1*)(t1018))->s1();
            }
            *(int*)((char*)(t1003) + 44) = (int)(t1015);
            if (t1013 != (int)0) {
                t1023 = (int)(t1013);
                t1000 = (int)((il2c_s00ed0c60_vc2*)(t1023))->s2();
            }
        }
    }
    t1028 = false;
    return (bool)(t1028);
}

// @ 0x00ed0cc0
void* __stdcall FUN_00ed0cc0(char flag)
{
    if (flag != 0)
        return g_15ac028;
    return FUN_00ece3f0(0);
}

extern "C" wchar_t g_13f9c70[];
namespace EA { namespace Locale { int SetNumberString(__int64, wchar_t*, int); } }
struct cScenarioData_s00f3_bcb0 { char* GetKey(); };                 // 0x00f3bcb0
void SetValueField(EA::UTFWin::IWindow*, float, bool, bool, uint32_t, const wchar_t*);
struct cSphere {
    char pad00[0x10];
    ProfileSlot* profile;
    void f45970();
    void f45a80();
};
struct ScenarioEditor {
    char prefix[0x74];
    cSphere* scene;
};
static inline cSphere* GetScene() { return ((ScenarioEditor*)g_16c7aa4)->scene; }
static inline ProfileSlot* GetSlot() { return GetScene()->profile; }
class ScenarioProfileUI : public ScenarioDropItemUI {
public:
    virtual bool DoMessage(EA::UTFWin::IWindow*, const EA::UTFWin::Message&);
};
// @ 0x00ed0ce0
bool ScenarioProfileUI::DoMessage(EA::UTFWin::IWindow* window, const EA::UTFWin::Message& message)
{
    const ScenarioProfileMessage* msg = (const ScenarioProfileMessage*)&message;
    bool handled = false;
    switch (msg->id) {
    case 0x7be2444:
        if (ScenarioDropItemUI::DoMessage(window, message)) {
            void* w = mpLayout->FindWindowByID(0x757acb8, true);
            if (w != 0) {
                Fn0082f9a0* shader = (Fn0082f9a0*)SetWindowSPShader((UIWindowInterface*)w, 1, 0);
                shader->fn(g_13f9c70);
            }
            return true;
        }
        break;
    case 0x7a44749:
        if (msg->kind == 0x742cd10 && WalkFind(msg->source) == 0x7c8b2a0) {
            GetScene()->f45a80();
            handled = true;
        }
        break;
    case 0x7a4489c:
        if (msg->kind == 0x742cd10 && WalkFind(msg->source) == 0x7c8b2a0) {
            GetScene()->f45970();
            handled = true;
        }
        break;
    case 0x287259f6:
        if (msg->kind == 0x770b540) {
            GetScene()->f45970();
            GetSlot()->b175 = msg->f14 != 0;
            GetScene()->f45a80();
            if (GetSlot()->b175) {
                SP::Audio::ISystemAT* audio = SP::Audio::GetSystemAT();
                RecordEvent2(0x9316596cu, (unsigned int)(audio ? audio->FUN_00a206f0() : 0));
            } else {
                SP::Audio::ISystemAT* audio = SP::Audio::GetSystemAT();
                RecordEvent2(0x72b10481u, (unsigned int)(audio ? audio->FUN_00a206f0() : 0));
            }
            return true;
        }
        break;
    case 0xef00a884:
        if (msg->kind == 0x742cd10 && WalkFind(msg->source) == 0x7c8b2a0) {
            void* item = 0;
            void* w = FUN_005ff6a0(msg->source);
            if (w != 0)
                item = ((FT_1_s00ed0b70)(*(void***)w)[0x20 / 4])(w);
            ProfileSlot* p = GetSlot();
            char clipped = 0;
            FUN_00edfa30((int)item, (int)&p->f170, (int)&clipped, (int)&p->b174, 0x7c8d5f4);
            float f = -1.0f;
            SpeciesProfile* prof = (SpeciesProfile*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)
                SP::GetSpeciesManagerInstance())->GetProfile(
                    *(EA::ResourceMan::Key*)((cScenarioData_s00f3_bcb0*)GetScene())->GetKey());
            if (prof != 0) {
                float v = GetSkinLevelValue(FUN_00c028b0((int*)prof, 1)) + prof->f56c;
                int i = SseCeilToInt(v);
                f = (float)i * p->f170;
            }
            int n = SseCeilToInt(f);
            wchar_t text[0x20];
            EA::Locale::SetNumberString(n, text, 0x20);
            SetValueField(mpLayout->FindWindowByID(0x7c8b2a0, true), p->f170, false, p->b174,
                          0x7c8d5f4, text);
            handled = true;
        }
        break;
    }
    return handled || ScenarioDropItemUI::DoMessage(window, message);
}

// reads the current shape's width into the shared float the window setter consumes
// @ 0x00ed1030
void FUN_00ed1030(void)
{
    void* p = ((Fn00b1de80*)SP::GameModeManager())->fn();
    if (p != 0) {
        Property* prop;
        if (((FB_i_s00ed0b70)(*(void***)p)[0x24 / 4])(p, 0xce54bfcd, &prop) && prop->type == 0xd)
            g_15abf5c = *((EA::Variant*)prop)->GetFloat();
    }
    GetPropertyAsString16((int*)p, 0x475f894d, (void*)&g_15ac028);
}

// @ 0x00ed10b0
void Obj10B0::f(int a1, int a2, int a3, int a4)
{
    ((Fn00ecf320*)this)->fn(a1, a2, a3, a4);
    FUN_00ed1030();
    SwatchWinFinder_ed10b0* cb = (SwatchWinFinder_ed10b0*)cb28;
    ((ColorStore_s005f_22f0*)(cb ? cb->FindWindow(0x3349c94) : 0))->Set(g_15abf5c);
}

// @ 0x00ed1120
void* Obj1120::f(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    ((Fn00929e70*)this)->fn(0, 0, a4, a5, a6, a7, 0);
    f28 = (void*)a1;
    vtbl = (void*)g_13fcab8;
    f2c = (void*)a2;
    f24 = (void*)a3;
    ((Fn00929da0*)this)->fn((void*)FUN_00ed1cf0, this, 0);
    return this;
}

// @ 0x00ed1180
void NotifierStub::f(int arg)
{
    if (list10 != 0) {
        ItemNode1180* it;
        ItemNode1180* last;
        ((ItemList1180*)list10)->Begin(&it);
        ((ItemList1180*)list10)->End(&last);
        while (it != last) {
            ItemNode1180* cur = it;
            it = it->next;
            ((ItemOwner1180*)((char*)g_1440aec + (int)cur))->SetSelected(1, arg);
        }
    }
    void* cb = cb38;
    if ((char)arg != 0) {
        ((Fn0092a7a0*)cb)->fn(0);
        if (f0c != 0) {
            ListNode* p34 = (ListNode*)f34;
            if (p34->b44 == 0)
                ((ScenarioObj*)*(void**)((char*)g_16c7aa4 + 0x74))->fn((void*)&p34->f18);
            if (Releasable1180* old = (Releasable1180*)f34) {
                f34 = 0;
                old->Release();
            }
            f0c = 0;
        }
        ((Refresh1180*)f18)->Refresh();
        return;
    }
    ((Fn00929c60*)cb)->fn();
}

struct Obj_s00ed12d0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14();
    void f(int id);
};
// @ 0x00ed12d0
void Obj_s00ed12d0::f(int id)
{
    if (id == -2)
        v14();
}

// @ 0x00ed1380
bool __fastcall FUN_00ed1380(void* self)
{
    if (!((SwatchExt_005f3060*)self)->HasCapture_005f3060())
        return false;
    float bounds[4];
    ComputeWindowScreenRect((WindowAreaVec4 *)bounds, (UIWindowInterface *)(*(int*)((char*)self + 0x18c)));
    if (bounds[0] > *(float*)((char*)self + 0x84) ||
        bounds[1] > *(float*)((char*)self + 0x88)) {
        if (FUN_00efc9c0() != 0)
            return true;
    }
    return false;
}

// @ 0x00ed13e0
bool __fastcall FUN_00ed13e0(void* self, int dummy, int id, float scale)
{
    char* w = (char*)((cSPUILayout*)*(void**)((char*)self + 0x50))->FindWindowByID(id, true);
    if (w != 0) {
        char* q = (char*)((FT_pii_s00ed0b70)(*(void***)w)[0xf0 / 4])(w, 0x665fe90, 0);
        if (q != 0) {
            float* f = (float*)((FT_1_s00ed0b70)(*(void***)q)[0x38 / 4])(q);
            ((FT_ff_s00ed0b70)(*(void***)w)[0x74 / 4])(w, (f[2] - f[0]) * scale, f[3] - f[1]);
            return true;
        }
    }
    return false;
}

// @ 0x00ed1460
void FUN_00ed1460(void)
{
    extern void* vt_1489aa0[];
    struct SwatchObj { void* vt0; void* vt4; void* pad8; void* vtc; };
    SwatchObj* p = (SwatchObj*)operator new[](0x1c8, "Editor", 0, 0, 0, 0);
    SwatchObj* q;
    if (p != 0) {
        FUN_005f7380(p);
        p->vt0 = vt_1489aa0;
        p->vt4 = vtbl_cSPScenarioSwatchItemUI;
        p->vtc = vtbl_PaintSystem;
        q = p;
    } else {
        q = 0;
    }
    ((SwatchMgr_005f0ca0*)SP::SwatchManager())->CreateSwatch(q);
}

// @ 0x00ed14c0
void Obj14C0::f(int* param)
{
    void* p = mpTarget;
    if (p != 0) {
        ((FV_i)(*(void***)p)[0x24 / 4])(p, (int)param);
        FUN_00ece300((char*)this);
    }
    mParam0 = param[0];
    mParam1 = param[1];
    mParam2 = param[2];
}

// @ 0x00ed1500
unsigned char FUN_00ed1500(void)
{
    return *(unsigned char*)(*(int*)(*(int*)((char*)g_16c7aa4 + 0x74) + 0x10) + 0x14c);
}

// @ 0x00ed1550
void __fastcall FUN_00ed1550(void* self)
{
    extern wchar_t gEmptyString16[];
    typedef void (__thiscall *FV_vib)(void*, int, bool);
    struct Range4 { void* p0; void* p1; void* p2; void* p3; };
    struct SelfV {
        virtual void v0() {} virtual void v1() {} virtual void v2() {} virtual void v3() {}
        virtual void v4() {} virtual void v5() {} virtual void v6() {} virtual void v7() {}
        virtual void v8() {} virtual void v9() {} virtual void v10() {} virtual void v11() {}
        virtual void v12(void*) {} virtual void v13() {} virtual void v14(void*, int) {}
        virtual void v15(void*, int) {} virtual void v16(void*) {}
    };
    Obj1550* o = (Obj1550*)self;
    int* ids = (int*)((Fn00f3bcb0*)*(void**)((char*)g_16c7aa4 + 0x74))->fn();
    Range3 one;
    Range3 two;
    Range4 list;
    one.p0 = (void*)ids[0];
    one.p1 = (void*)ids[1];
    one.p2 = (void*)ids[2];
    two = one;
    list.p0 = gEmptyString16;
    list.p1 = gEmptyString16;
    list.p2 = gEmptyString16 + 1;
    FUN_00eeea50((AssetRef*)&one, (EditorObject*)&list);
    ((SelfV*)self)->v12(&one);
    ((SelfV*)self)->v14(&one, 0);
    one.p1 = (void*)0x2f7d0004;
    ((SelfV*)self)->v15(&one, 0);
    ((SelfV*)self)->v16(list.p0);
    void* prof = ((Fn004df550*)SP::GetSpeciesManagerInstance())->fn(&two);
    ((Fn00ecf000*)self)->fn();
    ((Fn00ecf940*)self)->fn();
    ProfileSlot* p = (ProfileSlot*)*(void**)((char*)*(void**)((char*)g_16c7aa4 + 0x74) + 0x10);
    bool on = *(bool*)&p->b175;
    void* w = ((cSPUILayout*)o->layout)->FindWindowByID(0x770b540, 1);
    if (w != 0) {
        void* e = (void*)((FV_i)(*(void***)w)[0xc / 4])(w, 0x8ed27e7a);
        if (e != 0)
            ((FV_vib)(*(void***)e)[0x28 / 4])(e, 4, on);
    }
    float f = -1.0f;
    if (prof != 0) {
        float v = GetSkinLevelValue(FUN_00c028b0((int *)prof, 1)) + ((SpeciesProfile*)prof)->f56c;
        int i = SseCeilToInt(v);
        f = (float)i * p->f170;
    }
    int n = SseCeilToInt(f);
    unsigned short text1[0x20];
    ((void (__cdecl*)(__int64, void*, int))FUN_00881ae0)((__int64)n, text1, 0x20);
    cSPUILayout* layout = (cSPUILayout*)o->layout;
    FUN_00edf830(layout->FindWindowByID(0x7c8b2a0, 1), p->f170, 0, p->b174,
                 (void*)0x7c8d5f4, text1);
    two.p1 = (void*)0x2b978c46;
    if (prof != 0) {
        ((bool (__thiscall*)(void*, int, float))FUN_00ed13e0)(self, 0x18ac46e, g_13ec4d0);
        ((bool (__thiscall*)(void*, int, float))FUN_00ed13e0)(self, 0x73a95a0, g_13ec4d0);
        float v = GetSkinLevelValue(FUN_00c028b0((int *)prof, 1)) + ((SpeciesProfile*)prof)->f56c;
        int units = SseCeilToInt(v);
        unsigned short text2[0x20];
        void* w2 = ((cSPUILayout*)o->layout)->FindWindowByID(0x4d039a8, 1);
        if (w2 != 0) {
            ((void (__cdecl*)(__int64, void*, int))FUN_00881ae0)((__int64)units, text2, 0x20);
            ((FV_vi)(*(void***)w2)[0x80 / 4])(w2, (int)text2);
        }
        int j = SseCeilToInt(((SpeciesProfile*)prof)->f644);
        void* w3 = ((cSPUILayout*)o->layout)->FindWindowByID(0x73a9570, 1);
        if (w3 != 0) {
            ((void (__cdecl*)(__int64, void*, int))FUN_00881ae0)((__int64)j, text2, 0x20);
            ((FV_vi)(*(void***)w3)[0x80 / 4])(w3, (int)text2);
        }
    }
    void* ms = SP::MessageServer();
    ((void (__thiscall*)(void*, int, int, int))(*(void***)ms)[0x14 / 4])(ms, (int)0x796d3a0, -2, 0);
    o->b68 = 1;
    int count = (int)((char*)list.p2 - (char*)list.p0) & 0xfffffffeu;
    if (count > 2 && list.p0 != 0)
        operator delete[](list.p0);
}

// @ 0x00ed1880
bool __fastcall FUN_00ed1880(Container* self, int* unused, void* arg)
{
    typedef void* (__thiscall* FV_pppp)(void*, void*, void*, void*, void*);

    struct RectF {
        float x1, y1, x2, y2;
        RectF() {}
        RectF(float a, float b, float c, float d) : x1(a), y1(b), x2(c), y2(d) {}
        RectF(const RectF& o) : x1(o.x1), y1(o.y1), x2(o.x2), y2(o.y2) {}
        float Width() const { return x2 - x1; }
        float Height() const { return y2 - y1; }
    };

    struct PageWin {
        virtual int AddRef() { return 0; }               // +0x00
        virtual int Release() { return 0; }              // +0x04
        virtual void v08() {}                            // +0x08
        virtual void* Cast(int) { return 0; }            // +0x0c
        virtual void v10() {}                            // +0x10
        virtual void v14() {}                            // +0x14
        virtual void v18() {}                            // +0x18
        virtual void v1c() {}                            // +0x1c
        virtual void v20() {}                            // +0x20
        virtual void v24() {}                            // +0x24
        virtual void v28() {}                            // +0x28
        virtual void v2c() {}                            // +0x2c
        virtual void v30() {}                            // +0x30
        virtual void v34() {}                            // +0x34
        virtual const RectF& GetArea() { return *(RectF*)0; } // +0x38
        virtual void v3c() {}                            // +0x3c
        virtual void v40() {}                            // +0x40
        virtual void v44() {}                            // +0x44
        virtual void v48() {}                            // +0x48
        virtual void v4c() {}                            // +0x4c
        virtual void v50() {}                            // +0x50
        virtual void v54() {}                            // +0x54
        virtual void v58() {}                            // +0x58
        virtual void v5c() {}                            // +0x5c
        virtual void v60() {}                            // +0x60
        virtual void SetLocation(float, float) {}        // +0x64
        virtual void v68() {}                            // +0x68
        virtual void SetArea(const RectF&) {}            // +0x6c
        virtual void v70() {}                            // +0x70
        virtual void v74() {}                            // +0x74
        virtual void v78() {}                            // +0x78
        virtual void SetFlag(int, int) {}                // +0x7c
        virtual void v80() {} virtual void v84() {} virtual void v88() {} virtual void v8c() {}
        virtual void v90() {} virtual void v94() {} virtual void v98() {} virtual void v9c() {}
        virtual void va0() {} virtual void va4() {} virtual void va8() {} virtual void vac() {}
        virtual void vb0() {} virtual void vb4() {} virtual void vb8() {} virtual void vbc() {}
        virtual void vc0() {} virtual void vc4() {} virtual void vc8() {} virtual void vcc() {}
        virtual void vd0() {} virtual void vd4() {}
        virtual void AddWindow(PageWin*) {}              // +0xd8
    };

    struct WindowIface {
        virtual ~WindowIface() {}
        volatile int mRefCount;
        void Release() {
            const int rc = --mRefCount;
            if (rc == 0) {
                mRefCount = 1;
                delete this;
            }
        }
    };

    struct PadBase { int p[2]; };
    struct ListenerBase { int f; };
    struct ContainerMI : PadBase, ListenerBase {};

    struct Local {
        static inline void AssignSlot0(void*& slot, void* val) {
            void* old = slot;
            if (val != old) {
                if (val != 0)
                    ((FV_v)(*(void***)val)[0])(val);
                slot = val;
                if (old != 0)
                    ((FV_v)(*(void***)old)[4 / 4])(old);
            }
        }
        static inline void* GetQI(void* itemUI) {
            return itemUI ? ((FV_i_s00ed_1880)(*(void***)((char*)itemUI + 8))[0xc / 4])((char*)itemUI + 8, 0x722e9c1) : 0;
        }
    };

    void* mainWin;
    void* item;
    void* catDesc;
    void* itemUI;
    void* pageWin;
    PageWin* pageBase;
    int key[3];

    Local::AssignSlot0(self->hB, arg);

    mainWin = SPUIHelpers::GetLayoutManager()->GetWorldMainWindow(0x8d0f4fb);
    if (self->hB == 0) {
        Local::AssignSlot0(self->hB, mainWin);
    }

    {
        void* alloc = operator new[](0x54, "Simulator/Scenario/AvatarPaletteItem", 0, 0, 0, 0);
        item = alloc ? ((Ed1880Ext*)alloc)->Ctor_005c66a0() : 0;
        if (item != 0)
            ((FV_v)(*(void***)item)[4 / 4])(item);
    }

    key[0] = (int)0xd8c67022;
    key[1] = (int)0x00b1b104;
    key[2] = (int)0xd87454e6;
    if (!((Ed1880Ext*)item)->Init_005c6810((const EA::ResourceMan::Key &)key, 0, 0) || self->hB == 0) {
        ((S_005c6710*)item)->f();
        if (item != 0)
            ((FV_v)(*(void***)item)[8 / 4])(item);
        return false;
    }

    itemUI = AllocAligned(0xa0, 8, "Scenario/AvatarPaletteItemUI", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
    itemUI = itemUI ? ((Ed1880Ext*)itemUI)->Ctor_00ed1250() : 0;
    self->hItemUI = itemUI;
    ((FV_v)(*(void***)itemUI)[4 / 4])(itemUI);

    catDesc = operator new[](0x34, "Editor", 0, 0, 0, 0);
    catDesc = catDesc ? ((Ed1880Ext*)catDesc)->Ctor_005c64e0() : 0;
    if (catDesc != 0)
        ((FV_v)(*(void***)catDesc)[4 / 4])(catDesc);
    {
        WindowIface* p = *(WindowIface**)((char*)catDesc + 8);
        if (p != 0) {
            *(void**)((char*)catDesc + 8) = 0;
            p->Release();
        }
        void* p2 = *(void**)((char*)catDesc + 0x10);
        if (p2 != 0) {
            *(void**)((char*)catDesc + 0x10) = 0;
            ((FV_v)(*(void***)p2)[4 / 4])(p2);
        }
    }
    *(uint16_t*)((char*)catDesc + 0x18) = 0x268a;

    pageWin = AllocAligned(0x20c, 4, "Scenario/AvatarPaletteItemUI/page_win", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
    pageBase = 0;
    if (pageWin != 0) {
        void* created = ((Ed1880Ext*)pageWin)->Ctor_00962a10();
        if (created != 0)
            pageBase = (PageWin*)((char*)created + 4);
    }

    {
        void** vt = *(void***)pageBase;
        void* id = ((FV_v)(*(void***)mainWin)[0x38 / 4])(mainWin);
        ((FV_p)(vt[0x6c / 4]))(pageBase, id);
        ((FV_ii)(*(void***)pageBase)[0x7c / 4])(pageBase, 0x10, 1);
        ((FV_p)(*(void***)self->hB)[0xd8 / 4])(self->hB, pageBase);
    }

    pageBase->SetArea(RectF(0.0f, 0.0f, 100.0f, 100.0f));
    {
        RectF box = pageBase->GetArea();
        RectF parent = ((PageWin*)self->hB)->GetArea();
        pageBase->SetLocation(parent.x2 - box.Width(), parent.y2 - box.Height() - 45.0f);
    }

    Local::AssignSlot0(self->hB, pageBase);

    {
        void* qi = Local::GetQI(self->hItemUI);
        ((FV_pppp)(*(void***)((char*)qi + 0x24))[4 / 4])((char*)qi + 0x24, item, pageBase, pageBase, catDesc);
    }

    ((SW::cSPPaletteSwatch*)(*(void**)((char*)self->hItemUI + 0x4c)))->FUN_005f2290(0);

    {
        void* qi = Local::GetQI(self->hItemUI);
        Local::AssignSlot0(self->hA, *(void**)((char*)qi + 0x40));
    }

    if (self->hA == 0) {
        {
            void* qi = Local::GetQI(self->hItemUI);
            ((FV_v)(*(void***)((char*)qi + 0x24))[8 / 4])((char*)qi + 0x24);
        }
        ((FV_v)(*(void***)self->hItemUI)[8 / 4])(self->hItemUI);
        self->hItemUI = 0;
        ((FV_v)(*(void***)catDesc)[8 / 4])(catDesc);
        if (item != 0)
            ((FV_v)(*(void***)item)[8 / 4])(item);
        return false;
    }

    ((FV_v)(*(void***)catDesc)[8 / 4])(catDesc);
    void* avAlloc = operator new[](0x30, "Simulator/Scenario/AvatarUI", 0, 0, 0, 0);
    self->hAvatarUI = avAlloc ? ((Ed1880Ext*)avAlloc)->Ctor_00ed1120(Ed1880Pmf((void*)FUN_00ed0c30, 0), self, 0x14, 0, 2, 0) : 0;
    {
        static unsigned int kMsgIDs[2] = { 0x030c11c7u, 0x072bdb11u };
        ((Connector*)((char*)self + 0x20))->Init(SP::MessageServer(), (int)static_cast<ListenerBase*>((ContainerMI*)self), (int)kMsgIDs, 2);
    }
    if (item != 0)
        ((FV_v)(*(void***)item)[8 / 4])(item);
    return true;
}

// @ 0x00f0d3f0
float const SP::cSPSwatch::GetViewportMaxScale() const
{
    return 1.0f;
}

// globals this file uses, with the values the game starts with
namespace SP { char DAT_0151c590[104] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -128, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -128, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63, 0, 0, -128, 63 }; }  // 0x0151c590
extern "C" uint32_t DAT_0151c5f8 = 0;  // 0x0151c5f8
extern "C" float DAT_015f1cec = 0.0f;  // 0x015f1cec

// Globals this file owns
float g_1489588 = 5.0f;   // 0x01489588
int g_complexityMax = 1000;   // 0x015abf2c
extern "C" char g_13ffd30[] = "UI/TextZoomName";   // 0x013ffd30

// Globals this file owns
float g_colorR = 1.0f;   // 0x015abf30
float g_colorG = 1.0f;   // 0x015abf34
float g_colorB = 1.0f;   // 0x015abf38

// ---------------------------------------------------------------------------
// The slices named one object in several ways. These forwarders give each of those
// names the body that is defined above (inlined, so the callers' code is unchanged).

namespace {
template <class T> inline T* SameObject(const void* p) { return static_cast<T*>(const_cast<void*>(p)); }
}

typedef EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780> SwatchModelRef;
typedef eastl::vector_s005f_2780<SwatchModelRef> SwatchModelVector;

inline void SP::ThisCallExterns::FUN_005f3680(void* first, void* last) {
  SameObject<SwatchModelVector>(this)->DoDestroyValues(SameObject<SwatchModelRef>(first), SameObject<SwatchModelRef>(last));
}
inline void SP::RefVec::DoDestroyValues(EA::AutoRefCount_s005f_5080<SP::cMWModel_s005f_5080>* first,
                                        EA::AutoRefCount_s005f_5080<SP::cMWModel_s005f_5080>* last) {
  SameObject<SwatchModelVector>(this)->DoDestroyValues(SameObject<SwatchModelRef>(first), SameObject<SwatchModelRef>(last));
}
template <class T> void SP::ModelVec_s005f_6b40<T>::DoDestroyValues(T* first, T* last) {
  SameObject<SwatchModelVector>(this)->DoDestroyValues(SameObject<SwatchModelRef>(first), SameObject<SwatchModelRef>(last));
}

inline void SP::ModelPtrVec::DoDestroyValues(ModelRef* first, ModelRef* last) {
  SameObject<SwatchModelVector>(this)->DoDestroyValues(SameObject<SwatchModelRef>(first), SameObject<SwatchModelRef>(last));
}
inline void SP::ThisCallExterns::FUN_005f3cf0() { SameObject<SP::cSPSwatch_s005f_36d0>(this)->FrameModel(); }
inline void SP::ThisCallExterns::FUN_005f40b0() { SameObject<SP::cSPSwatch_s005f_36d0>(this)->UpdateBakingTransform(); }
inline void SP::ThisCallExterns::FUN_005f5080() { SameObject<SP::cSPSwatch_s005f_5080>(this)->SetDefaultDeforms(); }

inline uint32_t SP::cSPSwatch_s005f_5080::SetImage(uint32_t imageID, bool overlay) {
  return SameObject<SP::cSPSwatch_s0066_daf0>(this)->SetImage(imageID, overlay);
}
inline bool SP::cSPSwatch_s005f_4310::TakeCapture() { return SameObject<SP::cSPSwatch_s0066_daf0>(this)->TakeCapture(); }
__declspec(noinline) bool SwatchExt_005f3060::HasCapture_005f3060() { return SameObject<SP::cSPSwatch_s0066_daf0>(this)->HasCapture(); }
inline void SwatchExt_005f4750::OnLeftMouseDown_005f4750() {
  SameObject<SP::cSPOLDPaletteItemUIDragAndBuy_s005f_4310>(this)->OnLeftMouseDown();
}
inline void SP::cSPPaletteSwatch_s005f_4310::UpdateCostDisplay() {
  SameObject<SP::cSPPaletteSwatch_s005f_2780>(this)->UpdateCostDisplay();
}
inline void SP::cSPSwatch_s005f_5f20::ShutDownModel() { SameObject<SP::cSPSwatch_s005f_5080>(this)->ShutDownModel(); }
inline void SP::cSPSwatch_s005f_5f20::LoadModel(EA::ResourceMan::Key_s005f_5f20& key) {
  SameObject<SP::cSPSwatch_s005f_5080>(this)->LoadModel(*SameObject<EA::ResourceMan::Key>(&key));
}

void SP::cSPSwatch::UpdateSwatchPosition(unsigned int deltaTime) {
  SameObject<SP::cSPSwatch_s0066_daf0>(this)->UpdateSwatchPosition(deltaTime);
}
void SP::cSPSwatch::Show3DModel() { SameObject<SP::cSPSwatch_s0066_daf0>(this)->Show3DModel(); }
void SP::cSPSwatch::Hide3DModel() { SameObject<SP::cSPSwatch_s0066_daf0>(this)->Hide3DModel(); }
void SP::cSPSwatch::EndInteraction() { SameObject<SP::cSPSwatch_s0066_daf0>(this)->EndInteraction(); }
bool SP::cSPSwatch::HandleMessage(unsigned int messageID, void* message) {
  return SameObject<SP::cSPSwatch_s0066_daf0>(this)->SP::cSPSwatch_s0066_daf0::HandleMessage(messageID, message);
}
void SP::cSPSwatch::SetModelKey(const EA::ResourceMan::Key& key) {
  SameObject<SP::cSPSwatch_s005f_36d0>(this)->SetModelKey(SameObject<EA::ResourceMan::Key_s005f_36d0>(&key));
}
void SP::cSPSwatch::OnBakingIsDone() { SameObject<SP::cSPSwatch_s005f_36d0>(this)->OnBakingIsDone(); }
void SP::cSPSwatch::RotateModel() { SameObject<SP::cSPSwatch_s005f_5080>(this)->RotateModel(); }
void SP::cSPSwatch::SetModel(const EA::ResourceMan::Key& key) {
  SameObject<SP::cSPSwatch_s005f_5f20>(this)->SetModel(SameObject<EA::ResourceMan::Key_s005f_5f20>(&key));
}
void SP::cSPSwatch::InitAdditionalModels() { SameObject<SP::cSPSwatch_s005f_5f20>(this)->InitAdditionalModels(); }
void SP::cSPSwatch::InitStaticEffects() { SameObject<SP::cSPSwatch_s005f_5f20>(this)->InitStaticEffects(); }
void SP::cSPSwatch::Shutdown() { SameObject<SP::cSPSwatch_s005f_5f20>(this)->Shutdown(); }

namespace mig005f_6df0 { namespace SP_s005f_6df0 {
inline void cSPSwatch_s005f_6df0::FrameModel() { SameObject< ::SP::cSPSwatch_s005f_36d0>(this)->FrameModel(); }
inline void cSPSwatch_s005f_6df0::LoadModel(const EA_s005f_6df0::ResourceMan_s005f_6df0::Key_s005f_6df0& key) {
  SameObject< ::SP::cSPSwatch_s005f_5080>(this)->LoadModel(*SameObject< ::EA::ResourceMan::Key>(&key));
}
inline void cSPSwatch_s005f_6df0::ReleaseModelWindow() { SameObject< ::SP::cSPSwatch_s005f_5f20>(this)->Shutdown(); }
inline void cSPSwatch_s005f_6df0::OnModelLoad() { SameObject< ::SP::cSPSwatch>(this)->OnModelLoad(); }
}}

inline void SW::cSPPaletteSwatch::Init(const Key* key, IWindow* window, int a, uint32_t id, cSwatchItemInfo* info,
                                       cSPPaletteInfo* paletteInfo, bool flag) {
  SameObject<SP::cSPOLDPaletteItemUIDragAndBuy_s005f_4310>(this)->Init(
      SameObject<EA::ResourceMan::Key_s005f_4310>(key), window, reinterpret_cast<void*>(a), id,
      info, paletteInfo, flag);
}

__declspec(noinline) void ScenarioItemUI::SetMode(int mode) { SameObject<PaletteSwatch_ece140>(this)->SetMode(mode); }
inline void SwatchRecvUI_s00eceab0::Notify(int mode) { SameObject<PaletteSwatch_ece140>(this)->SetMode(mode); }
inline void cTrayBase_s00ecfb40::Rebind() { SameObject<SwatchRecvUI_s00eceab0>(this)->Refresh(); }
inline void cPageControls_s00ecfb40::Rebind() { SameObject<SwatchRecvUI_s00eceab0>(this)->Refresh(); }
inline void Fn00ecf320::fn(int a, int b, int c, int d) { SameObject<SwatchMsgHandler>(this)->FUN_00ecf320(a, b, c, d); }

// Names for functions other files define.
// (noinline above and below: inlining the body would change the callers.)
namespace SP { extern "C" void* Canvas_0067cad0() throw(...); }
char* __fastcall GetInnerA(char*);
char* __fastcall GetInnerB(char*);
char* __fastcall GetInnerBase(char*);
extern "C" void SetWindowAlpha(EA::UTFWin::IWindow*, float) throw(...);
float GetAlpha(UIWindowInterface*);
unsigned int WalkFind(UIWindowInterface*);
extern "C" void SetWindowAreaToParent_00806bf0(UIWindowInterface*) throw(...);
extern "C" void SetWindowScale_00808210(UIWindowInterface*, float) throw(...);
extern "C" void SPUIHelpers_SetWindowSPMaterial(UIWindowInterface*, int, int) throw(...);
void* GetWindowDrawableImage(UIWindowInterface*, int);
char SetWindowDrawableImage(UIWindowInterface*, void*, int);
struct KeyVector { void DoInsertValue(EA::ResourceMan::Key*, const EA::ResourceMan::Key&); };

inline void SP::KeyVec::DoInsertValue(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& value) {
  SameObject<KeyVector>(this)->DoInsertValue(position, value);
}
inline cStringValue::~cStringValue() { SameObject<SP::cString>(this)->~cString(); }
inline void DualStr::Destroy() { SameObject<SP::cString>(this)->~cString(); }
inline void RecordEvent2(int a, int b) {
  unsigned int first = a, second = b;
  RecordEvent2(first, second);
}
inline void RecordEvent2(int a, void* b) {
  unsigned int first = a;
  RecordEvent2(first, reinterpret_cast<unsigned int>(b));
}

__declspec(noinline) SP::cRenderManager* SP::RenderManager() { return SameObject<SP::cRenderManager>(SP::Canvas_0067cad0()); }
__declspec(noinline) ::cSPUILayerManager* SP::LayerManager() { return SameObject< ::cSPUILayerManager>(SP::Canvas_0067cad0()); }
inline SW::cBoundingBoxLike* SW::AddBoundingBox() { return SameObject<SW::cBoundingBoxLike>(SP::Canvas_0067cad0()); }

inline int cObj2::Get() { return reinterpret_cast<int>(GetInnerB(SameObject<char>(this))); }
inline void* SP::cSwatchTexture::GetTexture() { return GetInnerBase(SameObject<char>(this)); }
inline SW::cSwatchTarget* SW::cSPUIModelsAndEffectsRenderer::FUN_0080d5a0() {
  return SameObject<SW::cSwatchTarget>(GetInnerA(SameObject<char>(this)));
}

inline void SPUIHelpers::SetWindowAlpha(EA::UTFWin::IWindow_s005f_4310* window, float alpha) {
  ::SetWindowAlpha(SameObject<EA::UTFWin::IWindow>(window), alpha);
}
inline void SP::SetWindowAlpha(EA::UTFWin::IWindow_s005f_5f20* window, float alpha) {
  ::SetWindowAlpha(SameObject<EA::UTFWin::IWindow>(window), alpha);
}
inline void SPUIHelpers::SetWindowAreaToParent(EA::UTFWin::IWindow* window) {
  SetWindowAreaToParent_00806bf0(SameObject<UIWindowInterface>(window));
}
inline void SP::SetWindowImageInfo(EA::UTFWin::IWindow_s005f_2780* window, SP::cImageInfo* image, int index) {
  SetWindowDrawableImage(SameObject<UIWindowInterface>(window), image, index);
}
inline EA::UTFWin::Image* SPUIHelpers::GetWindowImage(EA::UTFWin::IWindow* window, int index) {
  return SameObject<EA::UTFWin::Image>(GetWindowDrawableImage(SameObject<UIWindowInterface>(window), index));
}

namespace mig005f_6df0 { namespace EA_s005f_6df0 {
inline void Stopwatch_s005f_6df0::Restart() { SameObject< ::EA::Stopwatch>(this)->Restart(); }
inline void Stopwatch_s005f_6df0::Stop() { SameObject< ::EA::Stopwatch>(this)->Stop(); }
inline uint64_t Stopwatch_s005f_6df0::GetElapsedTime() const { return SameObject< ::EA::Stopwatch>(this)->GetElapsedTime(); }
}}

// Methods other files define under these names (same addresses).
struct cSPPaletteSwatch_s005f_2290 { void FUN_005f2290(bool); };       // 0x005f2290
struct ThisCallExterns_s005a_2000 { void FUN_005a2000(bool); };        // 0x005a2000
namespace ns_f41cf0 { struct ScenarioObj { void Release2(void*); }; }  // 0x00f42580
struct BigObj { bool FinalizeString(WStr*); };                         // 0x00f28b80
struct Strategy { void FUN_00ef0b80(); };                              // 0x00ef0b80
struct TerrainMgr { int Fn2(); };                                      // 0x00b1de80
struct PickSrc { void Accumulate(const PickSrc&); };                   // 0x0040ccb0
namespace EA { namespace CallbackSystem { class Callback { public: bool Cancel(); }; } }  // 0x00929c60
int ResourceKeyToIcon(int*);
namespace EA { namespace Audio { extern "C" void* GetSystemAT() throw(...); } }           // 0x00a206f0
extern "C" int __cdecl FUN_0080ed50(void);
extern "C" unsigned char SetWindowImage_00807bb0(void*, const void*, int) throw(...);    // 0x00807bb0
struct WindowAreaVec4;
WindowAreaVec4* ComputeWindowScreenRect(WindowAreaVec4*, UIWindowInterface*);            // 0x00805fe0

inline void SW::cSPPaletteSwatch::FUN_005f2290(int a) { SameObject<cSPPaletteSwatch_s005f_2290>(this)->FUN_005f2290(a != 0); }
inline void SW::cSPUILayeredObject::FUN_0080d7c0(int a) { SameObject<cUILayeredObject_s0080_d7c0>(this)->SetVisible(a != 0); }
inline void cSPUILayeredObject::SetRenderModel(bool visible) { SameObject<cUILayeredObject_s0080_d7c0>(this)->SetVisible(visible); }
inline void SW::cSPUIModelsAndEffectsRenderer::FUN_0080d5c0(int a) { SameObject<InnerSetter>(this)->SetInnerFlag((unsigned char)a); }
inline SP::cViewer* cSPUIModelsAndEffectsRenderer::GetViewer() { return SameObject<SP::cViewer>(GetInnerB(SameObject<char>(this))); }
inline SW::cUIViewport_s005f_4310* SP::cSwatchTexture_s005f_4310::FUN_0080d5f0() {
  return SameObject<SW::cUIViewport_s005f_4310>(GetInnerB(SameObject<char>(this)));
}
inline SP::cViewer* cSPUILayeredObject::GetViewer() {
  return SameObject<SP::cViewer>(SameObject<cUILayeredObject_s0093_b6c0>(this)->GetBuffer());
}
inline int cWriter::GetBuffer() { return reinterpret_cast<int>(SameObject<cUILayeredObject_s0093_b6c0>(this)->GetBuffer()); }
inline void* SP::cSPSwatchManager_s005f_36d0::LoadCreature(uint32_t id, void* key) {
  return SameObject<SP::cSPSwatchManager>(this)->LoadCreature(id, reinterpret_cast<unsigned int>(key));
}
inline void SP::ThisCallExterns::FUN_005a2000(bool b) { SameObject<ThisCallExterns_s005a_2000>(this)->FUN_005a2000(b); }
inline void ScenarioObj::fn(void* a) { SameObject<ns_f41cf0::ScenarioObj>(this)->Release2(a); }
inline bool cSelectionServer_s00ecfb40::FinalizeString(WStr* out) { return SameObject<BigObj>(this)->FinalizeString(out); }
inline void MsgTarget_ece4d0::FUN_00ef0b80() { SameObject<Strategy>(this)->FUN_00ef0b80(); }
inline void Variant_s00ed0750::Destruct(bool bFree) { SameObject<EA::Variant>(this)->Destruct(bFree); }
inline bool EA::CallbackSystem::Fn00929c60::fn() { return SameObject<EA::CallbackSystem::Callback>(this)->Cancel(); }
inline void* cVerbIconRollover::GetRootWindow() { return SameObject<cSPUIPropertyLayout>(this)->GetRootWindow(); }
inline SW::IFactory* SW::cBoundingBoxLike::GetFactory() {
  return SameObject<SW::IFactory>(SameObject<cInputManager_s006c_10e0>(this)->GetCaptured());
}
inline int Mgr167eaec::Fn_b1de80() { return SameObject<TerrainMgr>(this)->Fn2(); }
inline void* Fn00b1de80::fn() { return reinterpret_cast<void*>(SameObject<TerrainMgr>(this)->Fn2()); }
inline void SP::ComposeTransforms(void* a, const void* b) { static_cast<PickSrc*>(a)->Accumulate(*static_cast<const PickSrc*>(b)); }
inline void SP::FUN_00537dc0(void* a, const void* b) { *static_cast<cSPTransform*>(a) = *static_cast<const cSPTransform*>(b); }
inline void TextZoomName_s00eceab0::Deactivate(unsigned int a) { SameObject<TextZoomName_s00834a00>(this)->Deactivate(a); }
inline void __fastcall FUN_00834e30_tc(void* self) { static_cast<TextZoomName_s00834a00*>(self)->Shutdown(); }
inline unsigned int ResourceKeyToIcon(const EA::ResourceMan::Key& key) {
  return ResourceKeyToIcon(reinterpret_cast<int*>(const_cast<EA::ResourceMan::Key*>(&key)));
}
inline void* __cdecl FUN_00a206f0() { return EA::Audio::GetSystemAT(); }
inline SW::cSPUIModelsAndEffectsRenderer* SW::FUN_0080ed50() {
  return reinterpret_cast<SW::cSPUIModelsAndEffectsRenderer*>(::FUN_0080ed50());
}
inline SW::cSPUILayeredObject* SW::FUN_0080f730(SW::cBoundingBoxLike* box) {
  return SameObject<SW::cSPUILayeredObject>(SameObject<cSPUILayerManager>(box)->CreateObject());
}
inline void __cdecl FUN_00807bb0(void* window, void* image, int index) { SetWindowImage_00807bb0(window, image, index); }
inline EA::UTFWin::IWindow_s005f_4310* SPUIHelpers::CreateWindowFromResource(float* key, float x, float y, void* parent) {
  return SameObject<EA::UTFWin::IWindow_s005f_4310>(CreateImageWindow(
      reinterpret_cast<const EA::ResourceMan::Key*>(key), x, y, static_cast<UIWindowInterface*>(parent)));
}

namespace mig005f_6df0 {
namespace EA_s005f_6df0 { namespace UTFWin_s005f_6df0 {
inline void* IWindow_s005f_6df0::GetDrawable() { return SameObject<cUILayeredObject_s0093_b6c0>(this)->GetBuffer(); }
}}
namespace SP_s005f_6df0 {
inline void* cSPUIModelsAndEffectsRenderer_s005f_6df0::GetDrawable() {
  return GetInnerB(SameObject<char>(this));
}
namespace SPUIHelpers {
inline void SetWindowAlpha(EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0* window, float alpha) {
  ::SetWindowAlpha(SameObject< ::EA::UTFWin::IWindow>(window), alpha);
}
inline float GetWindowAlpha(EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0* window) {
  return GetAlpha(SameObject< ::UIWindowInterface>(window));
}
inline void GetWindowArea(Rect* out, EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0* window) {
  ComputeWindowScreenRect(SameObject< ::WindowAreaVec4>(out), SameObject< ::UIWindowInterface>(window));
}
inline void SetWindowScale(EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0* window, float scale) {
  SetWindowScale_00808210(SameObject< ::UIWindowInterface>(window), scale);
}
inline void SetWindowSPMaterial(EA_s005f_6df0::UTFWin_s005f_6df0::IWindow_s005f_6df0* window, unsigned int material, int shader) {
  SPUIHelpers_SetWindowSPMaterial(SameObject< ::UIWindowInterface>(window), material, shader);
}
}
}}
inline void SPUIHelpers::SetWindowSPMaterial(EA::UTFWin::IWindow* window, const wchar_t* material, bool flag) {
  SPUIHelpers_SetWindowSPMaterial(SameObject<UIWindowInterface>(window), reinterpret_cast<int>(material), flag);
}
