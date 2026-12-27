// src/game/SPGonzago/SPUIPosse.cpp -- migrated from slice(s) s00e255c0, s00e25460, s00e253c0, s00e25240, s00e24f10, s00e24d10, s00e24a50, s00e25710, s00fc7430, s00e27310, s00e26680, s00e24700, s00e23710, s00e22860, s00e21880, s00e20860 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUIPosse.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13f63fc[];  // 0x013f63fc (cSPUIAnimator::cAnimationTimer vtable)
extern "C" char g_13f6400[];  // 0x013f6400 (cSPUIAnimator::cAnimation vtable)
extern "C" char g_1480788[];
extern "C" char g_1480798[];
extern "C" char g_14807b0[];
extern "C" char g_1480894[];
extern "C" char g_14808a4[];
extern "C" char g_14808c0[];
extern "C" char g_14809a4[];
extern "C" char g_14809b4[];
extern "C" char g_14809d0[];
extern "C" char g_1480ab4[];
extern "C" char g_1480ac4[];
extern "C" char g_1480ae0[];
extern "C" char g_1480bc4[];
extern "C" char g_1480bd4[];
extern "C" char g_1480bf0[];
extern "C" char g_1480cd4[];
extern "C" char g_1480ce4[];
extern "C" char g_1480d00[];
extern "C" char g_1480de4[];
extern "C" char g_1480df4[];
extern "C" char g_1480e10[];
extern "C" char sPosseUIProperties[];  // 0x015a5524
extern "C" char gPosseItemInitScaleSound[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "sse_helpers.h"
#include "cSPUILayout.h"
#include <math.h>
#include "eastl/fixed_string.h"
#include <new>
#include "cSPUIAnimator.h"
#include <intrin.h>
#include "EA/Variant.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/WindowIterator.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/Messaging/Server.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/Trace/LogReporterVector.h"
#include "SPGonzago/cSPUIPosseItemBase.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/SPUISpaceFuncs.h"
#include "SP/Accessor.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Locale/EALocale.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
extern "C" void HelpWFun(void*, void*) throw(...);  // 0x00804ed0
struct cTribeDisplayStrategy {  // defined in SPGonzago/SPTribeDisplayStrategy.cpp
    char FUN_00cca090();  // 0x00cca090
    void FUN_00cca0a0();  // 0x00cca0a0
};
struct FixedPtrVec {  // defined in UTFSpore_Win32/Document.cpp
    void Free();  // 0x008e2b20
};
void operator delete[](void*);  // 0x00f47380
extern "C" char g_13f09b4[];  // 0x013f09b4
extern "C" char const kEastlAllocFile[];  // 0x013ebb38
struct AnimationStorage;
struct Batch2D;
struct IRenderMode;
namespace EA { namespace COM { class IRefCount; class IUnknown32; } }
namespace SP { class cPropertyList; }
struct RenderCtx {  // defined in UTFSpore_Win32/Render.cpp
    void End2D();  // 0x0095bb20
    Batch2D* Begin2D(IRenderMode*);  // 0x0095bc10
};
namespace SP { namespace Pollen {
struct PropChangeNotifier {  // defined in SPGonzago/SPProcLevelGen.cpp
    bool Notify(SP::cPropertyList*);  // 0x006237d0
}; } }
struct VariantLocal {  // defined in SPEngine/SPPropertyManager.cpp
    VariantLocal& SetVec31(void const*);  // 0x006a3570
};
struct SPUIAnimatorImpl {  // defined in Spui/SPUIAnimation.cpp
    void AddAnimation(AnimationStorage const*, EA::COM::IRefCount*, unsigned int);  // 0x007f8d10
};
struct WindowAreaVec4;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4*);  // 0x00805ea0
class cSPUILayout;
extern "C" void* GetImageFromLayout_008061c0(cSPUILayout*, int) throw(...);  // 0x008061c0
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
struct UIWindowInterface;
extern "C" void AnchorWindowToWindow_00807340(UIWindowInterface*, UIWindowInterface*, int, UIWindowInterface*) throw(...);  // 0x00807340
namespace SPUIHelpers { float GetElapsedSeconds(); }  // 0x00805080
bool FUN_00e217c0(void*, void*);  // 0x00e217c0

// ---- items of slice s00e20860 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float DAT_013ec4d0 = 100.0f;                               // 1.0f clamp
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef          int   s32;
namespace SP {
class cPlanetModel_s00b8_7dc0 {  // defined in SPGonzago/SPPlanetModel.cpp
public:
    u32 GetCellValue(const rw::math::fpu::Vector3Template<float, 0>* dir);  // 0x00b88590
};
}
struct PlanetModel_s00e2_17c0 {
  __forceinline int FUN_00b88590(const void* pPos)   // 0x00b88590 SP::cPlanetModel::GetContinent (thiscall, ret 4)
  {
    return (int)((SP::cPlanetModel_s00b8_7dc0*)this)->GetCellValue((const rw::math::fpu::Vector3Template<float, 0>*)pPos);
  }
};
struct PosSource_s00e2_17c0 {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10();
  virtual const void* GetPosition();    // +0x2c
};
namespace EA { namespace UTFWin { namespace Color { unsigned int Lerp(unsigned int, unsigned int, float); } } }  // 0x007f5eb0
extern "C" void  __cdecl SetWindowScale_00808210(void*, float) throw(...);    // 0x00808210 SetWindowScale
class cSPUIPosseItem;
struct VObj1 { void** vtbl; };
class cSPUIPosseItem2 {
public:
  void**  vtbl;                 // +0x00
  u8      pad04[0x94 - 0x04];
  s32     mState;               // +0x94 (retail; PDB 0x98)
  u8      pad98[0xa8 - 0x98];
  s32     mDistress[3];         // +0xa8 (retail; PDB 0xac)
  u8      padb4[0xb8 - 0xb4];
  u32     mBlinkerColorFrom;    // +0xb8 (retail; PDB 0xc0)
  u32     mBlinkerColorTo;      // +0xbc
  float   mBlinkerScaleFrom;    // +0xc0
  float   mBlinkerScaleTo;      // +0xc4
};
// ---- items of slice s00e20860 end

// ---- items of slice s00e21880 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float DAT_01485720;                                   // 0x01485720
extern const double kTwo = 2.0;                                  // 0x013f1298
extern const double kHalf = 0.5;                                 // 0x0140c4f0
static const float kNegOne = -1.0f;                                // 0x013eb1bc
struct ResourceKey {
    uint32_t mInstanceID;                                   // +0x00
    uint32_t mGroupID;                                      // +0x04
    uint32_t mTypeID;                                       // +0x08
};
struct IWindow;
struct WindowPoint_s00e22470 {
    float x, y;
    WindowPoint_s00e22470() {}
    WindowPoint_s00e22470(float fX, float fY) : x(fX), y(fY) {}
    WindowPoint_s00e22470(const WindowPoint_s00e22470& p) : x(p.x), y(p.y) {}
    WindowPoint_s00e22470& operator=(const WindowPoint_s00e22470& p) { x = p.x; y = p.y; return *this; }
};
struct IWindow {
    virtual void      v000();                               // +0x00
    virtual void      v004();                               // +0x04
    virtual void      v008();                               // +0x08
    virtual void*     Cast(uint32_t nType);                 // +0x0c
    virtual IWindow*  GetParent();                          // +0x10
    virtual void      v014();
    virtual void      v018();
    virtual uint32_t  GetTypeID();                          // +0x1c
    virtual uint32_t  GetFlags();                           // +0x20
    virtual void      v024();
    virtual void      v028(int32_t nSlot, bool bValue);     // +0x28
    virtual void      v02c();
    virtual void      v030();
    virtual void      v034();
    virtual float*    GetRect();                            // +0x38
    virtual void      v03c();
    virtual void      v040();
    virtual IWindow*  v044(const float* pPoint);            // +0x44
    virtual void      v048();
    virtual void      v04c();
    virtual void      v050();
    virtual IWindow*  v054(bool bUnknown);                  // +0x54
    virtual void      v058(bool bArg1, bool bArg2);         // +0x58
    virtual void      v05c();
    virtual void      v060();
    virtual void      v064();
    virtual void      v068();
    virtual void      v06c();
    virtual void      v070(float fX, float fY);             // +0x70
    virtual void      v074(float fWidth, float fHeight);    // +0x74
    virtual void      v078();
    virtual void      v07c(bool bArg1, bool bArg2);         // +0x7c
    virtual void      v080(const char* pText);              // +0x80
    virtual void      v084();
    virtual void      v088();
    virtual int32_t   v08c();                               // +0x8c
    virtual void      v090();
    virtual void      v094();
    virtual void      v098();
    virtual void      v09c();
    virtual void      v0a0(void (*pfnCallback)(), void* pArg);  // +0xa0
    virtual void      v0a4();
    virtual void      v0a8();
    virtual void      v0ac();
    virtual void      v0b0();
    virtual IWindow*  GetUserData(uint32_t nKey);           // +0xb4
    virtual void      SetUserData(uint32_t nKey, IWindow* pData);   // +0xb8
    virtual void      v0bc();
    virtual WindowPoint_s00e22470 v0c0(WindowPoint_s00e22470 vPoint);   // +0xc0
    virtual IWindow*  v0c4();                               // +0xc4
    virtual void      v0c8();
    virtual void      v0cc();
    virtual void      v0d0();
    virtual void      v0d4();
    virtual void      v0d8(IWindow* pWindow);               // +0xd8
    virtual void      v0dc(void* pArg);                     // +0xdc
    virtual void      v0e0();
    virtual void      v0e4();
    virtual void      v0e8(IWindow* pWindow);               // +0xe8
    virtual void      v0ec();
    virtual IWindow*  FindWindowByID(uint32_t nID, bool bRecursive);   // +0xf0
    virtual void      v0f4();
    virtual void      v0f8();
    virtual void      v0fc();
    virtual void      v100();
    virtual void      v104();
    virtual void      v108(void* pArg);                     // +0x108
};
struct cHitWindow {
    virtual void         v000();
    virtual void         v004();
    virtual void         v008();
    virtual cHitWindow*  Cast(uint32_t nType);              // +0x0c
    virtual void         v010();
    virtual void         v014();
    virtual void         v018();
    virtual uint32_t     GetTypeID();                       // +0x1c
    virtual void         v020();
    virtual void         v024();
    virtual void         v028();
    virtual void         v02c();
    virtual void         v030();
    virtual void         v034();
    virtual void         v038();
    virtual void         v03c();
    virtual void         v040();
    virtual void         v044();
    virtual void         v048();
    virtual void         v04c();
    virtual void         v050();
    virtual void         v054();
    virtual void         v058();
    virtual void         v05c();
    virtual void         v060();
    virtual void         v064();
    virtual void         v068();
    virtual void         v06c();
    virtual void         v070();
    virtual void         v074();
    virtual void         v078();
    virtual void         v07c();
    virtual void         v080();
    virtual void         v084();
    virtual void         v088();
    virtual void         v08c();
    virtual void         v090();
    virtual void         v094();
    virtual void         v098();
    virtual void         v09c();
    virtual void         v0a0();
    virtual void         v0a4();
    virtual void         v0a8();
    virtual void         v0ac();
    virtual void         v0b0();
    virtual cHitWindow*  GetNamedWindow(uint32_t nID);      // +0xb4
    virtual void         SetMotive(int32_t nMotive);        // +0xb8
};
struct cSPUILayout_s00e2_1880 {
    void     Shutdown(uint32_t nFlags);                             // 0x00811ad0

    char     mPad000[0x18];
};
struct cUIContext {
    char      mPad000[0x10];
    IWindow*  mpWindow10;                                   // +0x10
};
struct cUIMessage {
    char       mPad000[8];                                  // +0x00
    IWindow*   mpSender;                                    // +0x08
    char       mPad00c[4];                                  // +0x0c
    uint32_t   mValue;                                      // +0x10
};
struct cItemMessageHandler {
    virtual void v000();                                    // +0x00
    virtual void v004();
    virtual void v008();

    bool HandleMessage(uint32_t nMessageID, cUIMessage* pMessage);
};
struct cSPUIPosseItem_s00e2_1880 {
    // vtable slots used by this slice
    virtual void      v000();                               // +0x00
    virtual void      v004();                               // +0x04
    virtual void      v008();                               // +0x08
    virtual void      v00c();
    virtual void      v010();
    virtual void      v014();
    virtual void      v018();
    virtual void      v01c();
    virtual void      v020();
    virtual void      v024();
    virtual void      v028();
    virtual void      v02c();
    virtual void      v030();
    virtual void      v034();
    virtual void      v038();
    virtual void      v03c();
    virtual void      v040();
    virtual void      v044();
    virtual void      v048();
    virtual void      v04c();
    virtual void      v050();
    virtual void      v054();
    virtual void      v058();
    virtual void      v05c();
    virtual void      v060();
    virtual void      v064();
    virtual void      v068();
    virtual void      v06c();
    virtual void      v070();
    virtual void      v074();
    virtual void      v078();
    virtual void      v07c();
    virtual void      v080();
    virtual void      v084();
    virtual void      v088();
    virtual int32_t   v08c();                               // +0x8c
    virtual void      v090();
    virtual void      v094();
    virtual void      v098();
    virtual void      v09c();
    virtual void      v0a0();
    virtual void      v0a4();
    virtual void      v0a8();
    virtual void      v0ac();
    virtual void      v0b0();
    virtual bool      v0b4();                               // +0xb4
    virtual void      v0b8(int32_t nValue);                 // +0xb8
    virtual void      v0bc();
    virtual void      v0c0();
    virtual IWindow*  v0c4();                               // +0xc4
    virtual void      v0c8();
    virtual void      v0cc();
    virtual void      v0d0();
    virtual uint32_t  v0d4(int32_t nIndex);                 // +0xd4
    virtual int32_t   v0d8();                               // +0xd8
    virtual void      v0dc(int32_t* pOut);                  // +0xdc
    virtual void      v0e0();
    virtual void      v0e4();
    virtual void      v0e8();
    virtual void      v0ec();
    virtual void      v0f0();
    virtual void      v0f4();
    virtual void      v0f8();
    virtual void      v0fc();
    virtual void      v100();
    virtual void      v104();
    virtual void      v108(void* pArg);                     // +0x108

    char              mPad004[8];                           // +0x004 .. +0x00b
    cItemMessageHandler mHandler;                           // +0x00c
    float             mRect10[4];                           // +0x010 (background 0x56cec38)
    float             mRect20[4];                           // +0x020 (bars 0x56bd170)
    float             mRect30[4];                           // +0x030 (motive 0)
    float             mRect40[4];                           // +0x040 (motive 1)
    IWindow*          mpField50;                            // +0x050
    char              mPad054[0xc];                         // +0x054 .. +0x05f
    ResourceKey       mIconKey;                             // +0x060 (task icon resource key)
    uint32_t          mTaskIconID;                          // +0x06c
    ResourceKey       mItemKey;                             // +0x070 (item icon resource key)
    cSPUILayout_s00e2_1880       mLayout;                              // +0x07c
    uint32_t          mField94;                             // +0x094 (motive kind)
    void*             mpField98;                            // +0x098
    IWindow*          mpField9c;                            // +0x09c
    uint8_t           mFieldA0;                             // +0x0a0
    uint8_t           mFieldA1;                             // +0x0a1
    uint8_t           mFieldA2;                             // +0x0a2
    uint8_t           mFieldA3;                             // +0x0a3
    uint32_t          mFieldA4;                             // +0x0a4
    int32_t           mFieldA8[2];                          // +0x0a8
    float             mPulseStart;                          // +0x0b0 (0: no pulse)
    int32_t           mTickCount;                           // +0x0b4
    char              mPad0B8[0x10];                        // +0x0b8 .. +0x0c7
    float             mBlinkerFrequency;                    // +0x0c8
    char              mPad0CC[4];
    float             mBlinkerStart;                        // +0x0d0 (0: not blinking)
    cUIContext*       mpFieldD4;                            // +0x0d4
    char              mPad0D8[0x64];                        // +0x0d8 .. +0x13b
    IWindow*          mpField13c;                           // +0x13c

    bool OnTick(EA::UTFWin::IWindow* window);               // 0x00e260f0
    void SetSomething(void* pField);                        // 0x00e21ba0
    void SetTaskKey(const ResourceKey* pKey, int32_t nFlags);   // 0x00e21bd0
    void SetTaskIcon(uint32_t nTaskIconID, void* pImage, int32_t nFlags);  // 0x00e21c40
    void SetBlinkerMotiveVisible(bool bShow);               // 0x00e21ca0
    void SetBlinkerMotive(int32_t nMotive, char bForce);    // 0x00e21cf0
    void SetItemKeyIcon(const ResourceKey* pKey, int32_t nUnused);    // 0x00e21e50
    void SetItemIcon(void* pImage, int32_t nUnused);        // 0x00e21ea0
    void AttachToParent();                                  // 0x00e21ee0
    void MotiveBarsAndBackgroundReposition(bool bShow);     // 0x00e21f30
    void MotiveBarsAndBackgroundCollectInitialMetrics();    // 0x00e22270
    char Shutdown();                                        // 0x00e22370
    bool OnMouseUp(IWindow* pWindow, uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // 0x00e22420
    bool OnMouseMove(IWindow* pWindow, float fX, float fY, uint32_t nFlags);            // 0x00e22470
    bool OnFocusChange(uint32_t nArg1, int32_t nReason, IWindow* pWindow);              // 0x00e22550
    void SetFrameCallback();                                // 0x00e22740
    void OnMotiveValueChanged(uint32_t nValue);             // 0x00e215d0
};
struct cPosseItemEntry;
struct cSPUIPosseSortable {
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
virtual void v020();
virtual void v024();
virtual void v028();
virtual void v02c();
virtual void v030();
virtual void v034();
virtual void v038();
virtual void v03c();
virtual void v040();
virtual void v044();
virtual void v048();
virtual void v04c();
virtual void v050();
virtual void v054();
virtual void v058();
virtual void v05c();
virtual void v060();
virtual void v064();
virtual void v068();
virtual void v06c();
virtual void v070();
virtual void v074();
virtual void v078();
virtual void v07c();
virtual void v080();
virtual void v084();
virtual void v088();
    virtual int32_t  v08c();                                // +0x8c (sort key)
virtual void v090();
virtual void v094();
virtual void v098();
virtual void v09c();
virtual void v0a0();
virtual void v0a4();
virtual void v0a8();
virtual void v0ac();
virtual void v0b0();
virtual void v0b4();
virtual void v0b8();
virtual void v0bc();
    virtual void v0c0();
    virtual IWindow* v0c4();                                // +0xc4 (content window)
};
struct cPosseItem_e285a0;
struct cSPUIPosse {
    char             mPad000[0x0c];                         // +0x000 .. +0x00b
    void**           mpRefsBegin;                           // +0x00c
    void**           mpRefsEnd;                             // +0x010
    char             mPad014[0xa4 - 0x14];                  // +0x014 .. +0x0a3
    cPosseItemEntry* mpItemsA4;                             // +0x0a4 (first item)
    cPosseItemEntry* mpItemsA8;                             // +0x0a8 (past last item)
    char             mPad0AC[0x90];                         // +0x0ac .. +0x13b
    IWindow*         mpField13c;                            // +0x13c
    char             mPad140[0x7c];                         // +0x140 .. +0x1bb
    cSPUILayout_s00e2_1880      mLayout;                               // +0x1bc
    uint8_t     mField1d4;                                  // +0x1d4
    char        mPad1d5[3];                                 // +0x1d5 .. +0x1d7
    float       mField1d8;                                  // +0x1d8
    float       mField1dc;                                  // +0x1dc
    char        mPad1e0[0xc];                               // +0x1e0 .. +0x1eb
    uint8_t     mField1ec;                                  // +0x1ec
    char        mPad1ed[3];                                 // +0x1ed .. +0x1ef
    int         m1f0;                                       // +0x1f0  total count
    int         m1f4;                                       // +0x1f4  current count
    void*       mp1f8;                                      // +0x1f8  caption text begin
    void*       mp1fc;                                      // +0x1fc  caption text end

    cSPUIPosse* PosseCtor();                                // 0x00e25710
    void ToggleSelectedButton(bool flag);                   // 0x00e26a90
    void UpdateCaption();                                   // 0x00e26680
    bool AddItem(struct PosseItemWindow* pItem);            // 0x00e282d0
    void SetCaptionIcon(void* pImage);                      // 0x00e21880
    void SetItemIcon(void* pImage);                         // 0x00e218b0
    void SetPosseMemberCount(float fCount);                 // 0x00e218e0
    void ForEachItem(bool (*pfnCallback)(void*, void*), void* pContext);   // 0x00e227f0
    void SetPlacement(float fX, float fY, int32_t nUnused, bool bVisible); // 0x00e22830
    static bool CompareWith(cSPUIPosseSortable* pA, cSPUIPosseSortable* pB);   // 0x00e22760
    bool GetItemFlag();                                     // 0x00e226c0
    void SetItemFlag(bool bValue);                          // 0x00e22700
    int GetAudioCount();  // 0x00e23250
    char RemoveItem(cPosseItem_e285a0* pItem, char removeRefs);   // 0x00e285a0
};
struct cPosseItemEntry {
    uint32_t         mIndex;                                // +0x00
    cSPUIPosseItem_s00e2_1880*  mpItem;                                // +0x04
};
struct cNamedItem;
struct cWindowManager {
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
virtual void v020();
virtual void v024();
virtual void v028();
virtual void v02c();
virtual void v030();
virtual void v034();
virtual void v038();
virtual void v03c();
    virtual void v040();
    virtual IWindow* v044(const float* pPoint);             // +0x44
virtual void v048();
virtual void v04c();
virtual void v050();
    virtual IWindow* v054(bool bArg);                       // +0x54
    virtual void v058(bool bArg1, bool bArg2);              // +0x58
};
struct cMessageServer {
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
virtual void v020();
virtual void v024();
virtual void v028();
    virtual void PostMessage(void* pTarget, uint32_t nMessageID, int32_t nValue);   // +0x2c
};
namespace EA { namespace ResourceMan { class Key; } }
extern "C" unsigned char SetWindowImage_00807bb0(UIWindowInterface*, const EA::ResourceMan::Key*, int) throw(...);  // 0x00807bb0
char SetWindowDrawableImage(UIWindowInterface*, void*, int);  // 0x008068d0
typedef char (__cdecl* TSetWindowImage)(void*, const void*, int);
uint32_t        __cdecl GetModifierState();                // 0x008d2db0
bool            __cdecl Contains(UIWindowInterface* pContainer, UIWindowInterface* pValue);   // 0x00805150
extern "C" float*          __cdecl SPUIHelpers_GetBoundingScreenRect_00808d20(float* pOut, IWindow* pWindow, char bArg) throw(...);   // 0x00808d20
bool            __cdecl SPUIFrameCallbackA(void* p);       // 0x00e21700
// ---- items of slice s00e21880 end

// ---- items of slice s00e22860 begin (TODO(rewrite): local stubs, replace by canonical classes)
#include "Spui/cVec2.h"
struct cSPUIWindow;
struct cSPUILayout_s00e2_2860 {
    u8           mPad0000[0x18];
};
struct cSPUIAnimator_s00e2_2860 {
    void Update();                 // 0x007f63b0
};
struct cAudioObject;
struct cAnimatorFrame {
    int mFirst;                    // 0x00
    int mSecond;                   // 0x04
};
struct cAudioEntry {
    int            mField0;        // 0x00
    cAudioObject*  mpObject4;      // 0x04
};
struct cPossePart {
    u8    mPad0000[0x10];
    void* mpField10;               // 0x10
};
static inline int VT_1C_0(void* p)
{
    return ((int (__thiscall*)(void*))(*(void***)p)[0x07])(p);
}
static inline Vector4* VT_38_0(void* p)
{
    return ((Vector4* (__thiscall*)(void*))(*(void***)p)[0x0e])(p);
}
static inline void* VT_0C_1(void* p, int a)
{
    return ((void* (__thiscall*)(void*, int))(*(void***)p)[0x03])(p, a);
}
static inline void VT_14_1(void* p, int a)
{
    ((void (__thiscall*)(void*, int))(*(void***)p)[0x05])(p, a);
}
static inline void* VT_F0_2(void* p, int a, int b)
{
    return ((void* (__thiscall*)(void*, int, int))(*(void***)p)[0x3c])(p, a, b);
}
static inline float VT_C0_0(void* p)
{
    return ((float (__thiscall*)(void*))(*(void***)p)[0x30])(p);
}
static inline void VT_6C_1(void* p, const Vector4* v)
{
    ((void (__thiscall*)(void*, const Vector4*))(*(void***)p)[0x1b])(p, v);
}
static inline void VT_70_2F(void* p, float a, float b)
{
    ((void (__thiscall*)(void*, float, float))(*(void***)p)[0x1c])(p, a, b);
}
static inline void VT_7C_2(void* p, int a, int b)
{
    ((void (__thiscall*)(void*, int, int))(*(void***)p)[0x1f])(p, a, b);
}
static inline const int& max_i(const int& a, const int& b)
{
    return (a < b) ? b : a;
}
static inline const int& min_i(const int& a, const int& b)
{
    return (a > b) ? b : a;
}
static inline float fmax_v(float a, float b)
{
    return (a > b) ? a : b;
}
static inline float fmin_v(float a, float b)
{
    return (a < b) ? a : b;
}
static inline char VT_28_0(void* p)
{
    return ((char (__thiscall*)(void*))(*(void***)p)[0x0a])(p);
}
#define VT_C0_2(p, out, v) \
    ((void (__thiscall*)(void*, cVec2*, cVec2))(*(void***)(p))[0x30])((p), (out), (v))
struct cSPUIPosse_s00e2_2860 {
    u8            mPad0000[0xc];
    void**        mpItemBegin0c;           // 0xc  (item pointer array)
    void**        mpItemEnd10;             // 0x10
    u8            mPad0014[0x50 - 0x14];
    void*         mpField50;               // 0x50
    u8            mPad0054[0x60 - 0x54];
    int           mField60;                // 0x60
    u8            mPad0064[0x6c - 0x64];
    int           mField6c;                // 0x6c
    Vector3         mRect70;                 // 0x70
    cSPUILayout_s00e2_2860   mLayout7c;               // 0x7c
    u8            mPad0094[0xa4 - 0x94];
    cAudioEntry*  mpAudioBeginA4;          // 0xa4
    cAudioEntry*  mpAudioEndA8;            // 0xa8
    u8            mPad00ac[0xd4 - 0xac];
    cPossePart*   mpPartD4;                // 0xd4
    u8            mPad00d8[0x1bc - 0xd8];
    cSPUILayout_s00e2_2860   mLayout1bc;              // 0x1bc
    u8            mFlag1d4;                // 0x1d4
    u8            mPad01d5[0x1d8 - 0x1d5];
    float         mField1d8;               // 0x1d8
    float         mField1dc;               // 0x1dc
    int           mField1e0;               // 0x1e0
    u8            mFlag1e4;                // 0x1e4
    u8            mFlag1e5;                // 0x1e5
    u8            mPad01e6[0x1e8 - 0x1e6];
    float         mField1e8;               // 0x1e8
    u8            mFlag1ec;                // 0x1ec
    u8            mPad01ed[0x208 - 0x1ed];
    cSPUIAnimator_s00e2_2860* mpAnimator208;          // 0x208

    void  UpdateLayout(bool bSnap);        // 0x00e22b50
    void  SetToolWindowState(int a, int b);// 0x00e21bd0
    void  RefreshToolWindow(int a);        // 0x00e21ca0

    Vector4 GetWindowBounds();               // 0x00e22860
    void  SnapToPosition();                // 0x00e22a60
    void  SetScaleF(float scale);          // 0x00e23130
    bool  SetVisibility(void* window);     // 0x00e231a0
    void  SetScale(int scale);             // 0x00e23200
    int   GetAudioCount();                 // 0x00e23250
    int   GetWindowImageCount();           // 0x00e23670
    void  GetWindowImageRange(int* out);   // 0x00e23680
    void  ClearToolWindow(int a, int b);   // 0x00e236a0
    void  ClearToolWindowOne(int a);       // 0x00e236b0
    void  SetWindowRect(const Vector3* rect, int unused);   // 0x00e236c0
};
// ---- items of slice s00e22860 end

// ---- items of slice s00e23710 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* gPosseUIPropertyList;
typedef void   (__thiscall *TFv)(void*);
typedef void   (__thiscall *TFvi)(void*, int);
typedef void   (__thiscall *TFvp)(void*, void*);
typedef s32    (__thiscall *TFi)(void*);
typedef u32    (__thiscall *TFu)(void*);
typedef u8     (__thiscall *TFb)(void*);
typedef void*  (__thiscall *TFpii)(void*, u32, void*);
typedef u8     (__thiscall *TFuii)(void*, u32, void**);
typedef void*  (__thiscall *TFpp)(void*, void**);   // FUN_00e23e80(ecx, pair*)
typedef void   (__thiscall *TFvpp)(void*, void*, int);
unsigned GetModifierState();  // 0x008d2db0 GetModifierState
struct SPUILayoutC {
  void* FindWindowByID(u32 id, int b);
};  // modeled thiscall targets (0x008105b0)
struct SPUIPosseC { };                // modeled thiscall target (FUN_00e22b50)
struct CopyImplC { };                 // modeled thiscall target (FUN_006237d0, ecx=0x15a5524)
struct Vec2bC { };                             // modeled thiscall target (FUN_008e2b20)
struct LayoutDtorC { };                        // modeled thiscall target (FUN_00811fe0)
struct PosseItemC { };  // modeled thiscall target (FUN_00e21cf0)
void*  __cdecl FUN_00e23250(void);                 // 0x00e23250 EA::Audio::GetSystem
extern "C" void*  __cdecl GetSystemAT(void) throw(...);                 // 0x00a206f0 EA::Audio::GetSystemAT
bool   __cdecl SPUIFrameCallbackA(void* p);              // 0x00e21700
bool   __cdecl FUN_00e21720(void* p);              // 0x00e21720
typedef void* Ref;
// ---- items of slice s00e23710 end

// ---- items of slice s00e24700 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* vtbl_UI_BehaviorMessage[];                   // 0x013eb90c
extern "C" void* vtbl_SlotMessage[];                       // 0x013eb844
static const float g_clickThreshold = 0.25f;                             // 0x01480568 (0.25f)
void* g_pMsgRef = 0;                                    // 0x016ac278 (pending message)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct Msg40 {
  void*    vptr;                                            // +0x00
  long     refcount;                                        // +0x04
  uint32_t mData[10];                                       // +0x08 .. +0x2f
  uint32_t mId;                                             // +0x30
  uint32_t mPad34;                                          // +0x34
  uint32_t mRCFlags;                                        // +0x38
  uint32_t mPad3c;                                          // +0x3c
  Msg40(uint32_t id) : mId(id) {
    vptr = vtbl_UI_BehaviorMessage;
    _InterlockedExchange(&refcount, 0);
    vptr = vtbl_SlotMessage;
    mRCFlags = 0;
  }
  void AddRef()  { ((void(__thiscall*)(Msg40*))((void**)vptr)[1])(this); }
  void Release() { ((void(__thiscall*)(Msg40*))((void**)vptr)[2])(this); }
  void SetIRefCount(int idx, uint32_t p);                   // 0x005726e0 (ret 8)
};
struct MsgServer {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
  virtual void MessageSend(uint32_t id, void* msg, int a, int b);   // +0x18
};
struct Vtbl { void (*slot[128])(); };
typedef void (__thiscall* FnVoidI)(void*, int);
typedef int  (__thiscall* FnInt0)(void*);
struct MsgIn { uint8_t mPad00[8]; int mField08; int mField0c; };
struct cSPUIPosseItem_s00e2_4700 {
  Vtbl*   mpVtable;                                         // +0x00
  uint8_t mPad004[0x4c];
  void*   mField50;                                         // +0x50
  uint8_t mPad054[0x40];
  int     mField94;                                         // +0x94
  bool HandleMessageExt(int, struct UIMessage*);            // 0x00950ef0

  void FUN_00e24700(int state);
  void FUN_00e247f0(int param_2, MsgIn* param_3);
};
struct cSPUILayout_s00e2_4700 {
  uint8_t mData[0x200];
  void* FindWindowByID(uint32_t id, uint32_t flags);       // 0x008105b0
  void  Shutdown(uint32_t mode);                            // 0x00811ad0
};
struct ItemNode {
  void* mField00;       // +0x00
  void* mField04;       // +0x04
};
void FUN_00e24d10(uint32_t id, void* ctx);                 // 0x00e24d10 (cdecl)
typedef void     (__thiscall* FnVoid0)(void*);
typedef void     (__thiscall* FnVoidII)(void*, int, int);
typedef uint32_t (__thiscall* FnU32_0)(void*);
struct WindowMgr { Vtbl* mpVtable;  /* +0x00 */ };
struct cSPUIPosse_s00e2_4700 {
  Vtbl*    mpVtable;                                        // +0x00
  uint8_t  mPad004[0x4c];                                   // +0x04 .. +0x4f
  void*    mField50;                                        // +0x50
  uint8_t  mPad054[0x40];                                   // +0x54 .. +0x93
  int      mField94;                                        // +0x94
  uint8_t  mPad098[0x09];                                   // +0x98 .. +0xa0
  uint8_t  mFieldA1;                                        // +0xa1
  uint8_t  mFieldA2;                                        // +0xa2
  uint8_t  mFieldA3;                                        // +0xa3
  ItemNode* mFieldA4;                                       // +0xa4
  ItemNode* mFieldA8;                                       // +0xa8
  uint8_t  mPad0ac[0x90];                                   // +0xac .. +0x13b
  int      mField13c;                                       // +0x13c
  uint8_t  mField140;                                       // +0x140
  uint8_t  mPad141[0x03];                                   // +0x141 .. +0x143
  int      mField144;                                       // +0x144
  float    mField148;                                       // +0x148
  uint8_t  mPad14c[0x70];                                   // +0x14c .. +0x1bb
  cSPUILayout_s00e2_4700 mLayout;                                      // +0x1bc

  char      FUN_00e248b0(int p2, float p3, float p4, int p5, int p6); // 0x00e248b0
  char      FUN_00e24b10();                                 // 0x00e24b10

  void* FindItem(int id);
  char  FUN_00e24cc0(void* p2, void* p3, void* p4, void* p5, void* p6);
  char  FUN_00e24eb0(int p2, float p3, float p4, int p5, int p6);
  char  FUN_00e250a0(int p2, float p3, float p4, int p5, int p6);
  char  FUN_00e25120(int p2, float p3, float p4, int p5, int p6);
};
// ---- items of slice s00e24700 end

// ---- items of slice s00e26680 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl FUN_00e24290(void*, void*, void*); // 0x00e24290  eastl range move
struct Tag_00e27170 {};
struct EaPairPtr_00e27170 {
    void* p;
    EaPairPtr_00e27170(const EaPairPtr_00e27170& o) : p(o.p) {}
};
EaPairPtr_00e27170 FUN_00e24310(void*, void*, void*, Tag_00e27170); // 0x00e24310
static inline EaPairPtr_00e27170 UninitCopy_00e27170(void* first, void* last, void* dst)
{
    Tag_00e27170 tag;
    return FUN_00e24310(first, last, dst, tag);
}
struct EaVec {
    void* mpBegin;               // +0x00
    void* mpEnd;                 // +0x04
    void* mpCapacity;            // +0x08
    void* mpUnused0c;            // +0x0c
    void* mpPool;                // +0x10

    void  resize(size_t n);                                   // 0x00e26ba0
    void  insertAt(void* pos, size_t n, const void* val);     // 0x00e25c30
    void* eraseAt(void* pos);                                 // 0x00e26bf0
};
struct EaPair {                  // 8-byte element (two ref-counted pointers)
    void* mFirst;                // +0x00
    void* mSecond;               // +0x04
};
struct EaVec8 {
    void* mpBegin;               // +0x00
    void* mpEnd;                 // +0x04
    void* mpCapacity;            // +0x08
    void* mpUnused0c;            // +0x0c
    void* mpPool;                // +0x10

    void* eraseAt(void* pos);                                 // 0x00e26bf0
    void  insertRange(EaPair* first, EaPair* last, void* extra); // 0x00e27170
    void  insert(EaPair* pos, const EaPair* value);           // 0x00e26c80
    void  commit(void* first, void* last);                    // 0x00e23870
    void  insertN(EaPair* pos, size_t count, const EaPair* value); // 0x00e26e50
    void* grow(size_t n, void* first, void* last);            // 0x00e25ee0
};
extern "C" { char     DAT_01654c02; }              // 0x01654c02  game-mode tag compared by pointer
float    gPosseBarMinSelectAllButtonWidth;             // 0x016ac288  minimum window height
extern "C" void* TribeModeStrategy() throw(...);      // 0x00cd40b0
void  FUN_00cca0a0();                        // 0x00cca0a0  thiscall
char  FUN_00cca090();                        // 0x00cca090  thiscall, returns char
extern "C" void  FUN_004c0530(void*, const wchar_t*, ...);   // 0x004c0530  swprintf-style helper
template <> eastl::fixed_string<wchar_t, 16, true>::~fixed_string();  // 0x0057cb80
#define SPUIHelpers_AnchorWindowToWindow ((void (__cdecl*)(void*, void*))&AnchorWindowToWindow_00807340)  // 0x00807340
void  FUN_00e26530(EaPair*, EaPair*, EaPair*, void*);   // 0x00e26530  insertion sort
void* __cdecl FUN_00e23ee0(void*, void*, u32*); // 0x00e23ee0  lower_bound on cControlValue map
double   g_randMul;              // 0x01480fe8  = 29.0
double   g_randMax;              // 0x0140ba0  = 30.0
char     g_randRng;              // 0x01601760  RandomLinearCongruential object
struct cControlValue {                 // value half of the map's pair<>
    float    value;                    // +0x04
    uint8_t  percentage;               // +0x08
    uint8_t  setDistress;              // +0x09
    char     _p0a[2];
    uint32_t updateTick;               // +0x0c

    cControlValue() : updateTick(0) {}
};
struct cControlValueEntry {            // eastl::pair<uint32_t, cControlValue>
    uint32_t      first;               // +0x00
    cControlValue second;              // +0x04

    cControlValueEntry(const uint32_t& key, const cControlValue& value) : first(key), second(value) {}
};
struct cControlValueLess {             // the map's comparator, an empty object passed by value
    bool operator()(const uint32_t& a, const uint32_t& b) const { return a < b; }
};
// eastl::vector_map<uint32_t, cControlValue>
struct ControlValueMap {
    typedef cControlValueEntry  value_type;
    typedef cControlValueEntry* iterator;

    iterator          mpBegin;         // +0x00
    iterator          mpEnd;           // +0x04
    iterator          mpCapacity;      // +0x08
    uint32_t          mAllocator[2];   // +0x0c
    cControlValueLess mCompare;        // +0x14

    void     DoInsertValue(iterator position, const value_type& value);  // 0x00b96710
    iterator insert(iterator position, const value_type& value);         // 0x00b97140

    __forceinline iterator FindOrInsert(const uint32_t& key, const value_type& value)
    {
        typedef iterator (__cdecl* LowerBoundFn)(iterator, iterator, const value_type&, cControlValueLess);
        const iterator last = mpEnd;
        const iterator itLB = ((LowerBoundFn)&FUN_00e23ee0)(mpBegin, last, value, mCompare);
        if (itLB == last || mCompare(key, itLB->first))
            return insert(itLB, value);
        return itLB;
    }
    __forceinline cControlValue& operator[](const uint32_t& key)
    {
        const value_type value(key, cControlValue());
        return FindOrInsert(key, value)->second;
    }
};
// The bodies of the two vector functions below are visible here, as they were to retail's compiler: they only read the
// value, so a caller's local value stays private to the caller and shares its stack slot with later locals.
// 0x00b96710 eastl::vector<value_type>::DoInsertValue
inline __declspec(noinline) void ControlValueMap::DoInsertValue(iterator position, const value_type& value)
{
    if (mpEnd != mpCapacity) {
        const value_type* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        *mpEnd = mpEnd[-1];
        for (iterator it = mpEnd - 1; it != position; --it)
            *it = it[-1];
        *position = *pValue;
        ++mpEnd;
        return;
    }

    const uint32_t count = (uint32_t)(mpEnd - mpBegin);
    const uint32_t capacity = count != 0 ? count * 2 : 1;
    const iterator pNew = (iterator)operator new[](capacity * sizeof(value_type));
    iterator dest = pNew;
    for (iterator it = mpBegin; it != position; ++it)
        *dest++ = *it;
    *dest++ = value;
    for (iterator it = position; it != mpEnd; ++it)
        *dest++ = *it;
    operator delete[](mpBegin);
    mpBegin = pNew;
    mpEnd = dest;
    mpCapacity = pNew + capacity;
}
// 0x00b97140 eastl::vector<value_type>::insert
inline __declspec(noinline) ControlValueMap::iterator ControlValueMap::insert(iterator position, const value_type& value)
{
    const ptrdiff_t n = position - mpBegin;
    if (mpEnd == mpCapacity || position != mpEnd)
        DoInsertValue(position, value);
    else
        *mpEnd++ = value;
    return mpBegin + n;
}
struct cSPUIPosseItem_s00e2_6680 {
    char            _p000[0x0ac];
    int32_t         mDistress[3];      // +0x0ac
    char            _p0b8[0x124 - 0x0b8];
    ControlValueMap mControlValues;    // +0x124

    uint8_t SetControlValue(uint32_t id, float value, bool percentage, bool setDistress);  // 0x00e27230
};
// ---- items of slice s00e26680 end

// ---- items of slice s00e27310 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short     u16;
typedef signed int         i32;
#define VT(p)   (*(void***)(p))
#define MOPS(p) ((COps*)(p))
static inline void AddRefI(void* p)  { ((void (__thiscall*)(void*))VT(p)[0])(p); }
static inline void ReleaseI(void* p) { ((void (__thiscall*)(void*))VT(p)[1])(p); }
void* __cdecl FUN_00f473a0(u32 size, void* file, int a, int b, int c, int d); // 0x00f473a0
template <class T> struct AnimationInstance;
struct WindowScaleAnimData;
class IWindowMethods;
AnimationInstance<WindowScaleAnimData>* SPUICreateWindowAnimationTargetScale(
    AnimationInstance<WindowScaleAnimData>* out, IWindowMethods* win, float scale, float duration, float base, int type); // 0x007f81d0
extern "C" void* __cdecl TribeModeStrategy() throw(...);                              // 0x00cd40b0
extern "C" void  __cdecl FUN_00e26de0(void* a, void* b, void* fn) throw(...);    // 0x00e26de0
struct COps
{
    void FUN_00e26680();                     // 0x00e26680
    void FUN_00cca0a0();                     // 0x00cca0a0
    u8   FUN_00cca090();                     // 0x00cca090
    u8   FUN_00e27be0(u32 a, void* obj);     // 0x00e27be0
};
class cSPUILayout_s00e2_7310
{
public:
    bool  Init(const void* key, bool a, u32 b);       // 0x008120d0
    void* FindWindowByID(u32 id, bool recurse);       // 0x008105b0
    u8    pad[0x18];
};
struct cRefPair
{
    void* mpFirst;                                     // +0x00
    void* mpSecond;                                    // +0x04
};
struct cBarList
{
    cRefPair* mpBegin;                                 // +0x00
    cRefPair* mpEnd;                                   // +0x04
    void* FUN_00e23870(void* a, void* b);              // 0x00e23870
    void  FUN_00e25bd0(void* a, void* b);              // 0x00e25bd0
};
struct cRefList
{
    void* mpBegin;                                     // +0x00
    void* mpEnd;                                       // +0x04
    void  FUN_00e25bd0(void* a, void* b);              // 0x00e25bd0
};
struct cWindowVec
{
    void* mpBegin;                                     // +0x00
    void* mpEnd;                                       // +0x04
    void  FUN_00e25c30(void* pos, u32 n, void* value); // 0x00e25c30
    void  FUN_00e25bd0(void* a, void* b);              // 0x00e25bd0
};
struct cWindowArray
{
    void** mpData;                                     // +0x00
    void   FUN_00e26ba0(int n);                        // 0x00e26ba0
};
struct cWString
{
    u8 pad[0x10];
    void assign(const u16* first, const u16* last);    // 0x00423650
};
struct cVec8;
class cSPUIPosse_s00e2_7310;
class cSPUIPosseItem_s00e2_7310
{
public:
    u8          pad00[0x0c];                 // +0x00
    cRefList    mRefs;                       // +0x0c
    u8          pad14[0x3c];                 // +0x14
    void*       mpField50;                   // +0x50
    u8          mKey[0x28];                  // +0x54
    cSPUILayout_s00e2_7310 mLayout;                     // +0x7c
    i32         mState;                      // +0x94
    u8          pad98[0x04];                 // +0x98
    cSPUIPosse_s00e2_7310* mpPosse;                     // +0x9c
    u8          padA0;                       // +0xa0
    u8          mStateSwap;                  // +0xa1
    u8          padA2[0x02];                 // +0xa2
    cBarList    mBars;                       // +0xa4
    void*       mpFieldAC;                   // +0xac
    float       mBlinkerStart;               // +0xb0
    u8          padB4[0x20];                 // +0xb4
    cWindowArray mWindows;                   // +0xd4
    u8          padD8[0x28];                 // +0xd8
    cWindowVec  mColorWindows;               // +0x100
    u8          pad108[0x1c];                // +0x108
    u8*         mControlValuesBegin;         // +0x124
    u8*         mControlValuesEnd;           // +0x128
    u8          pad12c[0x10];                // +0x12c
    void*       mpStateRootWindow;           // +0x13c
    u8          pad140[0x0c];                // +0x140
    float       mControlValue01;             // +0x14c
    u8          pad150[0x84];                // +0x150
    u8          mFlag1d4;                    // +0x1d4
    u8          pad1d5[0x1b];                // +0x1d5
    u32         mField1f0;                   // +0x1f0
    u32         mField1f4;                   // +0x1f4
    cWString    mCaption;                    // +0x1f8

    u8   init(cSPUIPosse_s00e2_7310* posse);                                  // 0x00e277b0
    __declspec(noinline) void SetStateWithoutNotification(u32 state); // 0x00e27310
    void SetState_BlinkGuard(u32 state);                           // 0x00e27df0
    void SetState_SpaceGuard(u32 state);                           // 0x00e27f60
    void SetState_Skip24(u32 state);                               // 0x00e27fa0
    void SetState_Only1(u32 state);                                // 0x00e28010
    void SetState_Skip234(u32 state);                              // 0x00e28030
    void FUN_00e281a0(u8 flag);                                    // 0x00e281a0
    void FUN_00e28230();                                           // 0x00e28230
    __forceinline u8 SetControlValue(u32 id, float value, u32 a, u32 b)
    {
        return ((cSPUIPosseItem_s00e2_6680*)this)->SetControlValue(id, value, *(const bool*)&a, *(const bool*)&b);
    }
    void update_control_value(u32 id);                             // 0x00e25fa0
    void motive_bars_and_background_reposition(u32 a);             // 0x00e21f30
    void motive_bars_and_background_collect_initial_metrics();     // 0x00e22270
    void FUN_00e27c30(u32 a, u32 b);                               // 0x00e27c30
};
class cSPUIPosse_s00e2_7310
{
public:
    u8          pad00[0xa4];                 // +0x00
    void*       mpBarBegin;                  // +0xa4
    void*       mpBarEnd;                    // +0xa8
    u8          padAC[0x110];                // +0xac
    cSPUILayout_s00e2_7310 mLayout;                     // +0x1bc
    u8          pad1d4[0x24];                // +0x1d4
    cWString    mCaption;                    // +0x1f8
    void*       mpAnimator;                  // +0x208

    void FUN_00e23de0();                     // 0x00e23de0
    void toggle_select_all();                // 0x00e23d50
    i32  FUN_00e23250();                     // 0x00e23250 (GetAudioCount)
    u8   OnCtrlActivated(void* ctrl, u32 a2, u32 id, u32 a4);  // 0x00e27b20
    void SetCaptionText(const u16* text);                      // 0x00e27c50
};
class cSPUIPosseItemTribeBaby : public cSPUIPosseItem_s00e2_7310
{
public:
    u8 init(cSPUIPosse_s00e2_7310* posse);                                        // 0x00e27c90
    u8 SetControlValue(u32 id, float value, u32 a, u32 b);             // 0x00e27d30
};
class cSPUIPosseItemTribe : public cSPUIPosseItem_s00e2_7310
{
public:
    u8 init(cSPUIPosse_s00e2_7310* posse);                                        // 0x00e27e20
};
class cSPUIPosseItemSpace : public cSPUIPosseItem_s00e2_7310
{
public:
    u8 init(cSPUIPosse_s00e2_7310* posse);                                        // 0x00e27ef0
};
class cSPUIPosseItemCreature : public cSPUIPosseItem_s00e2_7310
{
public:
    u8 init(cSPUIPosse_s00e2_7310* posse);                                        // 0x00e27fc0
};
class cSPUIPosseItemPlot : public cSPUIPosseItem_s00e2_7310
{
public:
    u8 init(cSPUIPosse_s00e2_7310* posse);                                        // 0x00e28050
};
struct cVec8
{
    cRefPair* mpBegin;                                 // +0x00
    cRefPair* mpEnd;                                   // +0x04
    cRefPair* mpCap;                                   // +0x08
    void  FUN_00e23870(void* a, void* b);              // 0x00e23870
    void  push_back(cRefPair* src);                    // 0x00e280e0
    void  resize(u32 n);                               // 0x00e28250
    cVec8& FUN_00e28660(const cVec8& src); // 0x00e28660
};
struct AnimOut
{
    u32  mValue0;      // +0x00
    u32  mValue1;      // +0x04
    u32  mValue2;      // +0x08
    void* mpRef;       // +0x0c
    u8   mRest[0x34];  // +0x10
};
// ---- items of slice s00e27310 end

// ---- items of slice s00fc7430 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace Simulator {
struct cBuilding {
  float GetCost();
};
}
// ---- items of slice s00fc7430 end

// ---- items of slice s00e25710 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl partition(void*, void*, void*, void*);
extern "C" void  __cdecl FUN_00e26410(void** first, void** last, int depth, void* compare);
struct RefObj2;
struct HeapRef_00bbea40;
void __cdecl FUN_00bbf1a0(RefObj2**, RefObj2**, bool (*)(void*, void*));                            // 0x00bbf1a0
void __cdecl FUN_00bbea40(HeapRef_00bbea40*, int, int, int, HeapRef_00bbea40, bool (*)(void*, void*));  // 0x00bbea40
void** RecordMedian3(void**, void**, void**, bool (*)(void*, void*));                              // 0x00bbc7c0
struct RecordObject { virtual void AddRef(); };
// A counted reference passed by value; the callee releases it.
struct RecordRef {
  RecordObject* mpObject;
  RecordRef(const RecordRef& other) : mpObject(other.mpObject) { if (mpObject) mpObject->AddRef(); }
};
extern "C" void** __cdecl Partition4(void** first, void** last, RecordRef pivot, void* compare) throw(...);  // 0x00b95480
extern "C" void* __cdecl UninitCopyRefs_00829110(void*, void*, void*, void*) throw(...);
struct CopyImpl {  // eastl::copy, defined in UTFSpore_Win32/ealog_imp.cpp
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(EA::AutoRefCount<EA::COM::IUnknown32> const*,
        EA::AutoRefCount<EA::COM::IUnknown32> const*, EA::AutoRefCount<EA::COM::IUnknown32>*);  // 0x006782c0
};
extern "C" void* __cdecl operator_new(unsigned, const char*, int, int, const char*, int);
class cSPUIPosseItemTribe_s00e2_5710 : public cSPUIPosseItemBase { public: void* ctor(int a2); };
class cSPUIPosseItemTribeBaby_s00e2_5710 : public cSPUIPosseItemBase { public: void* ctor(int a2); };
class cSPUIPosseItemCiv : public cSPUIPosseItemBase { public: void* ctor(int a2); };
struct cScenarioEditPosseItemBase {
  char pad0[0x148];
};
struct cSPUIPosseItem2_s00e2_5710 : cScenarioEditPosseItemBase { void* ctor(int a2, int a3); };
struct cSPUIPosseItem3 : cScenarioEditPosseItemBase { void* ctor(int a2); };
typedef void (__thiscall *ReleaseFn)(void*);
static inline void RefRelease(void* p) {
  if (p) ((ReleaseFn*)*(void**)p)[1](p);
}
struct cVec15b { int f(void* pos, unsigned n, void* src); };
struct cPosseItem15 {
  char pad0[0xb4];
  int  mDistress;              // +0xb4
  char padb8[0xd0 - 0xb8];
  float mBlinkerFrequency;     // +0xd0
  char padd4[0x124 - 0xd4];
  char* mControlValuesBegin;   // +0x124
  char* mControlValuesEnd;     // +0x128
  char pad12c[0x138 - 0x12c];
  unsigned char f138;          // +0x138
  void update_control_value(unsigned key);
  void update_control_values(char force);
};
// ---- items of slice s00e25710 end

// ---- items of slice s00e24a50 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Owned_s00e2_4a50 {
    virtual ~Owned_s00e2_4a50();
};
struct WString_s00e2_4a50 {
    wchar_t* mpBegin;     // +0x0
    wchar_t* mpEnd;       // +0x4
    wchar_t* mpCapacity;  // +0x8

    ~WString_s00e2_4a50()
    {
        if ((mpCapacity - mpBegin) > 1) {
            if (mpBegin)
                operator delete(mpBegin);
        }
    }
};
struct Element_s00e2_4a50 {
    char pad00[0x10];
};
struct FixedVector_s00e2_4a50 {
    Element_s00e2_4a50* mpBegin;      // +0x00
    Element_s00e2_4a50* mpEnd;        // +0x04
    Element_s00e2_4a50* mpCapacity;   // +0x08
    int mOverflowAllocator;           // +0x0c
    Element_s00e2_4a50* mpPoolBegin;  // +0x10
    char mBuffer[0x1bc - 0xa4 - 0x14];

    ~FixedVector_s00e2_4a50()
    {
        ((cVec8*)this)->FUN_00e23870(mpBegin, mpEnd);
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete(mpBegin);
    }
};
struct Member0c_s00e2_4a50 {
    char pad00[0xa4 - 0xc];
    __forceinline ~Member0c_s00e2_4a50() { ((FixedPtrVec*)this)->Free(); }  // 0x008e2b20
};
struct Member1bc_s00e2_4a50 {
    char pad00[0x1f8 - 0x1bc];
    __forceinline ~Member1bc_s00e2_4a50() { ((LayoutHelper*)this)->DestroyLayout(); }  // 0x00811fe0
};
struct BaseA_s00e2_4a50 {
    virtual ~BaseA_s00e2_4a50() {}
};
struct BaseB_s00e2_4a50 {
    virtual ~BaseB_s00e2_4a50() {}
};
struct Object_s00e2_4a50 : BaseA_s00e2_4a50, BaseB_s00e2_4a50 {
    char pad08[4];
    Member0c_s00e2_4a50 m0c;           // +0x00c
    FixedVector_s00e2_4a50 mItems;     // +0x0a4
    Member1bc_s00e2_4a50 m1bc;         // +0x1bc
    WString_s00e2_4a50 mName;          // +0x1f8
    char pad204[4];
    Owned_s00e2_4a50* mpOwned;         // +0x208

    virtual ~Object_s00e2_4a50();
};
// ---- items of slice s00e24a50 end

// ---- items of slice s00e24d10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cRefCounted {
    virtual void slot00();
    virtual void Release();                                    // +0x04
};
struct cPropertyList : cRefCounted {
virtual void slot08();
virtual void slot0c();
virtual void slot10();
virtual void slot14();
virtual void slot18();
virtual void slot1c();
    virtual void SetValue(int nIndex, const EA::Variant& value);   // +0x20
};
struct cPropListFactory {
virtual void slot00();
virtual void slot04();
virtual void slot08();
virtual void slot0c();
virtual void slot10();
virtual void slot14();
    virtual void Create(cPropertyList** ppOut);                // +0x18
virtual void slot1c();
virtual void slot20();
virtual void slot24();
virtual void slot28();
virtual void slot2c();
virtual void slot30();
virtual void slot34();
virtual void slot38();
virtual void slot3c();
virtual void slot40();
virtual void slot44();
virtual void slot48();
virtual void slot4c();
virtual void slot50();
    virtual void Submit(uint32_t nID, cPropertyList* pFirst,
                        cPropertyList* pSecond);               // +0x54
};
struct PointerVariant : EA::Variant {
    void     SetPointer(const void* p);                        // 0x00e21b30
};
extern "C" cPropListFactory* GetCommandServer() throw(...);                           // 0x006895b0
template <class T>
struct RefPtr {
    T* mpObject;                                               // +0x00

    RefPtr() : mpObject(0) {}
    void release() {
        if (mpObject) mpObject->Release();
    }
    void reset() {
        if (mpObject) {
            T* const p = mpObject;
            mpObject = 0;
            p->Release();
        }
    }
};
// ---- items of slice s00e24d10 end

// ---- items of slice s00e24f10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float kHalfPi = 1.5707964f;
float gControlSweepScale;
struct cSPUIVtbl_s00e2_4f10 { void (*slot[128])(); };
#define VT_s00e2_4f10(p) (*(cSPUIVtbl_s00e2_4f10**)(p))
typedef void     (__thiscall* FnVoid0_s00e2_4f10)(void*);
typedef uint32_t (__thiscall* FnU32_0_s00e2_4f10)(void*);
struct RectF_s00e2_4f10 {
  float mLeft;    // +0x00
  float mTop;     // +0x04
  float mRight;   // +0x08
  float mBottom;  // +0x0c
};
struct Point2_s00e2_4f10 {
  float mX;       // +0x00
  float mY;       // +0x04
  Point2_s00e2_4f10(float x, float y) : mX(x), mY(y) {}
};
struct MsgIn_s00e2_4f10 {
  uint8_t mPad00[8];   // +0x00
  int32_t mField08;    // +0x08
  uint8_t mPad0c[0x0c];// +0x0c
  void*   mField18;    // +0x18
};
class cSPUIPosseItem_s00e2_4f10 {
public:
  void*   mpVtable;         // +0x00
  uint8_t mPad04[0x148];    // +0x04 .. +0x14b
  float   mControlValue01;  // +0x14c

  char DoMessage(void* win, MsgIn_s00e2_4f10* msg);   // 0x00e247f0, base handler
};
class cSPUIPosseItemTribeBaby_s00e2_4f10 : public cSPUIPosseItem_s00e2_4f10 {
public:
  char DoMessage(void* win, MsgIn_s00e2_4f10* msg);   // 0x00e24f10
};
void* __cdecl sGetWindowImage(void* win);
struct RenderContext_s00e2_4f10 {
};
// ---- items of slice s00e24f10 end

// ---- items of slice s00e25240 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef u8    (__cdecl   *TPred)(void*, void*);
struct IPtr {
  void* p;
  IPtr(const IPtr& o) : p(o.p) { if (p) ((TFv)(*(void***)p)[0])(p); }
  ~IPtr() { if (p) ((TFv)(*(void***)p)[1])(p); }
  IPtr& operator=(const IPtr& o) {
    void* n = o.p;
    void* t = p;
    if (n != t) {
      if (n) ((TFv)(*(void***)n)[0])(n);
      p = n;
      if (t) ((TFv)(*(void***)t)[1])(t);
    }
    return *this;
  }
};
struct Pair {
  IPtr a;
  IPtr b;
  __forceinline Pair& operator=(const Pair& o) {
    a = o.a;
    b = o.b;
    return *this;
  }
};
// ---- items of slice s00e25240 end

// ---- items of slice s00e253c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef bool   (__cdecl   *TPred_s00e2_53c0)(void*, void*);
struct IPtr_s00e2_53c0 {
  void* p;
  IPtr_s00e2_53c0(const IPtr_s00e2_53c0& o) : p(o.p) { if (p) ((TFv)(*(void***)p)[0])(p); }
  ~IPtr_s00e2_53c0() { if (p) ((TFv)(*(void***)p)[1])(p); }
};
struct Pair_s00e2_53c0 {
  IPtr_s00e2_53c0 a;
  IPtr_s00e2_53c0 b;
};
// ---- items of slice s00e253c0 end

// ---- items of slice s00e25460 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13eb384[];
extern "C" char g_13fa72c[];
extern "C" char g_148058c[];
extern "C" char g_148059c[];
extern "C" char g_14805b8[];
u32 gNextItemId;
typedef void (__thiscall* TFv_s00e2_5460)(void*);
struct cSPUIPosse_s00e25460 {
  void* ctor(void* pOwner, const u32* pKey);
};
// ---- items of slice s00e25460 end

// ---- items of slice s00e255c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void (__thiscall* TFv_s00e2_55c0)(void*);
struct cSPUIPosseItem_s00e255c0 {
  void* ctor(void* pOwner, const void* pName, u32 typeId);
};
// ---- items of slice s00e255c0 end

extern "C" wchar_t* __cdecl wcscat(wchar_t*, const wchar_t*);
#pragma intrinsic(wcscat)
// @ 0x00e213f0
bool __cdecl FUN_00e213f0(void* obj, float value, char flag)
{
  typedef void*(__thiscall* CastFn)(void*, u32);
  if (obj) {
    if (flag) {
      float percent = SseClamp(value, 0.0f, 100.0f);
      void* gauge = ((CastFn)(*(void***)obj)[3])(obj, 0x10edf11);
      if (gauge) {
        ((void(__thiscall*)(void*, float))(*(void***)gauge)[1])(gauge, percent);
        return true;
      }
      void* label = ((CastFn)(*(void***)obj)[3])(obj, 0xeeee8218);
      if (label) {
        wchar_t buf[32];
        EA::Locale::SetNumberString(percent, buf, 0x20, L"%-F%-p");
        wcscat(buf, L" %");
        ((void(__thiscall*)(void*, wchar_t*))(*(void***)label)[0x20])(label, buf);
        return true;
      }
    } else {
      void* label = ((CastFn)(*(void***)obj)[3])(obj, 0xeeee8218);
      if (label) {
        wchar_t buf[32];
        EA::Locale::SetNumberString(value, buf, 0x20, L"%-F%-p");
        ((void(__thiscall*)(void*, wchar_t*))(*(void***)label)[0x20])(label, buf);
        return true;
      }
    }
  }
  return false;
}

// @ 0x00e21530
void __fastcall FUN_00e21530(void* self_, void*, int id, void* layout, void* extra)
{
  int cur = *(int*)((char*)self_ + 0x6c);
  if (id == cur)
    return;
  void* img = GetImageFromLayout_008061c0((cSPUILayout*)layout, id);
  ((void(__thiscall*)(void*, int, void*, void*))(*(void***)self_)[0xa0 / 4])(self_, id, img, extra);
}

// @ 0x00e21590
u32 __stdcall FUN_00e21590(int idx)
{
  switch (idx) {
  case 0: return 0x3d99162;
  case 1: return 0x3d99184;
  default: return 0x3d99162;
  }
}

// @ 0x00e215b0
int __fastcall FUN_00e215b0(cSPUIPosseItem* self)
{
  return *(const s32*)((const char*)self + 0xa8) <= *(const s32*)((const char*)self + 0xac);
}

// @ 0x00e215d0
__declspec(noinline) void cSPUIPosseItem_s00e2_1880::OnMotiveValueChanged(uint32_t nValue)
{
  void* const self_ = this;
  const u8 flags = (u8)nValue;
  u32 state;
  if (flags & 1) {
    state = (flags & 2) ? 4 : 2;
  } else {
    state = (flags & 2) | 1;
  }
  if (*(u32*)((char*)self_ + 0x94) == state)
    return;
  ((void(__thiscall*)(void*, u32))(*(void***)self_)[0xd0 / 4])(self_, state);
}

// @ 0x00e21620
void __stdcall FUN_00e21620(u32* out)
{
  out[0] = 0;
  out[1] = 1;
}
bool SPUIFrameCallbackA(void *);
namespace EA { namespace UTFWin { namespace Color { unsigned int Lerp(unsigned int, unsigned int, float); } } }
namespace SPUIHelpers { float GetElapsedSeconds(); }
void * FUN_00e23900(void *, void *, void *);
void * FUN_00e23950(void *, void *, void *);
void * FUN_00e24370(void *, void *, void *);

struct il2c_gm0_s00e21640 { void m(unsigned int); };
typedef void (il2c_gm0_s00e21640::*il2c_gp0_s00e21640)(unsigned int);
struct il2c_gm1_s00e21640 { void m(unsigned int); };
typedef void (il2c_gm1_s00e21640::*il2c_gp1_s00e21640)(unsigned int);
// @ 0x00e21640
bool __fastcall cSPUIPosseItem_blink_for_a_motive(cSPUIPosseItem2* self, s32, void* window, int idx, float t)
{
    float t1001 = self->mBlinkerScaleFrom;
    float v_l4 = (float)((((self->mBlinkerScaleTo) - t1001) * (float)t) + t1001);
    bool t1010 = true;
    if (*(int*)((char*)self + (int)idx*4 + 168) == 2) {
        int t1015 = *(int*)(char*)window;
        int t1016 = (int)EA::UTFWin::Color::Lerp((unsigned int)(self->mBlinkerColorFrom), (unsigned int)(self->mBlinkerColorTo), (float)((float)t));
        int t1020 = (int)window;
        (((il2c_gm0_s00e21640*)(t1020))->*(*(il2c_gp0_s00e21640*)&(*(int*)((char*)t1015 + 92))))((unsigned int)(t1016));
        SetWindowScale_00808210((void*)window, (float)v_l4);
        return t1010;
    }
    if ((float)(0.1f) > (float)t) {
        t1010 = false;
        (((il2c_gm1_s00e21640*)window)->*(*(il2c_gp1_s00e21640*)&(*(int*)((char*)*(int*)(char*)window + 92))))((unsigned int)((-1)));
        SetWindowScale_00808210((void*)window, (float)((float)1));
    }
    return t1010;
}

// @ 0x00e21700
bool __cdecl SPUIFrameCallbackA(void* p)
{
  VObj1* w = (VObj1*)p;
  ((void(__thiscall*)(VObj1*, int))w->vtbl[0xb8 / 4])(w, 1);
  return true;
}

// @ 0x00e21720
bool __cdecl FUN_00e21720(void* p)
{
  VObj1* w = (VObj1*)p;
  ((void(__thiscall*)(VObj1*, int))w->vtbl[0xb8 / 4])(w, 2);
  return true;
}

// @ 0x00e21750
void __fastcall FUN_00e21750(void* self_, s32, void* obj, u32 kind, u32)
{
  void* inner = ((void*(__thiscall*)(void*))(*(void***)obj)[0x14 / 4])(obj);
  u32 r = ((u32(__thiscall*)(void*, u32))(*(void***)inner)[0x48 / 4])(inner, kind);
  ((void(__thiscall*)(void*, void*, u32, u32))(*(void***)self_)[0x40 / 4])(self_, obj, kind, r);
}

// @ 0x00e217c0
bool __cdecl FUN_00e217c0(void* a, void* b)
{
  if (!a || !b)
    return false;
  s32 ia = *(s32*)((char*)a + 0xb1c);
  s32 ib = *(s32*)((char*)b + 0xb1c);
  if (ia != ib)
    return ia < ib;
  if (ia != 2) {
    PlanetModel_s00e2_17c0* pm = (PlanetModel_s00e2_17c0*)SP::PlanetModel();
    if (pm) {
      int ca = pm->FUN_00b88590(((PosSource_s00e2_17c0*)((char*)a + 0x34))->GetPosition());
      int cb = pm->FUN_00b88590(((PosSource_s00e2_17c0*)((char*)b + 0x34))->GetPosition());
      if (ca != cb)
        return ca < cb;
    }
  }
  return *(u32*)((char*)a + 0x24) < *(u32*)((char*)b + 0x24);
}

// @ 0x00e21880
void cSPUIPosse::SetCaptionIcon(void* pImage)
{
    IWindow* pWindow = ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x3dae414, true));
    ((TSetWindowImage)&SetWindowImage_00807bb0)(pWindow, pImage, 0);
}

// @ 0x00e218b0
void cSPUIPosse::SetItemIcon(void* pImage)
{
    IWindow* pWindow = ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x3dae414, true));
    ((TSetWindowImage)&SetWindowDrawableImage)(pWindow, pImage, 0);
}

// @ 0x00e218e0
void cSPUIPosse::SetPosseMemberCount(float fCount)
{
    IWindow* pWindow = ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x3dae413, true));
    if (pWindow) {
        IWindow* pNumber = (IWindow*)pWindow->Cast(0xeeee8218);
        if (pNumber) {
            char aBuffer[0x40];
            EA::Locale::SetNumberString((double)fCount, (wchar_t*)aBuffer, 0x20, L"%-F%-p");
            pNumber->v080(aBuffer);
        }
    }
}

// @ 0x00e219a0
__declspec(noinline) void SPUIComputeCirclePoint(float fAngle, float* pSin, float* pCos)
{
    static const float kSqrtTwo  = (float)sqrt(kTwo);
    static const float kSqrtHalf = (float)sqrt(kHalf);

    float fScale = kSqrtTwo;
    *pSin = (float)sin(fAngle);
    *pCos = (float)cos(fAngle);
    *pSin = *pSin * fScale;
    *pCos = *pCos * fScale;
    if (*pCos >= 1.0f) {
        float d = *pCos * kSqrtHalf;
        *pCos = 1.0f;
        *pSin = *pSin / d;
        return;
    }
    if (*pCos <= kNegOne) {
        float d = -(*pCos * kSqrtHalf);
        *pCos = kNegOne;
        *pSin = *pSin / d;
        return;
    }
    if (*pSin >= 1.0f) {
        float d = *pSin * kSqrtHalf;
        *pSin = 1.0f;
        *pCos = *pCos / d;
        return;
    }
    if (*pSin <= kNegOne) {
        float d = -(*pSin * kSqrtHalf);
        *pSin = kNegOne;
        *pCos = *pCos / d;
    }
}

// @ 0x00e21ab0
inline __declspec(noinline) int32_t SPUIInvalidIndex()
{
    return -1;
}
static int32_t (*volatile g_pfnInvalidIndex)(void) = &SPUIInvalidIndex;

// @ 0x00e21ae0
void __stdcall SPUIInitPairA(uint32_t* pPair)
{
    pPair[0] = 0;
    pPair[1] = 0xffffffff;
}

// @ 0x00e21b00
void __stdcall SPUIInitPairB(uint32_t* pPair)
{
    pPair[0] = 0xffffffff;
    pPair[1] = 0xffffffff;
}

// @ 0x00e21ba0
void cSPUIPosseItem_s00e2_1880::SetSomething(void* pField)
{
    mpField98 = pField;
    if (mpField9c)
        mpField9c->v08c();
}

// @ 0x00e21bd0
void cSPUIPosseItem_s00e2_1880::SetTaskKey(const ResourceKey* pKey, int32_t nFlags)
{
    IWindow* pWindow = mpFieldD4->mpWindow10->FindWindowByID(0x3d99141, true);
    ResourceKey* pMine = &mIconKey;
    if (pKey->mInstanceID != pMine->mInstanceID || pKey->mGroupID != pMine->mGroupID ||
        pKey->mTypeID != pMine->mTypeID) {
        *pMine = *pKey;
        ((TSetWindowImage)&SetWindowImage_00807bb0)(pWindow, pMine, nFlags);
    }
    pWindow->v07c(true, true);
}

// @ 0x00e21c40
void cSPUIPosseItem_s00e2_1880::SetTaskIcon(uint32_t nTaskIconID, void* pImage, int32_t nFlags)
{
    IWindow* pWindow = mpFieldD4->mpWindow10->FindWindowByID(0x3d99141, true);
    if (nTaskIconID != mTaskIconID) {
        mTaskIconID = nTaskIconID;
        ((TSetWindowImage)&SetWindowDrawableImage)(pWindow, pImage, nFlags);
    }
    pWindow->v07c(true, true);
}

// @ 0x00e21ca0
void cSPUIPosseItem_s00e2_1880::SetBlinkerMotiveVisible(bool bShow)
{
    if (!bShow && mTaskIconID == 0 && mIconKey.mInstanceID == 0)
        return;
    uint32_t nValue = bShow ? mTaskIconID : 0;
    mTaskIconID = nValue;
    mIconKey.mInstanceID = 0;
    IWindow* pWindow = mpFieldD4->mpWindow10->FindWindowByID(0x3d99141, true);
    pWindow->v07c(true, bShow);
}

// @ 0x00e21cf0
void cSPUIPosseItem_s00e2_1880::SetBlinkerMotive(int32_t nMotive, char bForce)
{
    do {
        if (bForce || mFieldA0) {
            IWindow* aWindows[4];
            for (int32_t i = 0; i < 2; ++i) {
                if (i != 1 || v0b4()) {
                    uint32_t nWindowID = v0d4(i);
                    aWindows[i * 2] = ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(nWindowID, true));
                    int32_t nBlinker = i * 2 + 1;
                    aWindows[nBlinker] = ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(nWindowID + 1, true));
                    if (aWindows[nBlinker])
                        aWindows[nBlinker]->v07c(true, false);
                }
            }
            if (bForce) {
                if (mField94 != 1 && mField94 != 2)
                    return;
                IWindow* pMotive = aWindows[nMotive * 2 + 1];
                mFieldA0 = 1;
                if (!pMotive)
                    return;
                pMotive->v000();
                IWindow* pContainer = mpFieldD4->mpWindow10->FindWindowByID(0x3d99151, true);
                IWindow* pOldParent = pMotive->GetParent();
                if (pOldParent != pContainer) {
                    if (pOldParent)
                        pOldParent->v0dc(pMotive);
                    pContainer->v0d8(pMotive);
                }
                AnchorWindowToWindow_00807340((UIWindowInterface*)pContainer, (UIWindowInterface*)pMotive, 0x300, 0);
                pMotive->v07c(true, true);
                pMotive->v004();
                return;
            }
            mFieldA0 = 0;
        }
        int32_t nIndex = v0d8();
        if (mFieldA8[nIndex] != 2)
            return;
        bForce = 1;
        nMotive = nIndex;
    } while (true);
}

// @ 0x00e21e50
void cSPUIPosseItem_s00e2_1880::SetItemKeyIcon(const ResourceKey* pKey, int32_t nUnused)
{
    mItemKey = *pKey;
    IWindow* pWindow = mpFieldD4->mpWindow10->FindWindowByID(0x3d99151, true);
    ((TSetWindowImage)&SetWindowImage_00807bb0)(pWindow, &mItemKey, 0);
}

struct ResourceKeyZero_e21ea0 : ResourceKey {
    ResourceKeyZero_e21ea0() { mInstanceID = 0; mGroupID = 0; mTypeID = 0; }
};

// @ 0x00e21ea0
void cSPUIPosseItem_s00e2_1880::SetItemIcon(void* pImage, int32_t nUnused)
{
    mItemKey = ResourceKeyZero_e21ea0();
    uint32_t nNone = 0;
    IWindow* pWindow = mpFieldD4->mpWindow10->FindWindowByID(0x3d99151, true);
    ((TSetWindowImage)&SetWindowDrawableImage)(pWindow, pImage, nNone);
}

// @ 0x00e21ee0
void cSPUIPosseItem_s00e2_1880::AttachToParent()
{
    IWindow* pWindow = mpFieldD4->mpWindow10;
    IWindow* pParent = pWindow->GetParent();
    pWindow->v07c(true, true);
    pParent->v0e8(pWindow);
    pParent->GetParent()->v0e8(pParent);
}

// @ 0x00e21f30
void cSPUIPosseItem_s00e2_1880::MotiveBarsAndBackgroundReposition(bool bShow)
{
    IWindow* pBars = ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x56cec38, true));
    IWindow* pBackground = ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x56bd170, true));
    IWindow* aMotives[2];
    aMotives[0] = ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x3d99162, true));
    aMotives[1] = v0b4() ? ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x3d99184, true)) : 0;
    pBackground->GetRect();

    int32_t aIndices[2];
    v0dc(aIndices);
    if (aIndices[0] == -1)
        return;

    IWindow* pMotive = aMotives[aIndices[0]];
    uint32_t nKey = (uint32_t)pMotive;
    if (bShow) {
        if (pMotive->GetUserData(nKey))
            return;
        pMotive->SetUserData(nKey, pMotive);
        IWindow* pMotiveBg = pMotive->FindWindowByID(0x56bd1b8, true);
        float* pBgRect = pMotiveBg->GetRect();
        float fWidth = pBgRect[2] - pBgRect[0];

        float aScreenRect[4];
        SPUIHelpers_GetBoundingScreenRect_00808d20(aScreenRect, pMotiveBg, 0);
        SPUIHelpers_GetBoundingScreenRect_00808d20(aScreenRect, pBackground, 0);

        for (int32_t i = 0; i < 2; ++i) {
            int32_t nIndex = aIndices[i];
            if (nIndex == -1)
                continue;
            float* pRect = &mRect30[nIndex * 4];
            IWindow* pMotiveWindow = aMotives[nIndex];
            if (!pMotiveWindow)
                continue;
            pMotiveWindow->v070(pRect[0] + fWidth, pRect[1]);
            pMotiveWindow->v074(pRect[2] - fWidth, pRect[3]);
            IWindow* pSub = pMotiveWindow->FindWindowByID(0x56bd1b8, true);
            float* pSubRect = pSub->GetRect();
            WindowPoint_s00e22470 vPosition(pSubRect[0], pSubRect[1]);
            pSub->v070(vPosition.x - fWidth, vPosition.y);
        }
        pBars->v070(mRect10[0], mRect10[1]);
        pBars->v074(mRect10[2], mRect10[3]);
        return;
    }

    if (!pMotive->GetUserData(nKey))
        return;
    pMotive->SetUserData(nKey, 0);
    IWindow* pMotiveBg = aMotives[aIndices[0]]->FindWindowByID(0x56bd1b8, true);
    float* pBgRect = pMotiveBg->GetRect();
    float fWidth = pBgRect[2] - pBgRect[0];
    pBars->v070(mRect10[0], mRect10[1]);
    pBars->v074(mRect10[2], mRect10[3]);
    pBackground->GetRect();

    for (int32_t i = 0; i < 2; ++i) {
        int32_t nIndex = aIndices[i];
        if (nIndex == -1)
            continue;
        IWindow* pMotiveWindow = aMotives[nIndex];
        float* pRect = &mRect30[nIndex * 4];
        pMotiveWindow->v070(pRect[0], pRect[1]);
        pMotiveWindow->v074(pRect[2], pRect[3]);
        IWindow* pSub = pMotiveWindow->FindWindowByID(0x56bd1b8, true);
        float* pSubRect = pSub->GetRect();
        WindowPoint_s00e22470 vPosition(pSubRect[0], pSubRect[1]);
        pSub->v070(vPosition.x + fWidth, vPosition.y);
    }
}

// @ 0x00e22270
void cSPUIPosseItem_s00e2_1880::MotiveBarsAndBackgroundCollectInitialMetrics()
{
    IWindow* aWindows[4];
    aWindows[0] = ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x3d99162, true));
    aWindows[1] = v0b4() ? ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x3d99184, true)) : 0;
    aWindows[2] = ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x56bd170, true));
    aWindows[3] = ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x56cec38, true));

    for (uint32_t i = 0; i < 4; ++i) {
        IWindow* pWindow = aWindows[i];
        if (!pWindow)
            continue;
        float* pRect = 0;
        switch (pWindow->GetTypeID()) {
        case 0x56cec38:
            pRect = mRect10;
            break;
        case 0x56bd170:
            pRect = mRect20;
            break;
        case 0x3d99162:
            pRect = mRect30;
            break;
        case 0x3d99184:
            pRect = mRect40;
            break;
        default:
            break;
        }
        if (!pRect)
            continue;
        float* pSource = pWindow->GetRect();
        float fLeft = pSource[0];
        float fTop = pSource[1];
        float fRight = pSource[2];
        float fBottom = pSource[3];
        pRect[0] = fLeft;
        pRect[1] = fTop;
        _ReadWriteBarrier();
        pRect[2] = fRight - fLeft;
        pRect[3] = fBottom - fTop;
    }
}

// 0x00e22370: not byte-exact; the byte-exact version is the lifted one in match/slices/s00e22370/s00e22370.cpp
char cSPUIPosseItem_s00e2_1880::Shutdown()
{
    if (mpField13c && SP::MessageServer())
        ((cMessageServer*)SP::MessageServer())->PostMessage(&mHandler, 0x3e41916, -0x270f);
    if (mpField9c) {
        IWindow* pWindow = mpField9c;
        mpField9c = 0;
        pWindow->v004();
    }
    if (mpField50) {
        IWindow* pWindow = mpField50;
        mpField50 = 0;
        pWindow->v004();
    }
    if (mpField13c) {
        mpField13c->v108(this);
        if (mpField13c) {
            IWindow* pWindow = mpField13c;
            mpField13c = 0;
            pWindow->v004();
        }
    }
    ((cSPUILayout*)&mLayout)->Shutdown(1);
    return 1;
}

// ---- items of slice s00e22370 begin (byte-exact lift; vtable views, all calls/offsets preserved)
struct il2c_vc0_s00e22370 {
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
struct il2c_vc1_s00e22370 { virtual void s0(); virtual void s1(); };
struct il2c_vc2_s00e22370 { virtual void s0(); virtual void s1(); };
struct il2c_vc3_s00e22370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
    virtual void s64(); virtual void s65(); virtual void s66(int);
};
struct il2c_vc4_s00e22370 { virtual void s0(); virtual void s1(); };
template<class HsT> __forceinline HsT& hs_bind_s00e22370(HsT& x) { HsT& r = x; return r; }
// ---- items of slice s00e22370 end

// @ 0x00e22370
extern "C" bool __fastcall FUN_00e22370(char* self, int edx_unused)
{
    int t1002;
    int t1005;
    int t1007;
    int t1010;
    int t1012;
    int t1018;
    int t1024;
    int t1030;
    int t1036;
    int t1042;
    bool t1046;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 316) != (int)0) {
        t1005 = (int)SP::MessageServer();
        if (t1005 != (int)0) {
            t1007 = (int)(t1002 + (int)12);
            t1010 = (int)SP::MessageServer();
            t1012 = (int)(t1010);
            ((il2c_vc0_s00e22370*)(t1012))->s11((int)(hs_bind_s00e22370(t1007)), (int)((int)65280278), (int)((int)(-9999)));
        }
    }
    t1018 = (int)(*(int*)((char*)(t1002) + 156));
    if (t1018 != (int)0) {
        *(int*)((char*)(t1002) + 156) = (int)((int)0);
        ((il2c_vc1_s00e22370*)(t1018))->s1();
    }
    t1024 = (int)(*(int*)((char*)(t1002) + 80));
    if (t1024 != (int)0) {
        *(int*)((char*)(t1002) + 80) = (int)((int)0);
        ((il2c_vc2_s00e22370*)(t1024))->s1();
    }
    t1030 = (int)(*(int*)((char*)(t1002) + 316));
    if (t1030 != (int)0) {
        ((il2c_vc3_s00e22370*)(t1030))->s66((int)(t1002));
        t1036 = (int)(*(int*)((char*)(t1002) + 316));
        if (t1036 != (int)0) {
            *(int*)((char*)(t1002) + 316) = (int)((int)0);
            ((il2c_vc4_s00e22370*)(t1036))->s1();
        }
    }
    t1042 = (int)(t1002 + (int)124);
    ((cSPUILayout*)(t1042))->Shutdown(true);
    t1046 = true;
    return (bool)(t1046);
}

// @ 0x00e22420
bool cSPUIPosseItem_s00e2_1880::OnMouseUp(IWindow* pWindow, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    mFieldA2 = 0;
    mFieldA3 = 0;
    if (mpField13c == pWindow) {
        if (pWindow == ((cWindowManager*)SP::WindowManager())->v054(true))
            ((cWindowManager*)SP::WindowManager())->v058(true, false);
    }
    return false;
}

// @ 0x00e22470
bool cSPUIPosseItem_s00e2_1880::OnMouseMove(IWindow* pWindow, float fX, float fY, uint32_t nFlags)
{
    if (mFieldA2) {
        WindowPoint_s00e22470 vPoint(fX, fY);
        vPoint = pWindow->v0c0(vPoint);
        cHitWindow* pWindowHit = (cHitWindow*)((cWindowManager*)SP::WindowManager())->v044(&vPoint.x);
        if (pWindowHit) {
            if (pWindowHit->GetTypeID() == 0x3d98299) {
                cHitWindow* pNamed = pWindowHit->GetNamedWindow(0x3e43b66);
                if (pNamed) {
                    cHitWindow* pMotive = pNamed->Cast(0x3deb129);
                    if (pMotive) {
                        if (mFieldA4 == 1 || mFieldA4 == 2)
                            pMotive->SetMotive(mFieldA4);
                    }
                }
            }
        }
    }
    return false;
}

// @ 0x00e22550
bool cSPUIPosseItem_s00e2_1880::OnFocusChange(uint32_t nArg1, int32_t nReason, IWindow* pWindow)
{
    (void)nArg1;
    if (nReason != 1)
        return false;
    uint32_t nModifiers = GetModifierState();
    bool bCtrl = ((nModifiers >> 1) & 1) != 0;
    if (!mpField13c)
        return false;
    if (mFieldA1)
        mFieldA1 = (pWindow == mpField13c);
    switch (mField94) {
    case 1:
        if (!Contains((UIWindowInterface*)mpField13c, (UIWindowInterface*)pWindow))
            return false;
        if (mFieldA2 || bCtrl)
            return false;
        v0b8(3);
        return false;
    case 3:
        if (!Contains((UIWindowInterface*)mpField13c, (UIWindowInterface*)pWindow))
            v0b8(1);
        return false;
    case 2:
        if (Contains((UIWindowInterface*)mpField13c, (UIWindowInterface*)pWindow)) {
            if (mFieldA2 || bCtrl)
                return false;
            v0b8(4);
        }
        return false;
    case 4:
        if (!Contains((UIWindowInterface*)mpField13c, (UIWindowInterface*)pWindow))
            v0b8(2);
        return false;
    }
    return false;
}

// @ 0x00e22670
bool cItemMessageHandler::HandleMessage(uint32_t nMessageID, cUIMessage* pMessage)
{
    if (pMessage && nMessageID == 0x3e41916) {
        cSPUIPosseItem_s00e2_1880* pItem = (cSPUIPosseItem_s00e2_1880*)((char*)this - 0xc);
        IWindow* pSender = pMessage->mpSender;
        if (pSender == pItem->v0c4()) {
            pItem->OnMotiveValueChanged(pMessage->mValue);
            return true;
        }
    }
    return false;
}

// @ 0x00e226c0
bool cSPUIPosse::GetItemFlag()
{
    IWindow* pWindow = mpField13c->FindWindowByID(0x7c4b4a0, true);
    if (pWindow) {
        IWindow* pProperty = (IWindow*)pWindow->Cast(0x8ed27e7a);
        if (pProperty)
            return (pProperty->GetFlags() >> 2) & 1;
    }
    return false;
}

// @ 0x00e22700
void cSPUIPosse::SetItemFlag(bool bValue)
{
    IWindow* pWindow = mpField13c->FindWindowByID(0x7c4b4a0, true);
    if (!pWindow)
        return;
    IWindow* pProperty = (IWindow*)pWindow->Cast(0x8ed27e7a);
    if (!pProperty)
        return;
    pProperty->v028(4, bValue);
}

// @ 0x00e22740
void cSPUIPosseItem_s00e2_1880::SetFrameCallback()
{
    mpField9c->v0a0((void (__cdecl*)(void))&SPUIFrameCallbackA, 0);
}

// @ 0x00e22760
bool cSPUIPosse::CompareWith(cSPUIPosseSortable* pA, cSPUIPosseSortable* pB)
{
    IWindow* pWinA = pA->v0c4();
    cNamedItem* pNameA = pWinA ? (cNamedItem*)pWinA->Cast(0x137e8e0) : 0;
    IWindow* pWinB = pB->v0c4();
    cNamedItem* pNameB = pWinB ? (cNamedItem*)pWinB->Cast(0x137e8e0) : 0;
    if (pNameA && pNameB)
        return FUN_00e217c0(pNameA, pNameB);
    return pA->v08c() < pB->v08c();
}

// @ 0x00e227f0
void cSPUIPosse::ForEachItem(bool (*pfnCallback)(void*, void*), void* pContext)
{
    cPosseItemEntry* pEntry = mpItemsA4;
    while (pEntry < mpItemsA8) {
        if (!pfnCallback(pEntry->mpItem, pContext))
            return;
        ++pEntry;
    }
}

// @ 0x00e22830
void cSPUIPosse::SetPlacement(float fX, float fY, int32_t nUnused, bool bVisible)
{
    mField1d8 = fX;
    mField1dc = fY;
    mField1ec = (uint8_t)bVisible;
    mField1d4 = 1;
}

// @ 0x00e22860
Vector4 cSPUIPosse_s00e2_2860::GetWindowBounds()
{
    Vector4 result = { 0.0f, 0.0f, 0.0f, 0.0f };

    cSPUIWindow* window = ((cSPUIWindow*)((cSPUILayout*)&mLayout1bc)->FindWindowByID(0x3d98298, 0));
    if (window != 0) {
        Vector4* rect = VT_38_0(window);
        result.x = rect->x;
        result.y = rect->y;
        result.z = rect->z;
        result.w = rect->w;
        cVec2 topLeft;
        VT_C0_2(window, &topLeft, cVec2(0.0f, 0.0f));
        cVec2 bottomRight;
        VT_C0_2(window, &bottomRight, cVec2(result.z - result.x, result.w - result.y));
        result.x = topLeft.x;
        result.y = topLeft.y;
        result.z = bottomRight.x;
        result.w = bottomRight.y;
    }

    cSPUIWindow* handle = ((cSPUIWindow*)((cSPUILayout*)&mLayout1bc)->FindWindowByID(0x3dae412, 1));
    if (handle != 0 && (VT_28_0(handle) & 1) != 0) {
        Vector4* rect = VT_38_0(handle);
        Vector4 area;
        area.x = rect->x;
        area.y = rect->y;
        area.z = rect->z;
        area.w = rect->w;
        cVec2 topLeft;
        VT_C0_2(handle, &topLeft, cVec2(0.0f, 0.0f));
        cVec2 bottomRight;
        VT_C0_2(handle, &bottomRight, cVec2(area.z - area.x, area.w - area.y));
        result.x = fmin_v(result.x, topLeft.x);
        result.y = fmin_v(result.y, topLeft.y);
        result.z = fmax_v(result.z, bottomRight.x);
        result.w = fmax_v(result.w, bottomRight.y);
    }

    return result;
}

// @ 0x00e22a60
void cSPUIPosse_s00e2_2860::SnapToPosition()
{    cSPUIWindow* window = ((cSPUIWindow*)((cSPUILayout*)&mLayout1bc)->FindWindowByID(0x3d98298, 0));
    Vector4* area = VT_38_0(window);
    Vector4 v;
    v.x = area->x;
    v.y = area->y;
    v.z = area->z;
    v.w = area->w;
    float offset = mField1d8;
    Vector4 mainArea;
    if (mFlag1ec == 0) {
        Vector4* m = (Vector4*)SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&mainArea);
        offset = ((m->z - m->x) - mField1d8) - (v.z - v.x);
    }
    Vector4* m2 = (Vector4*)SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&mainArea);
    VT_70_2F(window, offset, ((m2->w - m2->y) - mField1dc) - (v.w - v.y));
}

// @ 0x00e22b50
void cSPUIPosse_s00e2_2860::UpdateLayout(bool bSnap)
{
    if (mFlag1d4 == 0)
        return;
    mFlag1d4 = 0;

    cSPUIWindow* pSel = ((cSPUIWindow*)((cSPUILayout*)&mLayout1bc)->FindWindowByID(0x3d98298, 1));
    cSPUIWindow* pOther = ((cSPUIWindow*)((cSPUILayout*)&mLayout1bc)->FindWindowByID(0x3d982ff, 1));

    if (mpAudioBeginA4 != mpAudioEndA8 || mFlag1e5 != 0) {
        int nMax = mField1e0;
        if (nMax < 1)
            nMax = 10000;

        float fItemHeight = 0.0f;
        float fItemWidth = 0.0f;
        float fHeight = 0.0f;
        if (mpAudioBeginA4 != mpAudioEndA8) {
            void* pItem = *mpItemBegin0c;
            cSPUIWindow* pItemWin = ((cSPUIWindow*)((cSPUILayout*)((char*)pItem + 0x7c))->FindWindowByID(0x3d98299, 1));
            fItemHeight = VT_C0_0(pItem);
            Vector4* pRect = VT_38_0(pItemWin);
            fItemWidth = pRect->z - pRect->x;
            pRect = VT_38_0(pItemWin);
            fHeight = pRect->w - pRect->y;
        }

        float fScale = mField1e8;
        float fDelta = fScale - 1.0f;
        float fOffsetX = fDelta * fHeight * 0.5f;
        float fOffsetY = fDelta * fItemWidth * 0.5f;
        float fScaledWidth = fScale * fItemWidth;
        float fScaledHeight = fScale * fHeight;

        cSPUIWindow* pWinA = (cSPUIWindow*)VT_F0_2(pSel, 0x3dae410, 1);
        Vector4* pRectA = VT_38_0(pWinA);
        float fHeightA = pRectA->w - pRectA->y;

        cSPUIWindow* pWinB = (cSPUIWindow*)VT_F0_2(pSel, 0x3dae411, 1);
        Vector4* pRectB = VT_38_0(pWinB);
        float fHeightB = pRectB->w - pRectB->y;

        int nCount = (int)(mpAudioEndA8 - mpAudioBeginA4);
        const int& nMin = min_i(nMax, nCount);
        int nRows = max_i(nMin, 1);
        float fRows = (float)(u32)nRows;
        float fBaseY = fRows * fScaledHeight + fHeightB + fHeightA;

        cSPUIWindow* pHandle = ((cSPUIWindow*)((cSPUILayout*)&mLayout1bc)->FindWindowByID(0x3dae412, 1));
        Vector4* pRectH = VT_38_0(pHandle);
        float fHandleX = pRectH->x;
        float fHandleY = pRectH->y;
        float fHandleZ = pRectH->z;
        float fHandleW = pRectH->w;

        Vector4 mainArea;
        Vector4* pMain = (Vector4*)SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&mainArea);
        float fHandleHeight = fHandleW - fHandleY;
        float fAvailable = ((pMain->w - pMain->y) - mField1dc) - fHandleHeight;

        if (fBaseY > fAvailable) {
            while (fRows > 1.0f) {
                fRows = fRows - 1.0f;
                fBaseY = fRows * fScaledHeight + fHeightB + fHeightA;
                if (!(fBaseY > fAvailable))
                    break;
            }
        }

        nCount = (int)(mpAudioEndA8 - mpAudioBeginA4);
        float fColumnCount = (float)floor(((double)(u32)nCount + fRows - 1.0f) / fRows);
        float fRowExtent = fColumnCount * fScaledWidth + fItemHeight;

        Vector4 v;
        v.z = fRowExtent;
        v.x = 0.0f;
        v.y = 0.0f;
        v.w = fBaseY;
        VT_6C_1(pOther, &v);
        v.x = 0.0f;
        v.y = 0.0f;
        v.w = fBaseY;
        VT_6C_1(pSel, &v);
        v.x = 0.0f;
        v.y = 0.0f;
        v.w = fHeightA;
        VT_6C_1(pWinA, &v);
        v.x = 0.0f;
        v.y = fBaseY - fHeightB;
        v.w = fBaseY;
        VT_6C_1(pWinB, &v);

        float fClipX;
        if (mFlag1ec != 0)
            fClipX = 0.0f;
        else
            fClipX = fRowExtent - (fHandleZ - fHandleX);
        VT_70_2F(pSel, fClipX, -fHandleHeight);

        float fY = fColumnCount - 1.0f;
        if (fY >= 0.0f) {
            int nItem = 0;
            bool bAlive = true;
            do {
                float fX;
                if (mFlag1ec != 0)
                    fX = (fColumnCount - 1.0f) - fY;
                else
                    fX = fY;
                float fAcc = 0.0f;
                if (fRows > 0.0f) {
                    do {
                        if (nItem >= (int)(mpItemEnd10 - mpItemBegin0c)) {
                            bAlive = false;
                            break;
                        }
                        void* pItem = mpItemBegin0c[nItem];
                        cSPUIWindow* pItemWin = ((cSPUIWindow*)((cSPUILayout*)((char*)pItem + 0x7c))->FindWindowByID(0x3d98299, 1));
                        VT_70_2F(pItemWin, fX * fScaledWidth + fOffsetY, fAcc * fScaledHeight + fHeightA + fOffsetX);
                        fAcc += 1.0f;
                        ++nItem;
                    } while (fAcc < fRows);
                }
                fY -= 1.0f;
            } while (bAlive && fY >= 0.0f);
        }
    }

    if (bSnap)
        return;

    SnapToPosition();
    bool bVisible = false;
    if (mFlag1e4 != 0) {
        if (mFlag1e5 != 0 || mpAudioBeginA4 != mpAudioEndA8)
            bVisible = true;
    }
    VT_7C_2(pSel, 1, bVisible);
}

// @ 0x00e23130
void cSPUIPosse_s00e2_2860::SetScaleF(float scale)
{
    mField1e8 = SseClamp(scale, 0.25f, 1.0f);
    mFlag1d4 = 1;
    UpdateLayout(0);
}

// @ 0x00e231a0
bool cSPUIPosse_s00e2_2860::SetVisibility(void* window)
{
    if (VT_1C_0(window) != 0x3d98298)
        return false;
    if (mFlag1d4 != 0)
        UpdateLayout(0);
    cAnimatorFrame frame;
    HelpWFun(&frame.mFirst, &frame.mSecond);
    ((cSPUIAnimator*)mpAnimator208)->Update();
    return true;
}

// @ 0x00e23200
void cSPUIPosse_s00e2_2860::SetScale(int scale)
{
    mFlag1e4 = scale;
    cSPUIWindow* window = ((cSPUIWindow*)((cSPUILayout*)&mLayout1bc)->FindWindowByID(0x3d98298, 1));
    if (window != 0) {
        VT_7C_2(window, 1, scale);
        if ((u8)scale != 0) {
            mFlag1d4 = 1;
            UpdateLayout(0);
        }
    }
}

// moved from match/slices/s00e23340/s00e23340.cpp
struct il2c_gm0_s00e23340 { void m(unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm0_s00e23340::*il2c_gp0_s00e23340)(unsigned int, unsigned int, unsigned int);
struct il2c_gm1_s00e23340 { void m(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm1_s00e23340::*il2c_gp1_s00e23340)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);

// @ 0x00e23340
extern "C" int __cdecl FUN_00e23340(int a4, float a8, float a12, float a16, float a20, int a24, int a28, float a32, float a36, int a40, float a44)
{
    int t24;
    float t1003;
    float t1004;
    float t1006;
    float t1007;
    float t1009;
    float t1010;
    float t1011;
    float v_l24;
    float v_l20;
    float v_l12;
    float v_l8;
    float t1015;
    int t1016;
    float t1017;
    float t1018;
    float v_l100;
    float v_l96;
    int v_l16;
    int t1019;
    int v_l108;
    int t1020;
    int v_l112;
    int t1021;
    float t1023;
    float t1024;
    float t1025;
    float t1026;
    float t1027;
    float t1028;
    float t1029;
    float t1030;
    float t1031;
    float t1032;
    float t1033;
    float t1034;
    float t1035;
    float t1036;
    float t1037;
    float t1038;
    int v_l64[10];
    float t1041;
    float t1042;
    float t1043;
    float v_l104;
    int t1044;
    int t1045;
    float v_l92;
    float t1048;
    float t1049;
    float t1050;
    float t1051;
    float t1052;
    float t1053;
    float t1054;
    float t1055;
    float t1056;
    float t1057;
    float t1058;
    float t1059;
    float t1060;
    int t1061;
    int t1063;
    int t1064;
    float t1068;
    int t1069;
    int t1071;
    int t1072;
    int v_l88[2];
    int t1073;
    int v_l80[2];
    float t1074;
    int t1075;
    int v_l72[2];
    float t1076;
    int t1077;
    int t1081;
    int t1082;
    float t1083;
    float t1084;
    int t1085;
    t24 = (int)((int)(a28));
    t1003 = (float)((float)0);
    t1004 = (float)((float)(0.5f));
    t1006 = (float)((float)(a16));
    t1007 = (float)((float)(a20));
    t1009 = (float)((float)(a36));
    t1010 = (float)((float)(a8));
    t1011 = (float)((float)(a12));
    v_l24 = (float)(t1003);
    v_l20 = (float)(t1003);
    v_l12 = (float)(t1003);
    v_l8 = (float)(t1003);
    t1015 = (float)((float)(a32));
    t1016 = (int)(t24);
    t1017 = (float)(t1006 * t1004);
    t1018 = (float)(t1007 * t1004);
    v_l100 = (float)(t1017);
    v_l96 = (float)(t1018);
    (*(int*)&v_l64[2]) = (int)(t1016);
    (*(float*)&v_l64[5]) = (float)(t1010);
    (*(float*)&v_l64[6]) = (float)(t1011);
    (*(int*)&v_l64[7]) = (int)((int)(a24));
    (*(float*)&v_l64[8]) = (float)(t1004);
    (*(float*)&v_l64[9]) = (float)(t1004);
    v_l16 = (int)(t24);
    if (t1015 > t1009) {
        *(float*)&(a36) = (float)(t1015);
        *(float*)&(a32) = (float)(t1009);
    }
    t1019 = (int)((int)&v_l108);
    t1020 = (int)((int)&v_l112);
    t1021 = (int)((int (__cdecl*)(float, unsigned int, unsigned int))&SPUIComputeCirclePoint)((float)((float)(a32)), (unsigned int)(t1020), (unsigned int)(t1019));
    t1023 = (float)((*(float*)&v_l112));
    t1024 = (float)(t1011);
    t1025 = (float)(t1023);
    t1026 = (float)(t1025 * t1018);
    t1027 = (float)(t1024 - t1026);
    (*(float*)&v_l64[1]) = (float)(t1027);
    t1028 = (float)((*(float*)&v_l108));
    t1029 = (float)(t1028);
    t1030 = (float)(t1029 * t1017);
    t1031 = (float)(t1030 + t1010);
    t1032 = (float)((float)(1.0f));
    t1033 = (float)(t1028 + t1032);
    t1034 = (float)(t1033 * t1004);
    (*(float*)&v_l64[3]) = (float)(t1034);
    t1035 = (float)(t1032);
    t1036 = (float)(t1035 - t1023);
    t1037 = (float)(t1036 * t1004);
    (*(float*)&v_l64[4]) = (float)(t1037);
    t1038 = (float)((float)(a36));
    (*(float*)&v_l64[0]) = (float)(t1031);
    if (t1038 > (float)(a32)) {
        for (;;) {
            t1041 = (float)((float)(a44));
            t1042 = (float)((float)(a36));
            t1043 = (float)(t1042 - (float)(a32));
            v_l104 = (float)(t1041);
            if (t1041 > t1043) {
                v_l104 = (float)(t1043);
            }
            t1044 = (int)((int)&v_l108);
            t1045 = (int)((int)&v_l112);
            v_l92 = (float)((v_l104 + (float)(a32)));
            ((int (__cdecl*)(float, unsigned int, unsigned int))&SPUIComputeCirclePoint)((float)((v_l104 + (float)(a32))), (unsigned int)(t1045), (unsigned int)(t1044));
            t1048 = (float)((*(float*)&v_l112));
            t1049 = (float)((float)(a12));
            t1050 = (float)(t1048 * t1018);
            t1051 = (float)(t1049 - t1050);
            t1052 = (float)((*(float*)&v_l108));
            t1053 = (float)(t1052);
            t1054 = (float)(t1052 + t1032);
            t1055 = (float)(t1054 * t1004);
            v_l12 = (float)(t1055);
            t1056 = (float)(t1032);
            t1057 = (float)(t1056 - (*(float*)&v_l112));
            t1058 = (float)(t1053 * t1017);
            t1059 = (float)(t1058 + (float)(a8));
            t1060 = (float)(t1057 * t1004);
            v_l20 = (float)(t1051);
            v_l24 = (float)(t1059);
            v_l8 = (float)(t1060);
            if ((int)(a40) != (int)0) {
                t1061 = (int)(*(int*)((char*)((int)(a4))));
                t1063 = (int)((int)&v_l64);
                t1064 = (int)((int)(a4));
                (((il2c_gm0_s00e23340*)(t1064))->*(*(il2c_gp0_s00e23340*)&(*(int*)((char*)(t1061) + 80))))((unsigned int)(t1063), (unsigned int)((int)1), (unsigned int)((int)(a40)));
            } else {
                t1068 = (float)((*(float*)&v_l64[5]));
                t1069 = (int)(*(int*)((char*)((int)(a4))));
                t1071 = (int)((*(int*)&v_l64[7]));
                t1072 = (int)((int)&v_l88);
                t1073 = (int)((int)&v_l80);
                *(float*)&v_l80[0] = (float)(t1068);
                t1074 = (float)((*(float*)&v_l64[6]));
                t1075 = (int)((int)&v_l72);
                (*(float*)&v_l80[1]) = (float)(t1074);
                t1076 = (float)((*(float*)&v_l64[1]));
                t1077 = (int)((int)(a4));
                *(float*)&v_l88[0] = (float)(t1059);
                (*(float*)&v_l88[1]) = (float)(t1051);
                *(float*)&v_l72[0] = (float)(t1031);
                (*(float*)&v_l72[1]) = (float)(t1076);
                (((il2c_gm1_s00e23340*)(t1077))->*(*(il2c_gp1_s00e23340*)&(*(int*)((char*)(t1069) + 76))))((unsigned int)(t1075), (unsigned int)(t1016), (unsigned int)(t1073), (unsigned int)(t1071), (unsigned int)(t1072), (unsigned int)(t24));
            }
            t1081 = (int)((*(int*)&v_l20));
            t1082 = (int)((*(int*)&v_l24));
            t1083 = (float)(v_l92);
            t1021 = (int)((*(int*)&v_l12));
            t1084 = (float)((float)(a36));
            *(int*)&v_l64[1] = (int)(t1081);
            t24 = (int)(v_l16);
            *(int*)&v_l64[0] = (int)(t1082);
            t1085 = (int)((*(int*)&v_l8));
            t1016 = (int)(t24);
            (*(int*)&v_l64[2]) = (int)(t1016);
            *(int*)&v_l64[3] = (int)(t1021);
            *(int*)&v_l64[4] = (int)(t1085);
            *(float*)&(a32) = (float)(t1083);
            if (t1084 <= t1083) {
                break;
            }
            t1031 = (float)((*(float*)&v_l64[0]));
            t1004 = (float)((float)(0.5f));
            t1032 = (float)((float)(1.0f));
            t1017 = (float)(v_l100);
            t1018 = (float)(v_l96);
        }
    }
    return (int)(t1021);
}

// @ 0x00e235e0
void cSPUIPosseItemBase::SetWindowImages(int nImage)
{
    EA::UTFWin::IWindow* window = mLayout7c.FindWindowByID(0x3d99184, true);
    if (window != 0) {
        void* holder = VT_F0_2(window, 0x56bd1b8, 1);
        if (holder != 0) {
            void* obj = VT_0C_1(holder, 0x105a93d);
            if (obj != 0)
                VT_14_1(obj, nImage);
        }
        EA::UTFWin::IWindow* window2 = mLayout7c.FindWindowByID(0x3d99185, true);
        if (window2 != 0) {
            void* obj = VT_0C_1(window2, 0x105a93d);
            if (obj != 0)
                VT_14_1(obj, nImage);
        }
    }
}

// @ 0x00e23670
int cSPUIPosse_s00e2_2860::GetWindowImageCount()
{
    return (mpField50 != 0) + 1;
}

// @ 0x00e23680
void cSPUIPosse_s00e2_2860::GetWindowImageRange(int* out)
{
    *out = mpField50 ? 0 : -1;
    out[1] = -1;
}

// @ 0x00e236a0
void cSPUIPosse_s00e2_2860::ClearToolWindow(int a, int b)
{
    if (mpField50 != 0)
        ((cSPUIPosseItem_s00e2_1880*)this)->SetTaskKey((ResourceKey const*)a, b);
}

// @ 0x00e236b0
void cSPUIPosse_s00e2_2860::ClearToolWindowOne(int a)
{
    if (mpField50 != 0)
        RefreshToolWindow(a);
}

// @ 0x00e236c0
void cSPUIPosse_s00e2_2860::SetWindowRect(const Vector3* rect, int unused)
{
    if (mpField50 != 0) {
        Vector3& target = mRect70;
        u32 x = *(const u32*)rect;
        cPossePart* part = mpPartD4;
        *(u32*)&target = x;
        ((u32*)&target)[1] = ((const u32*)rect)[1];
        ((u32*)&target)[2] = ((const u32*)rect)[2];
        void* image = VT_F0_2(part->mpField10, 0x3d99151, 1);
        ((TSetWindowImage)&SetWindowImage_00807bb0)(image, &target, 0);
    }
}

// A posse item with a second hit window (0x614a0c4) beside its content window.
struct cSPUIPosseItemTwoWindow_e23710 : cSPUIPosseItem_s00e2_1880 {
    bool OnFocusChange(uint32_t nArg1, int32_t nReason, IWindow* pWindow);              // 0x00e23710
};

// @ 0x00e23710
bool cSPUIPosseItemTwoWindow_e23710::OnFocusChange(uint32_t nArg1, int32_t nReason, IWindow* pWindow)
{
    (void)nArg1;
    if (nReason != 1)
        return false;
    uint32_t nModifiers = GetModifierState();
    bool bCtrl = ((nModifiers >> 1) & 1) != 0;
    IWindow* pMain = mpField13c;
    if (!pMain)
        return false;
    IWindow* pOther = ((IWindow*)((cPossePart*)mpFieldD4)->mpField10)->FindWindowByID(0x614a0c4, true);
    if (mFieldA1)
        mFieldA1 = (pWindow == pMain || pWindow == pOther) ? 1 : 0;
    switch (mField94) {
    case 1:
        if (!(pWindow == pMain || pWindow == pOther))
            return false;
        if (mFieldA2 || bCtrl)
            return false;
        v0b8(3);
        return false;
    case 3:
        if (pWindow && (pWindow == pMain || pWindow == pOther || pWindow->GetTypeID() == 0x4acfcaf))
            return false;
        v0b8(1);
        return false;
    case 2:
        if (pWindow == pMain || pWindow == pOther) {
            if (mFieldA2 || bCtrl)
                return false;
            v0b8(4);
        }
        return false;
    case 4:
        if (pWindow && (pWindow == pMain || pWindow == pOther || pWindow->GetTypeID() == 0x4acfcaf))
            return false;
        v0b8(2);
        return false;
    }
    return false;
}

// @ 0x00e23870
__declspec(noinline) void cVec8::FUN_00e23870(void* begin, void* end)
{
  for (void* p = begin; (u32)p < (u32)end; p = (char*)p + 8) {
    Ref b = *(Ref*)((char*)p + 4);
    if (b) ((TFv)(*(void***)b)[1])(b);
    Ref a = *(Ref*)((char*)p);
    if (a) ((TFv)(*(void***)a)[1])(a);
  }
}

struct IRef_e238b0 { virtual int AddRef(); };

// @ 0x00e238b0
__declspec(noinline) void __cdecl FUN_00e238b0(void* dst, u32 n, void* src)
{
  Ref* cur = (Ref*)dst;
  for (; n > 0; --n, cur += 2) {
    if (cur) {
      Ref a = *(Ref*)src;
      cur[0] = a;
      if (a) ((IRef_e238b0*)a)->AddRef();
      Ref b = *(Ref*)((char*)src + 4);
      cur[1] = b;
      if (b) ((IRef_e238b0*)b)->AddRef();
    }
  }
}

// @ 0x00e23900
__declspec(noinline) void* __cdecl FUN_00e23900(void* first, void* last, void* out)
{
  if (first != last) {
    do {
      if (out) {
        Ref a = *(Ref*)first;
        *(Ref*)out = a;
        if (a) ((TFv)(*(void***)a)[0])(a);
        Ref b = *(Ref*)((char*)first + 4);
        *(Ref*)((char*)out + 4) = b;
        if (b) ((TFv)(*(void***)b)[0])(b);
      }
      first = (char*)first + 8;
      out = (char*)out + 8;
    } while (first != last);
  }
  return out;
}

// @ 0x00e23950
__declspec(noinline) void* __cdecl FUN_00e23950(void* first, void* last, void* out)
{
  if (first != last) {
    do {
      Ref b = *(Ref*)((char*)first + 4);
      if (b) ((TFv)(*(void***)b)[1])(b);
      Ref a = *(Ref*)first;
      if (a) ((TFv)(*(void***)a)[1])(a);
      first = (char*)first + 8;
      out = (char*)out + 8;
    } while (first != last);
  }
  return out;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_gm0_s00e239a0 { void m(); };
typedef void (il2c_gm0_s00e239a0::*il2c_gp0_s00e239a0)();
struct il2c_vc1_s00e239a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual int s45();
};
// @ 0x00e239a0
void __fastcall FUN_00e239a0(void* self, void* dummy, s32 idx, s32 level)
{
    int t1003 = (int)self;
    (((il2c_gm0_s00e239a0*)self)->*(*(il2c_gp0_s00e239a0*)&(*(int*)((char*)*(int*)t1003 + 216))))();
    *(int*)((char*)t1003 + (int)idx*4 + 168) = (int)level;
    unsigned char t1016 = (unsigned char)((int)(*(int*)((char*)t1003 + 172)) == 2);
    if ((unsigned char)((int)((il2c_vc1_s00e239a0*)t1003)->s45()) != (unsigned char)0) {
        ((cSPUIPosseItem_s00e2_1880*)t1003)->SetBlinkerMotive(1, (char)((unsigned char)(unsigned char)((int)(*(int*)((char*)t1003 + 172)) == 2)));
    }
    if (t1016 != 0 || *(int*)((char*)t1003 + 168) == 2) {
        t1016 = 1;
    }
    _ReadWriteBarrier();
    ((cSPUIPosseItem_s00e2_1880*)t1003)->SetBlinkerMotive(0, (char)((unsigned char)(unsigned char)((int)(*(int*)((char*)t1003 + 168)) == 2)));
    if (t1016 != 0) {
        if (!(*(float*)((char*)t1003 + 208) != (float)(0.0f))) {
            *(float*)((char*)t1003 + 200) = (float)(float)(3.0f);
            *(float*)((char*)t1003 + 208) = (float)(float)SPUIHelpers::GetElapsedSeconds();
        }
        int t1038 = *(int*)((char*)t1003 + 148);
        if (t1038 != 1) {
            if (t1038 != 2) {
                *(float*)((char*)t1003 + 192) = (float)(float)(1.0f);
                *(int*)((char*)t1003 + 184) = (int)((-1));
                *(int*)((char*)t1003 + 188) = (int)((-49408));
                *(float*)((char*)t1003 + 196) = (float)(float)(0.9f);
                return;
            }
        }
        *(float*)((char*)t1003 + 192) = (float)(float)(0.75f);
        *(int*)((char*)t1003 + 184) = 1627324416;
        *(int*)((char*)t1003 + 188) = (int)((-788594688));
        *(float*)((char*)t1003 + 196) = (float)(float)(1.0f);
    }
}

// @ 0x00e23ae0
s32 __fastcall FUN_00e23ae0(void* self, void* dummy, u32 id)
{
  (void)dummy;
  void* pm = SP::PropertyManager();
  if (gPosseUIPropertyList) {
    void* old = gPosseUIPropertyList;
    gPosseUIPropertyList = 0;
    ((TFv)(*(void***)old)[1])(old);
  }
  u8 ok = ((TFuii)(*(void***)pm)[0x30 / 4])(pm, 0x5c770db7, &gPosseUIPropertyList);
  if (ok) {
    ((SP::Pollen::PropChangeNotifier*)sPosseUIProperties)->Notify((SP::cPropertyList*)gPosseUIPropertyList);
  }
  u8 r = ((cSPUILayout*)((char*)self + 0x1bc))->Init(*(const EA::ResourceMan::Key*)id, true, 0x8d0f4fb);
  if (r) {
    if (((TFb)(*(void***)self)[0xcc / 4])(self)) return 1;
  }
  return 0;
}

// @ 0x00e23b70
s32 __fastcall FUN_00e23b70(void* self, void* dummy, void* name, int id)
{
  (void)dummy;
  void* pm = SP::PropertyManager();
  if (gPosseUIPropertyList) {
    void* old = gPosseUIPropertyList;
    gPosseUIPropertyList = 0;
    ((TFv)(*(void***)old)[1])(old);
  }
  u8 ok = ((TFuii)(*(void***)pm)[0x30 / 4])(pm, 0x5c770db7, &gPosseUIPropertyList);
  if (ok) {
    ((SP::Pollen::PropChangeNotifier*)sPosseUIProperties)->Notify((SP::cPropertyList*)gPosseUIPropertyList);
  }
  u8 r = ((cSPUILayout*)((char*)self + 0x1bc))->Init((const wchar_t*)name, id, true, 0x8d0f4fb);
  if (r) {
    if (((TFb)(*(void***)self)[0xcc / 4])(self)) return 1;
  }
  return 0;
}

// ---- items of slice s00e23c00 begin (byte-exact lift)
typedef void* (__thiscall *TFpi_s00e23c00)(void*, u32);
// ---- items of slice s00e23c00 end

// @ 0x00e23c00
__declspec(noinline) u32 __cdecl FUN_00e23c00(void** a, void** b)
{
  s32 x, y;
  if (*a) x = (s32)((TFpi_s00e23c00)(*(void***)*a)[0xc / 4])(*a, 0x137e8e0);
  else x = 0;
  if (*b) y = (s32)((TFpi_s00e23c00)(*(void***)*b)[0xc / 4])(*b, 0x137e8e0);
  else y = 0;
  if (x && y) return (u32)((u32(__cdecl*)(void*, void*))FUN_00e217c0)((void*)x, (void*)y);
  if (*a) x = (s32)((TFpi_s00e23c00)(*(void***)*a)[0xc / 4])(*a, 0x4f176642);
  else x = 0;
  if (*b) y = (s32)((TFpi_s00e23c00)(*(void***)*b)[0xc / 4])(*b, 0x4f176642);
  else y = 0;
  if (x && y) return (u32)(*(u32*)((char*)x + 0x24) < *(u32*)((char*)y + 0x24));
  return (u32)((u32)*a < (u32)*b);
}

// @ 0x00e23ca0
u8 __fastcall FUN_00e23ca0(void* self, void* dummy)
{
  (void)dummy;
  void* layout = (char*)self + 0x1bc;
  void* w;
  w = ((cSPUILayout*)layout)->FindWindowByID(0x3dae410, 1);
  ((TFvi)(*(void***)w)[0xac / 4])(w, 0);
  ((TFvp)(*(void***)w)[0x104 / 4])(w, self);
  w = ((cSPUILayout*)layout)->FindWindowByID(0x3dae411, 1);
  ((TFvi)(*(void***)w)[0xac / 4])(w, 0);
  ((TFvp)(*(void***)w)[0x104 / 4])(w, self);
  w = ((cSPUILayout*)layout)->FindWindowByID(0x3d98298, 1);
  ((TFvp)(*(void***)w)[0x104 / 4])(w, self);
  w = ((cSPUILayout*)layout)->FindWindowByID(0x3dae412, 1);
  ((TFvp)(*(void***)w)[0x104 / 4])(w, self);
  ((cSPUIPosse_s00e2_2860*)self)->UpdateLayout(0);
  return 1;
}

class IPosseAudio_hn {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual uint32_t GetRecorderState();           // +0x20
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void SetValue(int nValue);             // +0x38
    virtual void v3c();
    virtual void SetParam(uint32_t nKey, uint32_t nValue);   // +0x40
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void Commit();                         // +0x58
};

struct il2c_vc0_s00e23d50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(int, int);
};
struct il2c_vc1_s00e23d50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(int, int);
};
struct il2c_vc2_s00e23d50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00e23d50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc4_s00e23d50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc5_s00e23d50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc6_s00e23d50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
};
// @ 0x00e23d50
__declspec(noinline) void cSPUIPosse_s00e2_7310::toggle_select_all()
{
    int t3, t1022;
    int t1003 = (int)this;
    if (((cSPUIPosse*)this)->GetAudioCount() == 0) {
        t3 = (int)&FUN_00e21720;
        ((il2c_vc0_s00e23d50*)t1003)->s40(t3, 0);
    } else {
        t3 = (int)&SPUIFrameCallbackA;
        ((il2c_vc1_s00e23d50*)t1003)->s40(t3, 0);
    }
    int t1013 = (int)GetSystemAT();
    if (t1013 != 0) {
        t1022 = ((int)((il2c_vc2_s00e23d50*)t1013)->s8());
    } else {
        t1022 = 0;
    }
    int t1023 = (int)GetSystemAT();
    if (t1023 != 0) {
        ((il2c_vc3_s00e23d50*)t1023)->s14(55006053);
        ((il2c_vc4_s00e23d50*)t1023)->s16(55006081, (int)((-1491766418)));
        ((il2c_vc5_s00e23d50*)t1023)->s16(55006085, t1022);
        ((il2c_vc6_s00e23d50*)t1023)->s22();
        return;
    }
}

// @ 0x00e23de0
__declspec(noinline) void cSPUIPosse_s00e2_7310::FUN_00e23de0()
{
  void* const self = this;
  void** end = *(void***)((char*)self + 0x10);
  void** begin = *(void***)((char*)self + 0xc);
  while (end > begin) {
    if (((TFi)(*(void***)end[-1])[0xbc / 4])(end[-1]) == 3 ||
        ((TFi)(*(void***)end[-1])[0xbc / 4])(end[-1]) == 4) {
      ((TFv)(*(void***)end[-1])[0xa8 / 4])(end[-1]);
    }
    --end;
  }
}

// @ 0x00e23e30
__declspec(noinline) void* __cdecl FUN_00e23e30(void* first, void* last, void* val, u8(__cdecl* pred)(void*, void*))
{
  s32 n = (s32)((char*)last - (char*)first) >> 3;
  while (n > 0) {
    s32 half = n >> 1;
    void* mid = (char*)first + half * 8;
    if (pred(mid, val)) {
      first = (char*)mid + 8;
      n = n - half - 1;
    } else {
      n = half;
    }
  }
  return first;
}

// an item's window and the item itself, each holding a reference
struct PosseItemRef {
  virtual void AddRef();
  virtual void Release();
};
template <typename T> struct PosseItemAutoRef {
  T* mpObject;
  PosseItemAutoRef(const PosseItemAutoRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~PosseItemAutoRef() { if (mpObject) mpObject->Release(); }
  PosseItemAutoRef& operator=(const PosseItemAutoRef& x) {
    T* pNew = x.mpObject;
    T* pOld = mpObject;
    if (pNew != pOld) { if (pNew) pNew->AddRef(); mpObject = pNew; if (pOld) pOld->Release(); }
    return *this;
  }
};
struct PosseItemRefPair {
  PosseItemAutoRef<PosseItemRef> first;
  PosseItemAutoRef<PosseItemRef> second;
  
  PosseItemRefPair& operator=(const PosseItemRefPair& x);   // 0x00e23e80
};

// @ 0x00e23e80
__declspec(noinline) PosseItemRefPair& PosseItemRefPair::operator=(const PosseItemRefPair& x)
{
  first = x.first;
  second = x.second;
  return *this;
}

// @ 0x00e23ee0
__declspec(noinline) void* __cdecl FUN_00e23ee0(void* first, void* last, u32* key)
{
  s32 n = (s32)((char*)last - (char*)first) >> 4;
  while (n > 0) {
    s32 half = n >> 1;
    void* mid = (char*)first + half * 16;
    if (*(u32*)mid < *key) {
      first = (char*)mid + 16;
      n = n - half - 1;
    } else {
      n = half;
    }
  }
  return first;
}

void __cdecl FUN_00e23f30(void* first, void* last, u8(__cdecl* pred)(void*, void*)); // 0x00e23f30, the old view for the callers
// the object's reference counting lives in vtable slots 0x0/0x4
struct PosseObj {
    virtual void AddRef();
    virtual void Release();
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct PosseRef {
    PosseObj* mpObject;
    PosseRef(const PosseRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~PosseRef() { if (mpObject) mpObject->Release(); }
    PosseRef& operator=(const PosseRef& x) { return operator=(x.mpObject); }
    PosseRef& operator=(PosseObj* pObject) {
        if (pObject != mpObject) {
            PosseObj* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator PosseObj*() const { return mpObject; }
};
// an 8-byte element: two reference-counted pointers
struct PossePair {
    PosseRef mFirst;
    PosseRef mSecond;
};
typedef bool (*PosseCmp)(const PossePair& a, const PossePair& b);
// @ 0x00e23f30
void InsertionSort_e23f30(PossePair* first, PossePair* last, PosseCmp compare)
{
    // eastl::insertion_sort
    if (first != last) {
        PossePair *iCurrent, *iNext, *iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const PossePair temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && compare(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

void __cdecl FUN_00e240b0(void* first, void* last, u8(__cdecl* pred)(void*, void*)); // 0x00e240b0, the old view for the callers
// @ 0x00e240b0
void InsertionSortSimple_e240b0(PossePair* first, PossePair* last, PosseCmp compare)
{
    // eastl::insertion_sort_simple (unguarded)
    for (PossePair* current = first; current != last; ++current) {
        PossePair* end = current;
        PossePair* prev = current;
        const PossePair temp(*current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}

// @ 0x00e24220
__declspec(noinline) void __cdecl FUN_00e24220(void* first, void* last, void* src)
{
  for (; first != last; first = (char*)first + 8) {
    Ref ns0 = *(Ref*)src;
    Ref os0 = *(Ref*)first;
    if (ns0 != os0) {
      if (ns0) ((TFv)(*(void***)ns0)[0])(ns0);
      *(Ref*)first = ns0;
      if (os0) ((TFv)(*(void***)os0)[1])(os0);
    }
    Ref ns1 = *(Ref*)((char*)src + 4);
    Ref os1 = *(Ref*)((char*)first + 4);
    if (ns1 != os1) {
      if (ns1) ((TFv)(*(void***)ns1)[0])(ns1);
      *(Ref*)((char*)first + 4) = ns1;
      if (os1) ((TFv)(*(void***)os1)[1])(os1);
    }
  }
}

// @ 0x00e24290
void* __cdecl FUN_00e24290(void* first, void* last, void* out)
{
  if (first != last) {
    do {
      Ref ns0 = *(Ref*)first;
      Ref os0 = *(Ref*)out;
      if (ns0 != os0) {
        if (ns0) ((TFv)(*(void***)ns0)[0])(ns0);
        *(Ref*)out = ns0;
        if (os0) ((TFv)(*(void***)os0)[1])(os0);
      }
      Ref ns1 = *(Ref*)((char*)first + 4);
      Ref os1 = *(Ref*)((char*)out + 4);
      if (ns1 != os1) {
        if (ns1) ((TFv)(*(void***)ns1)[0])(ns1);
        *(Ref*)((char*)out + 4) = ns1;
        if (os1) ((TFv)(*(void***)os1)[1])(os1);
      }
      first = (char*)first + 8;
      out = (char*)out + 8;
    } while (first != last);
  }
  return out;
}

struct RefPairIter_e24310 {
  Ref* p;
  RefPairIter_e24310(const RefPairIter_e24310& o) : p(o.p) {}
  bool operator!=(const RefPairIter_e24310& o) const { return p != o.p; }
  RefPairIter_e24310& operator++() { p += 2; return *this; }
};

// @ 0x00e24310
__declspec(noinline) void* __cdecl FUN_00e24310(void** out, RefPairIter_e24310 first, RefPairIter_e24310 last, void* val)
{
  *out = val;
  for (; first != last; ++first) {
    Ref* dst = (Ref*)*out;
    if (dst) {
      Ref* src = first.p;
      Ref a = src[0];
      dst[0] = a;
      if (a) ((TFv)(*(void***)a)[0])(a);
      Ref b = src[1];
      dst[1] = b;
      if (b) ((TFv)(*(void***)b)[0])(b);
    }
    *out = (void*)((char*)*out + 8);
  }
  return out;
}

struct il2c_vc0_s00e24370 {
    virtual void s0();
};
struct il2c_vc1_s00e24370 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00e24370 {
    virtual void s0();
};
struct il2c_vc3_s00e24370 {
    virtual void s0(); virtual void s1();
};
// @ 0x00e24370
__declspec(noinline) void* __cdecl FUN_00e24370(void* first, void* last, void* out)
{
    int t1034;
    if ((*(int*)&last) != (int)first) {
        do {
            (*(int*)&last) = (int)((*(int*)&last) - 8);
            int t1006 = *(int*)((char*)((*(int*)&last)));
            (*(int*)&out) = (int)((*(int*)&out) - 8);
            int t1007 = *(int*)((char*)((*(int*)&out)));
            if (t1006 != t1007) {
                if (t1006 != 0) {
                    ((il2c_vc0_s00e24370*)t1006)->s0();
                }
                *(int*)((char*)((*(int*)&out))) = t1006;
                if (t1007 != 0) {
                    ((il2c_vc1_s00e24370*)t1007)->s1();
                }
            }
            int t1020 = *(int*)((char*)((*(int*)&last)) + 4);
            int t1021 = *(int*)((char*)((*(int*)&out)) + 4);
            if (t1020 != t1021) {
                if (t1020 != 0) {
                    ((il2c_vc2_s00e24370*)t1020)->s0();
                }
                *(int*)((char*)((*(int*)&out)) + 4) = t1020;
                if (t1021 != 0) {
                    ((il2c_vc3_s00e24370*)t1021)->s1();
                }
            }
        } while ((*(int*)&last) != (int)first);
    }
    return (void*)((int)((*(int*)&out)));
}

// heap element: a pair of intrusive pointers, compared through a function pointer taking element pointers
struct Ref_e243f0 {
    void* mpObject;
    Ref_e243f0(const Ref_e243f0& x) : mpObject(x.mpObject) { if (mpObject) ((TFv)(*(void***)mpObject)[0])(mpObject); }
    ~Ref_e243f0() { if (mpObject) ((TFv)(*(void***)mpObject)[1])(mpObject); }
    Ref_e243f0& operator=(const Ref_e243f0& x) { return operator=(x.mpObject); }
    Ref_e243f0& operator=(void* pObject) {
        if (pObject != mpObject) {
            void* const pTemp = mpObject;
            if (pObject) ((TFv)(*(void***)pObject)[0])(pObject);
            mpObject = pObject;
            if (pTemp) ((TFv)(*(void***)pTemp)[1])(pTemp);
        }
        return *this;
    }
};
struct Pair_e243f0 {
    Ref_e243f0 first;
    Ref_e243f0 second;
};
typedef u8 (__cdecl *Cmp_e243f0)(const Pair_e243f0*, const Pair_e243f0*);
// @ 0x00e243f0
__declspec(noinline) void __cdecl FUN_00e243f0(Pair_e243f0* first, int topPosition, int position, Pair_e243f0 value, Cmp_e243f0 compare)
{
    // eastl::promote_heap
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && compare(first + parentPosition, &value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}


// @ 0x00e245c0
__declspec(noinline) void __cdecl FUN_00e245c0(void* a, void* b)
{
  PosseItemRefPair temp(*(PosseItemRefPair*)a);
  *(PosseItemRefPair*)a = *(PosseItemRefPair*)b;
  *(PosseItemRefPair*)b = temp;
}

struct il2c_vc0_s00e24630 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00e24630 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00e24630 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_0148058c[];
extern "C" unsigned char g_0148059c[];
extern "C" unsigned char g_014805b8[];
// @ 0x00e24630
void __fastcall FUN_00e24630(void* self, void* dummy)
{
    int t1002 = (int)self;
    *(int*)t1002 = (int)g_014805b8;
    int* vp1 = (int*)((char*)t1002 + 4);
    *vp1 = (int)g_0148059c;
    int* vp2 = (int*)((char*)t1002 + 12);
    *vp2 = (int)g_0148058c;
    int t1003 = *(int*)((char*)t1002 + 316);
    if (t1003 != 0) {
        ((il2c_vc0_s00e24630*)t1003)->s1();
    }
    int t1009 = *(int*)((char*)t1002 + 292);
    if (t1009 != 0) {
        operator delete[]((void*)t1009);
    }
    ((FixedPtrVec*)(t1002 + 256))->Free();
    ((FixedPtrVec*)(t1002 + 212))->Free();
    int t1021 = *(int*)((char*)t1002 + 156);
    if (t1021 != 0) {
        ((il2c_vc1_s00e24630*)t1021)->s1();
    }
    ((LayoutHelper*)(t1002 + 124))->DestroyLayout();
    int t1031 = *(int*)((char*)t1002 + 80);
    if (t1031 != 0) {
        ((il2c_vc2_s00e24630*)t1031)->s1();
    }
    int* vp3 = (int*)((char*)t1002 + 12);
    *vp3 = (int)g_013eb394;
    int* vp4 = (int*)((char*)t1002 + 4);
    *vp4 = (int)g_013eb938;
    *(int*)t1002 = (int)g_013eb938;
}

// @ 0x00e24700
void cSPUIPosseItem_s00e2_4700::FUN_00e24700(int state)
{
  int old = mField94;
  ((FnVoidI)mpVtable->slot[0xd0 / 4])(this, state);
  if (old != state) {
    if (((FnInt0)mpVtable->slot[0xc4 / 4])(this) != 0) {
      Msg40* msg = new ("UI", 0, 0, 0, 0) Msg40(0x3deb129);
      if (msg)
        msg->AddRef();
      uint32_t v = (uint32_t)((FnInt0)mpVtable->slot[0xc4 / 4])(this);
      msg->SetIRefCount(0, v);
      uint32_t flags = 0;
      if (state == 2 || state == 4)
        flags = 1;
      if (state == 3 || state == 4)
        flags |= 2;
      msg->mData[2] = flags;
      ((MsgServer*)SP::MessageServer())->MessageSend(msg->mId, msg, 0, 0);
      msg->Release();
    }
  }
}

// @ 0x00e247f0
void cSPUIPosseItem_s00e2_4700::FUN_00e247f0(int param_2, MsgIn* param_3)
{
  if (param_3->mField08 == 0x287259f6 && param_3->mField0c == 0x4acfcaf) {
    ((MsgServer*)SP::MessageServer())->MessageSend(0x4e54d0c, 0, 0, 0);
    Msg40* msg = new ("UI", 0, 0, 0, 0) Msg40(0x14051500);
    msg->mData[0] = (uint32_t)mField50;
    msg->SetIRefCount(4, (uint32_t)mField50);
    ((MsgServer*)SP::MessageServer())->MessageSend(0x14051500, msg, 0, 0);
  }
  HandleMessageExt(param_2, (UIMessage*)param_3);
}

// @ 0x00e248b0
char cSPUIPosse_s00e2_4700::FUN_00e248b0(int param_2, float param_3, float param_4, int param_5, int param_6)
{  uint32_t recent = (param_5 == mField144) && ((SPUIHelpers::GetElapsedSeconds() - mField148) < g_clickThreshold);
  mField140 = (uint8_t)recent;
  mField148 = SPUIHelpers::GetElapsedSeconds();
  mField144 = param_5;
  if (param_5 == 1000) {
    if (mField13c == param_2) {
      WindowMgr* wm = (WindowMgr*)SP::WindowManager();
      ((FnVoidII)wm->mpVtable->slot[0x58 / 4])(wm, 1, param_2);
    }
    mFieldA2 = 1;
    uint32_t held = (param_6 & 1) || (param_6 & 2);
    mFieldA3 = (uint8_t)held;
    if (!mFieldA3)
      ((FnVoid0)mpVtable->slot[0xe0 / 4])(this);
    switch (mField94) {
    case 1:
    case 3:
      mFieldA1 = 1;
      ((FnVoidI)mpVtable->slot[0xb8 / 4])(this, 2);
      break;
    case 2:
      mFieldA1 = 1;
      if (mFieldA3)
        ((FnVoidI)mpVtable->slot[0xb8 / 4])(this, 1);
      break;
    case 4:
      mFieldA1 = 1;
      if (mFieldA3)
        ((FnVoidI)mpVtable->slot[0xb8 / 4])(this, 1);
      else
        ((FnVoidI)mpVtable->slot[0xb8 / 4])(this, 2);
      break;
    }
    uint32_t r = ((FnU32_0)mpVtable->slot[0xbc / 4])(this);
    mFieldA4 = (ItemNode*)r;
    return 0;
  }
  if (param_5 == 0x3ea) {
    Msg40* msg = new ("UI", 0, 0, 0, 0) Msg40(0x3deb12a);
    if (msg)
      msg->AddRef();
    uint32_t v = ((FnU32_0)mpVtable->slot[0xc4 / 4])(this);
    msg->SetIRefCount(0, v);
    ((MsgServer*)SP::MessageServer())->MessageSend(msg->mId, msg, 0, 0);
    msg->Release();
  }
  return 0;
}

// @ 0x00e24a50
Object_s00e2_4a50::~Object_s00e2_4a50()
{
    delete mpOwned;
    mpOwned = 0;
}

// @ 0x00e24b10
char cSPUIPosse_s00e2_4700::FUN_00e24b10()
{
  void* pending = g_pMsgRef;
  if (pending) {
    g_pMsgRef = 0;
    ((FnVoid0)(((void**)*(void**)pending)[1]))(pending);
  }
  while (mFieldA4 != mFieldA8) {
    void* item = mFieldA8[-1].mField04;
    ((FnVoid0)(((void**)*(void**)item)[0xcc / 4]))(item);
    mFieldA8 -= 1;
    ItemNode* e = mFieldA8;
    void* f4 = e->mField04;
    if (f4)
      ((FnVoid0)(((void**)*(void**)f4)[1]))(f4);
    void* f0 = e->mField00;
    if (f0)
      ((FnVoid0)(((void**)*(void**)f0)[1]))(f0);
  }
  ((cSPUILayout*)&mLayout)->Shutdown(1);
  return 1;
}

// moved from match/slices/s00e24ba0/s00e24ba0.cpp
struct IUnknown32_s00e24ba0 {
  virtual int AddRef();
  virtual int Release();
};
struct cSPUIPosseItem_s00e24ba0 : IUnknown32_s00e24ba0 {};
template <typename T>
class AutoRefCount_s00e24ba0 {
 public:
  AutoRefCount_s00e24ba0(T* pObject) : mpObject(pObject) { if (mpObject) mpObject->AddRef(); }
  AutoRefCount_s00e24ba0(const AutoRefCount_s00e24ba0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s00e24ba0() { if (mpObject) mpObject->Release(); }
  T* mpObject;
};
struct ItemPair_s00e24ba0 {
  ItemPair_s00e24ba0(const AutoRefCount_s00e24ba0<IUnknown32_s00e24ba0>& x, const AutoRefCount_s00e24ba0<cSPUIPosseItem_s00e24ba0>& y) : first(x), second(y) {}
  AutoRefCount_s00e24ba0<IUnknown32_s00e24ba0>     first;
  AutoRefCount_s00e24ba0<cSPUIPosseItem_s00e24ba0> second;
};
struct ItemVector_s00e24ba0 {
  ItemPair_s00e24ba0* mpBegin;
  ItemPair_s00e24ba0* mpEnd;
  ItemPair_s00e24ba0* mpCapacity;
  ItemPair_s00e24ba0* begin() { return mpBegin; }
  ItemPair_s00e24ba0* end() { return mpEnd; }
  bool empty() const { return mpBegin == mpEnd; }
};
typedef bool (__cdecl* ItemCompare_s00e24ba0)(const ItemPair_s00e24ba0& a, const ItemPair_s00e24ba0& b);
struct cSPUIPosse_s00e24ba0 {
  uint8_t mUnknown00[0xa4];
  ItemVector_s00e24ba0 mItems;
  ItemPair_s00e24ba0* find_item(IUnknown32_s00e24ba0* pKey);
};

// @ 0x00e24ba0
__declspec(noinline) ItemPair_s00e24ba0* cSPUIPosse_s00e24ba0::find_item(IUnknown32_s00e24ba0* pKey)
{
  if (mItems.empty())
    return mItems.end();

  ItemPair_s00e24ba0 value(pKey, mItems.begin()->second);
  ItemPair_s00e24ba0* it = (ItemPair_s00e24ba0*)FUN_00e23e30(mItems.begin(), mItems.end(), &value, (u8(__cdecl*)(void*, void*))&FUN_00e23c00);
  if (it != mItems.end() && it->first.mpObject == pKey)
    return it;
  return mItems.end();
}

// @ 0x00e24c90
void* cSPUIPosse_s00e2_4700::FindItem(int id)
{
  ItemNode* n = (ItemNode*)((cSPUIPosse_s00e24ba0*)this)->find_item((IUnknown32_s00e24ba0*)id);
  if (n != mFieldA8)
    return n->mField04;
  return 0;
}

// @ 0x00e24cc0
char cSPUIPosse_s00e2_4700::FUN_00e24cc0(void* p2, void* p3, void* p4, void* p5, void* p6)
{
  if (p2 == ((cSPUILayout*)&mLayout)->FindWindowByID(0x3dae410, 1) ||
      p2 == ((cSPUILayout*)&mLayout)->FindWindowByID(0x3dae411, 1))
    ((cSPUIPosse_s00e2_7310*)this)->toggle_select_all();
  return 0;
}

// @ 0x00e24d10
void FUN_00e24d10(uint32_t nID, void* pValue)
{
    RefPtr<cPropertyList> pList;
    RefPtr<cPropertyList> pOwner;
    int      nZero;
    float    vecZero[3];

    cPropListFactory* pFactory = GetCommandServer();

    // Lists are re-created from scratch: the slot is cleared first.
    pList.reset();
    pFactory->Create(&pList.mpObject);
    pOwner.reset();
    pFactory->Create(&pOwner.mpObject);

    {
        cPropertyList* pTarget = pList.mpObject;
        PointerVariant value;
        value.SetPointer(pValue);
        pTarget->SetValue(0, value);
    }
    {
        cPropertyList* pTarget = pList.mpObject;
        nZero = 0;
        EA::Variant value;
        value = nZero;
        pTarget->SetValue(1, value);
    }
    {
        cPropertyList* pTarget = pList.mpObject;
        vecZero[0] = 0.0f;
        vecZero[1] = 0.0f;
        vecZero[2] = 0.0f;
        EA::Variant value;
        ((VariantLocal*)&value)->SetVec31(vecZero);
        pTarget->SetValue(3, value);
    }

    pFactory->Submit(nID, pList.mpObject, pOwner.mpObject);

    // Slots are released in reverse declaration order, as destructors would.
    pOwner.release();
    pList.release();
}

// @ 0x00e24eb0
char cSPUIPosse_s00e2_4700::FUN_00e24eb0(int p2, float p3, float p4, int p5, int p6)
{
  char r = FUN_00e248b0(p2, p3, p4, p5, p6);
  if (mField140 != 0 && p5 == 1000)
    FUN_00e24d10(0x6204441, mField50);
  return r;
}

// @ 0x00e24f10
char cSPUIPosseItemTribeBaby_s00e2_4f10::DoMessage(void* win, MsgIn_s00e2_4f10* msg)
{
  if (((FnU32_0_s00e2_4f10)VT_s00e2_4f10(win)->slot[0x1c / 4])(win) == 0x3dea7f0u &&
      msg->mField08 == 13) {
    void* ctx = msg->mField18;
    void* image = sGetWindowImage(win);
    if (image) {
      ((FnVoid0_s00e2_4f10)VT_s00e2_4f10(image)->slot[0])(image);

      void* batch = ((RenderCtx*)ctx)->Begin2D(0);

      RectF_s00e2_4f10* rc =
          ((RectF_s00e2_4f10* (__thiscall*)(void*))VT_s00e2_4f10(win)->slot[0x38 / 4])(win);
      Point2_s00e2_4f10 topLeft(rc->mLeft, rc->mTop);
      Point2_s00e2_4f10 bottomRight(rc->mRight, rc->mBottom);
      float w = bottomRight.mX - topLeft.mX;
      float h = bottomRight.mY - topLeft.mY;

      ((void (__cdecl*)(void*, float, float, float, float, int32_t, int32_t, float, float, void*, float))&FUN_00e23340)(batch, w * 0.5f, h * 0.5f, w, h, -1, -1, kHalfPi,
                   (1.0f - mControlValue01) * gControlSweepScale + kHalfPi, image, 0.05f);

      ((RenderCtx*)ctx)->End2D();
      ((FnVoid0_s00e2_4f10)VT_s00e2_4f10(image)->slot[1])(image);
      return 1;
    }
  }
  return cSPUIPosseItem_s00e2_4f10::DoMessage(win, msg);
}

// @ 0x00e250a0
char cSPUIPosse_s00e2_4700::FUN_00e250a0(int p2, float p3, float p4, int p5, int p6)
{
  char r = FUN_00e248b0(p2, p3, p4, p5, p6);
  if (mField140 != 0 && p5 == 1000)
    FUN_00e24d10(0x346048a, mField50);
  return r;
}

// @ 0x00e25120
char cSPUIPosse_s00e2_4700::FUN_00e25120(int p2, float p3, float p4, int p5, int p6)
{
  if (mField50 != 0)
    return FUN_00e248b0(p2, p3, p4, p5, p6);
  return 1;
}

// @ 0x00e251c0
char __stdcall FUN_00e251c0(void* p2, void* p3, void* p4, void* p5, void* p6)
{
  Msg40* msg = new ("UI", 0, 0, 0, 0) Msg40(0x337f07d8);
  if (msg)
    msg->AddRef();
  ((MsgServer*)SP::MessageServer())->MessageSend(msg->mId, msg, 0, 0);
  msg->Release();
  return 1;
}

// @ 0x00e25240
__declspec(noinline) void __cdecl FUN_00e25240(Pair* first, s32 topIndex, s32 len, s32 holeIndex, Pair value, TPred compare)
{
  s32 child = 2 * holeIndex + 2;
  while (child < len) {
    if (compare(&first[child], &first[child - 1])) --child;
    first[holeIndex] = first[child];
    holeIndex = child;
    child = 2 * child + 2;
  }
  if (child == len) {
    first[holeIndex] = first[child - 1];
    holeIndex = child - 1;
  }
  ((void (__cdecl*)(Pair*, s32, s32, Pair, TPred))&FUN_00e243f0)(first, topIndex, holeIndex, value, compare);
}

// @ 0x00e253c0
__declspec(noinline) void __cdecl FUN_00e253c0(Pair_s00e2_53c0* first, Pair_s00e2_53c0* last, TPred_s00e2_53c0 compare)
{
  Pair_s00e2_53c0* tail = last - 1;
  Pair_s00e2_53c0 value = *tail;
  *(PosseItemRefPair*)tail = *(PosseItemRefPair*)first;
  ((void (__cdecl*)(Pair_s00e2_53c0*, s32, s32, s32, Pair_s00e2_53c0, TPred_s00e2_53c0))&FUN_00e25240)(first, 0, (s32)(last - first) - 1, 0, value, compare);
}

// @ 0x00e25460
__declspec(noinline) void* cSPUIPosse_s00e25460::ctor(void* pOwner, const u32* pKey)
{
  // inlined base constructors, then the derived vptrs
  *(void* volatile*)((char*)this + 4) = (void*)g_13fa72c;
  *(u32* volatile*)((char*)this + 8) = 0;
  *(void* volatile*)((char*)this + 0xc) = (void*)g_13eb384;
  *(void**)((char*)this)      = (void*)g_14805b8;
  *(void**)((char*)this + 4)  = (void*)g_148059c;
  *(void**)((char*)this + 0xc) = (void*)g_148058c;

  // owner reference
  *(void**)((char*)this + 0x50) = pOwner;
  if (pOwner)
    ((TFv_s00e2_5460)(*(void***)pOwner)[0])(pOwner);

  // resource key (three dwords)
  *(u32*)((char*)this + 0x54) = pKey[0];
  *(u32*)((char*)this + 0x58) = pKey[1];
  *(u32*)((char*)this + 0x5c) = pKey[2];

  // zeroed slots around the embedded layout object
  *(u32*)((char*)this + 0x60) = 0;
  *(u32*)((char*)this + 0x64) = 0;
  *(u32*)((char*)this + 0x68) = 0;
  *(u32*)((char*)this + 0x6c) = 0;

  _ReadWriteBarrier();

  *(u32*)((char*)this + 0x70) = 0;
  *(u32*)((char*)this + 0x74) = 0;
  *(u32*)((char*)this + 0x78) = 0;

  ((cSPUILayout*)((char*)this + 0x7c))->cSPUILayout::cSPUILayout();

  *(u32*)((char*)this + 0x94) = 0;
  *(u32*)((char*)this + 0x98) = ++gNextItemId;    // global monotonic id
  *(u32*)((char*)this + 0x9c) = 0;
  *(u8*) ((char*)this + 0xa1) = 0;
  *(u8*) ((char*)this + 0xa2) = 0;
  *(u8*) ((char*)this + 0xa3) = 0;
  *(u32*)((char*)this + 0xb4) = 0;
  *(u8*) ((char*)this + 0xa0) = 1;
  *(float*)((char*)this + 0xb0) = 0.0f;
  *(float*)((char*)this + 0xd0) = 0.0f;

  _ReadWriteBarrier();

  // inline-buffer vector A: buffer at +0xec, 0x14 bytes
  {
    void* pBufA = (char*)this + 0xec;
    *(void**)((char*)this + 0xe4) = pBufA;
    *(void**)((char*)this + 0xd8) = pBufA;
    *(void**)((char*)this + 0xd4) = pBufA;
    *(void**)((char*)this + 0xdc) = (char*)pBufA + 0x14;
  }

  // inline-buffer vector B: buffer at +0x118, 0xc bytes
  {
    void* pBufB = (char*)this + 0x118;
    *(void**)((char*)this + 0x110) = pBufB;
    *(void**)((char*)this + 0x104) = pBufB;
    *(void**)((char*)this + 0x100) = pBufB;
    *(void**)((char*)this + 0x108) = (char*)pBufB + 0xc;
  }

  *(u32*)((char*)this + 0x124) = 0;
  *(u32*)((char*)this + 0x128) = 0;
  *(u32*)((char*)this + 0x12c) = 0;
  *(u32*)((char*)this + 0x13c) = 0;
  *(u8*) ((char*)this + 0x140) = 0;
  *(u32*)((char*)this + 0x144) = 0;
  *(float*)((char*)this + 0x148) = 0.0f;

  _ReadWriteBarrier();

  *(u32*)((char*)this + 0xa8) = 0;
  *(u32*)((char*)this + 0xac) = 0;

  return this;
}

// @ 0x00e255c0
__declspec(noinline) void* cSPUIPosseItem_s00e255c0::ctor(void* pOwner, const void* pName, u32 typeId)
{
  // inlined base constructors, then the derived vptrs
  *(void* volatile*)((char*)this + 4) = (void*)g_13fa72c;
  *(u32* volatile*)((char*)this + 8) = 0;
  *(void* volatile*)((char*)this + 0xc) = (void*)g_13eb384;
  *(void**)((char*)this)      = (void*)g_14805b8;
  *(void**)((char*)this + 4)  = (void*)g_148059c;
  *(void**)((char*)this + 0xc) = (void*)g_148058c;

  // owner reference
  *(void**)((char*)this + 0x50) = pOwner;
  if (pOwner)
    ((TFv_s00e2_55c0)(*(void***)pOwner)[0])(pOwner);

  // hashed name key, caller type id, class type constant
  u32 nameKey = EA::Hash::FNV1_String16((wchar_t const*)pName, 0x811c9dc5, 1);
  *(u32 volatile*)((char*)this + 0x5c) = typeId;
  *(u32 volatile*)((char*)this + 0x54) = nameKey;
  *(u32 volatile*)((char*)this + 0x58) = 0x510a95b;

  // zeroed slots around the embedded layout object
  *(u32 volatile*)((char*)this + 0x60) = 0;
  *(u32 volatile*)((char*)this + 0x64) = 0;
  *(u32 volatile*)((char*)this + 0x68) = 0;
  *(u32 volatile*)((char*)this + 0x6c) = 0;

  _ReadWriteBarrier();

  *(u32 volatile*)((char*)this + 0x70) = 0;
  *(u32*)((char*)this + 0x74) = 0;
  *(u32*)((char*)this + 0x78) = 0;

  ((cSPUILayout*)((char*)this + 0x7c))->cSPUILayout::cSPUILayout();

  *(u32*)((char*)this + 0x94) = 0;
  *(u32*)((char*)this + 0x98) = ++gNextItemId;    // global monotonic id
  *(u32*)((char*)this + 0x9c) = 0;
  *(u8*) ((char*)this + 0xa1) = 0;
  *(u8*) ((char*)this + 0xa2) = 0;
  *(u8*) ((char*)this + 0xa3) = 0;
  *(u32*)((char*)this + 0xb4) = 0;
  *(u8*) ((char*)this + 0xa0) = 1;
  *(float*)((char*)this + 0xb0) = 0.0f;
  *(float*)((char*)this + 0xd0) = 0.0f;

  _ReadWriteBarrier();

  // inline-buffer vector A: buffer at +0xec, 0x14 bytes
  {
    void* pBufA = (char*)this + 0xec;
    *(void**)((char*)this + 0xe4) = pBufA;
    *(void**)((char*)this + 0xd8) = pBufA;
    *(void**)((char*)this + 0xd4) = pBufA;
    *(void**)((char*)this + 0xdc) = (char*)pBufA + 0x14;
  }

  // inline-buffer vector B: buffer at +0x118, 0xc bytes
  {
    void* pBufB = (char*)this + 0x118;
    *(void**)((char*)this + 0x110) = pBufB;
    *(void**)((char*)this + 0x104) = pBufB;
    *(void**)((char*)this + 0x100) = pBufB;
    *(void**)((char*)this + 0x108) = (char*)pBufB + 0xc;
  }

  *(u32*)((char*)this + 0x124) = 0;
  *(u32*)((char*)this + 0x128) = 0;
  *(u32*)((char*)this + 0x12c) = 0;
  *(u32*)((char*)this + 0x13c) = 0;
  *(u8*) ((char*)this + 0x140) = 0;
  *(u32*)((char*)this + 0x144) = 0;
  *(float*)((char*)this + 0x148) = 0.0f;

  _ReadWriteBarrier();

  *(u32*)((char*)this + 0xa8) = 0;
  *(u32*)((char*)this + 0xac) = 0;

  return this;
}

// the vtables the constructor installs
extern "C" char g_13fa72c[];
extern "C" char g_14806b8[];
extern "C" char g_148069c[];
namespace eastl { extern wchar_t gEmptyString16[2]; }   // 0x01667bac
// a fixed vector: the control words, then the inline storage
template <int kCount> struct PosseFixedVector {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  int   mAllocator;
  char* mpPoolBegin;
  int   mPad14;
  char  mBuffer[kCount * 8];
  void Construct() {
    mpPoolBegin = mBuffer;
    mpEnd = mpPoolBegin;
    mpBegin = mpPoolBegin;
    mpCapacity = mpPoolBegin + kCount * 8;
  }
};
struct PosseCaption {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int      mAllocator;
  void Construct() { mpBegin = eastl::gEmptyString16; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
};
struct cSPUIPosseFields {
  void* mpVtable;
  void* mpVtable4;
  int   mnRefCount;
  PosseFixedVector<16> mItems;
  PosseFixedVector<32> mBars;
  cSPUILayout_s00e2_7310 mLayout;   // +0x1bc
  bool  mField1d4;
  float mField1d8;
  float mField1dc;
  int   mField1e0;
  bool  mField1e4;
  bool  mField1e5;
  float mField1e8;
  bool  mField1ec;
  int   mField1f0;
  int   mField1f4;
  PosseCaption mCaption;            // +0x1f8
  void* mpAnimator;
};
// @ 0x00e25710
cSPUIPosse* cSPUIPosse::PosseCtor()
{
  cSPUIPosseFields* self = (cSPUIPosseFields*)this;
  *(void* volatile*)&self->mpVtable4 = g_13fa72c;
  self->mpVtable = g_14806b8;
  self->mpVtable4 = g_148069c;
  self->mnRefCount = 0;
  self->mItems.Construct();
  self->mBars.Construct();
  ((cSPUILayout*)&self->mLayout)->cSPUILayout::cSPUILayout();
  self->mField1d4 = true;
  float& fill = self->mField1d8;
  fill = 0.0f;
  float& width = self->mField1dc;
  width = 200.0f;
  self->mField1e0 = -1;
  self->mField1e4 = true;
  self->mField1e5 = false;
  self->mField1e8 = 0.56f;
  self->mField1ec = true;
  self->mField1f0 = 0;
  self->mField1f4 = 0;
  self->mCaption.Construct();
  void* a = operator_new(0x20, "UI", 0, 0, 0, 0);
  self->mpAnimator = new (a) cSPUIAnimator;
  return this;
}

// @ 0x00e25840
void* cSPUIPosseItemTribe_s00e2_5710::ctor(int a2)
{
  ((cSPUIPosseItem_s00e255c0*)this)->ctor((void*)a2, L"PosseItemTribe", 0x40464100);
  *(void**)this = (void*)g_14807b0;
  *(void**)((char*)this + 4) = (void*)g_1480798;
  *(void**)((char*)this + 0xc) = (void*)g_1480788;
  this->f14c = 1.0f;
  return this;
}

// @ 0x00e258d0
void* cSPUIPosseItemTribeBaby_s00e2_5710::ctor(int a2)
{
  ((cSPUIPosseItem_s00e255c0*)this)->ctor((void*)a2, L"PosseItemTribeBaby", 0x40464100);
  *(void**)this = (void*)g_14808c0;
  *(void**)((char*)this + 4) = (void*)g_14808a4;
  *(void**)((char*)this + 0xc) = (void*)g_1480894;
  this->f14c = 0.0f;
  return this;
}

// @ 0x00e25950
void* cSPUIPosseItemCiv::ctor(int a2)
{
  ((cSPUIPosseItem_s00e255c0*)this)->ctor((void*)a2, L"PosseItemCiv", 0x40464100);
  *(void**)this = (void*)g_14809d0;
  *(void**)((char*)this + 4) = (void*)g_14809b4;
  *(void**)((char*)this + 0xc) = (void*)g_14809a4;
  return this;
}

// @ 0x00e259d0
void* cSPUIPosseItemSpace_s00e2_5710::ctor(int a2)
{
  ((cSPUIPosseItem_s00e255c0*)this)->ctor((void*)a2, a2 ? L"PosseItemSpace" : L"PosseItemSpaceGhostShell", 0x40464100);
  *(void**)this = (void*)g_1480ae0;
  *(void**)((char*)this + 4) = (void*)g_1480ac4;
  *(void**)((char*)this + 0xc) = (void*)g_1480ab4;
  if (a2 == 0) this->mState = 0x7fffffff;
  return this;
}

// @ 0x00e25a60
void* cSPUIPosseItem2_s00e2_5710::ctor(int a2, int a3)
{
  ((cSPUIPosse_s00e25460*)this)->ctor((void*)a2, (const u32*)a3);
  *(void**)this = (void*)g_1480bf0;
  *(void**)((char*)this + 4) = (void*)g_1480bd4;
  *(void**)((char*)this + 0xc) = (void*)g_1480bc4;
  return this;
}

// @ 0x00e25ad0
void* cSPUIPosseItem3::ctor(int a2)
{
  ((cSPUIPosse_s00e25460*)this)->ctor(0, (const u32*)a2);
  *(void**)this = (void*)g_1480d00;
  *(void**)((char*)this + 4) = (void*)g_1480ce4;
  *(void**)((char*)this + 0xc) = (void*)g_1480cd4;
  *(int*)((char*)this + 0x98) = 0x7fffffff;
  return this;
}

// @ 0x00e25b50
void* cSPUIPosseItemTribeGhostShell::ctor()
{
  ((cSPUIPosseItem_s00e255c0*)this)->ctor((void*)0, L"PosseItemTribeGhostShell", 0x40464100);
  *(void**)this = (void*)g_1480e10;
  *(void**)((char*)this + 4) = (void*)g_1480df4;
  *(void**)((char*)this + 0xc) = (void*)g_1480de4;
  this->mState = 0x7fffffff;
  return this;
}

// @ 0x00e25bd0
namespace eastl {
template <>
__declspec(noinline) vector<EA::AutoRefCount<EA::Trace::ILogReporter>, sp_vector_allocator>::iterator
vector<EA::AutoRefCount<EA::Trace::ILogReporter>, sp_vector_allocator>::erase(iterator first, iterator last)
{
  iterator oldEnd = this->mpEnd;
  iterator position = (iterator)CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32>*)last, (EA::AutoRefCount<EA::COM::IUnknown32>*)oldEnd, (EA::AutoRefCount<EA::COM::IUnknown32>*)first);
  iterator end = this->mpEnd;
  iterator it = position;
  if (position < end) {
    do {
      it->~value_type();
      ++it;
    } while (it < end);
  }
  this->mpEnd -= last - first;
  return first;
}
}  // namespace eastl

// @ 0x00e25c30
__declspec(noinline) int cVec15b::f(void* pos, unsigned n, void* src)
{
  char* s = (char*)this;
  char* begin = *(char**)s;
  char* end   = *(char**)(s + 4);
  unsigned cap = (unsigned)(*(char**)(s + 8) - begin) >> 2;
  if (cap < n) {
    unsigned oldN = (unsigned)(end - begin) >> 2;
    unsigned newCap = oldN * 2; if (oldN == 0) newCap = 1;
    unsigned want = oldN + n; if (want > newCap) newCap = want;
    char* nb = newCap ? (char*)operator_new(newCap * 4, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    unsigned pre = (unsigned)((char*)pos - begin);
    char* p1 = (char*)UninitCopyRefs_00829110(nb, begin, (void*)pre, 0);
    char* mid = p1 + pre;
    UninitCopyRefs_00829110(mid, pos, (void*)n, 0);
    UninitCopyRefs_00829110(mid + n * 4, end, (void*)((char*)end - (char*)pos), 0);
    if (begin && begin != *(char**)(s + 0x10)) operator delete[](begin);
    *(char**)s = nb; *(char**)(s + 4) = mid; *(char**)(s + 8) = nb + newCap * 4;
    return 0;
  }
  (void)src;
  return 0;
}

// @ 0x00e25df0
void __cdecl partition(void* first, void* last, void* end, void* pred)
{
  unsigned char (*fn)(void*, void*) = (unsigned char (*)(void*, void*))pred;
  char* f = (char*)first; char* l = (char*)last;
  ((void (__cdecl*)(void*, void*, void*))&FUN_00bbf1a0)(first, last, pred);
  for (; l < (char*)end; l += 4) {
    if (fn(*(void**)f, *(void**)l)) {
      char* a = *(char**)l;
      if (a) { void* o = *(void**)a; ((void(__thiscall*)(void*))o)(a); }
      char* fa = *(char**)f;
      RefRelease(*(void**)l);
      *(void**)l = fa;
      ((void (__cdecl*)(void*, int, int, int))&FUN_00bbea40)(first, 0, (int)((char*)last - (char*)first) >> 2, 0);
      RefRelease(a);
    }
  }
}

struct PairRef_e25f40 {
    virtual void AddRef();
};
struct RefPtr_e25f40 {
    PairRef_e25f40* p;
    RefPtr_e25f40(const RefPtr_e25f40& o) : p(o.p)
    {
        if (p) p->AddRef();
    }
};
struct Pair_e25f40 {
    RefPtr_e25f40 a;
    RefPtr_e25f40 b;
};
// The adjust-heap helper takes the moved pair by value (callee destroys it).

// @ 0x00e25f40
__declspec(noinline) void __cdecl FUN_00e25f40(char* begin, char* end, void* ctx)
{
  int n = (int)((end - begin) >> 3);
  if (n >= 2) {
    int i = ((n - 2) >> 1) + 1;
    do {
      --i;
      ((void (__cdecl*)(char*, int, int, int, Pair_e25f40, void*))&FUN_00e25240)(begin, i, n, i, *(Pair_e25f40*)(begin + i * 8), ctx);
    } while (i != 0);
  }
}

// @ 0x00e25fa0
void cPosseItem15::update_control_value(unsigned key)
{
  char* s = (char*)this;
  char* end = mControlValuesEnd;
  char* found = (char*)((void* (__cdecl*)(void*, void*, void*, int))&FUN_00e23ee0)(mControlValuesBegin, end, &key, f138);
  char* match = end;
  if (found != end && *(unsigned*)found <= key && found != found + 0x10) match = found;
  if (match == end) return;
  if (key == 0x3d99184) {
    bool (*vf)(void*) = (bool (*)(void*))(*(void***)s)[0xb4 / 4];
    if (!vf(this)) return;
  }
  char* blinker = *(char**)(s + 0xd4);
  void* w = (*(void*(__thiscall**)(void*, unsigned, int))(**(void***)(blinker + 0x10)))(*(void**)(blinker + 0x10), key, 1);
  if (w) FUN_00e213f0(w, *(float*)(match + 4), *(unsigned char*)(match + 8));
  if (*(unsigned char*)(match + 8) && *(unsigned char*)(match + 9)) {
    float v = *(float*)(match + 4);
    unsigned lvl = 0;
    if (v >= 30.0f) { if (v < 60.0f) lvl = 1; } else lvl = 2;
    void* fn = (*(void***)s)[0x84 / 4];
    if (key == 0x3d99184) ((void(__thiscall*)(void*, int, unsigned))fn)(this, 1, lvl);
    else if (key == 0x3d99162) ((void(__thiscall*)(void*, int, unsigned))fn)(this, 0, lvl);
  }
  *(int*)(match + 0xc) = 0;
}

// @ 0x00e260a0
extern "C" void __fastcall FUN_00e260a0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    unsigned char t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 292));
    if (t1004 != (int)*(int*)((char*)(t1003) + 296)) {
        t1006 = (unsigned char)((unsigned char)(a4));
        do {
            t1007 = (int)(*(int*)((char*)(t1004)));
            t1008 = (int)(t1004 + (int)4);
            t1004 = (int)(t1004 + (int)16);
            if (t1006 == (unsigned char)0) {
                t1009 = (int)(*(int*)((char*)(t1008) + 8));
                if ((unsigned int)(t1009) <= (unsigned int)0) {
                    continue;
                }
                if ((unsigned int)*(int*)((char*)(t1003) + 180) <= (unsigned int)(t1009)) {
                    continue;
                }
            }
            t1010 = (int)(t1003);
            ((cPosseItem15*)(t1010))->update_control_value((unsigned int)(t1007));
        } while (t1004 != (int)*(int*)((char*)(t1003) + 296));
    }
    return;
}

// 0x00e260a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00e260a0/s00e260a0.cpp
void cPosseItem15::update_control_values(char force)
{
  char* p = mControlValuesBegin;
  char* end = mControlValuesEnd;
  while (p != end) {
    int key = *(int*)p;
    int tick = *(int*)(p + 0xc);
    if (force != 0 || (tick != 0 && mDistress > tick))
      update_control_value(key);
    p += 0x10;
  }
}

struct UIWindowInterface;
void SetWindowScaleXY(UIWindowInterface* w, float x, float y);   // 0x00808190
extern "C" int g_1440aec;            // 0x01440aec  offset from a child list's node to its window
extern "C" float gPosseItemInitScaleStartScale;          // the pulse's largest scale
extern "C" float gPosseItemInitScaleTime;          // the pulse's length in seconds
extern "C" float gPosseItemInitScaleFrequency;          // the pulse's frequency
struct PosseItemContext {
    char mPad00[0x10];
    EA::UTFWin::IWindow* mpRootWindow;   // +0x10
};
struct PosseLayout {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24();
    virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c(); virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74();
    virtual void s78(); virtual void s7c(); virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c(); virtual void s90(); virtual void s94(); virtual void s98(); virtual void s9c();
    virtual void sa0(); virtual void sa4(); virtual void sa8(); virtual void sac(); virtual void sb0(); virtual void sb4(); virtual void sb8(); virtual void sbc(); virtual void sc0(); virtual void sc4();
    virtual float GetItemScale();        // +0xc8
};
static __forceinline EA::UTFWin::IWindow* RootWindow(const cSPUIPosseItem_s00e2_1880* item)
{
    const PosseItemContext* const context = (const PosseItemContext*)item->mpFieldD4;
    return context->mpRootWindow;
}
static __forceinline void UpdateControlValues(cSPUIPosseItem_s00e2_1880* item, bool bForce)
{
    ((void (__thiscall*)(void*, int))&::FUN_00e260a0)(item, bForce);
}
static __forceinline bool BlinkForMotive(cSPUIPosseItem_s00e2_1880* item, void* window, int motive, float t)
{
    return ((bool (__thiscall*)(void*, void*, int, float))&::cSPUIPosseItem_blink_for_a_motive)(item, window, motive, t);
}
static __forceinline float ElapsedSince(const float& start)
{
    const float now = SPUIHelpers::GetElapsedSeconds();
    return now - start;
}
// 0 at the start of each period, 2 in the middle
static __forceinline float CosineWave(float time, float frequency)
{
    const float angle = time * frequency * 6.28318f;
    return 1.0f - cosf(angle);
}
static __forceinline float BlinkPhase(float time, float frequency) { return CosineWave(time, frequency) * 0.5f; }   // 0 to 1
static __forceinline bool HasId(EA::UTFWin::IWindow* window, uint32_t id) { return window->GetId() == id; }
static __forceinline EA::UTFWin::IWindow* FindBar(EA::UTFWin::IWindow* root, uint32_t id) { return root->GetChild(id, true); }

// Steps a child iterator and returns the node it was at.
static __forceinline eastl::intrusive_list_node* NextNode(EA::UTFWin::WindowIterator& it)
{
    eastl::intrusive_list_node* const node = it.mpNode;
    it.mpNode = node->mpNext;
    return node;
}
static __forceinline EA::UTFWin::IWindow* WindowAt(EA::UTFWin::WindowIterator& it, const int& offset)
{
    return (EA::UTFWin::IWindow*)((char*)NextNode(it) + offset);
}
// @ 0x00e260f0
// Advances the item's animations: the motive bars of a posse member in distress blink, and an item that was just added
// pulses for a moment.
bool cSPUIPosseItem_s00e2_1880::OnTick(EA::UTFWin::IWindow* window)
{
    if (!HasId(window, 0x3d98299))
        return false;

    ++mTickCount;
    UpdateControlValues(this, false);

    if (mBlinkerStart > 0.0f) {
        const float t = BlinkPhase(ElapsedSince(mBlinkerStart), mBlinkerFrequency);
        bool bBlinking = false;
        EA::UTFWin::IWindow* const root = RootWindow(this);
        if (!root)
            return false;

        const uint32_t barIDs[2] = { 0x3d99162, v0b4() ? 0x3d99184u : 0 };
        if (mField94 != 1 && mField94 != 2) {
            for (int i = 0; i < 2; ++i) {
                if (barIDs[i]) {
                    EA::UTFWin::IWindow* const bar = FindBar(root, barIDs[i]);
                    if (bar)
                        bBlinking = BlinkForMotive(this, bar, i, t) || bBlinking;
                }
            }
        } else {
            EA::UTFWin::IWindow* const bars = FindBar(root, 0x3d99151);
            for (EA::UTFWin::WindowIterator it = bars->ChildBegin(); it.mpNode != bars->ChildEnd().mpNode;) {
                EA::UTFWin::IWindow* const bar = WindowAt(it, g_1440aec);
                if (bar->GetFlags() & 1) {
                    int motive;
                    if (HasId(bar, 0x3d99185))
                        motive = 1;
                    else if (HasId(bar, 0x3d99163))
                        motive = 0;
                    else
                        continue;
                    bBlinking = BlinkForMotive(this, bar, motive, t) || bBlinking;
                }
            }
        }

        if (!bBlinking) {
            for (int i = 0; i < 2; ++i) {
                EA::UTFWin::IWindow* const bar = FindBar(RootWindow(this), barIDs[i]);
                if (bar) {
                    bar->SetShadeColor(0xffffffff);
                    SetWindowScale_00808210(bar, 1.0f);
                }
            }
            mBlinkerStart = 0.0f;
        }
    }

    if (mPulseStart > 0.0f) {
        const float scale = ((PosseLayout*)mpField9c)->GetItemScale();
        const float elapsed = SPUIHelpers::GetElapsedSeconds() - mPulseStart;
        const float t = elapsed / gPosseItemInitScaleTime;
        if (t <= 1.0f) {
            const float pulse = scale + (gPosseItemInitScaleStartScale - scale) * CosineWave(elapsed, gPosseItemInitScaleFrequency) * (1.0f - t) * 0.5f + 0.001f;
            SetWindowScaleXY((UIWindowInterface*)mpField13c, pulse, pulse);
        } else if (t < 2.0f) {
            SetWindowScaleXY((UIWindowInterface*)mpField13c, scale, scale);
        } else {
            mPulseStart = 0.0f;
            SetWindowScaleXY((UIWindowInterface*)mpField13c, scale, scale);
        }
    }
    return false;
}

// @ 0x00e26410  eastl::quick_sort_impl over counted references, ordered by a comparison function
void __cdecl FUN_00e26410(void** first, void** last, int depth, void* compare)
{
  while (last - first > 28 && depth > 0) {
    void** position = Partition4(first, last,
        *(RecordRef*)RecordMedian3(first, first + (last - first) / 2, last - 1, (bool (*)(void*, void*))compare), compare);
    FUN_00e26410(position, last, --depth, compare);
    last = position;
  }
  if (depth == 0) partition(first, last, last, compare);
}

struct il2c_vc0_s00e264b0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00e264b0 {
    virtual void s0();
    virtual void s1();
};

// @ 0x00e264b0
extern "C" int __cdecl FUN_00e264b0(int a4, int a8, int a12, int a16, int a20)
{
    int t1001;
    int t1003;
    int t1005;
    int t1006;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1022;
    int t1028;
    int t1034;
    t1001 = (int)((int)(a20));
    t1003 = (int)((int)(a8));
    t1005 = (int)((int)(a4));
    for (;;) {
        t1006 = (int)((int)&a12);
        t1008 = (int)((int (__cdecl*)(int, int))(t1001))((int)(t1005), (int)(t1006));
        if ((unsigned char)(t1008) != (unsigned char)0) {
            t1005 = (int)(t1005 + (int)8);
        } else {
            t1003 = (int)(t1003 - (int)8);
            t1011 = (int)((int)&a12);
            t1012 = (int)((int (__cdecl*)(int, int))(t1001))((int)(t1011), (int)(t1003));
            if ((unsigned char)(t1012) != (unsigned char)0) {
                do {
                    t1003 = (int)(t1003 - (int)8);
                    t1015 = (int)((int)&a12);
                    t1016 = (int)((int (__cdecl*)(int, int))(t1001))((int)(t1015), (int)(t1003));
                } while ((unsigned char)(t1016) != (unsigned char)0);
            }
            if ((unsigned int)(t1005) >= (unsigned int)(t1003)) {
                break;
            }
            FUN_00e245c0((void *)(t1005), (void *)(t1003));
            t1005 = (int)(t1005 + (int)8);
        }
    }
    t1022 = (int)((int)(a16));
    if (t1022 != (int)0) {
        ((il2c_vc0_s00e264b0*)(t1022))->s1();
    }
    t1028 = (int)((int)(a12));
    if (t1028 != (int)0) {
        ((il2c_vc1_s00e264b0*)(t1028))->s1();
    }
    t1034 = (int)((int)(t1005));
    return (int)(t1034);
}

void __cdecl FUN_00e26530(char* first, char* last, char* end, void* pred); // 0x00e26530, the old view for the callers
void __cdecl FUN_00e25f40(char* begin, char* end, void* ctx);  // 0x00e25f40 eastl::make_heap
#define MakeHeap_e26530 ((void (__cdecl*)(PossePair*, PossePair*, PosseCmp))&FUN_00e25f40)
#define AdjustHeap_e26530 ((void (__cdecl*)(PossePair*, int, int, int, PossePair, PosseCmp))&FUN_00e25240)  // eastl::adjust_heap
#define PopHeap_e26530 ((void (__cdecl*)(PossePair*, PossePair*, PosseCmp))&FUN_00e253c0)  // eastl::pop_heap
inline void SortHeap_e26530(PossePair* first, PossePair* last, PosseCmp compare)
{
    for (; (last - first) > 1; --last)
        PopHeap_e26530(first, last, compare);
}
// @ 0x00e26530
__declspec(noinline) void PartialSort_e26530(PossePair* first, PossePair* middle, PossePair* last, PosseCmp compare)
{
    // eastl::partial_sort
    MakeHeap_e26530(first, middle, compare);
    for (PossePair* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const PossePair temp(*i);
            *i = *first;
            AdjustHeap_e26530(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    SortHeap_e26530(first, middle, compare);
}

// @ 0x00e26680
void cSPUIPosse::UpdateCaption()
{
    void* w1 = ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x064a90a0, 1));
    if (w1 != 0)
        w1 = (void*)((uint32_t(__thiscall*)(void*, uint32_t)) (*(void***)w1)[0xc / 4])(w1, 0x0f15f4bd);
    else
        w1 = 0;

    void* w2 = ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x0649a840, 1));
    if (w2 != 0)
        w2 = (void*)((uint32_t(__thiscall*)(void*, uint32_t)) (*(void***)w2)[0xc / 4])(w2, 0x0f15f4bd);
    else
        w2 = 0;

    if (w1 == 0 || w2 == 0)
        return;

    float textH = gPosseBarMinSelectAllButtonWidth;
    if ((int)(((char*)mp1fc - (char*)mp1f8) >> 1) != 0) {
        void* o = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w1)[0x10 / 4])(w1);
        ((void(__thiscall*)(void*, void*)) (*(void***)o)[0x80 / 4])(o, mp1f8);
        ((void(__thiscall*)(void*, int)) (*(void***)w1)[0x14 / 4])(w1, 0);
        o = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w1)[0x10 / 4])(w1);
        float* r = (float*)((uint32_t(__thiscall*)(void*)) (*(void***)o)[0x38 / 4])(o);
        textH = r[2] - r[0];
    }

    int cur = m1f4;
    int tot = m1f0;
    if (tot > 0 && cur >= 0) {
        wchar_t buf[128];
        buf[0] = 0;
        FUN_004c0530(buf, L"%i/%i", cur, tot);

        void* o = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w2)[0x10 / 4])(w2);
        ((void(__thiscall*)(void*, void*)) (*(void***)o)[0x80 / 4])(o, buf);
        ((void(__thiscall*)(void*, int)) (*(void***)w2)[0x14 / 4])(w2, 0);

        void* o3 = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w1)[0x10 / 4])(w1);
        ((void(__thiscall*)(void*)) (*(void***)o3)[0x38 / 4])(o3);
        ((eastl::fixed_string<wchar_t, 16, true>*)buf)->~fixed_string();      // scratch eastl::fixed_string<wchar_t,16,1> destroyed
    }

    float on  = (textH <= 0.0f) ? 0.0f : 1.0f;
    void* o4 = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w1)[0x10 / 4])(w1);
    ((void(__thiscall*)(void*, int, float)) (*(void***)o4)[0x7c / 4])(o4, 1, on);

    float on2 = (textH <= 0.0f) ? 0.0f : 1.0f;
    void* o5 = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w2)[0x10 / 4])(w2);
    ((void(__thiscall*)(void*, int, float)) (*(void***)o5)[0x7c / 4])(o5, 1, on2);

    // Vertical stacking: when the total height of the two label rows exceeds the
    // available height the counter row is folded away and re-anchored above the
    // caption row.
    float rowH = m1f4 >= 0 ? textH : textH;
    if (0.0f < rowH + textH) {
        void* w3 = ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x03dae412, 1));
        void* b3 = (w3 == 0) ? 0
                 : (void*)((uint32_t(__thiscall*)(void*, uint32_t)) (*(void***)w3)[0xc / 4])(w3, 0x8ed27e7a);
        float* pr = (float*)((uint32_t(__thiscall*)(void*)) (*(void***)w3)[0x38 / 4])(w3);
        float f12 = pr[1];

        float qa, qb, qc, qd;
        ((void(__thiscall*)(void*, float*, float*, float*, void*)) (*(void***)b3)[0x50 / 4])(b3, &qa, &qb, &qc, &qd);
        ((void(__thiscall*)(void*, float*, float*)) (*(void***)b3)[0x58 / 4])(b3, &qa, &qb);

        f12 = ((f12 + rowH) + on) + qc;
        if (f12 < gPosseBarMinSelectAllButtonWidth)
            f12 = gPosseBarMinSelectAllButtonWidth;

        float hh = textH - (f12 - (on2 - textH));
        ((void(__thiscall*)(void*, float, float)) (*(void***)w3)[0x70 / 4])(w3, hh, on2);
        ((void(__thiscall*)(void*, float*, float)) (*(void***)w3)[0x74 / 4])(w3, &qa, on2 - on);

        if (0.0f < qa) {
            void* o = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w1)[0x10 / 4])(w1);
            ((void(__thiscall*)(void*, void*)) (*(void***)o)[0x28 / 4])(o, w3);
            void* o2 = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w1)[0x10 / 4])(w1);
            ((void(__thiscall*)(void*, void*, int)) (*(void***)o2)[0x70 / 4])(o2, w3, 0);
            SPUIHelpers_AnchorWindowToWindow(w3, w1);
        }
        if (0.0f < qb) {
            void* o = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w2)[0x10 / 4])(w2);
            ((void(__thiscall*)(void*, void*)) (*(void***)o)[0x28 / 4])(o, w3);
            void* o2 = (void*)((uint32_t(__thiscall*)(void*)) (*(void***)w2)[0x10 / 4])(w2);
            ((void(__thiscall*)(void*, void*, int)) (*(void***)o2)[0x70 / 4])(o2, w3, 0);
            SPUIHelpers_AnchorWindowToWindow(w3, w2);
        }
    }
}

struct cTribeModeStrategyObject {
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual cTribeDisplayStrategy* GetDisplayStrategy();                                  // +0x6c
};

static __forceinline cTribeModeStrategyObject* TribeStrategy() { return (cTribeModeStrategyObject*)TribeModeStrategy(); }
static __forceinline int ItemCount(const cVec8& items) { return items.mpEnd - items.mpBegin; }

// Shows the "select all" button as pressed or not; the caption is refreshed only when that changes.
static __forceinline void SetAllSelected(cSPUIPosse* p, IWindow* pButton, char bAll)
{
    if (bAll) {
        if (!(pButton->GetFlags() & 4)) {
            pButton->v028(4, true);
            p->UpdateCaption();
        }
    } else if (pButton->GetFlags() & 4) {
        pButton->v028(4, false);
        p->UpdateCaption();
    }
}

// @ 0x00e26a90
void cSPUIPosse::ToggleSelectedButton(bool flag)
{
    if (flag && SP::GetCurrentGameMode() == SP::kTribeMode && TribeStrategy()->GetDisplayStrategy()) {
        TribeStrategy()->GetDisplayStrategy()->FUN_00cca0a0();
        return;
    }

    IWindow* pWindow = (IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x03dae412, true);
    if (!pWindow)
        return;
    IWindow* pButton = (IWindow*)pWindow->Cast(0x8ed27e7a);
    if (!pButton)
        return;

    char bAll = 0;
    if (SP::GetCurrentGameMode() == SP::kTribeMode) {
        if (TribeStrategy()->GetDisplayStrategy())
            bAll = TribeStrategy()->GetDisplayStrategy()->FUN_00cca090();
    } else {
        const int nItems = ItemCount(*(const cVec8*)&mpItemsA4);
        bAll = GetAudioCount() == nItems;
    }
    SetAllSelected(this, pButton, bAll);
}

// @ 0x00e26ba0
void EaVec::resize(size_t n)
{
    if (n > (size_t)((void**)mpEnd - (void**)mpBegin)) {
        void* zero = 0;
        insertAt(mpEnd, n - (size_t)((void**)mpEnd - (void**)mpBegin), (void*)&zero);
    } else {
        ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)this)->erase((EA::AutoRefCount<EA::Trace::ILogReporter>*)mpBegin + n, (EA::AutoRefCount<EA::Trace::ILogReporter>*)mpEnd);
    }
}

// @ 0x00e26bf0
__declspec(noinline) void* EaVec8::eraseAt(void* pos)
{
    if ((char*)pos + 8 < (char*)mpEnd)
        FUN_00e24290((char*)pos + 8, mpEnd, pos);

    mpEnd = (char*)mpEnd - 8;
    void** p = (void**)mpEnd;
    void* q1 = p[1];
    if (q1 != 0)
        ((void(__thiscall*)(void*)) (*(void***)q1)[4 / 4])(q1);
    void* q0 = p[0];
    if (q0 != 0)
        ((void(__thiscall*)(void*)) (*(void***)q0)[4 / 4])(q0);

    return pos;
}

// moved from match/slices/s00e26680/s00e26680.cpp
void* __cdecl FUN_00f473a0(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);
void FUN_00f47380(void*);

struct R_s00e26c80 {
    static int __cdecl FUN_00e23900(...);
    static void __cdecl FUN_00e23950(...);
    static void __cdecl FUN_00e24370(...);
    static int __cdecl FUN_00f473a0(...);
};
struct il2c_vc0_s00e26c80 {
    virtual void s0();
};
struct il2c_vc1_s00e26c80 {
    virtual void s0();
};
struct il2c_vc2_s00e26c80 {
    virtual void s0();
};
struct il2c_vc3_s00e26c80 {
    virtual void s0();
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct il2c_m1_00e26c80 {
    __forceinline void f_s00e26c80() {
        int t1076;
        t1076 = (int)(*(int*)((char*)this));
        if (t1076 != (int)0) {
            if (t1076 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void*)t1076);
            }
        }
    }
};
// @ 0x00e26c80
__declspec(noinline) void EaVec8::insert(EaPair* pos, const EaPair* value)
{
    int t1081, t1080;
    int t1004 = (int)this;
    int t1006 = *(int*)((char*)t1004 + 4);
    if (t1006 != *(int*)((char*)t1004 + 8)) {
        int t1009 = (int)value;
        if ((unsigned int)value >= (unsigned int)pos) {
            if ((unsigned int)value < t1006) {
                t1009 = (int)value + 8;
            }
        }
        if (t1006 != 0) {
            char* il2c_t0 = (char*)t1006 - 8;
            int t1010 = *(int*)il2c_t0;
            *(int*)t1006 = t1010;
            if (t1010 != 0) {
                ((il2c_vc0_s00e26c80*)t1010)->s0();
            }
            int t1016 = *(int*)(il2c_t0 + 4);
            *(int*)((char*)t1006 + 4) = t1016;
            if (t1016 != 0) {
                ((il2c_vc1_s00e26c80*)t1016)->s0();
            }
        }
        int t1022 = *(int*)((char*)t1004 + 4);
        FUN_00e24370((void *)pos, (void *)(t1022 + (-8)), (void *)t1022);
        *(PosseItemRefPair*)pos = *(PosseItemRefPair*)t1009;
        *(int*)((char*)t1004 + 4) += 8;
        return;
    }
    int t1036 = (t1006 - *(int*)t1004) >> 3;
    if ((unsigned int)t1036 > 0) {
        t1081 = t1036 + t1036;
    } else {
        t1081 = 1;
    }
    if (t1081 != 0) {
        int t1038 = t1081 + t1081;
        int t1039 = t1038 + t1038;
        int t1040 = t1039 + t1039;
        t1080 = (int)R_s00e26c80::FUN_00f473a0(t1040, g_013f09b4, 0, 0, g_013ebb38, 209);
    } else {
        t1080 = 0;
    }
    int t1046 = *(int*)t1004;
    int t1051 = (int)FUN_00e23900((void *)t1046, (void *)pos, (void *)t1080);
    FUN_00e23950((void *)t1046, (void *)pos, (void *)t1080);
    if (t1051 != 0) {
        int t1056 = *(int*)(char*)value;
        *(int*)t1051 = t1056;
        if (t1056 != 0) {
            ((il2c_vc2_s00e26c80*)t1056)->s0();
        }
        int t1062 = *(int*)((char*)value + 4);
        *(int*)((char*)t1051 + 4) = t1062;
        if (t1062 != 0) {
            ((il2c_vc3_s00e26c80*)t1062)->s0();
        }
    }
    int t1069 = t1051 + 8;
    int t1068 = *(int*)((char*)t1004 + 4);
    int t1082 = (int)FUN_00e23900((void *)pos, (void *)t1068, (void *)t1069);
    FUN_00e23950((void *)pos, (void *)t1068, (void *)t1069);
    ((il2c_m1_00e26c80*)t1004)->f_s00e26c80();
    *(int*)t1004 = t1080;
    *(int*)((char*)t1004 + 4) = t1082;
    *(int*)((char*)t1004 + 8) = (t1080 + (t1081 * 8));
}

// @ 0x00e25ee0
namespace port_00e25ee0 {
struct FalseType {};
struct PairIterator {
    EaPair* mIterator;
    explicit PairIterator(EaPair* x) : mIterator(x) {}
};
typedef PairIterator (__cdecl* UninitCopyImpl)(PairIterator, PairIterator, PairIterator, FalseType);
static inline void UninitializedCopyPtr(EaPair* first, EaPair* last, EaPair* result)
{
    FalseType tag;
    const PairIterator i(((UninitCopyImpl)(void* (__cdecl*)(void**, RefPairIter_e24310, RefPairIter_e24310, void*))&FUN_00e24310)(
        PairIterator(first), PairIterator(last), PairIterator(result), tag));
}
}  // namespace port_00e25ee0

__declspec(noinline) void* EaVec8::grow(size_t n, void* first, void* last)
{
    EaPair* const p = n ? (EaPair*)operator new[](n * sizeof(EaPair), g_13f09b4, 0, 0, kEastlAllocFile, 0xd1) : 0;
    port_00e25ee0::UninitializedCopyPtr((EaPair*)first, (EaPair*)last, p);
    return p;
}

// moved from match/slices/s00e26680/s00e26680.cpp
// @ 0x00e26e50
namespace port_00e26e50 {
struct RefObject {
    virtual void AddRef();
    virtual void Release();
};
struct ObjectPtr {
    RefObject* mpObject;
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
    ObjectPtr& operator=(const ObjectPtr& x);
};
struct Element {
    ObjectPtr mFirst;
    ObjectPtr mSecond;
};
struct ElementIterator {
    Element* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
struct NotTrivial {};
static __forceinline ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, NotTrivial tag)
{
    return ((ElementIterator (__cdecl*)(const Element*, const Element*, Element*, NotTrivial))(void* (__cdecl*)(void**, RefPairIter_e24310, RefPairIter_e24310, void*))&FUN_00e24310)(first, last, dest, tag);
}
static __forceinline Element* UninitializedMovePtrStart(Element* first, Element* last, Element* dest) { return (Element*)FUN_00e23900(first, last, dest); }
static __forceinline void UninitializedMovePtrCommit(Element* first, Element* last, Element* dest) { FUN_00e23950(first, last, dest); }
static __forceinline void UninitializedFillNImpl(Element* dest, unsigned n, const Element* value, NotTrivial tag)
{
    ((void (__cdecl*)(Element*, unsigned, const Element*, NotTrivial))&FUN_00e238b0)(dest, n, value, tag);
}
static __forceinline Element* CopyBackward(Element* first, Element* last, Element* destEnd) { return (Element*)FUN_00e24370(first, last, destEnd); }
static __forceinline void Fill(Element* first, Element* last, const Element* value) { FUN_00e24220(first, last, (void*)value); }
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
static __forceinline Element* UninitializedMovePtr(Element* first, Element* last, Element* dest)
{
    Element* const pResult = UninitializedMovePtrStart(first, last, dest);
    UninitializedMovePtrCommit(first, last, dest);
    return pResult;
}
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    int      mAllocator;    // +0x0c
    Element* mpPoolBegin;   // +0x10
    __declspec(noinline) void InsertValues(Element* position, unsigned n, const Element& value);
};
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), g_13f09b4, 0, 0, kEastlAllocFile, 0xd1) : 0;
        T* pNewEnd = UninitializedMovePtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedMovePtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && self->mpBegin != self->mpPoolBegin)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
void ElementVector::InsertValues(Element* position, unsigned n, const Element& value)
{
    DoInsertValues(this, position, n, value);
}
}  // namespace port_00e26e50

void FUN_00e27060(EaPair* first, EaPair* last, int depth, char (*cmp)(const EaPair&, const EaPair&)); // 0x00e27060, the old view for the callers
#define GetPartition_e27060 ((PossePair* (__cdecl*)(PossePair*, PossePair*, PossePair, PosseCmp))&FUN_00e264b0)  // eastl::get_partition
template <typename T, typename Compare>
inline const T& Median_e27060(const T& a, const T& b, const T& c, Compare compare)
{
    if (compare(a, b)) {
        if (compare(b, c))
            return b;
        else if (compare(a, c))
            return c;
        else
            return a;
    }
    else if (compare(a, c))
        return a;
    else if (compare(b, c))
        return c;
    return b;
}
// @ 0x00e27060
void QuickSortImpl_e27060(PossePair* first, PossePair* last, int kRecursionCount, PosseCmp compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        PossePair* const position(GetPartition_e27060(first, last,
            Median_e27060(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        QuickSortImpl_e27060(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSort_e26530(first, last, last, compare);
}

// @ 0x00e27170
void EaVec8::insertRange(EaPair* first, EaPair* last, void* extra)
{
    const ptrdiff_t n = last - first;
    EaPair* const pBegin = (EaPair*)mpBegin;

    if ((size_t)n > (size_t)((EaPair*)mpCapacity - pBegin)) {
        EaPair* const p = (EaPair*)grow((size_t)n, first, last);
        commit(mpBegin, mpEnd);
        if (mpBegin != 0 && mpBegin != mpPool)
            operator delete[](mpBegin);
        mpBegin = p;
        mpEnd = p + n;
        mpCapacity = mpEnd;
    } else if ((size_t)n <= (size_t)((EaPair*)mpEnd - pBegin)) {
        EaPair* const moved = (EaPair*)FUN_00e24290(first, last, pBegin);
        commit(moved, mpEnd);
        mpEnd = moved;
    } else {
        EaPair* position = first + ((EaPair*)mpEnd - pBegin);
        FUN_00e24290(first, position, pBegin);
        mpEnd = UninitCopy_00e27170(position, last, mpEnd).p;
    }

    (void)extra;
}

static __forceinline double ClampUpdateTicks(double value, double low, double high)
{
    return value >= high ? high : (low > value ? low : value);
}

// @ 0x00e27230
uint8_t cSPUIPosseItem_s00e2_6680::SetControlValue(uint32_t id, float value, bool percentage, bool setDistress)
{
    cControlValue& entry = mControlValues[id];
    entry.value       = value;
    entry.percentage  = percentage;
    entry.setDistress = setDistress;

    if (entry.updateTick == 0) {
        const double ticks = ((EA::Random::RandomLinearCongruential*)&g_randRng)->RandomDoubleUniform() * g_randMul + 1.0;
        entry.updateTick = mDistress[2] + (uint32_t)X87RoundToInt64((float)ClampUpdateTicks(ticks, 1.0, g_randMax));
    }

    return 1;
}

struct cPosseAnimTimer {
    void* vptr;
    EA::COM::IUnknown32* mpTimeFunction;
    ~cPosseAnimTimer() {
        vptr = g_13f63fc;
        if (mpTimeFunction) mpTimeFunction->Release();
    }
};
struct AnimationStorage {
    void* vptr;
    void* mActionFunc;
    cPosseAnimTimer mTimer;
    uint32_t mData[28];
    ~AnimationStorage() {
        vptr = g_13f6400;
    }
};
struct PosseControlValueEntry {
    u32 mKey;
    u8  mValue[0x0c];
};

// @ 0x00e27310
void cSPUIPosseItem_s00e2_7310::SetStateWithoutNotification(u32 state)
{
    if (state == (u32)mState)
        return;

    if ((state == 3 || state == 4) && mStateSwap != 0)
    {
        if (state == 3)
            state = 1;
        else if (state == 4)
            state = 2;
    }

    mState = (i32)state;
    mpPosse->FUN_00e23de0();

    bool flag8 = false;
    bool flagC = false;
    bool flag4 = false;
    switch (mState)
    {
    case 1:
        flag8 = true;
        break;
    case 2:
        flag4 = true;
        flag8 = true;
        break;
    case 3:
        flagC = true;
        flag8 = true;
        break;
    case 4:
        flagC = true;
        flag4 = true;
        flag8 = true;
        break;
    }

    EA::UTFWin::IWindow* coll = (EA::UTFWin::IWindow*)mWindows.mpData[4];
    u32 ids[3] = { 0x3d99162, 0x3d99184, 0 };
    for (u32* idp = ids; *idp != 0; ++idp)
    {
        EA::UTFWin::IWindow* w = coll->GetChild(*idp, true);
        if (w != 0)
        {
            w->SetFlag(1, flag8);
            EA::UTFWin::IWindow* w2 = w->GetChild(0x56bd1b8, true);
            if (w2 != 0)
                w2->SetFlag(1, flagC);
        }
    }

    EA::UTFWin::IWindow* w3 = coll->GetChild(0x4f656e8, true);
    if (w3 != 0)
        w3->SetFlag(1, flag4);

    float scale;
    if (mpPosse != 0)
    {
        if (mState != 4 && mState != 3)
            scale = ((float (__thiscall*)(void*))VT(mpPosse)[0xc8 / 4])(mpPosse);
        else
            scale = 1.0f;
    }
    else
    {
        scale = 1.0f;
    }

    EA::UTFWin::IWindow* root = (EA::UTFWin::IWindow*)mpStateRootWindow;
    AnimationStorage out;
    SPUICreateWindowAnimationTargetScale((AnimationInstance<WindowScaleAnimData>*)&out,
        (IWindowMethods*)root, scale, SPUIHelpers::GetElapsedSeconds(), 0.15f, 0);
    ((SPUIAnimatorImpl*)mpPosse->mpAnimator)->AddAnimation(&out, (EA::COM::IRefCount*)mpStateRootWindow, 0x4f7b5dd);

    if (((u8 (__thiscall*)(void*))VT(this)[0xb0 / 4])(this) != 0)
    {
        EA::UTFWin::IWindow* w = coll->GetChild(0x4acfcaf, true);
        if (w != 0)
        {
            bool mine = ((bool (__thiscall*)(void*))VT(this)[0xac / 4])(this);
            bool theirs = (w->GetFlags() & 1) != 0;
            if (mine != theirs)
            {
                w->SetFlag(1, mine);

                float scale2 = (mpPosse != 0 && mState != 4 && mState != 3)
                    ? ((float (__thiscall*)(void*))VT(mpPosse)[0xc8 / 4])(mpPosse)
                    : 1.0f;

                AnimationStorage out2;
                SPUICreateWindowAnimationTargetScale((AnimationInstance<WindowScaleAnimData>*)&out2,
                    (IWindowMethods*)w, scale2, SPUIHelpers::GetElapsedSeconds() + 0.075f, 0.15f, 0);
                ((SPUIAnimatorImpl*)mpPosse->mpAnimator)->AddAnimation(&out2, (EA::COM::IRefCount*)w, 0x4f7c3d1);
            }
        }
    }

    ((void (__thiscall*)(void*, int, void*))VT(this)[0x84 / 4])(this, 0, mBars.mpEnd);
    if (((u8 (__thiscall*)(void*))VT(this)[0xb4 / 4])(this) != 0)
        ((void (__thiscall*)(void*, int, void*))VT(this)[0x84 / 4])(this, 1, mpFieldAC);

    for (PosseControlValueEntry* p = (PosseControlValueEntry*)mControlValuesBegin;
         p != (PosseControlValueEntry*)mControlValuesEnd; )
    {
        u32 k = p->mKey;
        ++p;
        ((cPosseItem15*)this)->update_control_value(k);
    }

    ((cSPUIPosseItem_s00e2_1880*)this)->MotiveBarsAndBackgroundReposition(mState == 3 || mState == 4);

    ((cSPUIPosse*)mpPosse)->ToggleSelectedButton(true);
}

struct PosseItemHandlerView : EA::UTFWin::CustomWinProc, EA::Messaging::IHandlerRC {
    inline void RegisterPosseMessage() {
        SP::MessageServer()->AddHandler(static_cast<EA::Messaging::IHandlerRC*>(this), 0x3e41916);
    }
};
typedef eastl::vector<EA::AutoRefCount<EA::UTFWin::IWindow> > PosseWindowVec;

// @ 0x00e277b0
u8 cSPUIPosseItem_s00e2_7310::init(cSPUIPosse_s00e2_7310* posse)
{
    if (posse == 0)
        return 0;

    *(EA::AutoRefCount<EA::COM::IUnknown32>*)&mpPosse = (EA::COM::IUnknown32*)posse;

    ((void (__thiscall*)(void*))VT(mpPosse)[0x8c / 4])(mpPosse);

    if (((::cSPUILayout*)&mLayout)->Init((*(EA::ResourceMan::Key const*)(&mKey)), false, 0x5b598fa))
    {
        ((EaVec*)&mWindows)->resize(5);

        for (int i = 1; i < 5; ++i)
        {
            EA::UTFWin::IWindow* w = (EA::UTFWin::IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID((u32)(i + 0x3d98300), true);
            (*(PosseWindowVec*)&mWindows)[i] = w;
            if (w != 0)
            {
                w->SetPhysicalPosition(0.0f, 0.0f);
                w->SetFillColor(0);
                w->SetFlag(1, i == 4);

                EA::UTFWin::IWindow* c = w->GetChild(0x3d99141, true);
                if (c != 0)
                    c->SetFillColor(0);
                c = w->GetChild(0x3d99151, true);
                if (c != 0)
                    c->SetFillColor(0);
                c = w->GetChild(0x4acfcaf, true);
                if (c != 0)
                    c->SetFlag(1, false);
            }
        }

        EA::UTFWin::IWindow* p = (EA::UTFWin::IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x3d98299, true);
        *(EA::AutoRefCount<EA::UTFWin::IWindow>*)&mpStateRootWindow = p;

        p->SetFillColor(0);
        p->AddProc((EA::UTFWin::IWinProc*)this);

        EA::COM::IUnknown32* v = ((EA::COM::IUnknown32* (__thiscall*)(void*, u32))VT(this)[0xc / 4])(this, 0xee3f516e);
        p->SetUserData(0x3e43b66, v);

        if (SP::MessageServer() != 0)
            ((PosseItemHandlerView*)this)->RegisterPosseMessage();

        PosseWindowVec& cw = *(PosseWindowVec*)&mColorWindows;
        if (3u > cw.size())
        {
            void* zero = 0;
            ((EaVec*)&mColorWindows)->insertAt(cw.mpEnd, 3u - cw.size(), &zero);
        }
        else
        {
            ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)&mColorWindows)->erase(
                (EA::AutoRefCount<EA::Trace::ILogReporter>*)cw.mpBegin + 3,
                (EA::AutoRefCount<EA::Trace::ILogReporter>*)cw.mpEnd);
        }

        for (int i = 0; i < 3; ++i)
        {
            cw[i] = (EA::UTFWin::IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID((u32)(i + 0x3df0885), true);
            cw[i]->SetFlag(1, false);
        }

        ((cSPUIPosseItem_s00e2_1880*)this)->MotiveBarsAndBackgroundCollectInitialMetrics();
        ((void (__thiscall*)(void*, int))VT(this)[0xb8 / 4])(this, 1);
        u8 more = ((u8 (__thiscall*)(void*))VT(this)[0xb4 / 4])(this);

        u32 ids[3] = { 0x3d99162, more ? 0x3d99184u : 0u, 0 };
        for (u32* idp = ids; *idp != 0; ++idp)
        {
            EA::UTFWin::IWindow* w = (EA::UTFWin::IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(*idp + 1, true);
            if (w != 0)
                w->SetFlag(1, false);
        }

        return 1;
    }
    return 0;
}

static const char g_13f6b3c[] = "UI";
struct PosseCtrl { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual u32 GetId(); };
struct PosseMsgServer { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void Post(u32 id, void* msg, int a, int b); };

// @ 0x00e27b20
u8 cSPUIPosse_s00e2_7310::OnCtrlActivated(void* ctrl, u32 a2, u32 id, u32 a4)
{
    u32 v = ((PosseCtrl*)ctrl)->GetId();
    if (v != 0x3d98298)
        return 0;
    if (id != 0x3dae412)
        return 0;

    SP::eGameMode mode = SP::GetCurrentGameMode();
    if (mode == SP::kTribeMode || mode == SP::kCivMode)
    {
        Msg40* obj = new (g_13f6b3c, 0, 0, 0, 0) Msg40(0x61ed580);
        obj->mData[0] = (uint32_t)this;
        ((PosseMsgServer*)SP::MessageServer())->Post(0x61ed580, obj, 0, 0);
    }
    else
        ((cSPUIPosse_s00e2_7310*)this)->toggle_select_all();
    ((cSPUIPosse*)MOPS(this))->UpdateCaption();
    return 0;
}

// @ 0x00e27be0
u8 COps::FUN_00e27be0(u32 a, void* obj)
{
    if (!((cSPUIPosseItem_s00e2_4700*)this)->HandleMessageExt((int)a, (UIMessage*)obj))
    {
        if (*(u32*)((char*)obj + 8) == 0x13)
        {
            void* p = *(void**)obj;
            if (p != 0)
            {
                if (((u32 (__thiscall*)(void*))VT(p)[0x1c / 4])(p) == 0x3dae412)
                    ((cSPUIPosse*)this)->UpdateCaption();
            }
        }
        return 0;
    }
    return 1;
}

// @ 0x00e27c30
void cSPUIPosseItem_s00e2_7310::FUN_00e27c30(u32 a, u32 b)
{
    mField1f0 = b;
    mField1f4 = a;
    ((cSPUIPosse*)MOPS(this))->UpdateCaption();
}

// @ 0x00e27c50
void cSPUIPosse_s00e2_7310::SetCaptionText(const u16* text)
{
    const u16* p = text;
    while (*p != 0)
        ++p;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&mCaption)->assign((wchar_t const*)text, (wchar_t const*)(text + (p - text)));
    ((cSPUIPosse*)MOPS(this))->UpdateCaption();
}

// @ 0x00e27c90
u8 cSPUIPosseItemTribeBaby::init(cSPUIPosse_s00e2_7310* posse)
{
    if (cSPUIPosseItem_s00e2_7310::init(posse))
    {
        void* coll = mWindows.mpData[4];
        void* w = ((void* (__thiscall*)(void*, u32, int))VT(coll)[0xf0 / 4])(coll, 0x3dea7f0, 1);
        ((void (__thiscall*)(void*, int, int))VT(w)[0x7c / 4])(w, 1, 1);
        ((void (__thiscall*)(void*))VT(w)[0x90 / 4])(w);
        ((void (__thiscall*)(void*, void*))VT(w)[0x104 / 4])(w, this);

        void* sys = GetSystemAT();
        u32 r = sys != 0 ? ((u32 (__thiscall*)(void*))VT(sys)[0x20 / 4])(sys) : 0;

        RecordEvent2(*(u32*)gPosseItemInitScaleSound, r);
        mBlinkerStart = SPUIHelpers::GetElapsedSeconds();
        return 1;
    }
    return 0;
}

// @ 0x00e27d30
u8 cSPUIPosseItemTribeBaby::SetControlValue(u32 id, float value, u32 a, u32 b)
{
    if (id == 0x3dea7f0)
    {
        mControlValue01 = SseClamp(value, 0.0f, 100.0f) * 0.01f;

        void* coll = mWindows.mpData[4];
        if (coll != 0)
        {
            void* w = ((void* (__thiscall*)(void*, u32, int))VT(coll)[0xf0 / 4])(coll, 0x3dea7f0, 1);
            if (w != 0)
                ((void (__thiscall*)(void*))VT(w)[0x90 / 4])(w);
        }
        return 1;
    }
    return cSPUIPosseItem_s00e2_7310::SetControlValue(id, value, a, b);
}

// @ 0x00e27df0
void cSPUIPosseItem_s00e2_7310::SetState_BlinkGuard(u32 state)
{
    if (mControlValue01 < 1.0f && (state == 2 || state == 4 || state == 3))
        return;
    SetStateWithoutNotification(state);
}

// @ 0x00e27e20
u8 cSPUIPosseItemTribe::init(cSPUIPosse_s00e2_7310* posse)
{
    if (cSPUIPosseItem_s00e2_7310::init(posse))
    {
        void* coll = mWindows.mpData[4];
        void* w = ((void* (__thiscall*)(void*, u32, int))VT(coll)[0xf0 / 4])(coll, 0x3dea7f0, 1);
        ((void (__thiscall*)(void*, int, int))VT(w)[0x7c / 4])(w, 1, 1);
        ((void (__thiscall*)(void*))VT(w)[0x90 / 4])(w);
        ((void (__thiscall*)(void*, void*))VT(w)[0x104 / 4])(w, this);

        void* w2 = ((void* (__thiscall*)(void*, u32, int))VT(coll)[0xf0 / 4])(coll, 0x3d99141, 1);
        ((void (__thiscall*)(void*, int, int))VT(w2)[0x7c / 4])(w2, 1, 0);

        void* w3 = ((cSPUILayout*)&posse->mLayout)->FindWindowByID(0x3dae412, true);
        ((void (__thiscall*)(void*, int, int))VT(w3)[0x7c / 4])(w3, 0x10, 1);
        ((void (__thiscall*)(void*, int, int))VT(w3)[0x7c / 4])(w3, 2, 0);
        ((void (__thiscall*)(void*, int, int))VT(w3)[0x7c / 4])(w3, 1, 0);
        return 1;
    }
    return 0;
}

// @ 0x00e27ef0
u8 cSPUIPosseItemSpace::init(cSPUIPosse_s00e2_7310* posse)
{
    u8 r = cSPUIPosseItem_s00e2_7310::init(posse);
    if (r != 0)
    {
        if (mpField50 != 0)
        {
            ((void (__thiscall*)(void*, int))VT(this)[0xb8 / 4])(this, 2);
            return r;
        }

        void* w = ((cSPUILayout*)&posse->mLayout)->FindWindowByID(0x3dae412, true);
        ((void (__thiscall*)(void*, int, int))VT(w)[0x7c / 4])(w, 0x10, 1);
        ((void (__thiscall*)(void*, int, int))VT(w)[0x7c / 4])(w, 2, 0);
    }
    return r;
}

// @ 0x00e27f60
void cSPUIPosseItem_s00e2_7310::SetState_SpaceGuard(u32 state)
{
    if (mpField50 != 0)
    {
        if (state == 2 || state == 4)
            return;
        SetStateWithoutNotification(state);
    }
    else if (state == 1)
    {
        SetStateWithoutNotification(1);
    }
}

// @ 0x00e27fa0
void cSPUIPosseItem_s00e2_7310::SetState_Skip24(u32 state)
{
    if (state != 2 && state != 4)
        SetStateWithoutNotification(state);
}

// @ 0x00e27fc0
u8 cSPUIPosseItemCreature::init(cSPUIPosse_s00e2_7310* posse)
{
    if (cSPUIPosseItem_s00e2_7310::init(posse))
    {
        void* w = ((cSPUILayout*)&posse->mLayout)->FindWindowByID(0x3dae412, true);
        ((void (__thiscall*)(void*, int, int))VT(w)[0x7c / 4])(w, 0x10, 1);
        ((void (__thiscall*)(void*, int, int))VT(w)[0x7c / 4])(w, 2, 0);
        return 1;
    }
    return 0;
}

// @ 0x00e28010
void cSPUIPosseItem_s00e2_7310::SetState_Only1(u32 state)
{
    if (state == 1)
        SetStateWithoutNotification(1);
}

// @ 0x00e28030
void cSPUIPosseItem_s00e2_7310::SetState_Skip234(u32 state)
{
    if (state != 2 && state != 4 && state != 3)
        SetStateWithoutNotification(state);
}

// @ 0x00e28050
u8 cSPUIPosseItemPlot::init(cSPUIPosse_s00e2_7310* posse)
{
    if (cSPUIPosseItem_s00e2_7310::init(posse))
    {
        void* coll = mWindows.mpData[4];
        void* w = ((void* (__thiscall*)(void*, u32, int))VT(coll)[0xf0 / 4])(coll, 0x614a0c4, 1);
        ((void (__thiscall*)(void*, void*))VT(w)[0x104 / 4])(w, this);

        void* w2 = ((cSPUILayout*)&posse->mLayout)->FindWindowByID(0x3dae412, true);
        ((void (__thiscall*)(void*, int, int))VT(w2)[0x7c / 4])(w2, 0x10, 1);
        ((void (__thiscall*)(void*, int, int))VT(w2)[0x7c / 4])(w2, 2, 0);
        ((void (__thiscall*)(void*, int, int))VT(w2)[0x7c / 4])(w2, 1, 0);
        return 1;
    }
    return 0;
}

// An item window as AddItem uses it.
struct PosseItemWindow : cSPUIPosseItem_s00e24ba0 {
  virtual void v008();
  virtual void v00c();
  virtual void v010();
  virtual void v014();
  virtual void v018();
  virtual void v01c();
  virtual void v020();
  virtual void v024();
  virtual void v028();
  virtual void v02c();
  virtual void v030();
  virtual void v034();
  virtual void v038();
  virtual void v03c();
  virtual void v040();
  virtual void v044();
  virtual void v048();
  virtual void v04c();
  virtual void v050();
  virtual void v054();
  virtual void v058();
  virtual void v05c();
  virtual void v060();
  virtual void v064();
  virtual void v068();
  virtual void v06c();
  virtual void v070();
  virtual void v074();
  virtual void v078();
  virtual void v07c();
  virtual void v080();
  virtual void v084();
  virtual void v088();
  virtual void v08c();
  virtual void v090();
  virtual void v094();
  virtual void v098();
  virtual void v09c();
  virtual void v0a0();
  virtual void v0a4();
  virtual void v0a8();
  virtual void v0ac();
  virtual void v0b0();
  virtual void v0b4();
  virtual void v0b8(int nArg);
  virtual void v0bc();
  virtual void v0c0();
  virtual IUnknown32_s00e24ba0* GetID();                                                  // +0xc4
  virtual void CreateLayout(cSPUIPosse* pPosse);                                          // +0xc8
  char mPad004[0x78];
  cSPUILayout_s00e2_1880 mLayout;                                                         // +0x7c
};
struct PosseItemRefs {  // eastl::vector<AutoRefCount<cSPUIPosseItem> >
  __declspec(noalias) void push_back(const AutoRefCount_s00e24ba0<cSPUIPosseItem_s00e24ba0>& item);   // 0x00e26c40
};
// eastl::sort over the item pairs
void SortPosseItems(cPosseItemEntry* first, cPosseItemEntry* last, u32 (__cdecl* compare)(void**, void**));  // 0x00e28130

// @ 0x00e282d0
bool cSPUIPosse::AddItem(PosseItemWindow* pItem)
{
    if (!pItem || !((cSPUILayout*)&mLayout)->FindWindowByID(0x3d98298, true))
        return false;
    void* pFound = (void*)((cSPUIPosse_s00e24ba0*)this)->find_item(pItem->GetID());
    if (pFound != (void*)mpItemsA8 && pItem->GetID())
        return true;

    if (!((cSPUILayout*)&pItem->mLayout)->FindWindowByID(0x3d98299, true))
        pItem->CreateLayout(this);
    IWindow* pItemWindow = (IWindow*)((cSPUILayout*)&pItem->mLayout)->FindWindowByID(0x3d98299, true);
    if (pItemWindow) {
        ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x3d98298, true))->FindWindowByID(0x3d982ff, true)->v0d8(pItemWindow);
        ((cVec8*)&mpItemsA4)->push_back((cRefPair*)&ItemPair_s00e24ba0(pItem->GetID(), pItem));
        SortPosseItems(mpItemsA4, mpItemsA8, &FUN_00e23c00);
        mField1d4 = 1;
        pItem->v0b8(1);
        ToggleSelectedButton(true);

        ((PosseItemRefs*)&((cSPUIPosseItem_s00e2_7310*)this)->mRefs)->push_back(pItem);
        FUN_00e26de0(((cSPUIPosseItem_s00e2_7310*)this)->mRefs.mpBegin, ((cSPUIPosseItem_s00e2_7310*)this)->mRefs.mpEnd, (void*)&cSPUIPosse::CompareWith);
        return true;
    }
    return false;
}

// @ 0x00e280e0
void cVec8::push_back(cRefPair* src)
{
    cRefPair* p = mpEnd;
    if (p < mpCap)
    {
        mpEnd = p + 1;
        if (p != 0)
        {
            p->mpFirst = src->mpFirst;
            if (p->mpFirst != 0)
                AddRefI(p->mpFirst);

            p->mpSecond = src->mpSecond;
            if (p->mpSecond != 0)
            {
                AddRefI(p->mpSecond);
                return;
            }
        }
    }
    else
    {
        ((EaVec8*)this)->insert((EaPair*)p, (EaPair*)src);
    }
}

// lifted from match/slices/s00e281a0/s00e281a0.cpp: machine-shaped, byte-exact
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
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
};

// @ 0x00e281a0
extern "C" void __fastcall FUN_00e281a0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    t1005 = (int)((int)(self));
    if ((unsigned char)(a4) != (unsigned char)0) {
        t1006 = (int)(*(int*)((char*)(t1005) + 164));
        t1007 = (int)(*(int*)((char*)(t1005) + 168));
        if (t1006 != t1007) {
            do {
                t1009 = (int)(*(int*)((char*)(t1006) + 4));
                ((il2c_vc0*)(t1009))->s51();
                t1006 = (int)(t1006 + (int)8);
            } while (t1006 != t1007);
        }
    }
    t1015 = (int)(*(int*)((char*)(t1005) + 164));
    t1016 = (int)(*(int*)((char*)(t1005) + 168));
    t1017 = (int)(t1005 + (int)164);
    t1020 = (int)FUN_00e24290((void*)(t1016), (void*)(t1016), (void*)(t1015));
    t1021 = (int)(*(int*)((char*)(t1017) + 4));
    t1022 = (int)(t1017);
    ((cVec8*)(t1022))->FUN_00e23870((void*)(t1020), (void*)(t1021));
    t1026 = (int)(t1016 - t1015);
    t1027 = (int)(t1026 >> (int)3);
    t1028 = (int)(-t1027);
    t1029 = (int)(t1028 + t1028);
    t1030 = (int)(t1029 + t1029);
    t1031 = (int)(t1005 + (int)12);
    t1032 = (int)(t1030 + t1030);
    *(int*)((char*)(t1017) + 4) += t1032;
    t1033 = (int)(*(int*)((char*)(t1031) + 4));
    t1034 = (int)(*(int*)((char*)(t1031)));
    ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)(t1031))->erase((EA::AutoRefCount<EA::Trace::ILogReporter>*)(t1034), (EA::AutoRefCount<EA::Trace::ILogReporter>*)(t1033));
    *(unsigned char*)((char*)(t1005) + 468) = (unsigned char)((int)1);
    return;
}

// @ 0x00e28230
void cSPUIPosseItem_s00e2_7310::FUN_00e28230()
{
    FUN_00e26de0(mRefs.mpBegin, mRefs.mpEnd, (void*)&cSPUIPosse::CompareWith);
}

// @ 0x00e28250
void cVec8::resize(u32 n)
{
    cRefPair* end = mpEnd;
    cRefPair* begin = mpBegin;
    i32 have = (i32)(end - begin);
    if (n > (u32)have)
    {
        cRefPair tmp;
        tmp.mpFirst = 0;
        tmp.mpSecond = 0;
        ((port_00e26e50::ElementVector*)this)->InsertValues((port_00e26e50::Element*)end, n - (u32)have, *(port_00e26e50::Element*)&tmp);
        return;
    }

    cRefPair* target = begin + n;
    void* r = FUN_00e24290(end, end, target);
    FUN_00e23870(r, mpEnd);
    mpEnd -= end - target;
}

struct cPosseItem_e285a0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0();
    virtual void* GetID();                                   // +0xc4
    virtual void vc8();
    virtual void RemoveRefs();                               // +0xcc
};
struct RefObj;
struct RefVec;
RefObj** __fastcall FUN_00bf3420(RefVec* v, int dummy, RefObj** pos);     // 0x00bf3420, erases one reference
extern "C" void __cdecl FUN_00e28130(void* first, void* last, void* fn);  // 0x00e28130

// @ 0x00e285a0
char cSPUIPosse::RemoveItem(cPosseItem_e285a0* pItem, char removeRefs)
{
    if (pItem == 0)
        return 0;

    ItemPair_s00e24ba0* found =
        ((cSPUIPosse_s00e24ba0*)this)->find_item((IUnknown32_s00e24ba0*)pItem->GetID());
    if (found != (ItemPair_s00e24ba0*)mpItemsA8) {
        cPosseItem_e285a0* pSecond = (cPosseItem_e285a0*)found->second.mpObject;
        if (removeRefs != 0)
            pSecond->RemoveRefs();

        // Remove the ref-list entry that points at the pair's second object.
        struct RefList { void** mpBegin; void** mpEnd; };
        RefList& refs = *(RefList*)&mpRefsBegin;
        void** last = refs.mpEnd;
        void** it = refs.mpBegin;
        for (; it != last; ++it)
            if (*it == (void*)pSecond)
                break;
        if (it != refs.mpEnd) {
            ((void (__thiscall*)(void*, void*))&FUN_00bf3420)(&refs, it);
            FUN_00e26de0(mpRefsBegin, mpRefsEnd, (void*)&cSPUIPosse::CompareWith);
        }

        ((EaVec8*)&mpItemsA4)->eraseAt(found);
        FUN_00e28130(mpItemsA4, mpItemsA8, (void*)&FUN_00e23c00);
        mField1d4 = 1;
        return 1;
    }
    return 0;
}

// @ 0x00e28660
cVec8& cVec8::FUN_00e28660(const cVec8& src)
{
    typedef void (EaVec8::*InsertRange)(EaPair*, EaPair*, Tag_00e27170);
    if (this != &src) {
        Tag_00e27170 tag;
        cRefPair* begin = mpBegin;
        cRefPair* end = mpEnd;
        void* r = FUN_00e24290(end, end, begin);
        FUN_00e23870(r, mpEnd);
        mpEnd -= end - begin;
        (((EaVec8*)this)->*reinterpret_cast<InsertRange>(&EaVec8::insertRange))((EaPair*)src.mpBegin, (EaPair*)src.mpEnd, tag);
    }
    return *this;
}

// @ 0x00fc7f80
float Simulator::cBuilding::GetCost()
{
  return 0.0f;
}

// globals this file uses, with the values the game starts with
extern "C" char sPosseUIProperties[8] = { 0, 0, 0, 0, -1, -1, -1, -1 };  // 0x015a5524
extern "C" { char gPosseItemInitScaleSound[80]; }  // 0x016ac2c8
