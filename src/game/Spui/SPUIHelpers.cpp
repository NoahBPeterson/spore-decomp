#include "EA/Allocator/GlobalOperators.h"
#include "sse_helpers.h"
// src/game/Spui/SPUIHelpers.cpp -- migrated from slice(s) s00965230, s00828c30, s00829bc0, s00809700, s008087f0, s00807840, s008068d0, s00805940, s00804920 by tools/migrate/rewrite.py
// Object file: Spui/SPUIHelpers.obj.  Types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/COM/IUnknown32.h"
#include "EA/Hash/HashString.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/CustomDrawable.h"
#include "EA/UTFWinControls/IButtonDrawable.h"
#include "EA/UTFWinControls/IImageDrawable.h"
#include "EA/Variant.h"
#include "EA/AutoRefCount.h"
#include "EA/UTFWinControls/IWinText.h"
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* pObject);  // 0x00b5f950
#include "EA/UTFWin/IModalWindowCallback.h"
#include "SP/Accessor.h"
#include "cSPUILayout.h"
#include "cSPUILayoutManager.h"
#include "cSPUIMessageBox.h"
#include "Spui/SPUIHelpers.h"
#include <intrin.h>
#include <math.h>
#include <new>
#include <string.h>
#include "SP/SPUILayoutHelpers.h"
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern "C" char vtbl_cEditorResource[];
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
extern "C" char g_13ec458[];
extern "C" char const kEastlAllocFile[];
extern "C" void* kWinProcBaseVtbl[];
struct ResourceKeyW;
namespace EA { namespace ResourceMan { class Manager; }}
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager * GetManager(); }}
namespace EA { namespace ResourceMan { class Key; }}
bool SPKeyFromNameW(EA::ResourceMan::Key *, wchar_t const *, unsigned int, unsigned int);
struct UIWindowInterface;
void ComputeBoundingScreenRect(float *, UIWindowInterface *, char);
struct C_007f54d0 {  // defined in Spui/IMESupport.cpp
    int Get();  // 0x007f54d0
};
struct Helper_s0081_30b0 {  // defined in Spui/SmallFunctions.cpp
    bool Hb0();  // 0x008130b0
};
struct UIImage {  // defined in UTFSpore_Win32/_at_00950000.cpp
    UIImage* Image(void*, int, int, float, float, float, float, int);  // 0x009579f0
};
namespace EA {
namespace UTFWinControls {
class WinButton {  // defined in UTFSpore_Win32/Button.cpp
public:
    EA::UTFWinControls::WinButton* Construct();  // 0x00966f90
}; } }
class WinText {  // defined in UTFSpore_Win32/text1.cpp
public:
    WinText* Construct();  // 0x00989000
};
struct F4;
bool ExpandRect(UIWindowInterface*, F4*);  // 0x00805660
double iat_floor(double);  // 0x011e0906
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
void AnchorWindowToScreen(float*, UIWindowInterface*, int, UIWindowInterface*);  // 0x008070d0
namespace EA { namespace UTFWin { class Image; } }
struct SPUIStdDrawable {  // defined in Spui/SPUIStdDrawable.cpp
    EA::UTFWin::Image* GetImageIcon(unsigned int);  // 0x00830cf0
    float* GetImageIconOffset(float*, unsigned int);  // 0x00830d60
    void SetImageIconColor(unsigned int, unsigned int);  // 0x008311f0
    void SetImageIconOffset(unsigned int, float const*);  // 0x00831380
    void SetImageIcon(unsigned int, EA::UTFWin::Image*);  // 0x00831760
};
struct RefHolder {  // defined in SPEngine/SPGraphicsTextureManager.cpp
    unsigned int GetC();  // 0x008332a0
    unsigned int GetE();  // 0x008332d0
};
struct SPUIMainWin {  // defined in Spui/SPUIMainWin.cpp
    void OnMouse(bool);  // 0x008130c0
};
struct TexMgr {  // defined in SPEngine/SPGraphicsTextureManager.cpp
    void Dtor();  // 0x00833a80
};
struct cSPUITooltipWinProc_s0063_4490_b {  // defined in Spui/SPUITooltip.cpp
    void SetText(wchar_t const*, void*, char);  // 0x00835ed0
};
void operator delete[](void*);  // 0x00f47380

using EA::Allocator::ICoreAllocator;
using EA::COM::IUnknown32;
using EA::ResourceMan::Key;
using EA::UTFWin::Image;
using EA::UTFWinControls::IButtonDrawable;
using EA::UTFWinControls::IImageDrawable;

namespace EA { namespace Allocator {  // defined in UTFSpore_Win32/EAFixedAllocator.cpp
struct CoreBlock_s0092_6410;
class FixedAllocatorBase_s0092_6410 {
public:
    FixedAllocatorBase_s0092_6410(uint32_t objectSize, uint32_t objectAlignment, uint32_t countPerCoreBlock,
        CoreBlock_s0092_6410* pCoreBlock, uint32_t nSize, void* (*allocFn)(uint32_t, void*), void (*freeFn)(void*, void*), void* context);  // 0x00926720
    bool AddCore(CoreBlock_s0092_6410* pCoreBlock, uint32_t nSize);  // 0x00926650
};
} }

// ---- forward declarations & basic geometry ----------------------------------

struct UIWindowInterface;
struct cButtonWin;
struct IWinOwner;
struct WMgr;
struct Xform;
struct cPropManager;
struct cRetailTextureManager;
struct cUIAllocatorObject;
struct FixedAlloc;
struct FixedAllocBin;
struct Mat;
struct MatContainer;
struct ChildNode;
struct SFV;


namespace SPUIHelpers {
cSPUILayoutManager* GetLayoutManager();                              // 0x00805070
cButtonWin* CreateButtonFromResource(const Key& key, int type, int controlID, UIPoint pos, UIWindowInterface* parent);  // 0x00807a50
void CenterWindowInRect(EA::UTFWin::IWindow* pWin, const EA::RectT<float>& rect); // 0x00806d10
}

// ---- retail externals & globals ---------------------------------------------

namespace SP { class cTextureManager; cTextureManager* TextureManager(); }           // 0x0067dd60
static __forceinline WMgr* SP_WindowManager() { return reinterpret_cast<WMgr*>(SP::WindowManager()); }
static __forceinline cRetailTextureManager* GetTextureManager() { return reinterpret_cast<cRetailTextureManager*>(SP::TextureManager()); }
extern "C" void* FUN_009512b0(cUIAllocatorObject*) throw(...);              // 0x009512b0
extern "C" void* GetDefaultAllocator_009512c0() throw(...);                                  // 0x009512c0
extern "C" ICoreAllocator* GetDefaultAllocatorX() throw(...);       // 0x00925cb0
extern "C" Xform* FindWinProcByKey(int key);                        // 0x008051b0 (1-arg call site)
extern "C" void* FUN_008055a0(void*) throw(...);                   // 0x008055a0
extern "C" char  CreateScrollFrameFromName(void*, void*, int);      // 0x0082aa20
extern "C" void  DestroyScrollFrameVertical();                      // 0x0082a450
extern "C" void  UpdateScrollFrameVertical();                       // 0x0082a500
extern "C" void* AcquireShaderProxy() throw(...);                   // 0x0082f630
extern "C" void* GetManager_00957f30() throw(...);                                   // 0x00957f30
extern "C" char  SP_GetPropertyAsUint32Array(IUnknown32*, int, int*, int**); // 0x006a0840
extern "C" int   OpenRecordAsStream(const void*, void*) throw(...);         // 0x00686490
extern "C" void __fastcall Mat4Scale(void* self, int dummy, float* v);      // 0x0095ea30
extern "C" void __fastcall Mat4Translate(void* self, int dummy, float* v);  // 0x0095e890
extern "C" void  AnchorWindowToWindow_00807340(UIWindowInterface* parent, UIWindowInterface* child, int flags, UIWindowInterface* other) throw(...); // 0x00807340
extern "C" unsigned char SetWindowImage_00807bb0(UIWindowInterface* w, const Key* res, int flag) throw(...); // 0x00807bb0

float kDefaultWindowSize = 100.0f;                                    // 0x013ec4d0
extern "C" unsigned char kAllocNameUI;                                // 0x013f6b3c
extern "C" char kImageCtxVtbl;                                          // 0x014178f4
float kHalf = 0.5f;                                                 // 0x01471064
extern "C" float DAT_01485720;                                                  // 0x01485720
extern float gRolloverMinScale;                                     // 0x01485378
extern "C" F4    kIdentityQuat_1544384;                                         // 0x01544384..0x01544390
extern void* kFixedAllocVtbl;                                       // 0x01417958
extern "C" void* g_1403934[];                                       // 0x01403934, core allocator vtable
extern void* kWindowTransformVtbl0;                                 // 0x014179b8
extern void* kWindowTransformVtbl1;                                 // 0x0141799c
extern void* kCallbackWinProcVtbl0;                                 // 0x01417a68
extern void* kCallbackWinProcVtbl1;                                 // 0x01417a4c
ICoreAllocator* sBackingAllocator = 0;                           // 0x0164c4b8
extern cUIAllocatorObject sUIAllocator;                             // 0x0164c598
extern int   gWindowNodeOffset;                                     // 0x01440aec
uint8_t sModalFlag894 = 0;                                      // 0x0164c894
uint8_t sModalFlag895 = 0;                                      // 0x0164c895
uint8_t sModalFlag896 = 0;                                      // 0x0164c896
uint32_t sModalWin898 = 0;                                       // 0x0164c898
uint32_t sModalWin89c = 0;                                       // 0x0164c89c
uint32_t sModalWin8a0 = 0;                                       // 0x0164c8a0
extern char sSfvVtbl0;                                              // 0x0141a0f4
extern char sSfvVtbl1;                                              // 0x0141a0e4
extern char sSfvBase1Vtbl;                                          // 0x013ec458
extern "C" char vtbl_ButtonDrawableRadio[];                         // 0x01441088
extern "C" char ptr_01441070[];                                     // 0x01441070
extern "C" char ptr_01441058[];                                     // 0x01441058

static ICoreAllocator* sFallbackAllocator;

void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);

#pragma intrinsic(fabs)
static __forceinline float AbsF(float x) { return static_cast<float>(fabs(static_cast<double>(x))); }

// ---- ref-counting smart pointers --------------------------------------------


template <class T>
struct RefOutPtr {
    T* mp;
    RefOutPtr() : mp(0) {}
    T** AsOutParam()
    {
        if (mp) {
            T* t = mp;
            mp = 0;
            t->Release();
        }
        return &mp;
    }
};

struct ShaderPtr {
    IUnknown32* mp;
    __forceinline ShaderPtr() : mp(0) {}
    __forceinline ShaderPtr& operator=(IUnknown32* p)
    {
        IUnknown32* old = mp;
        if (p != old) {
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
};

struct SetShaderCtx {
    ShaderPtr shader;
    unsigned char flag;
};

struct ShaderCallbackCtx {
    IUnknown32* mpShader;
    unsigned char mFlag;
};

// ---- UI & engine interfaces -------------------------------------------------

struct Helper {
    void   H70(void*, void*);
    void   Hf0(float, float);
    void   ScreenToWindow(float, float, float*, float*);            // 0x00813040
    float  H70b();
};

struct IWnd {
    void H0();
    void H4();
    int  H30();
    void H5c(int);
    void H90();
};

struct WMgr {
    virtual void  s0();                                             // +0x00
    virtual UIWindowInterface* GetMainWindow();                                  // +0x04
    virtual void  s2();                                             // +0x08
    virtual void  s3();                                             // +0x0c
    virtual void  s4();                                             // +0x10
    virtual void  s5();                                             // +0x14
    virtual void  s6();                                             // +0x18
    virtual void  s7();                                             // +0x1c
    virtual void  s8();                                             // +0x20
    virtual void  s9();                                             // +0x24
    virtual void  s10();                                            // +0x28
    virtual void  s11();                                            // +0x2c
    virtual void  s12();                                            // +0x30
    virtual void  s13();                                            // +0x34
    virtual void  s14();                                            // +0x38
    virtual void  s15();                                            // +0x3c
    virtual void  s16();                                            // +0x40
    virtual void  s17();                                            // +0x44
    virtual UIWindowInterface* GetFocus(int);                                    // +0x48
    virtual void  SetFocus(void*, UIWindowInterface*);                           // +0x4c
    virtual void  s20();                                            // +0x50
    virtual void  s21();                                            // +0x54
    virtual void  s22();                                            // +0x58
    virtual void  s23();                                            // +0x5c
    virtual void  s24();                                            // +0x60
    virtual void  s25();                                            // +0x64
    virtual void  s26();                                            // +0x68
    virtual void  s27();                                            // +0x6c
    virtual void  s28();                                            // +0x70
    virtual void  BeginModalWindow(EA::UTFWin::IWindow*, class cModalCallbackProxy*); // +0x74
    virtual void  EndModalWindow(EA::UTFWin::IWindow*, int);        // +0x78
    virtual void  s31();                                            // +0x7c
    virtual void  s32();                                            // +0x80
    virtual UIWindowInterface* GetFrontModal();                                  // +0x84
};

static inline Helper* WMObj()
{
    WMgr* wm = SP_WindowManager();
    void* r = wm->GetMainWindow();
    return r ? reinterpret_cast<Helper*>(reinterpret_cast<char*>(r) - 4) : 0;
}

struct VThunk8 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Dispatch(int a, int b, int c);                     // +0x08
    void CallVt8(int a, int b, int c, int d, int e);
};

struct IStdDrawable {
    virtual int   AddRef();                                         // +0x00
    virtual int   Release();                                        // +0x04
    virtual void  s02();                                            // +0x08
    virtual void* Cast(uint32_t iid);                               // +0x0c
    virtual void* GetImage(int index);                              // +0x10
    virtual void  SetImage(int index, void* img);                   // +0x14
    virtual void  s06();                                            // +0x18
    virtual void  s07();                                            // +0x1c
    virtual void  s08();                                            // +0x20
    virtual void  s09();                                            // +0x24
    virtual void  s10();                                            // +0x28
    virtual void  s11();                                            // +0x2c
    virtual void  s12();                                            // +0x30
    virtual void  SetResource(void* res);                           // +0x34
};

struct ITextMeasure {
    virtual void AddRef();                                          // +0x00
    virtual void Release();                                         // +0x04
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void SetTextParam(int param);                           // +0x14
    virtual void s6();
    virtual void s7();
    virtual void Measure(UIRectangleF* out, int a, int b);                 // +0x20
};

struct ILayoutProcView {
    virtual void AddRef();                                          // +0x00
    virtual void Release();                                         // +0x04
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void AdjustArea(WindowAreaVec4* parentArea, WindowAreaVec4* out);           // +0x14
};

struct IParentContainer {
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
    virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18();
    virtual void Place(int a, UIWindowInterface* w);                             // +0x4c
};

struct IProgressTarget {
    virtual void s0();
    virtual void SetPercent(float value);                           // +0x04
};

struct Batch2D {
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
    virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18();
    virtual void DrawTriColor(float* p0, int c0, float* p1, int c1, float* p2, int c2); // +0x4c
    virtual void DrawTriTex(float* verts, int count, void* tex);    // +0x50
};

struct cRetailTextureManager {
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
    virtual void* LoadTexture(int a, int b, int c);                 // +0x20
    virtual void s9();  virtual void s10(); virtual void s11(); virtual void s12();
    virtual void RegisterTexture(void* tex);                        // +0x34
};

struct cPropManager {
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
    virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual bool GetPropertyList(uint32_t id, IUnknown32** out);    // +0x30
};

struct Mat {
    virtual void p0();
    virtual void p1();
    virtual void p2();
    void UseMaterial(int x);                                        // 0x0082f9a0
};

struct MatContainer {
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual Mat* FindMaterial(uint32_t id);                         // +0x0c
};

struct ITextureRef {
    virtual void AddRef();                                          // +0x00
    virtual void Release();                                         // +0x04
    virtual void s2();
    virtual void* Cast(uint32_t iid);                               // +0x0c
    int GetWidth();                                                 // 0x008332a0
};

struct TextureInfo {
    uint32_t mFields[7];
    int mWidth;                                                     // +0x1c
    int mHeight;                                                    // +0x20
};

struct ImageMetrics {
    void* mVtbl;                                                    // +0x00
    IUnknown32* mpTexture;                                          // +0x04
    uint32_t mFields[5];                                            // +0x08..+0x1b
    int mWidth;                                                     // +0x1c
    int mHeight;                                                    // +0x20
};

struct UI_Image { UI_Image(void* texture); };  // defined in SPEngine/SPGraphicsTextureManager.cpp, 0x008333b0
struct ImgHelper {
};

struct AllocHelper {
};

struct AllocFlagged {
    uint32_t mField0;
    uint8_t  mFlags;                                                // +0x04
};

struct ImageAux {
    void* mVtbl;
    void** mpOut;
    void* mFlag;
    uint32_t mExtra[4];

    ImageAux *Init();                                                    // 0x00833790
    void DestroyCtx();                                              // 0x00833a80
    char LoadImageResource(void*, int, Key*, int, int);             // 0x00833ba0
};

struct StdDraw {
    void  SetImageIcon(int, void*);                                 // 0x00831760
    void  SetImageIconColor(int, void*);                            // 0x00831380
    void  GetIconColor(void*, int);                                 // 0x00830d60
    int   GetIconStyle(int);                                        // 0x00830d10
    void  SetIconStyle(int, int);                                   // 0x008311f0
    void* GetImageIcon(int);                                        // 0x00830cf0
};

struct Tooltip {
    void SetText(void*, UIWindowInterface*, void*);                              // 0x00835ed0
};

struct IUILayoutHolder {
    virtual void AddRef();
    virtual void Release();
    int mRefCount;
    cSPUILayout layout;                                             // +0x08
};

struct IWinOwner {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual IUILayoutHolder* GetLayoutHolder(uint32_t id);          // +0x0c
};

struct ChildNode {
    ChildNode* mpNext;
    ChildNode* mpPrev;
};


struct cButtonWin {
    virtual void  s00();                                            // +0x00
    virtual void  s01();                                            // +0x04
    virtual void  s02();                                            // +0x08
    virtual void* Cast(uint32_t iid);                               // +0x0c
    virtual UIWindowInterface* ToWindow();                                       // +0x10
    virtual void  s05();                                            // +0x14
    virtual void  GetIdealSize(UIPoint* out, int a, int b);            // +0x18
    virtual void  SetButtonFlags(int flags);                        // +0x1c
    virtual void  s08();  virtual void s09(); virtual void s10(); virtual void s11();
    virtual void  s12();  virtual void s13(); virtual void s14(); virtual void s15();
    virtual void  s16();  virtual void s17(); virtual void s18();
    virtual void  SetCaptionColor(int state, int color);            // +0x4c
    virtual void  s20();  virtual void s21(); virtual void s22(); virtual void s23();
    virtual void  SetButtonDrawable(void* d);                       // +0x60
};

struct WindowObj {
    void* mVtbl0;                                                   // +0x00
    UIWindowInterface  mWin;                                                     // +0x04
    WindowObj* UI_Window_Window();                                  // 0x00962a10
};

struct WinTextObj {
    uint32_t mHeader[0x83];                                         // +0x00..+0x20b
    cButtonWin mText;                                               // +0x20c
};

struct WinButtonObj {
    uint32_t mHeader[0x83];                                         // +0x00..+0x20b
    cButtonWin mButton;                                             // +0x20c
};

struct StdDrawObj {
    uint32_t mHeader[3];                                            // +0x00..+0x0b
    IStdDrawable mDrawable;                                         // +0x0c
    StdDrawObj* ctor();                                             // 0x00988420
};

namespace Cr { struct ImageDrawableCtor { ImageDrawableCtor(); }; }  // defined in UTFSpore_Win32/image1.cpp
struct ImgDrawObj {
    virtual void AddRef();                                          // +0x00
    virtual void Release();                                         // +0x04
    uint32_t mHeader[2];                                            // +0x04..+0x0b
    IImageDrawable mDrawable;                                       // +0x0c
};

namespace EA { namespace UTFWinControls {
struct DrawState;
class ButtonDrawable : public UTFWin::CustomDrawable, public IButtonDrawable {  // defined in UTFSpore_Win32/Button.cpp
public:
    ButtonDrawable();                                               // 0x00966dc0
    virtual int AddRef();                                           // 0x00980320
    virtual int Release();                                          // 0x009800e0
    virtual ~ButtonDrawable();                                      // 0x00806760
    virtual void* AsInterface(EA::COM::InterfaceId iid);            // 0x009646d0
    void CreateRenderables(UTFWin::RenderContext* ctx, const float* rc, const DrawState* st);  // 0x009656d0
    virtual void CreateRenderables(UTFWin::RenderContext& context, const RectT<float>& rect, const UTFWin::DrawParams& params)
    {
        CreateRenderables(&context, reinterpret_cast<const float*>(&rect), reinterpret_cast<const DrawState*>(&params));
    }
    virtual bool GetSourceRect(uint32_t stateFlags, float* pRect);
    virtual void GetSerializationInfo(UTFWin::SerInfo& info);       // 0x00965640
    virtual unsigned int GetClassId() const;                        // 0x00964760
    virtual UTFWin::IDrawable* AsIDrawable();                       // 0x0096ff50
    virtual void SetImage(UTFWin::Image* image, bool tileable);     // 0x00964710

    UTFWin::Image* mpImage;                                         // +0x10
    bool mbTileable;                                                // +0x14
};
class ButtonDrawableStandard : public ButtonDrawable {
public:
    virtual void slot_6_GetNaturalSize();                           // 0x00964770
    virtual bool GetSourceRect(uint32_t stateFlags, float* pRect);  // 0x00966b20
};
class ButtonDrawableRadio : public ButtonDrawable {
public:
    virtual void slot_6_GetNaturalSize();                           // 0x009647b0
    virtual bool GetSourceRect(uint32_t stateFlags, float* pRect);  // 0x00966bb0
};
} }

struct ScrollCtor {
    SFV* ctor();                                                    // 0x0082a040
};

struct ObjDtor {
    void dtor();
};

struct FixedAllocBin {
    uint32_t mHeader[4];                                            // +0x00..+0x0f
    void* mpFreeHead;                                               // +0x10
    __forceinline bool AddCore(void* pCore, unsigned int size)      // 0x00926650 FixedAllocationBin::AddCore
    {
        return reinterpret_cast<EA::Allocator::FixedAllocatorBase_s0092_6410*>(this)->AddCore(static_cast<EA::Allocator::CoreBlock_s0092_6410*>(pCore), size);
    }
    __forceinline void* Allocate()                                  // inline: pop the free list, growing the bin as needed
    {
        do {
            if (mpFreeHead != 0) {
                void* const p = mpFreeHead;
                mpFreeHead = *(void**)p;
                return p;
            }
        } while (AddCore(0, 0));
        return 0;
    }
};

union ChunkHeader {
    int idx;
    void* next;
};

struct FixedAlloc {
    void* mpVtbl;                                                   // +0x00
    FixedAllocBin* mBins[0x9e];                                     // +0x04
    void FixedFree(ChunkHeader* p, int flags);
    void* Alloc(unsigned int size, const char* name, unsigned int flags);
};

struct cUIAllocatorObject {
    void* mpVtbl;                                                   // +0x00
    ObjDtor* mBins[0x9e];                                           // +0x04
};

struct CbProc {
    void* mVt0;                                                     // +0x00
    void* mVt1;                                                     // +0x04
    int   mRefCount;                                                // +0x08
    int (*mpFn)(void*, void*, void*);                               // +0x0c
    void* mpCtx;                                                    // +0x10
    char Invoke(void* a, void* b);
};

struct Mat4 {
    void Scale(const float* v);                                     // 0x0095ea30
    void Translate(const float* v);                                 // 0x0095e890
    void RotateX(float);                                            // 0x0095eb00
    void RotateY(float);                                            // 0x0095ec30
    void RotateZ(float);                                            // 0x0095ed60
};

struct CM {  // defined in UTFSpore_Win32/Types.cpp
    void SetRotationAtLeast2(float*, float);  // 0x0095f5c0
};
struct Xform {
    void* vt0;                                                      // +0x00
    void* vt1;                                                      // +0x04
    int   mRefCount;                                                // +0x08
    float mOffsetX;                                                 // +0x0c
    float mOffsetY;                                                 // +0x10
    float mScaleX;                                                  // +0x14
    float mScaleY;                                                  // +0x18
    F4    mRotation;                                                // +0x1c..+0x28

    void ApplyWindowRotation(void* a, void* b);
    void UpdateVertical(void* a, void* b);
};

struct CallbackWinProc {
    uint32_t mHeader[3];                                            // +0x00..+0x0b
    int mCallback;                                                  // +0x0c
};

struct RectOps {
    bool IsEmpty() const;                                                 // 0x0064e6b0
};

struct ButtonImages {
    Key state[8];
    Key extra;
};

struct IResourceManager {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual bool GetResource(const Key* key, IUnknown32** out, int a, int b, int c, int d); // +0x0c
};

struct RolloverSlot {
    int idx;
    int flags;
    float fx, fy;
};

static __forceinline void AnchorTo(UIWindowInterface* parent, UIWindowInterface* child, int f)
{
    AnchorWindowToWindow_00807340(parent, child, f, 0);
}

struct RolloverRefCount {
    virtual int AddRef() { return 0; }
    int mRefCount;
    RolloverRefCount() : mRefCount(0) {}
};

struct RolloverFrameLayoutBase : RolloverRefCount {
    virtual int AddRef();                                           // 0x00804910
    virtual int Release();                                          // 0x00623070
    virtual ~RolloverFrameLayoutBase();                             // 0x008087c0
    virtual void Slot3();                                           // 0x008087a0
    cSPUILayout mLayout;                                            // +0x08
    int mExtra[8];
    RolloverFrameLayoutBase(const cSPUILayout& lay = cSPUILayout()) : mLayout(lay) {}
};

struct RolloverFrameBoxedLayout : RolloverFrameLayoutBase {
    virtual ~RolloverFrameBoxedLayout();                            // 0x00808ce0
};

struct AppInner {
    uint32_t mFields[0x46];                                         // +0x00..+0x117
    int mFlag;                                                      // +0x118
};

struct AppOuter {
    uint32_t mFields[0x0f];                                         // +0x00..+0x3b
    AppInner* inner;                                                // +0x3c
};

struct AutoRefIWin {
    UIWindowInterface* p;
    AutoRefIWin& operator=(UIWindowInterface* q) {                               // 0x00b5f950
        *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)this = (EA::UTFWinControls::IWinText*)q;
        return *this;
    }
};

struct TraverseNode {
    TraverseNode* mpNext;
    TraverseNode* mpPrev;
    UIWindowInterface* mpValue;
};

struct FixedPool {  // defined in UTFSpore_Win32/_at_009205e0_b.cpp
    void* mpHead;
    void init(unsigned char* p, unsigned count, unsigned blockSize, unsigned align, unsigned extra);  // 0x00921260
};
struct FixedPool0080 : FixedPool {
    void* mpReserved;
    void* mpNext;
    void* mpCapacity;
    unsigned mnNodeSize;
    void Setup(void* mem) {                // fixed_node_allocator constructor (inlined)
        mpHead = 0;
        init((unsigned char *)mem, 0x600, 0xc, 4, 0);
        mpNext = mem;
        mpCapacity = (char*)mem + 0x600;
        mnNodeSize = 0xc;
    }
    FixedPool0080(void* mem) { Setup(mem); }
    FixedPool0080(const FixedPool0080& x) { Setup(x.mpHead); }
};

struct ListNodeBase008097 {
    TraverseNode* mpNext;
    TraverseNode* mpPrev;
};
struct FixedListBase008097 : ListNodeBase008097 {
    FixedPool0080 mPool;
    FixedListBase008097(const FixedPool0080& a) : ListNodeBase008097(), mPool(a) { mpNext = reinterpret_cast<TraverseNode*>(this); mpPrev = reinterpret_cast<TraverseNode*>(this); }
};
struct FixedList008097 : FixedListBase008097 {
    char mBuffer[0x600 + 0xc];      // 128 nodes of 0xc bytes, and one spare node
    __declspec(noinline) FixedList008097();
};

struct PoolList { void FreeNodes(); };  // defined in SPAudio/AudioSystem.cpp, 0x00a222c0

static __forceinline UIWindowInterface* ChildNodeToWindow(ChildNode* node)
{
    return reinterpret_cast<UIWindowInterface*>(reinterpret_cast<char*>(node) + gWindowNodeOffset);
}

static __forceinline TraverseNode* listAlloc008097(FixedList008097* l)
{
    FixedPool0080* p = &l->mPool;
    if (p->mpHead) {
        TraverseNode* n = static_cast<TraverseNode*>(p->mpHead);
        p->mpHead = n->mpNext;
        return n;
    }
    return static_cast<TraverseNode*>(operator new[](p->mnNodeSize, reinterpret_cast<const char*>(&kAllocNameUI), 0, 0,
                                             kEastlAllocFile, 0xd1));
}

static __forceinline void listPush008097(FixedList008097* l, UIWindowInterface* v)
{
    TraverseNode* n = listAlloc008097(l);
    ::new (&n->mpValue) UIWindowInterface*(v);
    n->mpNext = reinterpret_cast<TraverseNode*>(l);
    n->mpPrev = l->mpPrev;
    l->mpPrev->mpNext = n;
    l->mpPrev = n;
}

static __forceinline void listPop008097(FixedList008097* l)
{
    TraverseNode* n = l->mpNext;
    n->mpPrev->mpNext = n->mpNext;
    n->mpNext->mpPrev = n->mpPrev;
    if (reinterpret_cast<unsigned>(n) < reinterpret_cast<unsigned>(l->mPool.mpNext) ||
        reinterpret_cast<unsigned>(n) >= reinterpret_cast<unsigned>(l->mPool.mpCapacity)) {
        operator delete[](n);
    } else {
        n->mpNext = static_cast<TraverseNode*>(l->mPool.mpHead);
        l->mPool.mpHead = n;
    }
}

struct IWinObj {
    virtual void Fn0(UIWindowInterface* w);                                      // +0x00
    virtual void Fn4(UIWindowInterface* w, void* arg);                           // +0x04
};

struct HelperObj {
    void** vt;                                                      // +0x00
    IWinObj* m4;                                                    // +0x04
    AutoRefIWin m8;                                                 // +0x08
    AutoRefIWin mC;                                                 // +0x0c
};

struct IdRange {
    unsigned* ids;
    unsigned count;
};

__declspec(noinline) void ClearTextSelection(EA::UTFWin::IWindow* self);   // 0x00809ff0
AutoRefIWin sMsgBoxObj;                                      // 0x0164c8f8
UIWindowInterface* sModalWin = 0;                                       // 0x0164c890

// ---- ScrollFrameVertical & cPropLayout types --------------------------------


extern "C" float* SPUIHelpers_GetBoundingScreenRect_00808d20(float* out, UIWindowInterface* w, char useChildren) throw(...); // 0x00808d20
__declspec(noinline) void __cdecl UpdateMouseFocus(int a);         // 0x00804f50
bool __cdecl Contains(UIWindowInterface* a, UIWindowInterface* b);                            // 0x00805150

struct cPropStyle {
    uint32_t mFields[0x95];                                         // +0x00..+0x253
    int mMode;                                                      // +0x254
};

struct cPropStyleManager {
    cPropStyle* GetStyle(int id, int a);                            // 0x00894670
};

cPropStyleManager* __cdecl GetStyleManager(int a);                  // 0x00885bd0

struct ButtonDrawableRadio {
    void* mVT0;                  // 0x00
    void* mVT1;                  // 0x04
    void* mRefCount;             // 0x08
    void* mVT2;                  // 0x0c
    IUnknown32* mImage;          // 0x10
    void Destroy();
};

static __forceinline UIWindowInterface* LayoutFindWin(cSPUILayout* layout, unsigned id, bool recurse)
{
    union { EA::UTFWin::IWindow* dev; UIWindowInterface* win; } u;
    u.dev = layout->FindWindowByID(id, recurse);
    return u.win;
}

static __forceinline ObjT1* LayoutFindObjT1(cSPUILayout* layout, unsigned id, bool recurse)
{
    union { EA::UTFWin::IWindow* dev; ObjT1* obj; } u;
    u.dev = layout->FindWindowByID(id, recurse);
    return u.obj;
}

static inline void  vcall0(void* o, int off) { ((void (__thiscall*)(void*))(*(void***)(o))[(off) / 4])(o); }
static inline void* vp0(void* o, int off) { return ((void* (__thiscall*)(void*))(*(void***)(o))[(off) / 4])(o); }
static inline char  vb1(void* o, int off, void* a) { return ((char (__thiscall*)(void*, void*))(*(void***)(o))[(off) / 4])(o, a); }
static inline void  vcall2(void* o, int off, void* a, void* b) { ((void (__thiscall*)(void*, void*, void*))(*(void***)(o))[(off) / 4])(o, a, b); }

// ---- forward declarations for internal helpers ------------------------------

extern "C" bool VisitWindowTreeDepthFirst(UIWindowInterface* w, bool (*fn)(UIWindowInterface*, void*), void* ctx) throw(...);
char SetWindowDrawableImage(UIWindowInterface* w, void* img, int stateIndex);
char SetWindowIconImage(UIWindowInterface* w, int idx, void* img);
void InitButtonWindow(cButtonWin* win, int a, int b, UIPoint* pos, UIWindowInterface* parent);
void* SetWindowSPShader(UIWindowInterface* w, unsigned char flag, IUnknown32* shader);
extern "C" void* GetImageFromLayout_008061c0(cSPUILayout* layout, int id) throw(...);
char CreateImageFromResource2(const Key* key, void** out, char flag, int a, int b);
namespace SPUIHelpers { extern "C" char CreateImageFromResource2(const Key* key, void** out, char flag, int a, int b) throw(...); }   // 0x00806230
float* ComputeWindowBounds(float* out, UIWindowInterface* w, char onlyVisible);

// ---- functions --------------------------------------------------------------

// @ 0x00804ed0
extern "C" void HelpWFun(void* p1, void* p2) throw(...)
{
    WMObj()->H70(p1, p2);
}

// @ 0x00804f50
void UpdateMouseFocus(int v)
{
    reinterpret_cast<SPUIMainWin*>(WMObj())->OnMouse(reinterpret_cast<bool&>(v));
}

// @ 0x00804f80
void ScreenToWindow(float x, float y, float* outX, float* outY)
{
    WMObj()->ScreenToWindow(x, y, outX, outY);
}

// @ 0x00804fc0
namespace SPUIHelpers {
extern "C" void SetWindowAlpha(EA::UTFWin::IWindow* w, float a) throw(...)
{
    if (w == 0) return;
    UIWindowInterface* win = reinterpret_cast<UIWindowInterface*>(w);
    int c = win->GetShadeColor();
    unsigned v = (unsigned)(a * 255.0f);
    if ((c & 0xff000000) != (v << 24)) {
        win->SetShadeColor((c & 0xffffff) | (v << 24));
        win->Invalidate();
    }
}
}  // namespace SPUIHelpers

// @ 0x00805040
float GetAlpha(UIWindowInterface* p)
{
    if (p != 0) {
        unsigned v = p->GetShadeColor();
        return (v >> 0x18) * 0.0039215689f;
    }
    return 1.0f;
}

// @ 0x00805070
extern "C" cSPUILayoutManager* SPUILayoutManager() throw(...);
namespace SPUIHelpers { __declspec(noinline) cSPUILayoutManager* GetLayoutManager() { return SPUILayoutManager(); } }

// @ 0x00805080
namespace SPUIHelpers {
float GetElapsedSeconds()
{
    WMgr* wm = SP_WindowManager();
    if (wm == 0) return 0.0f;
    UIWindowInterface* r = wm->GetMainWindow();
    if (r != 0) {
        Helper* self = reinterpret_cast<Helper*>(reinterpret_cast<char*>(r) - 4);
        return self->H70b();
    }
    return 0.0f;
}
}  // namespace SPUIHelpers

// @ 0x008050b0
bool WalkAll(UIWindowInterface* p)
{
    if (p != 0) {
        do {
            if (!(p->GetFlags() & 1))
                return false;
            p = p->GetParent();
        } while (p != 0);
        return true;
    }
    return false;
}

// @ 0x008050f0
uint32_t WalkFind(UIWindowInterface* p)
{
    if (p == 0) return 0;
    for (;;) {
        if (p->GetParent() != 0) {
            UIWindowInterface* n = p->GetParent();
            uint32_t r = n->GetControlID();
            if (r != 0) {
                UIWindowInterface* n2 = p->GetParent();
                return n2->GetControlID();
            }
        }
        p = p->GetParent();
        if (p == 0) return 0;
    }
}

// @ 0x00805150
__declspec(noinline) bool Contains(UIWindowInterface* a, UIWindowInterface* b)
{
    if (a == 0) return false;
    while (b != 0) {
        if (a == b) return true;
        b = b->GetParent();
    }
    return false;
}

// @ 0x00805180
void IsAppWindowActive()
{
    ((Helper_s0081_30b0*)WMObj())->Hb0();
}

// @ 0x008051b0
static Xform* FindByKey(UIWindowInterface* self, int key)
{
    UIWindowInterface* n = self->GetNextWinProc(0);
    while (n != 0) {
        if (n->Cast(key) != 0) return reinterpret_cast<Xform*>(n);
        n = self->GetNextWinProc(n);
    }
    return 0;
}

// @ 0x00805200
extern "C" float AttrF14(UIWindowInterface* p) throw(...)
{
    if (p != 0) {
        Xform* q = FindByKey(p, 0x3ec2e62);
        if (q != 0) return q->mScaleX;
    }
    return 1.0f;
}

// @ 0x00805230
extern "C" float AttrF18(UIWindowInterface* p) throw(...)
{
    if (p != 0) {
        Xform* q = FindByKey(p, 0x3ec2e62);
        if (q != 0) return q->mScaleY;
    }
    return 1.0f;
}

// @ 0x00805260
F4* AttrP1c(UIWindowInterface* p)
{
    if (p != 0) {
        Xform* q = FindByKey(p, 0x3ec2e62);
        if (q != 0) return &q->mRotation;
    }
    return &kIdentityQuat_1544384;
}

// @ 0x00805290
extern "C" float AttrF0c(UIWindowInterface* p) throw(...)
{
    if (p != 0) {
        Xform* q = FindByKey(p, 0x3ec2e62);
        if (q != 0) return q->mOffsetX;
    }
    return 0.0f;
}

// @ 0x008052c0
extern "C" float AttrF10(UIWindowInterface* p) throw(...)
{
    if (p != 0) {
        Xform* q = FindByKey(p, 0x3ec2e62);
        if (q != 0) return q->mOffsetY;
    }
    return 0.0f;
}

struct il2c_vc0 { virtual void s0(); };
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int  s4();
};
struct il2c_vc2 {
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
    virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(int);
};

// @ 0x00805310
extern "C" bool __cdecl FUN_00805310(int a4, int a8, int a12)
{
    int t1000;
    int v_l24[6];
    int t1005;
    int t1006;
    int t1009;
    bool t1013;
    int t1017;
    int t1018;
    int t1021;
    int t1023;
    int t1028;
    int t1031;
    int t1034;
    int t1037;
    bool t1041;
    int t1042;
    int t1046;
    bool t1051;
    t1000 = (int)((int)&v_l24);
    ::new (reinterpret_cast<void*>(t1000)) cSPUILayout;
    t1005 = (int)((int)&v_l24);
    t1006 = (int)((cSPUILayout*)(t1005))->Init(*reinterpret_cast<const Key*>(a4), false, 95787258u);
    if ((unsigned char)(t1006) == (unsigned char)0) {
        t1009 = (int)((int)&v_l24);
        ((LayoutHelper*)(t1009))->DestroyLayout();
        t1013 = false;
        return (bool)(t1013);
    }
    t1017 = (int)((int)&v_l24);
    t1018 = (int)((cSPUILayout*)(t1017))->FindWindowByID((unsigned int)(a8), (unsigned int)((int)1));
    t1021 = (int)((int)(a12));
    *(int*)((char*)(t1021)) = (int)(t1018);
    if (t1018 != (int)0) {
        t1023 = (int)(t1018);
        ((il2c_vc0*)(t1023))->s0();
        t1028 = (int)(*(int*)((char*)(t1021)));
        t1031 = (int)((il2c_vc1*)(t1028))->s4();
        if (t1031 != (int)0) {
            t1034 = (int)(*(int*)((char*)(t1021)));
            t1037 = (int)(t1031);
            ((il2c_vc2*)(t1037))->s55((int)(t1034));
        }
        t1041 = true;
    } else {
        t1041 = false;
    }
    t1042 = (int)((int)&v_l24);
    ((cSPUILayout*)(t1042))->Shutdown((unsigned int)((int)1));
    t1046 = (int)((int)&v_l24);
    ((LayoutHelper*)(t1046))->DestroyLayout();
    t1051 = t1041;
    return (bool)(t1051);
}

// 0x00805310: not byte-exact; the byte-exact version is the lifted one in match/slices/s00805310/s00805310.cpp
bool CreditsTabInit(const Key& key, unsigned id, UIWindowInterface** out)
{
    cSPUILayout layout;
    if (!layout.Init(key, false, 0x5b598fa))
        return false;
    UIWindowInterface* w = LayoutFindWin(&layout, id, true);
    *out = w;
    bool ok;
    if (w == 0) {
        ok = false;
    } else {
        w->AddRef();
        UIWindowInterface* parent = w->GetParent();
        if (parent != 0)
            parent->RemoveWindow(w);
        ok = true;
    }
    layout.Shutdown(true);
    return ok;
}

// @ 0x008053b0
extern "C" int IsSomething() throw(...)
{
    WMgr* wm = SP_WindowManager();
    UIWindowInterface* p = wm->GetFocus(0);
    if (p != 0) {
        if (p->GetControlID() == 0x7a7c0bb) return 1;
    }
    return 0;
}

// @ 0x008053e0
void* AllocCoreBlock(int size)
{
    return operator new[](size, "UI/FixedAllocationBin/CoreBlock", 0, 0, 0, 0);
}

// @ 0x00805400
void FreeCoreBlock(void* pBlock, void* /*pContext*/)
{
    operator delete[](pBlock);
}

// @ 0x00805410
// Size-class allocation: each chunk carries its bin index in a 4-byte header. Sizes past the last bin
// go to the fallback allocator; a bin that cannot grow returns the header slot at address 0.
void* FixedAlloc::Alloc(unsigned int size, const char* name, unsigned int flags)
{
    const unsigned int nAllocSize = (size + 0x13) & ~0xfu;
    const int idx = (int)(nAllocSize >> 4) - 1;
    ChunkHeader* pChunk;
    if (idx < 0x9e)
        pChunk = static_cast<ChunkHeader*>(mBins[idx]->Allocate());
    else
        pChunk = static_cast<ChunkHeader*>(sFallbackAllocator->Alloc(nAllocSize, name, flags));
    pChunk->idx = idx;
    return pChunk + 1;
}

// @ 0x00805490
void VThunk8::CallVt8(int a, int b, int c, int d, int e)
{
    Dispatch(a, b, c);
}

// @ 0x008054b0
void FixedAlloc::FixedFree(ChunkHeader* p, int flags)
{
    ChunkHeader* base = p - 1;
    int idx = base->idx;
    if (idx < 0x9e) {
        FixedAllocBin* block = mBins[idx];
        base->next = block->mpFreeHead;
        block->mpFreeHead = base;
        return;
    }
    sBackingAllocator->Free(base, 0);
}

// @ 0x008054f0
void InitAlloc()
{
    sBackingAllocator = GetDefaultAllocatorX();
    FUN_009512b0(&sUIAllocator);
}

// @ 0x00805510
extern "C" void* ChooseAlloc(char b) throw(...)
{
    if (b != 0) return GetDefaultAllocator_009512c0();
    return GetDefaultAllocatorX();
}

// @ 0x00805530
void F4::Bounds(F4* a, F4* b)
{
    float ax = a->x, bx = b->x;
    x = (bx > ax) ? ax : bx;
    float ay = a->y, by = b->y;
    y = (by > ay) ? ay : by;
    float az = a->z, bz = b->z;
    z = (az > bz) ? az : bz;
    float aw = a->w, bw = b->w;
    w = (aw > bw) ? aw : bw;
}

// @ 0x008055c0
extern "C" __declspec(noinline) int Feq_008055c0(F4* a, F4* b) throw(...)
{
    if (a->x == b->x && a->y == b->y && a->z == b->z && a->w == b->w) return 1;
    return 0;
}

// The rect is empty when it has no width or no height.
static inline bool RectIsEmpty(const F4* r) { return r->x == r->z || r->y == r->w; }

// @ 0x00805660
bool ExpandRect(UIWindowInterface* p, F4* r)
{
    if (p->GetFlags() & 1) {
        F4 o;
        ComputeBoundingScreenRect((float *)&o, p, 0);
        if (RectIsEmpty(r)) {
            r->x = o.x;
            r->y = o.y;
            r->z = o.z;
            r->w = o.w;
        } else {
            r->x = o.x > r->x ? r->x : o.x;
            r->y = o.y > r->y ? r->y : o.y;
            r->z = r->z > o.z ? r->z : o.z;
            r->w = r->w > o.w ? r->w : o.w;
        }
    }
    return true;
}

// A vertex of a textured triangle.
struct ArcVertex {
    float x, y;
    uint32_t color;
    float u, v;
    ArcVertex(float ax, float ay, uint32_t aColor, float au, float av) : x(ax), y(ay), color(aColor), u(au), v(av) {}
};
struct ArcPoint {
    float x, y;
    ArcPoint(float ax, float ay) : x(ax), y(ay) {}
    operator float*() { return &x; }
};

// @ 0x00805740
// A pie slice from angle a0 to a1, drawn as a fan of triangles around (cx, cy), one for each step.
void DrawArc(Batch2D* canvas, float cx, float cy, float rad, uint32_t centerColor, uint32_t edgeColor,
             float a0, float a1, TextureInfo* tex, float step)
{
    ArcVertex verts[3] = {
        ArcVertex(0.0f, 0.0f, edgeColor, 1.0f, 0.0f),
        ArcVertex(cx, cy, centerColor, 0.5f, 1.0f),
        ArcVertex(0.0f, 0.0f, edgeColor, 0.0f, 0.0f),
    };
    if (a0 > a1) {
        const float t = a1;
        a1 = a0;
        a0 = t;
    }
    if (rad < 0.1f && tex)
        rad = (float)tex->mHeight;
    verts[0].y = cy - sinf(a0) * rad;
    verts[0].x = cosf(a0) * rad + cx;
    while (a1 > a0) {
        float d = step;
        if (step > a1 - a0)
            d = a1 - a0;
        verts[2].y = cy - sinf(a0 + d) * rad;
        verts[2].x = cosf(a0 + d) * rad + cx;
        if (tex) {
            canvas->DrawTriTex(&verts[0].x, 1, tex);
        } else {
            canvas->DrawTriColor(ArcPoint(verts[0].x, verts[0].y), verts[0].color,
                                 ArcPoint(verts[1].x, verts[1].y), verts[1].color,
                                 ArcPoint(verts[2].x, verts[2].y), verts[2].color);
        }
        verts[0].x = verts[2].x;
        verts[0].y = verts[2].y;
        a0 += d;
    }
}

// @ 0x00805940
// A pie slice from angle a0 to a1, drawn as a fan of triangles around (cx, cy), one for each step; a texture is laid over it unscaled.
void DrawRadialWedge(Batch2D* canvas, float cx, float cy, float rad, int colorOuter, int colorCenter,
                     float a0, float a1, TextureInfo* tex, float step)
{
    ArcVertex verts[3] = {
        ArcVertex(0.0f, 0.0f, colorCenter, 0.0f, 0.0f),
        ArcVertex(0.0f, 0.0f, colorOuter, 0.0f, 0.0f),
        ArcVertex(0.0f, 0.0f, colorCenter, 0.0f, 0.0f),
    };
    if (a0 > a1) {
        const float t = a1;
        a1 = a0;
        a0 = t;
    }
    if (rad < 0.1f && tex)
        rad = (float)tex->mHeight;
    verts[0].x = cx;
    verts[0].y = cy;
    verts[1].y = cy - sinf(a0) * rad;
    verts[1].x = cosf(a0) * rad + cx;
    while (a1 > a0) {
        float d = step;
        if (step > a1 - a0)
            d = a1 - a0;
        verts[2].y = cy - sinf(a0 + d) * rad;
        verts[2].x = cosf(a0 + d) * rad + cx;
        float w = tex ? (float)tex->mWidth : rad;
        float h = tex ? (float)tex->mHeight : rad;
        verts[0].u = verts[0].x / w;
        verts[0].v = verts[0].y / h;
        verts[1].u = verts[1].x / w;
        verts[1].v = verts[1].y / h;
        verts[2].u = verts[2].x / w;
        verts[2].v = verts[2].y / h;
        if (tex) {
            canvas->DrawTriTex(&verts[0].x, 1, tex);
        } else {
            canvas->DrawTriColor(ArcPoint(verts[0].x, verts[0].y), verts[0].color,
                                 ArcPoint(verts[1].x, verts[1].y), verts[1].color,
                                 ArcPoint(verts[2].x, verts[2].y), verts[2].color);
        }
        verts[1] = verts[2];
        a0 += d;
    }
}

template <class T> static __forceinline const T& LargerOf(const T& a, const T& b) { return a < b ? b : a; }
// The sine and cosine of an angle, scaled out from the unit circle to the unit square.
static __forceinline void SquareDirection(float angle, float& s, float& c)
{
    s = sinf(angle);
    c = cosf(angle);
    const float scale = 1.0f / LargerOf(fabsf(s), fabsf(c));
    s *= scale;
    c *= scale;
}
// A square slice from angle a0 to a1, drawn as a fan of triangles around (cx, cy), one for each step.
// @ 0x00805bb0
void DrawSquareWedge(Batch2D* canvas, float cx, float cy, float w, float h, int colorOuter, int colorCenter,
                     float a0, float a1, void* tex, float step)
{
    const float halfWidth = w * 0.5f;
    const float halfHeight = h * 0.5f;
    ArcVertex verts[3] = {
        ArcVertex(0.0f, 0.0f, colorCenter, 0.0f, 0.0f),
        ArcVertex(cx, cy, colorOuter, 0.5f, 0.5f),
        ArcVertex(0.0f, 0.0f, colorCenter, 0.0f, 0.0f),
    };
    if (a0 > a1) {
        const float t = a1;
        a1 = a0;
        a0 = t;
    }
    float s, c;
    SquareDirection(a0, s, c);
    verts[0].y = cy - s * halfHeight;
    verts[0].x = c * halfWidth + cx;
    verts[0].u = (c + 1.0f) * 0.5f;
    verts[0].v = (1.0f - s) * 0.5f;
    while (a1 > a0) {
        float d = step;
        if (step > a1 - a0)
            d = a1 - a0;
        SquareDirection(a0 + d, s, c);
        verts[2].y = cy - s * halfHeight;
        verts[2].x = c * halfWidth + cx;
        verts[2].u = (c + 1.0f) * 0.5f;
        verts[2].v = (1.0f - s) * 0.5f;
        if (tex) {
            canvas->DrawTriTex(&verts[0].x, 1, tex);
        } else {
            canvas->DrawTriColor(ArcPoint(verts[0].x, verts[0].y), verts[0].color,
                                 ArcPoint(verts[1].x, verts[1].y), verts[1].color,
                                 ArcPoint(verts[2].x, verts[2].y), verts[2].color);
        }
        verts[0] = verts[2];
        a0 = a0 + d;
    }
}

// @ 0x00805ea0
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4* out)
{
    WMgr* wm = SP_WindowManager();
    // Window's IWindow interface follows its primary serialization interface.
    struct MainWindowView : EA::COM::IUnknown32, UIWindowInterface {};
    UIWindowInterface* windowInterface = wm->GetMainWindow();
    MainWindowView* window = static_cast<MainWindowView*>(windowInterface);
    WindowAreaVec4* a = window->GetRealArea();
    out->x = a->x;
    out->y = a->y;
    out->z = a->z;
    out->w = a->w;
    return out;
}

// @ 0x00805ef0
WindowAreaVec4* ComputeWindowArea(WindowAreaVec4* out, UIWindowInterface* w)
{
    WindowAreaVec4* a = w->GetRealArea();
    out->x = a->x; out->y = a->y; out->z = a->z; out->w = a->w;
    UIWindowInterface* parent = w->GetParent();
    if (parent != 0) {
        WindowAreaVec4* b = parent->GetArea();
        WindowAreaVec4 tmp;
        tmp.x = b->x; tmp.y = b->y; tmp.z = b->z; tmp.w = b->w;
        for (UIWindowInterface* it = w->GetNextWinProc(0); it != 0; it = w->GetNextWinProc(it)) {
        ILayoutProcView* v = it != 0 ? static_cast<ILayoutProcView*>(it->Cast(0xcf3df10b)) : 0;
        if (v != 0) {
            v->AddRef();
            v->AdjustArea(&tmp, out);
            v->Release();
        }
        }
    }
    return out;
}

// @ 0x00805fe0
WindowAreaVec4* ComputeWindowScreenRect(WindowAreaVec4* __restrict out, UIWindowInterface* w)
{
    out->x = 0; out->y = 0; out->z = 0; out->w = 0;
    if (w == 0) return out;
    EA::UTFWin::IWindow* window = reinterpret_cast<EA::UTFWin::IWindow*>(w);
    const EA::RectT<float>& rect = window->GetPhysicalArea();
    UIRectangleF area(rect.mLeft, rect.mTop, rect.mRight, rect.mBottom);
    EA::Point2DT<float> size(area.r - area.l, area.b - area.t);
    EA::Point2DT<float> topLeft;
    topLeft = window->WindowToScreen(EA::Point2DT<float>(0.0f, 0.0f));
    size = window->WindowToScreen(size);
    out->x = topLeft.x; out->y = topLeft.y; out->z = size.x; out->w = size.y;
    return out;
}

// @ 0x008060d0
Image* GetImageFromTexture(int arg1, int arg2, int arg3, int arg4)
{
    cRetailTextureManager* mgr = GetTextureManager();
    void* tex = mgr->LoadTexture(arg1, arg2, 0);
    if (tex) {
        ImgHelper* imgMem = static_cast<ImgHelper*>(operator new[](0x14, reinterpret_cast<const char*>(&kAllocNameUI), 0, 0, 0, 0));
        ITextureRef* img = imgMem ? reinterpret_cast<ITextureRef*>(::new (static_cast<void*>(imgMem)) UI_Image(tex)) : 0;
        if (img) {
            img->AddRef();
            int b = arg3;
            if (b < 0)
                b = ((RefHolder*)img)->GetC();
            int c = arg4;
            if (c < 0)
                c = ((RefHolder*)img)->GetE();
            ImgHelper* img2Mem = static_cast<ImgHelper*>(operator new[](0x2c, reinterpret_cast<const char*>(&kAllocNameUI), 0, 0, 0, 0));
            Image* r = img2Mem ? ((Image*)((UIImage*)img2Mem)->Image(img, b, c, 0.0f, 0.0f, 1.0f, 1.0f, 0)) : 0;
            img->Release();
            return r;
        }
    }
    return 0;
}

// @ 0x008061c0
extern "C" void* GetImageFromLayout_008061c0(cSPUILayout* layout, int id) throw(...)
{
    if (layout == 0) return 0;
    UIWindowInterface* w = LayoutFindWin(layout, id, true);
    if (w == 0) return 0;
    UIWindowInterface* d = w->GetDrawable();
    if (d == 0) return 0;
    IImageDrawable* a = static_cast<IImageDrawable*>(d->Cast(0xef3c47cf));
    if (a != 0) return a->GetImage();
    IStdDrawable* b = static_cast<IStdDrawable*>(d->Cast(0x103c1908));
    if (b != 0) return b->GetImage(0);
    return 0;
}

// 0x00806230: not byte-exact; the byte-exact version is the lifted one in match/slices/s00806230/s00806230.cpp
char CreateImageFromResource2(const Key* key, void** out, char flag, int a, int b)
{
    Key localKey = *key;
    ImageAux ctx;
    *out = 0;
    ctx.Init();
    ctx.mVtbl = &kImageCtxVtbl;
    ctx.mpOut = out;
    ctx.mFlag = reinterpret_cast<void*>(1);
    *out = 0;
    char loaded = 0;
    if (localKey.mType != 0 && localKey.mInstance != 0) {
        if (ctx.LoadImageResource(&ctx, 0x3fd, &localKey, a, b) != 0)
            loaded = 1;
    }
    if (*out != 0)
        static_cast<IUnknown32*>(*out)->AddRef();
    if (loaded != 0 && flag != 0) {
        ImageMetrics* img = static_cast<ImageMetrics*>(*out);
        IUnknown32* tex = img->mpTexture;
        AllocHelper* v = tex ? static_cast<AllocHelper*>(tex->AsInterface(static_cast<EA::COM::InterfaceId>(reinterpret_cast<unsigned>("itorButtonBounceDuration")))) : 0;
        AllocFlagged* alloc = static_cast<AllocFlagged*>(((void*)((::C_007f54d0*)v)->Get()));
        if ((alloc->mFlags & 1) == 0) {
            cRetailTextureManager* m = GetTextureManager();
            m->RegisterTexture(alloc);
        }
    }
    ((TexMgr*)&ctx)->Dtor();
    return loaded;
}

// @ 0x00806320
void CreateImageFromResource(int a, int b, int c, void** out, char flag, int f, int g)
{
    Key key;
    SPKeyFromNameW(&key, (const wchar_t *)c, a, b);
    CreateImageFromResource2(&key, out, flag, f, g);
}
namespace EA { namespace Allocator { class ICoreAllocator; } }
void * AllocAligned(unsigned int, unsigned int, char const *, EA::Allocator::ICoreAllocator *);
struct CalloutMessageBox;
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct UIWindowInterface;
bool WalkAll(UIWindowInterface *);
struct HelperObj;
void __fastcall FUN_00809e40(HelperObj *);
struct CalloutMessageBox { CalloutMessageBox * ctor816cb0(int); };

extern "C" void __cdecl FUN_00ffffff(...);
struct il2c_vc0_s00806370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual void s21(int);
};
struct il2c_vc1_s00806370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct il2c_vc2_s00806370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int);
};
struct il2c_vc3_s00806370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc4_s00806370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual void s43(int);
};
struct il2c_vc5_s00806370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc6_s00806370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc7_s00806370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc8_s00806370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
struct il2c_vc9_s00806370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int);
};
struct il2c_vc10_s00806370 {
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
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
    virtual void s54(int);
};
struct il2c_vc11_s00806370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
};
extern "C" unsigned char g_013f6b30[];
struct C_00962a10_s00806370 { int FUN_00962a10(); };
struct il2c_Vf_s00806370 { float x, y, z, w; };
// @ 0x00806370
UIWindowInterface* CreateDefaultWindow(UIWindowInterface* parent)
{
    int v_l16[4];
    il2c_Vf_s00806370 il2c_v0;
    int t1004 = (int)AllocAligned(524, 4, (char const *)g_013f6b30, (EA::Allocator::ICoreAllocator *)((unsigned int)(int)GetDefaultAllocator_009512c0()));
    if (t1004 != 0) {
        int t1008 = (int)((C_00962a10_s00806370*)t1004)->FUN_00962a10();
        if (t1008 != 0) {
            int t1012 = t1008 + 4;
            if (t1012 != 0) {
                ((il2c_vc0_s00806370*)t1012)->s21(0);
                ((il2c_vc1_s00806370*)t1012)->s20(0);
                il2c_vc2_s00806370* __restrict rq1 = (il2c_vc2_s00806370*)t1012;
                *(float*)&v_l16[0] = (float)(float)0;
                (*(float*)&v_l16[1]) = (float)(float)0;
                float t1031 = (float)(100.0f);
                int t1032 = t1012;
                (*(float*)&v_l16[2]) = (float)t1031;
                (*(float*)&v_l16[3]) = (float)t1031;
                rq1->s24(((int)&v_l16));
                ((il2c_vc3_s00806370*)t1012)->s23((int)((-1)));
                ((il2c_vc4_s00806370*)t1012)->s43((int)((int)&FUN_00ffffff));
                ((il2c_vc5_s00806370*)t1012)->s31(1, 1);
                ((il2c_vc6_s00806370*)t1012)->s31(16, 0);
                ((il2c_vc7_s00806370*)t1012)->s31(2, 1);
                if ((int)parent != 0) {
                    int t1070 = (int)((il2c_vc8_s00806370*)parent)->s13();
                    il2c_v0.x = (float)(*(float*)t1070);
                    il2c_v0.y = (float)(*(float*)((char*)t1070 + 4));
                    il2c_v0.z = (float)(*(float*)((char*)t1070 + 8));
                    il2c_v0.w = (float)(*(float*)((char*)t1070 + 12));
                    int t1084 = t1012;
                    il2c_vc9_s00806370* __restrict rq2 = (il2c_vc9_s00806370*)t1012;
                    *(float*)&v_l16[0] = (float)(float)0;
                    (*(float*)&v_l16[1]) = (float)(float)0;
                    (*(float*)&v_l16[2]) = (float)(il2c_v0.z - il2c_v0.x);
                    (*(float*)&v_l16[3]) = (float)(il2c_v0.w - il2c_v0.y);
                    rq2->s24(((int)&v_l16));
                    ((il2c_vc10_s00806370*)parent)->s54(t1012);
                }
                ((il2c_vc11_s00806370*)t1012)->s36();
            }
            return (UIWindowInterface*)t1012;
        }
    }
    return (UIWindowInterface*)0;
}

// @ 0x008064c0
UIWindowInterface* CreateDefaultTextWindow(UIWindowInterface* parent)
{
    void* alloc = GetDefaultAllocator_009512c0();
    WinTextObj* mem = static_cast<WinTextObj*>(AllocAligned(0x834, 4, (char const*)("UI/WinText"), (EA::Allocator::ICoreAllocator*)alloc));
    WinTextObj* txt = mem ? ((WinTextObj*)((WinText*)mem)->Construct()) : 0;
    cButtonWin* btn = txt ? &txt->mText : 0;
    UIWindowInterface* esi = btn->ToWindow();
    if (esi != 0) {
        esi->SetCommandID(0);
        esi->SetControlID(0);
        WindowAreaVec4 r;
        r.x = 0; r.y = 0;
        r.z = kDefaultWindowSize; r.w = kDefaultWindowSize;
        esi->SetArea(&r);
        esi->SetShadeColor(-1);
        esi->SetFillColor(0xffffff);
        esi->SetFlag(1, 1);
        esi->SetFlag(0x10, 0);
        esi->SetFlag(2, 1);
        if (parent != 0) {
            WindowAreaVec4* a = parent->GetRealArea();
            float x0 = a->x;
            float y0 = a->y;
            float x1 = a->z;
            float y1 = a->w;
            r.x = 0; r.y = 0;
            r.z = x1 - x0;
            r.w = y1 - y0;
            esi->SetArea(&r);
            parent->AddWindow(esi);
        }
        esi->Invalidate();
    }
    return esi;
}

// @ 0x00806610
void InitButtonWindow(cButtonWin* win, int a, int b, UIPoint* pos, UIWindowInterface* parent)
{
    UIWindowInterface* dw = win->ToWindow();
    win->SetButtonFlags(a);
    win->SetCaptionColor(0, 0xff000000);
    win->SetCaptionColor(1, 0xff000000);
    win->SetCaptionColor(2, 0xff000000);
    win->SetCaptionColor(3, 0xff000000);
    win->SetCaptionColor(4, 0xff000000);
    win->SetCaptionColor(5, 0xff000000);
    win->SetCaptionColor(6, 0xff000000);
    win->SetCaptionColor(7, 0xff000000);
    dw->SetCommandID(0);
    dw->SetControlID(b);
    dw->SetFillColor(0);
    dw->SetShadeColor(-1);
    cButtonWin* d = reinterpret_cast<cButtonWin*>(dw->GetDrawable());
    UIPoint area;
    d->GetIdealSize(&area, 0, 0);
    dw->SetLocation(pos->x, pos->y);
    dw->SetSize(area.x, area.y);
    if (parent != 0) parent->AddWindow(dw);
    dw->Invalidate();
}

// @ 0x00806780
extern "C" cButtonWin* CreateButtonWithDrawable(void* drawable, int a, int b, UIPoint pos, UIWindowInterface* parent) throw(...)
{
    void* alloc = GetDefaultAllocator_009512c0();
    WinButtonObj* mem = static_cast<WinButtonObj*>(AllocAligned(0x888, 4, (char const*)("UI/WinButton"), (EA::Allocator::ICoreAllocator*)alloc));
    WinButtonObj* btn = mem ? ((WinButtonObj*)((EA::UTFWinControls::WinButton*)mem)->Construct()) : 0;
    cButtonWin* esi = btn ? &btn->mButton : 0;
    UIWindowInterface* w = esi->ToWindow();
    w->SetDrawable(drawable);
    InitButtonWindow(esi, a, b, &pos, parent);
    return esi;
}

// @ 0x008067f0
void* GetWindowDrawableImage(UIWindowInterface* w, int index)
{
    if (w == 0) return 0;
    UIWindowInterface* rawA = w->GetDrawable();
    IStdDrawable* a = rawA ? static_cast<IStdDrawable*>(rawA->Cast(0x103c1908)) : 0;
    UIWindowInterface* rawB = w->GetDrawable();
    IImageDrawable* b = rawB ? static_cast<IImageDrawable*>(rawB->Cast(0xef3c47cf)) : 0;
    if (a != 0) {
        if (index < 0 || index >= 8) index = 0;
        return a->GetImage(index);
    }
    if (b != 0) return b->GetImage();
    return 0;
}

// @ 0x00806880
extern "C" void* GetWindowIconImage(UIWindowInterface* w, int index) throw(...)
{
    if (w == 0) return 0;
    UIWindowInterface* d = w->GetDrawable();
    if (d == 0) return 0;
    StdDraw* r = static_cast<StdDraw*>(d->Cast(0x53eb526));
    if (r == 0) return 0;
    if (index < 0 || index >= 8) index = 0;
    return ((SPUIStdDrawable*)r)->GetImageIcon(index);
}

// @ 0x008068d0
char SetWindowDrawableImage(UIWindowInterface* w, void* img, int stateIndex)
{
    if (w == 0) return 0;
    UIWindowInterface* rawA = w->GetDrawable();
    IStdDrawable* a = rawA ? static_cast<IStdDrawable*>(rawA->Cast(0x103c1908)) : 0;
    UIWindowInterface* rawB = w->GetDrawable();
    IImageDrawable* b = rawB ? static_cast<IImageDrawable*>(rawB->Cast(0xef3c47cf)) : 0;

    if (a == 0 && b == 0) {
        ICoreAllocator* alloc = static_cast<ICoreAllocator*>(GetDefaultAllocator_009512c0());
        if (stateIndex >= 0 && stateIndex < 8) {
            StdDrawObj* mem = static_cast<StdDrawObj*>(AllocAligned(0x7c, 4, "UI/StdDrawable", alloc));
            StdDrawObj* obj = mem ? mem->ctor() : 0;
            a = obj ? &obj->mDrawable : 0;
            w->SetDrawable(FUN_008055a0(a));
        } else {
            ImgDrawObj* mem = static_cast<ImgDrawObj*>(AllocAligned(0x50, 4, "UI/ImageDrawable", alloc));
            ImgDrawObj* obj = mem ? reinterpret_cast<ImgDrawObj*>(::new (static_cast<void*>(mem)) Cr::ImageDrawableCtor) : 0;
            b = obj ? &obj->mDrawable : 0;
            w->SetDrawable(b ? b->AsInterface(static_cast<EA::COM::InterfaceId>(0x6ec581fd)) : 0);
        }
    }

    if (a != 0) {
        if (stateIndex < 0 || stateIndex >= 8) stateIndex = 0;
        if (a->GetImage(stateIndex) != img) {
            a->SetImage(stateIndex, img);
            w->Invalidate();
        }
    } else if (b != 0) {
        if (b->GetImage() != img) {
            b->SetImage(static_cast<Image*>(img));
            w->Invalidate();
        }
    }
    return 1;
}

// @ 0x00806a60
char SetWindowImageFromLayout(UIWindowInterface* w, cSPUILayout* layout, int id, int stateIndex)
{
    void* img = GetImageFromLayout_008061c0(layout, id);
    if (img == 0) return 0;
    if (stateIndex == -1) stateIndex = 0;
    return SetWindowDrawableImage(w, img, stateIndex);
}

struct il2c_vc0_s00806aa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41();
    virtual int s42();
};
struct il2c_vc1_s00806aa0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s00806aa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
};
// @ 0x00806aa0
char SetWindowIconImage(UIWindowInterface* w, int idx, void* img)
{
    if ((int)w == 0) {
        return false;
    }
    int t1009 = (int)((il2c_vc0_s00806aa0*)w)->s42();
    int il2c_f2 = 0;
    if (t1009 != 0) {
        t1009 = (int)((il2c_vc1_s00806aa0*)t1009)->s3(87995686);
        if (t1009 != 0) {
            il2c_f2 = 1;
        }
    }
    if (il2c_f2 == 0) {
        return false;
    }
    int t1022 = (int)img;
    int il2c_f1 = 0;
    if (t1022 >= 0) {
        if (t1022 < 8) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        t1022 = 0;
    }
    if (((int)((SPUIStdDrawable*)t1009)->GetImageIcon((unsigned int)t1022)) != (int)idx) {
        ((SPUIStdDrawable*)t1009)->SetImageIcon((unsigned int)t1022, (EA::UTFWin::Image *)idx);
        ((il2c_vc2_s00806aa0*)w)->s36();
    }
    return true;
}

// @ 0x00806b20
// param2 is the address of param3 colors (at most 8 are read); states past the last color reuse the first.
static __forceinline const int& MinRef(const int& a, const int& b)
{
    return b < a ? b : a;
}

char SetWindowIconStyles(UIWindowInterface* w, int param2, int param3)
{
    if (w != 0 && param3 != 0) {
        UIWindowInterface* d = w->GetDrawable();
        StdDraw* sd = d ? static_cast<StdDraw*>(d->Cast(0x53eb526)) : 0;
        if (sd == 0) return 0;
        param3 = MinRef(param3, 8);
        bool changed = false;
        const int* values = reinterpret_cast<const int*>(param2);
        for (int i = 0, u = 0; i < 8; i++, u++) {
            int v = values[(u < param3) ? u : 0];
            if (sd->GetIconStyle(i) != v) {
                changed = true;
                ((SPUIStdDrawable*)sd)->SetImageIconColor(i, v);
            }
        }
        if (changed) w->Invalidate();
        return 1;
    }
    return 0;
}

// @ 0x00806bf0
extern "C" void SetWindowAreaToParent_00806bf0(UIWindowInterface* w) throw(...)
{
    if (w == 0) return;
    UIWindowInterface* p = w->GetParent();
    if (p == 0) return;
    const WindowAreaVec4* a = p->GetArea();
    float x = a->x, y = a->y, z = a->z, h = a->w;
    float r[4] = { 0.0f, 0.0f, z - x, h - y };
    w->SetAreaRect(r);
}

// @ 0x00806c60
cVec2 GetWindowLocation(UIWindowInterface* w)
{
    cVec2 r(0.0f, 0.0f);
    if (w == 0) return r;
    r.x = w->GetRealArea()->x;
    r.y = w->GetRealArea()->y;
    return r;
}

struct AreaCopy_806ca0 {
    float x, y, z, w;
    AreaCopy_806ca0(const WindowAreaVec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    float Width() const { return z - x; }
    float Height() const { return w - y; }
};

// @ 0x00806ca0
void CenterWindowAtPoint(UIWindowInterface* w, float x, float y)
{
    if (w == 0) return;
    const AreaCopy_806ca0 a(*w->GetRealArea());
    w->SetLocation(x - a.Width() * kHalf, y - a.Height() * kHalf);
}

// @ 0x00806d10
extern "C" void Pollinator_00806d10(UIWindowInterface* w, float* r) throw(...)
{
    if (w == 0) return;
    WindowAreaVec4* p = w->GetArea();
    float a[4];
    a[0] = p->x; a[1] = p->y; a[2] = p->z; a[3] = p->w;
    float a0 = a[0], a1 = a[1], a2 = a[2], a3 = a[3];
    float r1 = r[1];
    float x = r[0];
    w->SetLocation(
        iat_floor((((r[2] - x) - (a2 - a0)) * kHalf) + x),
        iat_floor((((r[3] - r1) - (a3 - a1)) * kHalf) + r1));
}

// @ 0x00806db0
unsigned char SetWindowShaderCallback(UIWindowInterface* w, ShaderCallbackCtx* p)
{
    w->SetShader(p->mpShader);
    w->Invalidate();
    return p->mFlag;
}

// @ 0x00806de0
void SetTooltipText(UIWindowInterface* w, const wchar_t* text, void* arg, char flag)
{
    if (w == 0) return;
    for (UIWindowInterface* it = w->GetNextWinProc(0); it != 0; it = w->GetNextWinProc(it)) {
        cSPUITooltipWinProc_s0063_4490_b* tooltip = it != 0 ? static_cast<cSPUITooltipWinProc_s0063_4490_b*>(it->Cast(0x3796ce5)) : 0;
        if (tooltip != 0) {
            tooltip->SetText(text, arg, flag);
            return;
        }
    }
}

// Sizes the window's button or text control to its caption; with bKeepRight, moves it so the right edge stays put.
// The callers declare this C name (they pass both flags as bool or int).
// @ 0x00806e40
extern "C" void AutoSizeWindowForText_00806e40(UIWindowInterface* w, int bKeepRight, int param3) throw(...)
{
    if (w == 0) return;
    WindowAreaVec4* a = w->GetArea();
    float wd = a->z - a->x;
    ITextMeasure* p = static_cast<ITextMeasure*>(w->Cast(0x8ed27e7a));
    if (p == 0) p = static_cast<ITextMeasure*>(w->Cast(0x0f15f4bd));
    if (p != 0) p->SetTextParam(param3);
    if (static_cast<char>(bKeepRight) != 0) {
        WindowAreaVec4* b = w->GetArea();
        w->SetLocation2((b->x + wd) - (b->z - b->x), b->y);
    }
}

// @ 0x00806ee0
void OffsetWindowIconColor(UIWindowInterface* w, float delta)
{
    if (w == 0) return;
    UIWindowInterface* d = w->GetDrawable();
    if (d == 0) return;
    StdDraw* sd = static_cast<StdDraw*>(d->Cast(0x53eb526));
    if (sd == 0) return;
    float color[2];
    for (int i = 0; i < 8; i++) {
        ((SPUIStdDrawable*)sd)->GetImageIconOffset(color, i);
        color[0] = color[0] + delta;
        ((SPUIStdDrawable*)sd)->SetImageIconOffset(i, color);
    }
}

// @ 0x00806f50
int __fastcall IsIdentityTransform(Xform* s)
{
    if (s->mOffsetX == 0.0f && s->mOffsetY == 0.0f && s->mScaleX == 1.0f && s->mScaleY == 1.0f) {
        if (reinterpret_cast<char (*)(const F4*, const F4*)>(Feq_008055c0)(&s->mRotation, &kIdentityQuat_1544384)) return 1;
    }
    return 0;
}

// @ 0x00806fc0
void ResetWindowScale(UIWindowInterface* w)
{
    if (w == 0) return;
    UIWindowInterface* p = reinterpret_cast<UIWindowInterface*>(FindWinProcByKey(0x3ec2e62));
    if (p == 0) return;
    Xform* d = static_cast<Xform*>(p->Cast(0x3ec2e62));
    if (d != 0) {
        d->mScaleX = 1.0f;
        d->mScaleY = 1.0f;
        if (static_cast<char>(IsIdentityTransform(d))) w->RemoveWinProc(p);
    }
    w->InvalidateTransform();
    w->Invalidate();
}

// @ 0x00807040
extern "C" void ResetWindowRotation(UIWindowInterface* w) throw(...)
{
    if (w == 0) return;
    UIWindowInterface* p = reinterpret_cast<UIWindowInterface*>(FindWinProcByKey(0x3ec2e62));
    if (p == 0) return;
    Xform* d = static_cast<Xform*>(p->Cast(0x3ec2e62));
    if (d != 0) {
        d->mRotation = kIdentityQuat_1544384;
        if (static_cast<char>(IsIdentityTransform(d))) w->RemoveWinProc(p);
    }
    w->InvalidateTransform();
    w->Invalidate();
}

// @ 0x008070d0
void AnchorWindowToScreen(float* sanchor, UIWindowInterface* wrelWindow, int awflags, UIWindowInterface* wmoveWindow)
{
    EA::UTFWin::IWindow* wrel = reinterpret_cast<EA::UTFWin::IWindow*>(wrelWindow);
    const UIRectangleF& anchor = *reinterpret_cast<const UIRectangleF*>(sanchor);
    UIPoint wanchor_lt = anchor.TopLeft();
    UIPoint wanchor_rb = anchor.BottomRight();
    UIRectangleF area = reinterpret_cast<const UIRectangleF&>(wrel->GetPhysicalArea());
    EA::Point2DT<float> wrel_rb(area.r - area.l, area.b - area.t);
    EA::Point2DT<float> wrel_lt;
    wrel_lt = wrel->WindowToScreen(EA::Point2DT<float>(0.0f, 0.0f));
    wrel_rb = wrel->WindowToScreen(wrel_rb);
    UIPoint offset(0.0f, 0.0f);

    if (awflags & 0x800)
        offset.y = 0.0f;
    else if (awflags & 0x200)
        offset.y = (wanchor_lt.y + wanchor_rb.y) * 0.5f - (wrel_lt.y + wrel_rb.y) * 0.5f;
    else if (awflags & 0x1)
        offset.y = wanchor_lt.y - wrel_lt.y;
    else if (awflags & 0x2)
        offset.y = wanchor_lt.y - wrel_rb.y;
    else if (awflags & 0x4)
        offset.y = wanchor_rb.y - wrel_lt.y;
    else if (awflags & 0x8)
        offset.y = wanchor_rb.y - wrel_rb.y;

    if (awflags & 0x400)
        offset.x = 0.0f;
    else if (awflags & 0x100)
        offset.x = (wanchor_lt.x + wanchor_rb.x) * 0.5f - (wrel_lt.x + wrel_rb.x) * 0.5f;
    else if (awflags & 0x10)
        offset.x = wanchor_lt.x - wrel_lt.x;
    else if (awflags & 0x20)
        offset.x = wanchor_lt.x - wrel_rb.x;
    else if (awflags & 0x40)
        offset.x = wanchor_rb.x - wrel_lt.x;
    else if (awflags & 0x80)
        offset.x = wanchor_rb.x - wrel_rb.x;

    EA::UTFWin::IWindow* wmove = reinterpret_cast<EA::UTFWin::IWindow*>(wmoveWindow);
    if (!wmove)
        wmove = wrel;
    UIRectangleF wmove_area = reinterpret_cast<const UIRectangleF&>(wmove->GetPhysicalArea());
    wmove_area.l += offset.x;
    wmove_area.t += offset.y;
    wmove_area.r += offset.x;
    wmove_area.b += offset.y;
    wmove->SetPhysicalArea(reinterpret_cast<const EA::RectT<float>&>(wmove_area));
}

// @ 0x00807340
extern "C" void AnchorWindowToWindow_00807340(UIWindowInterface* wanchorWindow, UIWindowInterface* wrel, int awflags, UIWindowInterface* wmove) throw(...)
{
    EA::UTFWin::IWindow* wanchor = reinterpret_cast<EA::UTFWin::IWindow*>(wanchorWindow);
    UIRectangleF area = reinterpret_cast<const UIRectangleF&>(wanchor->GetPhysicalArea());
    EA::Point2DT<float> wanchor_rb(area.r - area.l, area.b - area.t);
    EA::Point2DT<float> wanchor_lt;
    wanchor_lt = wanchor->WindowToScreen(EA::Point2DT<float>(0.0f, 0.0f));
    wanchor_rb = wanchor->WindowToScreen(wanchor_rb);
    UIRectangleF sanchor(wanchor_lt.x, wanchor_lt.y, wanchor_rb.x, wanchor_rb.y);
    AnchorWindowToScreen(&sanchor.l, wrel, awflags, wmove);
}

// @ 0x00807430
void SetWindowProgress(UIWindowInterface* w, float v)
{
    IProgressTarget* o = w ? static_cast<IProgressTarget*>(w->Cast(0x10edf11)) : 0;
    float x = SseClamp(v * 100.0f, 0.0f, 100.0f);
    o->SetPercent(x);
}

// Byte-exact reconstruction of 0x008074a0, moved from Spui/_at_008074a0.cpp.
// The vtbl-shape types are suffixed because this object already declares il2c_vc0..il2c_vc2 above.
struct F74_vc0 {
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
    virtual int s45(int);
};
struct F74_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct F74_vc2 {
    virtual void s0();
};
struct F74_vc3 {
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
    virtual void s46(int, int);
};
struct F74_vc4 {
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
    virtual int s45(int);
};
struct F74_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct F74_vc6 {
    virtual void s0();
};
struct F74_vc7 {
    virtual void s0();
    virtual void s1();
};
struct F74_vc8 {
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
    virtual int s46(int, int);
};
struct F74_vc9 {
    virtual void s0();
    virtual int s1();
};

// @ 0x008074a0
// inline so the definition is a shared COMDAT: _at_008074a0.cpp still defines the same
// symbol in other builds, and a strong definition here would fail the link as a duplicate.
extern "C" inline bool __cdecl FUN_008074a0(int a4)
{
    int t1001;
    int t1006;
    int t1009;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1026;
    int t1030;
    int t1037;
    int t1040;
    int t1042;
    int t1046;
    int t1047;
    int t1050;
    int t1056;
    int t1062;
    int t1067;
    int t1073;
    bool t1078;
    bool t1081;
    t1001 = (int)((int)(a4));
    if (t1001 != (int)0) {
        t1006 = (int)(t1001);
        t1009 = (int)((F74_vc0*)(t1006))->s45((int)((int)77994736));
        if (t1009 != (int)0) {
            t1011 = (int)(t1009);
            t1015 = (int)((F74_vc1*)(t1011))->s3((int)((int)77994736));
            t1016 = (int)(t1015);
        } else {
            t1016 = (int)((int)0);
        }
        t1017 = (int)(t1016);
        if (t1016 != (int)0) {
            t1020 = (int)(t1016);
            ((F74_vc2*)(t1020))->s0();
        }
        t1026 = (int)(t1001);
        ((F74_vc3*)(t1026))->s46((int)((int)77994736), (int)((int)0));
        if (t1016 != (int)0) {
            t1030 = (int)(t1016 + (int)8);
            ((cSPUILayout*)(t1030))->Shutdown((bool)((int)1));
        }
        t1037 = (int)(t1001);
        t1040 = (int)((F74_vc4*)(t1037))->s45((int)((int)77994737));
        if (t1040 != (int)0) {
            t1042 = (int)(t1040);
            t1046 = (int)((F74_vc5*)(t1042))->s3((int)((int)77994736));
            t1047 = (int)(t1046);
        } else {
            t1047 = (int)((int)0);
        }
        if (t1047 != t1016) {
            if (t1047 != (int)0) {
                t1050 = (int)(t1047);
                ((F74_vc6*)(t1050))->s0();
            }
            t1017 = (int)(t1047);
            if (t1016 != (int)0) {
                t1056 = (int)(t1016);
                ((F74_vc7*)(t1056))->s1();
            }
        }
        t1062 = (int)(t1001);
        ((F74_vc8*)(t1062))->s46((int)((int)77994737), (int)((int)0));
        if (t1017 != (int)0) {
            t1067 = (int)(t1017 + (int)8);
            ((cSPUILayout*)(t1067))->Shutdown((bool)((int)1));
            t1073 = (int)(t1017);
            ((F74_vc9*)(t1073))->s1();
        }
        t1078 = true;
        return (bool)(t1078);
    }
    t1081 = false;
    return (bool)(t1081);
}

// 0x008074a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s008074a0/s008074a0.cpp
char DestroyRolloverFrame(UIWindowInterface* w)
{
    if (w == 0) return 0;
    IWinOwner* ownerA = w->GetOwnerByID(0x4a61af0);
    IUILayoutHolder* a = ownerA ? ownerA->GetLayoutHolder(0x4a61af0) : 0;
    if (a != 0) a->AddRef();
    w->SetUserData(0x4a61af0, 0);
    if (a != 0) a->layout.Shutdown(true);
    IWinOwner* ownerB = w->GetOwnerByID(0x4a61af1);
    IUILayoutHolder* b = ownerB ? ownerB->GetLayoutHolder(0x4a61af0) : 0;
    IUILayoutHolder* keep = a;
    if (b != a) {
        if (b != 0) b->AddRef();
        keep = b;
        if (a != 0) a->Release();
    }
    w->SetUserData(0x4a61af1, 0);
    if (keep != 0) {
        keep->layout.Shutdown(true);
        keep->Release();
    }
    return 1;
}

// @ 0x00807590
extern "C" void RemoveWindowCallback(UIWindowInterface* w, int cb) throw(...)
{
    if (w == 0 || cb == 0) return;
    for (UIWindowInterface* it = w->GetNextWinProc(0); it != 0; it = w->GetNextWinProc(it)) {
        CallbackWinProc* h = it != 0 ? static_cast<CallbackWinProc*>(it->Cast(0x4a61af2)) : 0;
        if (h != 0 && h->mCallback == cb) {
            w->RemoveWinProc(it);
            return;
        }
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x00807600
void* FUN_00807600(void* p1, void* p2, void* p3)
{
    void* rootWin = 0;
    void* mem = operator new[](0x48, "UI/ScrollFrameVertical", 0, 0, 0, 0);
    SFV* const sf = mem != 0 ? static_cast<ScrollCtor*>(mem)->ctor() : 0;
    _ReadWriteBarrier();
    if (sf != 0) reinterpret_cast<IUnknown32*>(sf)->AddRef();
    char ok = reinterpret_cast<char(__thiscall*)(void*, void*, void*, int)>(CreateScrollFrameFromName)(sf, p1, p3, 0);
    if (ok == 0) {
        if (sf != 0)
            reinterpret_cast<IUnknown32*>(sf)->Release();
    } else {
        rootWin = sf->m10.mpObject;
        static_cast<UIWindowInterface*>(rootWin)->SetUserData(0x4a61af1, sf);
        IUnknown32* q = reinterpret_cast<IUnknown32*>(sf->m18.mpObject);
        *static_cast<void**>(p2) = q;
        q->AddRef();
        reinterpret_cast<IUnknown32*>(sf)->Release();
    }
    return rootWin;
}

// Declarations carried over from Spui/_at_00807690.cpp for FUN_00807690 below.
// Suffix the vtbl-shape names: this object already declares il2c_vc0..il2c_vc2 above
// with different shapes (see the comment on FUN_008074a0).
struct F7690_vc0 {
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
    virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual int s45(int);
};
struct F7690_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct F7690_vc2 {
    virtual void s0();
};
struct F7690_vc3 {
    virtual void s0();
    virtual void s1();
};
struct C_0082a500 { void FUN_0082a500(unsigned int); };

// @ 0x00807690
// inline so the definition is a shared COMDAT: _at_00807690.cpp still defines the same
// symbol in other builds, and a strong definition here would fail the link as a duplicate.
extern "C" inline bool __cdecl FUN_00807690(int a4, int a8)
{
    int t1000;
    int t1006;
    int t1008;
    int t1012;
    int t1015;
    int t1019;
    int t1020;
    int t1026;
    bool t1030;
    bool t1032;
    t1000 = (int)((int)(a4));
    t1006 = (int)((F7690_vc0*)(t1000))->s45((int)((int)77994737));
    if (t1006 != (int)0) {
        t1008 = (int)(t1006);
        t1006 = (int)((F7690_vc1*)(t1008))->s3((int)((int)77994738));
        t1012 = (int)(t1006);
        if (t1012 != (int)0) {
            t1015 = (int)(t1012);
            ((F7690_vc2*)(t1015))->s0();
            t1019 = (int)((int)(a8));
            t1020 = (int)(t1012);
            ((C_0082a500*)(t1020))->FUN_0082a500((unsigned int)(t1019));
            t1026 = (int)(t1012);
            ((F7690_vc3*)(t1026))->s1();
            t1030 = true;
            return (bool)(t1030);
        }
    }
    t1032 = false;
    return (bool)(t1032);
}

// 0x00807690: not byte-exact; the byte-exact version is the lifted one in match/slices/s00807690/s00807690.cpp
char UpdateScrollFrame(UIWindowInterface* w)
{
    UIWindowInterface* a = reinterpret_cast<UIWindowInterface*>(w->GetOwnerByID(0x4a61af1));
    if (a == 0) return 0;
    UIWindowInterface* b = static_cast<UIWindowInterface*>(a->Cast(0x4a61af2));
    if (b == 0) return 0;
    b->AddRef();
    UpdateScrollFrameVertical();
    b->Release();
    return 1;
}

// 0x008076f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s008076f0/s008076f0.cpp
char DestroyScrollFrame(UIWindowInterface* w)
{
    if (w == 0) return 0;
    UIWindowInterface* a = reinterpret_cast<UIWindowInterface*>(w->GetOwnerByID(0x4a61af0));
    if (a == 0) return 0;
    UIWindowInterface* b = static_cast<UIWindowInterface*>(a->Cast(0x4a61af2));
    if (b == 0) return 0;
    b->AddRef();
    w->SetUserData(0x4a61af0, 0);
    DestroyScrollFrameVertical();
    b->Release();
    return 1;
}

extern "C" unsigned char g_01417940[];

// Declarations carried over from Spui/_at_008076f0.cpp for FUN_008076f0 below.
// Suffix the vtbl-shape names: this object already declares il2c_vc0..il2c_vc2 above
// with different shapes (see the comment on FUN_008074a0).
struct F76f0_vc0 {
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
    virtual int s45(int);
};
struct F76f0_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct F76f0_vc2 {
    virtual void s0();
};
struct F76f0_vc3 {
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
    virtual void s46(int, int);
};
struct F76f0_vc4 {
    virtual void s0();
    virtual int s1();
};
extern "C" void __fastcall FUN_0082a450(char* self, int edx_unused);

// @ 0x008076f0
// inline so the definition is a shared COMDAT: _at_008076f0.cpp still defines the
// same symbol in other builds, and a strong definition here would fail the link as
// a duplicate.  Odr-used in SPUIHelpers_ForceEmit_0082 below so it is emitted.
extern "C" inline bool __cdecl FUN_008076f0(int a4)
{
    int t1002;
    int t1005;
    int t1008;
    int t1010;
    int t1014;
    int t1017;
    int t1023;
    int t1027;
    int t1033;
    bool t1038;
    bool t1041;
    t1002 = (int)((int)(a4));
    if (t1002 != (int)0) {
        t1005 = (int)(t1002);
        t1008 = (int)((F76f0_vc0*)(t1005))->s45((int)((int)77994736));
        if (t1008 != (int)0) {
            t1010 = (int)(t1008);
            t1008 = (int)((F76f0_vc1*)(t1010))->s3((int)((int)77994738));
            t1014 = (int)(t1008);
            if (t1014 != (int)0) {
                t1017 = (int)(t1014);
                ((F76f0_vc2*)(t1017))->s0();
                t1023 = (int)(t1002);
                ((F76f0_vc3*)(t1023))->s46((int)((int)77994736), (int)((int)0));
                t1027 = (int)(t1014);
                ((void(__thiscall*)(void*))FUN_0082a450)((char*)(t1027));
                t1033 = (int)(t1014);
                ((F76f0_vc4*)(t1033))->s1();
                t1038 = true;
                return (bool)(t1038);
            }
        }
    }
    t1041 = false;
    return (bool)(t1041);
}

// @ 0x00807760
extern "C" int __fastcall FUN_00807760(char* self, int edx_unused)
{
    int t1004;
    int v_l8;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int v_l4;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1023;
    t1004 = (int)((int)(self));
    *(int*)((char*)(t1004)) = (int)((int)&kFixedAllocVtbl);
    v_l8 = (int)((int)5);
    t1006 = (int)((int)16);
    t1007 = (int)(t1004 + (int)4);
    do {
        t1008 = (int)(t1006 + (int)2499);
        t1011 = (int)(t1008 / t1006);
        t1012 = (int)((int)&v_l8);
        v_l4 = (int)(t1011);
        if (t1011 >= (int)5) {
            t1012 = (int)((int)&v_l4);
        }
        t1015 = (int)(int)operator new[]((unsigned int)((unsigned int)((int)32)), (const char*)((unsigned int)((int)g_01417940)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
        if (t1015 != (int)0) {
            t1016 = (int)(*(int*)((char*)(t1012)));
            t1017 = (int)(t1015);
            t1020 = (int)::new (reinterpret_cast<void*>(t1017)) EA::Allocator::FixedAllocatorBase_s0092_6410((unsigned int)(t1006), (unsigned int)((int)0), (unsigned int)(t1016), 0, (unsigned int)((int)(-1)), reinterpret_cast<void* (*)(uint32_t, void*)>(AllocCoreBlock), FreeCoreBlock, 0);
        } else {
            t1020 = (int)((int)0);
        }
        *(int*)((char*)(t1007)) = (int)(t1020);
        t1006 = (int)(t1006 + (int)16);
        t1007 = (int)(t1007 + (int)4);
    } while (t1006 < (int)2544);
    t1023 = (int)(t1004);
    return (int)(t1023);
}

// 0x00807760: not byte-exact; the byte-exact version is the lifted one in match/slices/s00807760/s00807760.cpp
FixedAlloc* __fastcall ConstructUIAllocator(FixedAlloc* p)
{
    p->mpVtbl = &kFixedAllocVtbl;
    int minBlocks = 5;
    int binSize = 0x10;
    for (int idx = 0; binSize < 0x9f0; ++idx, binSize += 0x10) {
        int blockCount = (binSize + 0x9c3) / binSize;
        int* chosen = (blockCount > 4) ? &blockCount : &minBlocks;
        FixedAllocBin* mem = static_cast<FixedAllocBin*>(operator new[](0x20, "UI/FixedAllocationBin", 0, 0, 0, 0));
        FixedAllocBin* obj = 0;
        if (mem != 0)
            obj = reinterpret_cast<FixedAllocBin*>(::new (static_cast<void*>(mem)) EA::Allocator::FixedAllocatorBase_s0092_6410(binSize, 0, *chosen, 0, static_cast<uint32_t>(-1),
                reinterpret_cast<void* (*)(uint32_t, void*)>(AllocCoreBlock), FreeCoreBlock, 0));
        p->mBins[idx] = obj;
    }
    return p;
}

// @ 0x008077f0
void __fastcall DoErase(cUIAllocatorObject* p)
{
    p->mpVtbl = &kFixedAllocVtbl;
    ObjDtor** cur = p->mBins;
    int n = 0x9e;
    do {
        ObjDtor* v = *cur;
        if (v != 0) {
            v->dtor();
            operator delete[](v);
        }
        *cur = 0;
        cur++;
        n--;
    } while (n != 0);
    p->mpVtbl = g_1403934;
}

// @ 0x00807840
void CreateImageFromKeyIds(unsigned type, unsigned group, unsigned instance, void** out, char flag, int f, int g)
{
    Key key;
    key.mInstance = instance;
    key.mType = type;
    key.mGroup = group;
    SPUIHelpers::CreateImageFromResource2(&key, out, flag, f, g);
}

// @ 0x00807880
UIWindowInterface* CreateImageWindow(const Key* key, float x, float y, UIWindowInterface* parent)
{
    UIWindowInterface* win = 0;
    void* imgRaw = 0;
    {
        Key reqKey(key->mInstance, 0x2f7d0004u, key->mGroup);
        SPUIHelpers::CreateImageFromResource2(&reqKey, &imgRaw, 0, 0xffffffff, 0xffffffff);
    }
    if (imgRaw != 0) {
        void* alloc = GetDefaultAllocator_009512c0();
        ImgDrawObj* mem = static_cast<ImgDrawObj*>(AllocAligned(0x50, 4, (char const*)("UI/ImageDrawable"), (EA::Allocator::ICoreAllocator*)alloc));
        if (mem != 0) {
            ImgDrawObj* d = reinterpret_cast<ImgDrawObj*>(::new (static_cast<void*>(mem)) Cr::ImageDrawableCtor);
            if (d != 0) {
                d->AddRef();
                d->mDrawable.SetImage(static_cast<Image*>(imgRaw));
                void* wa = GetDefaultAllocator_009512c0();
                WindowObj* wm = static_cast<WindowObj*>(AllocAligned(0x20c, 4, (char const*)("UI/Window"), (EA::Allocator::ICoreAllocator*)wa));
                WindowObj* o;
                win = (wm != 0 && (o = wm->UI_Window_Window()) != 0) ? &o->mWin : 0;
                if (win != 0) {
                    win->SetCommandID(0);
                    win->SetControlID(0);
                    ImageMetrics* metrics = static_cast<ImageMetrics*>(imgRaw);
                    int b = metrics->mHeight;
                    int a = metrics->mWidth;
                    WindowAreaVec4 area;
                    area.x = 0.0f;
                    area.y = 0.0f;
                    area.z = static_cast<float>(a);
                    area.w = static_cast<float>(b);
                    win->SetArea(&area);
                    win->SetLocation(x, y);
                    win->SetShadeColor(-1);
                    win->SetFillColor(0xffffff);
                    win->SetFlag(1, 1);
                    win->SetFlag(0x10, 0);
                    win->SetFlag(2, 1);
                    win->SetDrawable(d);
                    if (parent != 0)
                        parent->AddWindow(win);
                    win->Invalidate();
                }
                d->Release();
            }
        }
    }
    if (imgRaw != 0)
        static_cast<IUnknown32*>(imgRaw)->Release();
    return win;
}

// @ 0x00807a50
// Makes a button (type 3: a radio button) that shows the image resource `key` and puts it into `parent`.
cButtonWin* SPUIHelpers::CreateButtonFromResource(const Key& key, int type, int controlID, UIPoint pos, UIWindowInterface* parent)
{
    cButtonWin* button = 0;
    Image* image = 0;
    Key imageKey(key.mInstance, 0x2f7d0004u, key.mGroup);
    SPUIHelpers::CreateImageFromResource2(&imageKey, reinterpret_cast<void**>(&image), 0, 0xffffffff, 0xffffffff);
    if (image != 0) {
        Ref<IButtonDrawable> drawable;
        if (type != 3)
            drawable = ::new (AllocAligned(sizeof(EA::UTFWinControls::ButtonDrawableStandard), 4, "UI/ButtonDrawableStandard", (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0())) EA::UTFWinControls::ButtonDrawableStandard;
        else
            drawable = ::new (AllocAligned(sizeof(EA::UTFWinControls::ButtonDrawableRadio), 4, "UI/ButtonDrawableRadio", (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0())) EA::UTFWinControls::ButtonDrawableRadio;
        drawable->SetImage(image, false);
        WinButtonObj* mem = static_cast<WinButtonObj*>(AllocAligned(0x888, 4, "UI/WinButton", (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0()));
        WinButtonObj* o;
        button = (mem != 0 && (o = ((WinButtonObj*)((EA::UTFWinControls::WinButton*)mem)->Construct())) != 0) ? &o->mButton : 0;
        button->SetButtonDrawable(drawable.p);
        InitButtonWindow(button, type, controlID, &pos, parent);
    }
    if (image != 0)
        image->Release();
    return button;
}

// @ 0x00807bb0
extern "C" unsigned char SetWindowImage_00807bb0(UIWindowInterface* w, const Key* res, int flag) throw(...)
{
    if (w == 0) return 0;
    RefOutPtr<Image> img;
    WindowAreaVec4* a = w->GetRealArea();
    int height = SseRoundToInt(a->w - a->y);
    int width = SseRoundToInt(a->z - a->x);
    char c1 = SPUIHelpers::CreateImageFromResource2(res, reinterpret_cast<void**>(img.AsOutParam()), 0, width, height);
    char c2 = SetWindowDrawableImage(w, img.mp, flag);
    unsigned char r = (c2 && c1) ? 1 : 0;
    if (img.mp != 0) img.mp->Release();
    return r;
}

// @ 0x00807c70
char SetWindowIconFromLayout(UIWindowInterface* w, cSPUILayout* layout, int id, int stateIndex)
{
    void* img = GetImageFromLayout_008061c0(layout, id);
    if (img == 0) return 0;
    if (stateIndex == -1) stateIndex = 0;
    return SetWindowIconImage(w, (int)img, (void *)stateIndex);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00807cb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
};
struct il2c_vc1_s00807cb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00807cb0 {
    virtual void s0(); virtual void s1();
};
// @ 0x00807cb0
unsigned char SetWindowIconFromResource(UIWindowInterface* w, const Key* res, int idx)
{
    int x4;
    if ((int)w == 0) {
        return false;
    }
    int t1006 = (int)w;
    il2c_vc0_s00807cb0* __restrict rq1 = (il2c_vc0_s00807cb0*)w;
    *(int*)&(x4) = 0;
    rq1->s13();
    if ((int)x4 != 0) {
        il2c_vc1_s00807cb0* __restrict rq2 = (il2c_vc1_s00807cb0*)x4;
        *(int*)&(x4) = 0;
        _ReadWriteBarrier();
        rq2->s1();
    }
    char t1022 = SPUIHelpers::CreateImageFromResource2(res, (void**)&x4, 0, -1, -1);
    if (t1022 != 0) {
        t1022 = SetWindowIconImage(w, x4, (void*)idx);
    }
    if ((int)x4 != 0) {
        ((il2c_vc2_s00807cb0*)x4)->s1();
    }
    return (unsigned char)t1022;
}

// @ 0x00807d30
extern "C" bool VisitWindowTreeDepthFirst(UIWindowInterface* w, bool (*fn)(UIWindowInterface*, void*), void* ctx) throw(...)
{
    if (!fn(w, ctx)) return 0;
    ChildNode* cur;
    ChildNode* end;
    w->GetChildrenBegin(&cur);
    while (cur != *w->GetChildrenEnd(&end)) {
        ChildNode* prev = cur;
        cur = cur->mpNext;
        UIWindowInterface* child = ChildNodeToWindow(prev);
        if (!VisitWindowTreeDepthFirst(child, fn, ctx))
            return 0;
    }
    return 1;
}

// @ 0x00807dc0
#pragma auto_inline(off)
void* SetWindowSPShader(UIWindowInterface* w, unsigned char flag, IUnknown32* shader)
{
    SetShaderCtx ctx;
    ctx.flag = flag;
    if (shader != 0)
        ctx.shader = shader;
    else
        ctx.shader = static_cast<IUnknown32*>(AcquireShaderProxy());
    VisitWindowTreeDepthFirst(w, reinterpret_cast<bool (*)(UIWindowInterface*, void*)>(SetWindowShaderCallback), &ctx);
    IUnknown32* r = ctx.shader.mp;
    if (r) r->Release();
    return r;
}
#pragma auto_inline(on)

// @ 0x00807e50
Xform* __fastcall WindowTransform_ctor(Xform* t)
{
    t->vt1 = kWinProcBaseVtbl;
    t->mOffsetX = 0.0f;
    t->mOffsetY = 0.0f;
    float one = DAT_01485720;
    t->mRefCount = 0;
    t->vt0 = &kWindowTransformVtbl0;
    t->vt1 = &kWindowTransformVtbl1;
    t->mScaleX = one;
    t->mScaleY = one;
    t->mRotation.x = kIdentityQuat_1544384.x;
    t->mRotation.y = kIdentityQuat_1544384.y;
    t->mRotation.z = kIdentityQuat_1544384.z;
    t->mRotation.w = kIdentityQuat_1544384.w;
    return t;
}

// @ 0x00807ed0
char __stdcall InvalidateWindowAndTransform(UIWindowInterface* w)
{
    w->InvalidateTransform();
    w->Invalidate();
    return 0;
}

// @ 0x00807f50
void Xform::ApplyWindowRotation(void* /*window*/, void* matrix)
{
    int mode = 0;
    int count = 0;
    if (fabs(mRotation.x) > 1.1920929e-07f) { mode = 0; count = 1; }
    if (fabs(mRotation.y) > 1.1920929e-07f) { mode = 1; ++count; }
    if (fabs(mRotation.z) > 1.1920929e-07f) { mode = 2; ++count; }
    if (count > 1) mode = 3;
    if (count > 0) {
        switch (mode) {
        case 0: static_cast<Mat4*>(matrix)->RotateX(mRotation.w); break;
        case 1: static_cast<Mat4*>(matrix)->RotateY(mRotation.w); break;
        case 2: static_cast<Mat4*>(matrix)->RotateZ(mRotation.w); break;
        case 3: {
            const F4& rotation = mRotation;
            float axis[3] = { rotation.x, rotation.y, rotation.z };
            static_cast<CM*>(matrix)->SetRotationAtLeast2(axis, mRotation.w * 0.017453292f);
            break;
        }
        }
    }
}

// @ 0x00808050
void Xform::UpdateVertical(void* a, void* b)
{
    if (mScaleX != 1.0f || mScaleY != 1.0f) {
        float v[3] = { mScaleX, mScaleY, 1.0f };
        static_cast<Mat4*>(b)->Scale(v);
    }
    if (mRotation.x != kIdentityQuat_1544384.x || mRotation.y != kIdentityQuat_1544384.y ||
        mRotation.z != kIdentityQuat_1544384.z || mRotation.w != kIdentityQuat_1544384.w) {
        ApplyWindowRotation(a, b);
    }
    if (mOffsetX != 0.0f || mOffsetY != 0.0f) {
        float v[3] = { mOffsetX, mOffsetY, 1.0f };
        static_cast<Mat4*>(b)->Translate(v);
    }
}

// @ 0x00808190
void SetWindowScaleXY(UIWindowInterface* w, float a, float b)
{
    if (w == 0) return;
    Xform* t = FindWinProcByKey(0x3ec2e62);
    if (t == 0) {
        void* alloc = GetDefaultAllocator_009512c0();
        void* mem = AllocAligned(0x2c, 4, (char const*)("UI/cWindowTransform"), (EA::Allocator::ICoreAllocator*)alloc);
        t = mem ? WindowTransform_ctor(static_cast<Xform*>(mem)) : 0;
        w->AddWinProc(t);
    }
    t->mScaleX = a;
    t->mScaleY = b;
    _ReadWriteBarrier();
    w->InvalidateTransform();
}

// @ 0x00808210
extern "C" void SetWindowScale_00808210(UIWindowInterface* w, float s) throw(...)
{
    SetWindowScaleXY(w, s, s);
}

// @ 0x00808230
void SetWindowRotation(UIWindowInterface* w, const F4* want)
{
    if (w == 0) return;
    Xform* t = FindWinProcByKey(0x3ec2e62);
    if (t == 0) {
        void* alloc = GetDefaultAllocator_009512c0();
        void* mem = AllocAligned(0x2c, 4, (char const*)("UI/cWindowTransform"), (EA::Allocator::ICoreAllocator*)alloc);
        t = mem ? WindowTransform_ctor(static_cast<Xform*>(mem)) : 0;
        w->AddWinProc(t);
    }
    F4& cur = t->mRotation;
    if (cur.x != want->x || cur.y != want->y || cur.z != want->z || cur.w != want->w) {
        cur = *want;
        w->InvalidateTransform();
    }
}

// @ 0x008082f0
void SetWindowOffset(UIWindowInterface* w, float a, float b)
{
    if (w == 0) return;
    Xform* t = FindWinProcByKey(0x3ec2e62);
    if (t == 0) {
        void* alloc = GetDefaultAllocator_009512c0();
        void* mem = AllocAligned(0x2c, 4, (char const*)("UI/cWindowTransform"), (EA::Allocator::ICoreAllocator*)alloc);
        t = mem ? WindowTransform_ctor(static_cast<Xform*>(mem)) : 0;
        w->AddWinProc(t);
    }
    t->mOffsetX = a;
    t->mOffsetY = b;
    _ReadWriteBarrier();
    w->InvalidateTransform();
}

static __forceinline void OffsetRect(float* r, float dx, float dy)
{
    r[0] += dx;
    r[1] += dy;
    r[2] += dx;
    r[3] += dy;
}

// @ 0x00808370
float* ComputeWindowBounds(float* out, UIWindowInterface* w, char onlyVisible)
{
    out[0] = 0.0f;
    out[1] = 0.0f;
    out[2] = 0.0f;
    out[3] = 0.0f;
    if (onlyVisible == 0 || (w->GetFlags() & 1) != 0) {
        ChildNode* cur;
        ChildNode* end;
        w->GetChildrenBegin(&cur);
        if (cur != *w->GetChildrenEnd(&end)) {
            do {
                ChildNode* node = cur;
                cur = cur->mpNext;
                UIWindowInterface* child = ChildNodeToWindow(node);
                float r[4];
                ComputeWindowBounds(r, child, onlyVisible);
                if (r[0] != r[2] && r[1] != r[3]) {
                    if (reinterpret_cast<RectOps*>(out)->IsEmpty()) {
                        out[0] = r[0];
                        out[1] = r[1];
                        out[2] = r[2];
                        out[3] = r[3];
                    } else {
                        out[0] = out[0] < r[0] ? out[0] : r[0];
                        out[1] = out[1] < r[1] ? out[1] : r[1];
                        out[2] = out[2] > r[2] ? out[2] : r[2];
                        out[3] = out[3] > r[3] ? out[3] : r[3];
                    }
                }
            } while (cur != *w->GetChildrenEnd(&end));
        }
        WindowAreaVec4* p = w->GetArea();
        OffsetRect(out, p->x, p->y);
        out[0] = out[0] < p->x ? out[0] : p->x;
        out[1] = out[1] < p->y ? out[1] : p->y;
        out[2] = out[2] > p->z ? out[2] : p->z;
        out[3] = out[3] > p->w ? out[3] : p->w;
    }
    return out;
}

// @ 0x00808590
char CbProc::Invoke(void* a, void* b)
{
    if (mpFn != 0) return mpFn(a, b, mpCtx);
    return 0;
}

// @ 0x008085d0
void AddWindowCallback(UIWindowInterface* w, void* fn, int ctx, void* a, void* b)
{
    if (w == 0 || fn == 0) return;
    struct LocalBase {
        void* vt0;
        void* vt1;
        int f8;
        LocalBase() {
            *static_cast<void* volatile*>(&vt1) = kWinProcBaseVtbl;
            _ReadWriteBarrier();
            f8 = 0;
        }
    };
    struct LocalCb : LocalBase {
        void* fC;
        void* f10;
        void* f14;
        int f18;
        LocalCb() {
            vt0 = &kCallbackWinProcVtbl0;
            vt1 = &kCallbackWinProcVtbl1;
            fC = 0;
            f10 = 0;
            f14 = 0;
            f18 = -1;
        }
    };
    void* alloc = GetDefaultAllocator_009512c0();
    void* mem = AllocAligned(0x1c, 4, (char const*)("UI/cCallbackWinProc "), (EA::Allocator::ICoreAllocator*)alloc);
    LocalCb* p = new (mem) LocalCb();
    p->f14 = a;
    p->f18 = ctx;
    p->f10 = b;
    p->fC = fn;
    w->AddWinProc(p);
}

// @ 0x00808660
extern "C" int OpenRecordAsStream_00808660(char useSearch, int* rec, void* stream) throw(...)
{
    int result = -1;
    if (useSearch != 0) {
        RefOutPtr<IUnknown32> list;
        cPropManager* prop = (cPropManager *)SP::PropertyManager();
        if (prop->GetPropertyList(0x5c770db7, list.AsOutParam())) {
            int* arr = 0;
            int count = 0;
            if (SP_GetPropertyAsUint32Array(list.mp, rec[1], &count, &arr) && count > 0) {
                struct SearchKey {
                    int instance, type, group;
                    SearchKey(int i, int t, int g) : instance(i), type(t), group(g) {}
                };
                for (int i = 0; i < count; ++i) {
                    if (result != -1) break;
                    SearchKey k(rec[0], rec[1], arr[i]);
                    result = OpenRecordAsStream(&k, stream);
                }
            }
        }
        if (list.mp != 0) list.mp->Release();
    }
    if (result == -1)
        result = OpenRecordAsStream(rec, stream);
    return result;
}

// @ 0x00808780
void ShutdownAlloc()
{
    DoErase(&sUIAllocator);
    sBackingAllocator = 0;
}

// @ 0x008087f0
__declspec(noinline) void ComputeBoundingScreenRect(float* out, UIWindowInterface* w, char useChildren)
{
    if (useChildren != 0) {
        float r[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
        VisitWindowTreeDepthFirst(w, reinterpret_cast<bool (*)(UIWindowInterface*, void*)>((void (__cdecl*)(UIWindowInterface*, void*))&ExpandRect), r);
        out[0] = r[0];
        out[1] = r[1];
        out[2] = r[2];
        out[3] = r[3];
    } else {
        WindowAreaVec4* p = w->GetArea();
        float a[4];
        a[0] = p->x;
        a[1] = p->y;
        a[2] = p->z;
        a[3] = p->w;
        UIPoint q0;
        w->ToScreen(&q0, UIPoint(0.0f, 0.0f));
        UIPoint q1;
        w->ToScreen(&q1, UIPoint(a[2] - a[0], a[3] - a[1]));
        out[0] = q0.x;
        out[1] = q0.y;
        out[2] = q1.x;
        out[3] = q1.y;
    }
}

// @ 0x00808930
extern "C" cButtonWin* SPUIHelpers_SetButtonImages(ButtonImages* images, int a, int b, UIPoint v, UIWindowInterface* c) throw(...)
{
    if (images == 0)
        return 0;

    WinButtonObj* mem = static_cast<WinButtonObj*>(AllocAligned(0x888, 4, (char const*)("UI/WinButton"), (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0())));
    WinButtonObj* o;
    cButtonWin* btn = (mem != 0 && (o = ((WinButtonObj*)((EA::UTFWinControls::WinButton*)mem)->Construct())) != 0) ? &o->mButton : 0;
    UIWindowInterface* area = btn->ToWindow();
    SetWindowImage_00807bb0(area, &images->state[0], 0);
    SetWindowImage_00807bb0(area, &images->state[1], 1);
    SetWindowImage_00807bb0(area, &images->state[2], 2);
    SetWindowImage_00807bb0(area, &images->state[3], 3);
    SetWindowImage_00807bb0(area, &images->state[4], 4);
    SetWindowImage_00807bb0(area, &images->state[5], 5);
    SetWindowImage_00807bb0(area, &images->state[6], 6);
    SetWindowImage_00807bb0(area, &images->state[7], 7);
    InitButtonWindow(btn, a, b, &v, c);

    UIWindowInterface* drawable = area->GetDrawable();
    if (drawable != 0) {
        IStdDrawable* bd = static_cast<IStdDrawable*>(drawable->Cast(0x103c1908));
        if (bd != 0) {
            Key key = images->extra;
            key.mType = 0x19aef76;
            Ref<IUnknown32> res;
            IResourceManager* rm = (IResourceManager *)EA::ResourceMan::GetManager();
            if (rm->GetResource(&key, res.AsPPTypeParam(), 0, 0, 0, 0) && res.p != 0) {
                void* r = res.p->AsInterface(static_cast<EA::COM::InterfaceId>(0xf074e1c8));
                if (r != 0)
                    bd->SetResource(r);
            }
        }
    }
    return btn;
}

// @ 0x00808ad0
extern "C" void SPUIHelpers_SetWindowSPMaterial(UIWindowInterface* w, int material, int shader) throw(...)
{
    MatContainer* c = w->GetSPMaterial();
    Mat* m;
    if (c != 0 && (m = c->FindMaterial(0x5234b49)) != 0) {
        // use the existing material
    } else {
        m = static_cast<Mat*>(SetWindowSPShader(w, shader, 0));
    }
    m->UseMaterial(material);
}

// @ 0x00808b20
void PositionPopupWindow(UIWindowInterface* anchor, UIWindowInterface* w, char useChildren)
{
    if (anchor == 0 || w == 0)
        return;
    UIWindowInterface* area = w->GetParent();
    if (area != 0) {
        float M[4];
        SPUIHelpers_GetMainWindowArea((WindowAreaVec4 *)M);
        float R[4];
        ComputeBoundingScreenRect(R, anchor, useChildren);

        WindowAreaVec4 childRect;
        WindowAreaVec4* p;
        if (useChildren != 0) {
            float r[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
            VisitWindowTreeDepthFirst(w, reinterpret_cast<bool (*)(UIWindowInterface*, void*)>(&ExpandRect), r);
            childRect.x = r[0];
            childRect.y = r[1];
            childRect.z = r[2];
            childRect.w = r[3];
            p = &childRect;
        } else {
            p = w->GetArea();
        }
        float x = R[0];
        const AreaCopy_806ca0 a(*p);
        UIPoint size(a.Width(), a.Height());
        float y = R[1] - size.y - 5.0f;
        float right = size.x + x;
        if (right > M[2]) {
            float* q = M[2] > R[2] ? &R[2] : &M[2];
            x = *q - (right - x);
        } else if (x < 0.0f) {
            x = 0.0f;
        }
        if ((useChildren != 0 && (R[3] + R[1]) * 0.5f < (M[1] + M[3]) * 0.5f) || y < 0.0f)
            y = R[3] + 5.0f;

        UIPoint in(x, y);
        UIPoint out;
        area->ToLocal(&out, in);
        w->SetLocation2(out.x, out.y);
    }
}

extern "C" unsigned char g_01417b14[];

// @ 0x00808ce0
extern "C" int __fastcall FUN_00808ce0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1009;
    unsigned char t4;
    int t1017;
    t1002 = (int)((int)(self));
    t1004 = (int)(t1002 + (int)8);
    t1005 = (int)(t1004);
    *(int*)((char*)(t1002)) = (int)((int)g_01417b14);
    ((cSPUILayout*)(t1005))->Shutdown((unsigned int)((int)1));
    t1009 = (int)(t1004);
    ((LayoutHelper*)(t1009))->DestroyLayout();
    t4 = (unsigned char)((unsigned char)(a4) & (unsigned char)1);
    *(int*)((char*)(t1002)) = (int)((int)((unsigned char*)vtbl_cEditorResource));
    if (t4 != (unsigned char)0) {
        operator delete[]((void*)((unsigned int)(t1002)));
    }
    t1017 = (int)(t1002);
    return (int)(t1017);
}

// @ 0x00808d20
extern "C" float* SPUIHelpers_GetBoundingScreenRect_00808d20(float* out, UIWindowInterface* w, char useChildren) throw(...)
{
    ComputeBoundingScreenRect(out, w, useChildren);
    return out;
}


// @ 0x00808d40
extern "C" __declspec(noinline) bool SPUIHelpers_UpdateRolloverFrame(UIWindowInterface* w, float p2, float p3, float p4, float p5, bool showAll, float scale) throw(...)
{
    if (w == 0)
        return false;
    IWinOwner* owner = w->GetOwnerByID(0x4a61af0);
    Ref<IUILayoutHolder> holder(owner ? owner->GetLayoutHolder(0x4a61af0) : 0);
    if (holder.p == 0)
        return false;
    cSPUILayout* lay = &holder->layout;

    float rect[4] = { p2 - 0.5f, p3 - 0.5f, p2 + 0.5f, p3 + 0.5f };
    Ref<UIWindowInterface> win1(LayoutFindWin(lay, 0x4aa0748, false));
    win1->SetSize(1.0f, 1.0f);
    AnchorWindowToScreen(rect, win1.p, 0x300, 0);
    Ref<UIWindowInterface> win2(LayoutFindWin(lay, 0x4a61af0, true));
    Ref<UIWindowInterface> win3(LayoutFindWin(lay, 0x4a612b0, true));

    WindowAreaVec4* r2 = win2->GetArea();
    float A[4] = { r2->x, r2->y, r2->z, r2->w };
    WindowAreaVec4* r3 = win3->GetArea();
    float B[4] = { r3->x, r3->y, r3->z, r3->w };
    float dw;
    if (p4 > 0.0f) {
        if (reinterpret_cast<size_t>(r3) & 0x100)
            dw = p4 - (B[2] - B[0]);
        else
            dw = p4 - (B[2] - B[0]);
    } else {
        dw = 0.0f;
    }
    float dh;
    if (p5 > 0.0f) {
        if (reinterpret_cast<size_t>(r3) & 0x100)
            dh = p5 - (B[3] - B[1]);
        else
            dh = p5 - (B[3] - B[1]);
    } else {
        dh = 0.0f;
    }
    win2->SetSize((((A[2] - A[0]))) + dw, (A[3] - A[1]) + dh);

    float M[4];
    SPUIHelpers_GetMainWindowArea((WindowAreaVec4 *)M);
    Ref<UIWindowInterface> cur;
    win2->FindWindowByID(1, 1)->SetFlag(1, 0);
    win2->FindWindowByID(2, 1)->SetFlag(1, 0);
    win2->FindWindowByID(3, 1)->SetFlag(1, 0);
    win2->FindWindowByID(4, 1)->SetFlag(1, 0);
    win2->FindWindowByID(5, 1)->SetFlag(1, 0);
    win2->FindWindowByID(6, 1)->SetFlag(1, 0);
    win2->FindWindowByID(7, 1)->SetFlag(1, 0);
    win2->FindWindowByID(8, 1)->SetFlag(1, 0);

    RolloverSlot tbl[8] = {
        { 7, 0x102, -1.0f, 0.0f },
        { 8, 0x22, -0.707107f, 0.707107f },
        { 6, 0x42, -0.707107f, -0.707107f },
        { 1, 0x220, 0.0f, 1.0f },
        { 5, 0x240, 0.0f, -1.0f },
        { 3, 0x104, 1.0f, 0.0f },
        { 2, 0x24, 0.707107f, 0.707107f },
        { 4, 0x44, 0.707107f, -0.707107f },
    };
    for (int i = 0; i < 8; ++i) {
        RolloverSlot* s = &tbl[i];
        cur = win2->FindWindowByID(s->idx, 1);
        int za2 = (int)(size_t)cur.p;
        int za3 = (int)(size_t)cur.p;
        int anchorFlags = 0;
        switch (s->idx) {
        case 3: case 7:
            anchorFlags = 0x900;
            break;
        case 1: case 5:
            anchorFlags = 0x600;
            break;
        default:
            break;
        }
        if (anchorFlags)
            AnchorTo(win2, cur, anchorFlags);
        if (scale > gRolloverMinScale) {
            float x;
            if (za2 & 0x100)
                x = p2 - scale * s->fy;
            else
                x = p2 - scale * s->fy;
            float y = s->fx * scale + p3;
            UIRectangleF rf(x - 0.5f, y - 0.5f, x + 0.5f, y + 0.5f);
            *reinterpret_cast<UIRectangleF*>(rect) = rf;
        }
        AnchorWindowToScreen(rect, (UIWindowInterface*)za3, s->flags, win2.p);
        ComputeBoundingScreenRect(A, win2, 0);
        float r0 = A[0] > M[0] ? M[0] : A[0];
        float r1 = A[1] > M[1] ? M[1] : A[1];
        float a2v = *(&A[2] + ((za2 + za3) - 2 * (int)(size_t)cur.p));
        float r2v = M[2] > a2v ? M[2] : a2v;
        float r3v = A[3];
        if (M[3] > r3v) r3v = M[3];
        if (r0 == M[0] && r1 == M[1] && r2v == M[2] && r3v == M[3])
            break;
    }
    if (showAll)
        cur->SetFlag(1, 1);
    return true;
}

// @ 0x00809370
extern "C" void UpdateRolloverFrameDefaultSize(UIWindowInterface* w, float a, float b, int c, float d) throw(...)
{
    reinterpret_cast<void (*)(UIWindowInterface*, float, float, float, float, int, float)>(SPUIHelpers_UpdateRolloverFrame)(w, a, b, -1.0f, -1.0f, c, d);
}

// @ 0x008093b0
UIWindowInterface* SPUIHelpers_CreateRolloverFrame(const wchar_t* layoutName, float a, float b, float c, float d,
                                      UIWindowInterface** outContent, char showAll, int flag, float scale, unsigned id)
{
    RolloverFrameBoxedLayout* rawLayout = new ("UI/RolloverFrameBoxedLayout", 0, 0, 0, 0) RolloverFrameBoxedLayout;
    _ReadWriteBarrier();
    Ref<RolloverFrameBoxedLayout> layout(rawLayout);
    if (layout->mLayout.Init(layoutName, 0x40464100, true, id)
        && layout->mLayout.FindWindowByID(0x4aa0748, false)
        && layout->mLayout.FindWindowByID(0x4a61af0, true)
        && layout->mLayout.FindWindowByID(0x4a612b0, true)) {
        Ref<UIWindowInterface> root(LayoutFindWin(&layout->mLayout, 0x4aa0748, false));
        root->SetUserData(0x4a61af0, layout);
        if (!reinterpret_cast<bool (*)(UIWindowInterface*, float, float, float, float, int, float)>(SPUIHelpers_UpdateRolloverFrame)(root, a, b, c, d, flag, scale)) {
            DestroyRolloverFrame(root.p);
            return 0;
        }
        Ref<UIWindowInterface> frame(LayoutFindWin(&layout->mLayout, 0x4a61af0, true));
        Ref<UIWindowInterface> content(LayoutFindWin(&layout->mLayout, 0x4a612b0, true));
        *outContent = content;
        content->AddRef();
        root->SetFlag(1, 0);
        UIWindowInterface* slot = frame->FindWindowByID(0x4a9c6b8, 1);
        Ref<UIWindowInterface> next(slot->GetNextWinProc(0));
        while (next) {
            Ref<UIWindowInterface> child(next.p);
            next = slot->GetNextWinProc(child);
            slot->RemoveWinProc(child);
            root->AddWinProc(child);
        }
        if (showAll)
            root->SetFlag(1, 1);
        content->SetFillColor(0);
        return root;
    }
    return 0;
}

// @ 0x00809700
extern "C" bool __cdecl VisitWindowTreeBreadthFirst(UIWindowInterface* root, bool (__cdecl* pred)(UIWindowInterface*, void*), void* ctx) throw(...)
{
    FixedList008097 list;
    listPush008097(&list, root);
    while (list.mpNext != reinterpret_cast<TraverseNode*>(&list)) {
        UIWindowInterface* w = list.mpNext->mpValue;
        if (!pred(w, ctx)) {
            reinterpret_cast<PoolList*>(&list)->FreeNodes();
            return false;
        }
        ChildNode* cur;
        ChildNode* end;
        w->GetChildrenBegin(&cur);
        ChildNode** endp = w->GetChildrenEnd(&end);
        while (cur != *endp) {
            ChildNode* node = cur;
            cur = cur->mpNext;
            UIWindowInterface* child = ChildNodeToWindow(node);
            listPush008097(&list, child);
            endp = w->GetChildrenEnd(&end);
        }
        listPop008097(&list);
    }
    reinterpret_cast<PoolList*>(&list)->FreeNodes();
    return true;
}

// @ 0x00809670
FixedList008097::FixedList008097()
    : FixedListBase008097(FixedPool0080(mBuffer))
{
}

// @ 0x008098b0
void set894(uint8_t v)
{ if (((AppOuter*)SP::sAppProperties)->inner->mFlag != 0) sModalFlag894 = v; }

// @ 0x008098d0
void PrepareWebWindow(uint32_t v)
{ if (((AppOuter*)SP::sAppProperties)->inner->mFlag != 0) sModalWin898 = v; }

// @ 0x008098f0
void set895(uint8_t v)
{ if (((AppOuter*)SP::sAppProperties)->inner->mFlag != 0) sModalFlag895 = v; }

// @ 0x00809910
void set89c(uint32_t v)
{ if (((AppOuter*)SP::sAppProperties)->inner->mFlag != 0) sModalWin89c = v; }

// @ 0x00809930
void set896(uint8_t v)
{ if (((AppOuter*)SP::sAppProperties)->inner->mFlag != 0) sModalFlag896 = v; }

// @ 0x00809950
void set8a0(uint32_t v)
{ if (((AppOuter*)SP::sAppProperties)->inner->mFlag != 0) sModalWin8a0 = v; }

// @ 0x00809970
int HasActiveModalWindow()
{
    if (SP_WindowManager() != 0) {
        if (SP_WindowManager()->GetFrontModal() != 0) {
            return 1;
        }
    }
    return 0;
}

// Passes the begin and end of a modal window on to the user callback, then gives the focus back to the window that had it.
class cModalCallbackProxy {
public:
    cModalCallbackProxy(EA::UTFWin::IModalWindowCallback* pUserCallback, UIWindowInterface* pFocusWindow)
        : mpUserCallback(pUserCallback), mpFocusWindow(pFocusWindow) {}
    virtual void OnBeginModal(UIWindowInterface* pWin);                 // 0x0080a390
    virtual void OnEndModal(UIWindowInterface* pWin, void* pResult);    // 0x00809f40
    virtual ~cModalCallbackProxy();                                     // 0x00809fa0

private:
    EA::UTFWin::IModalWindowCallback* mpUserCallback;                   // +0x04
    EA::AutoRefCount<UIWindowInterface> mpFocusWindow;                  // +0x08
    EA::AutoRefCount<IUnknown32> mpWinProc;                             // +0x0c
};

struct ICheatManagerView {
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
    virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void CloseConsole(bool bClose);                             // +0x40
};

// @ 0x008099a0
namespace SPUIHelpers {
bool BeginModal(EA::UTFWin::IWindow* pWin, EA::UTFWin::IModalWindowCallback* pUserCallback, bool bAutoCenter)
{
    if (!pWin)
        return false;

    EA::UTFWin::IWindow* pMainWindow = GetLayoutManager()->GetWorldMainWindow(0x5b598f7);
    if (!pWin->GetParent())
        pMainWindow->ChildAdd(pWin);

    if (bAutoCenter) {
        UIRectangleF parentRect = reinterpret_cast<const UIRectangleF&>(pWin->GetParent()->GetPhysicalArea());
        parentRect.Offset(-parentRect.l, -parentRect.t);
        CenterWindowInRect(pWin, reinterpret_cast<const EA::RectT<float>&>(parentRect));
    }

    if (((AppOuter*)SP::sAppProperties)->inner->mFlag != 0) {
        if (!sMsgBoxObj.p) {
            sMsgBoxObj = CreateDefaultWindow(0);
            sMsgBoxObj.p->SetShadeColor(-1);
            sMsgBoxObj.p->SetFillColor(0xbe3c4166);
            UIRectangleF mainArea = reinterpret_cast<const UIRectangleF&>(*SP_WindowManager()->GetMainWindow()->GetArea());
            sMsgBoxObj.p->SetSize(mainArea.r - mainArea.l, mainArea.b - mainArea.t);
            sMsgBoxObj.p->SetFlag(1, 1);
        }
        UIWindowInterface* pModalWin = reinterpret_cast<UIWindowInterface*>(pWin);
        UIWindowInterface* pRegistrationWindow = reinterpret_cast<UIWindowInterface*>(sModalWin8a0);
        if ((!pRegistrationWindow || !sModalFlag896 || pModalWin == pRegistrationWindow) && !sModalFlag895) {
            if (sMsgBoxObj.p->GetParent())
                sMsgBoxObj.p->GetParent()->RemoveWindow(sMsgBoxObj.p);
            pModalWin->GetParent()->AddWindow(sMsgBoxObj.p);
            pModalWin->GetParent()->BringToFront(sMsgBoxObj.p);
            sModalWin = pModalWin;
        }
    }

    WMgr* pWindowManager = SP_WindowManager();
    UIWindowInterface* pFocusWindow = pWindowManager->GetFocus(0);
    pWindowManager->BeginModalWindow(pWin, new ("UI/cModalCallbackProxy", 0, 0, 0, 0) cModalCallbackProxy(pUserCallback, pFocusWindow));

    if (SP::CheatManager())
        reinterpret_cast<ICheatManagerView*>(SP::CheatManager())->CloseConsole(true);
    return true;
}
}  // namespace SPUIHelpers

// @ 0x00809c50
namespace SPUIHelpers {
bool EndModal(EA::UTFWin::IWindow* w, int result, bool flag)
{
    if (!w) return false;
    UIWindowInterface* win = reinterpret_cast<UIWindowInterface*>(w);
    if (((AppOuter*)SP::sAppProperties)->inner->mFlag != 0 && sMsgBoxObj.p) {
        if (win->GetParent() && sModalWin == win) {
            win->GetParent()->RemoveWindow(sMsgBoxObj.p);
            sModalWin = 0;
        }
    }
    SP_WindowManager()->EndModalWindow(w, result);
    if (flag) {
        if (win->GetParent()) win->GetParent()->RemoveWindow(win);
    }
    if (((AppOuter*)SP::sAppProperties)->inner->mFlag != 0 && (sModalFlag894 != 0 || sModalFlag895 != 0)) {
        UIWindowInterface* m = SP_WindowManager()->GetFrontModal();
        if (m && sModalWin == 0 && (m == reinterpret_cast<UIWindowInterface*>(sModalWin898) || m == reinterpret_cast<UIWindowInterface*>(sModalWin89c))) {
            m->GetParent()->AddWindow(sMsgBoxObj.p);
            m->GetParent()->BringToFront(m);
            m->GetParent()->BringToFront(sMsgBoxObj.p);
            sModalWin = m;
        }
    }
    return true;
}
}  // namespace SPUIHelpers

struct cSPUIMessageBoxW {
    cSPUIMessageBoxW* ctor(void* where);                                  // 0x00816cb0
    bool Init(ResourceKeyW const *key, bool b);                         // 0x00817040
    void Show(const char* a, const char* b, float f0, float f1);// 0x00816a20
};
extern const float g_zero_13eb1bc;   // 0x013eb1bc

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00809db0 {
    virtual void s0();
};
struct il2c_vc1_s00809db0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_01417ba8[];
extern "C" unsigned char g_015112d2[];
extern "C" unsigned char g_015112d6[];
struct C_00816a20_s00809db0 { void FUN_00816a20(unsigned int, unsigned int, float, float); };
// @ 0x00809db0
extern "C" char __cdecl FUN_00809db0(void* where, const void* key) throw(...)
{
    int t1011;
    int t1003 = (int)operator new[](120, (char const *)g_01417ba8, 0, 0, (char const *)0, 0);
    if (t1003 != 0) {
        t1011 = ((int)((CalloutMessageBox*)t1003)->ctor816cb0((int)where));
    } else {
        t1011 = 0;
    }
    _ReadWriteBarrier();
    if (t1011 != 0) {
        ((il2c_vc0_s00809db0*)t1011)->s0();
    }
    bool t1023 = ((cSPUIMessageBoxW*)t1011)->Init((const ResourceKeyW*)key, true);
    if (t1023 != 0) {
        ((C_00816a20_s00809db0*)t1011)->FUN_00816a20((unsigned int)g_015112d6, (unsigned int)g_015112d2, (float)((float)(-1.0f)), (float)((float)(-1.0f)));
    }
    if (t1011 != 0) {
        ((il2c_vc1_s00809db0*)t1011)->s1();
    }
    return t1023;
}

struct il2c_vc0_s00809e40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s00809e40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00809e40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual int s33();
};
struct il2c_vc3_s00809e40 {
    virtual void s0();
};
struct il2c_vc4_s00809e40 {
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
struct il2c_vc5_s00809e40 {
    virtual void s0();
};
struct il2c_vc6_s00809e40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00809e40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc8_s00809e40 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc9_s00809e40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
struct il2c_vc10_s00809e40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc11_s00809e40 {
    virtual void s0(); virtual void s1();
};
struct C_00b5f950_s00809e40 { void FUN_00b5f950(unsigned int); };
// @ 0x00809e40
void __fastcall FUN_00809e40(HelperObj* self)
{
    int t1015, t1016, t1042, t1043, t1070;
    int t1004 = (int)GetManager_00957f30();
    if (t1004 != 0) {
        int t1009 = (int)self + 8;
        int t1008 = *(int*)t1009;
        if (t1008 != 0) {
            int t1012 = (int)((il2c_vc0_s00809e40*)t1008)->s4();
            if (t1012 == 0 || (t1015 = (int)(*(int*)t1009), t1016 = (int)WalkAll((UIWindowInterface *)t1015), (unsigned char)t1016 == (unsigned char)0)) {
                int t1019 = *(int*)t1009;
                if (t1019 != 0) {
                    *(int*)t1009 = 0;
                    ((il2c_vc1_s00809e40*)t1019)->s1();
                }
            }
        }
        int t1029 = (int)((il2c_vc2_s00809e40*)t1004)->s33();
        if (t1029 != 0) {
            ((il2c_vc3_s00809e40*)t1029)->s0();
            int t1039 = *(int*)t1009;
            if (t1039 == 0 || (t1042 = t1029, t1043 = (int)((il2c_vc4_s00809e40*)t1042)->s62(t1039), (unsigned char)t1043 == (unsigned char)0)) {
                int t1047 = *(int*)t1009;
                if (t1029 != t1047) {
                    ((il2c_vc5_s00809e40*)t1029)->s0();
                    *(int*)t1009 = t1029;
                    if (t1047 != 0) {
                        ((il2c_vc6_s00809e40*)t1047)->s1();
                    }
                }
            }
        }
        if (*(int*)t1009 == 0) {
            if (((int)((il2c_vc7_s00809e40*)t1004)->s1()) != 0) {
                ((C_00b5f950_s00809e40*)t1009)->FUN_00b5f950((unsigned int)(((il2c_vc8_s00809e40*)t1004)->s1()));
            }
        }
        int t1077 = *(int*)t1009;
        if (t1077 != 0) {
            ((il2c_vc9_s00809e40*)t1004)->s19(0, t1077);
            int t1084 = *(int*)t1009;
            if (t1084 != 0) {
                *(int*)t1009 = 0;
                ((il2c_vc10_s00809e40*)t1084)->s1();
            }
        }
        if (t1029 != 0) {
            ((il2c_vc11_s00809e40*)t1029)->s1();
            return;
        }
    }
}

static inline void  vcall1(void* o, int off, void* a) { ((void (__thiscall*)(void*, void*))(*(void***)(o))[(off) / 4])(o, a); }

struct il2c_vc0_s00809f40 {
    virtual void s0();
    virtual void s1(int, int);
};
struct il2c_vc1_s00809f40 {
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
struct il2c_vc2_s00809f40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00809f40 {
    virtual void s0(); virtual void s1();
    virtual int s2(int);
};
// @ 0x00809f40
void cModalCallbackProxy::OnEndModal(UIWindowInterface* w, void* arg)
{
    if ((int)mpUserCallback != 0) {
        ((il2c_vc0_s00809f40*)(*(volatile int*)&mpUserCallback))->s1((int)w, (int)arg);
    }
    ((il2c_vc1_s00809f40*)w)->s66(*(int*)((char*)this + 12));
    int t1019 = *(int*)((char*)this + 12);
    if (t1019 != 0) {
        *(int*)((char*)this + 12) = 0;
        ((il2c_vc2_s00809f40*)t1019)->s1();
    }
    FUN_00809e40((HelperObj *)this);
    ((il2c_vc3_s00809f40*)this)->s2(1);
}

struct ComObj {
    virtual void q0();
    virtual void Release();       // +4
};
struct Holder {
    void* a;                      // +0
    void* b;                      // +4
    ComObj* m8;                   // +8
    ComObj* mC;                   // +0xc
    Holder* DeleteThis(unsigned char flags);
};

// @ 0x00809fa0
Holder* Holder::DeleteThis(unsigned char flags)
{
    ComObj* p = mC;
    if (p) p->Release();
    ComObj* q = m8;
    if (q) q->Release();
    if (flags & 1)
        operator delete[](this);
    return this;
}

struct ScaleArgs {
    EA::UTFWin::IWindow* source;
    EA::UTFWin::IWindow* target;
    int kind;
    float x;
    float y;
    int a;
    int b;
};
extern float g_half_1471064;   // 0x01471064
static inline void  vcall4(void* o, int off, void* a, void* b, void* c, void* d) { ((void (__thiscall*)(void*, void*, void*, void*, void*))(*(void***)(o))[(off) / 4])(o, a, b, c, d); }
struct AreaPoint_00809ff0 {
    float x, y;
    AreaPoint_00809ff0() {}
    AreaPoint_00809ff0(float x_, float y_) : x(x_), y(y_) {}
};
struct AreaRect_00809ff0 {
    float x1, y1, x2, y2;
    AreaRect_00809ff0(const EA::RectT<float>& r) : x1(r.mLeft), y1(r.mTop), x2(r.mRight), y2(r.mBottom) {}
    void Offset(float dx, float dy) { x1 += dx; y1 += dy; x2 += dx; y2 += dy; }
    AreaPoint_00809ff0 Center() const { return AreaPoint_00809ff0((x2 + x1) * 0.5f, (y2 + y1) * 0.5f); }
};
struct IMessageTarget_00809ff0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual bool SendMsg(EA::UTFWin::IWindow* source, EA::UTFWin::IWindow* dest, const ScaleArgs& msg, bool bAlwaysSend);
};
static inline IMessageTarget_00809ff0& GetMgr_00809ff0() { return *(IMessageTarget_00809ff0*)GetManager_00957f30(); }
__declspec(noinline) void ClearTextSelection(EA::UTFWin::IWindow* self);

// @ 0x00809ff0
void ClearTextSelection(EA::UTFWin::IWindow* self)
{
    AreaRect_00809ff0 area(self->GetParent()->GetPhysicalArea());
    area.Offset(-area.x1, -area.y1);
    AreaPoint_00809ff0 c = area.Center();
    ScaleArgs args;
    args.x = c.x;
    args.y = c.y;
    args.a = 8;
    args.b = 0x3e8;
    args.kind = 6;
    GetMgr_00809ff0().SendMsg(0, self->GetParent(), args, false);
    args.a = 0;
    args.kind = 7;
    GetMgr_00809ff0().SendMsg(0, self->GetParent(), args, false);
}

// @ 0x0080a0f0
bool __cdecl FindVisibleTextControlInRange(UIWindowInterface* w, IdRange* range)
{
    if (w) {
        UIWindowInterface* c = static_cast<UIWindowInterface*>(w->Cast(0x8ed27e7a));
        if (c) {
            c->AddRef();
            unsigned* ids = range->ids;
            unsigned count = range->count;
            for (unsigned i = 0; i < count; ++i) {
                if (w->GetControlID() == ids[i] || w->GetCommandID() == ids[i]) {
                    if (WalkAll(c->GetParent())) {
                        ClearTextSelection(reinterpret_cast<EA::UTFWin::IWindow*>(c));
                        c->Release();
                        return false;
                    }
                }
            }
            c->Release();
        }
    }
    return true;
}

// @ 0x00828f40
__forceinline void cPropLayout::operator delete(void* p) { ::operator delete[](p); }

float cPropLayout::MeasureOverflow()
{
    float best = 0.0f;
    unsigned i = 0;
    unsigned count = mKids.mpEnd - mKids.mpBegin;
    if (0 < count) {
        do {
            _ReadWriteBarrier();
            UIWindowInterface* w = mKids.mpBegin[i];
            if (w) {
                w->AddRef();
                ITextMeasure* t = static_cast<ITextMeasure*>(w->Cast(0xf15f4bd));
                if (t && (w->GetFlags() & 1)) {
                    UIRectangleF area;
                    ComputeWindowArea((WindowAreaVec4 *)&area, w);
                    int sid = w->GetStyleId();
                    cPropStyle* st = GetStyleManager(1)->GetStyle(sid, 0);
                    if (st->mMode != 2) {
                        w->Release();
                        continue;
                    }
                    st->mMode = 0;
                    UIRectangleF tr;
                    t->Measure(&tr, 0, 1);
                    st->mMode = 2;
                    float tw = tr.r - tr.l;
                    float aw = area.r - area.l;
                    if (!(aw >= tw)) {
                        float f = (tw - aw) + 8.0f;
                        if (best < f) best = f;
                    }
                }
                w->Release();
            }
        } while (++i < static_cast<unsigned>(mKids.mpEnd - mKids.mpBegin));
    }
    return best;
}

// ---- declarations carried over from Spui/_at_00820000.cpp for the functions migrated below ----
#include "vector_copy.h"
#include "EA/Trace/LogReporterVector.h"
#define STANDIN_DOINSERTVALUE_004B6000
#define STANDIN_IN_SPUIHELPERS
#include "SPGonzago/StandInCallees.h"
struct IRef { virtual void AddRef(); virtual void Release(); };
struct C25c {
  char pad0[0x10];
  void* m10;          // +0x10
  char pad14[0x14];   // +0x14 .. +0x27
  void* m28;          // +0x28
  void Do(int arg);
};
struct RefIter_00829110 {
  IRef** mp;
  RefIter_00829110(IRef** p) : mp(p) {}
  RefIter_00829110(const RefIter_00829110& o) : mp(o.mp) {}
};
class PropRefVec;
template<class V> static __forceinline PropRefVec& AsRefVec(V& v) { return reinterpret_cast<PropRefVec&>(v); }
static __forceinline const PropRefVec* AsRefVec(uint32_t a) { return reinterpret_cast<const PropRefVec*>(a); }
class PropRefVec {
 public:
  IRef** mpBegin;
  IRef** mpEnd;
  IRef** mpCap;
  PropRefVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
  ~PropRefVec();                                              // 0x004b5440
  IRef** DoAllocateAndCopy(unsigned n, IRef** f, IRef** l);   // 0x00829a10
  void DoDestroy(IRef** f, IRef** l);                     // 0x00b007f0
  PropRefVec& operator=(const PropRefVec& x);
};
struct CopyImpl {  // eastl copy_impl, defined in UTFSpore_Win32/ealog_imp.cpp
    static EA::AutoRefCount<IUnknown32>* do_copy(const EA::AutoRefCount<IUnknown32>* first,
        const EA::AutoRefCount<IUnknown32>* last, EA::AutoRefCount<IUnknown32>* dest);   // 0x006782c0
};
static __forceinline EA::AutoRefCount<IUnknown32>* AsAutoRefs(IRef** p) { return reinterpret_cast<EA::AutoRefCount<IUnknown32>*>(p); }
static __forceinline IRef** CopyRefsRange(IRef** first, IRef** last, IRef** dest) {
    return reinterpret_cast<IRef**>(CopyImpl::do_copy(AsAutoRefs(first), AsAutoRefs(last), AsAutoRefs(dest)));
}
template<class T>
struct AutoRef_s0082_9bc0 {
  T* mpObject;
  AutoRef_s0082_9bc0() {}
  T* operator->() const { return mpObject; }
  AutoRef_s0082_9bc0(T* p) { mpObject = p; if (p) p->m0(); }
  AutoRef_s0082_9bc0(const AutoRef_s0082_9bc0<T>& o) { mpObject = o.mpObject; if (mpObject) mpObject->m0(); }
  ~AutoRef_s0082_9bc0() { if (mpObject) mpObject->m1(); }
  AutoRef_s0082_9bc0<T>& operator=(T* p) {
    T* pOld = mpObject;
    if (p != pOld) {
      if (p) p->m0();
      mpObject = p;
      if (pOld) pOld->m1();
    }
    return *this;
  }
};
template<class E>
struct Vec : eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> {
  void DoInsertValue(E* pos, const E& value);
  void push_back(const E& value) {
    if (this->mpEnd < this->mpCapacity) {
      ::new ((void*)this->mpEnd) E(value);
      ++this->mpEnd;
    } else {
      union { EA::AutoRefCount<EA::Trace::ILogReporter>* real; E* standin; } cast;
      cast.real = this->mpEnd;
      DoInsertValue(cast.standin, value);
    }
  }
};
struct Handler {
  char pad0[0x10];
  uint32_t m10;                       // +0x10
  Vec<AutoRef_s0082_9bc0<ObjT1> > mVec;          // +0x14, real eastl vector: 0x14 bytes (begin/end/capacity + allocator slot)
  AutoRef_s0082_9bc0<ObjT1> mPtr28;              // +0x28
  AutoRef_s0082_9bc0<ObjT1> mPtr2c;              // +0x2c
  AutoRef_s0082_9bc0<ObjT1> mPtr30;              // +0x30
  void Func1(ObjT1* a, uint32_t b, ObjT1* c, uint32_t d);
  void Func2(ObjT1* a, ObjT1* b, ObjT1* c, uint32_t d);
  void Reset();
};
static const float kRotEps = 1.5258789e-05f;    // 0x1419f4c
static const float kDeg2Rad = 0.0174532924f;    // 0x1419f1c
struct Rect_s0082_9bc0 { float left, top, right, bottom; };
struct IWinProc_ { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); };
struct ISerializable_ { virtual void s0(); virtual void s1(); };
struct MultiHeapObject_ { };   // non-polymorphic base
struct CustomWinProc_ : IWinProc_, ISerializable_, MultiHeapObject_ {
  int mRefCount;               // +0x08
  CustomWinProc_();
  virtual ~CustomWinProc_();
};
struct IBiStateEffect_ { virtual void q0(); virtual void q1(); };
struct BiStateEffect_ : CustomWinProc_, IBiStateEffect_ {
  char pad10[0x50];            // +0x10 .. +0x5f
  BiStateEffect_();
  virtual ~BiStateEffect_();
};
struct IRotateEffect_ { virtual void r0(); virtual void r1(); };
namespace EA { namespace UTFWinControls {
struct RotateEffect : BiStateEffect_, IRotateEffect_ {
  float mRotAxisX, mRotAxisY, mRotAxisZ;   // +0x64 .. +0x6f
  float mRotAngle;                          // +0x70
  float mPad74;                             // +0x74
  RotateEffect();
  virtual ~RotateEffect();
};
} }
using EA::UTFWinControls::RotateEffect;
struct cSPUIRotateEffect_ : RotateEffect {
  float mRotStartAngle;        // +0x78
  cSPUIRotateEffect_();
  virtual ~cSPUIRotateEffect_();
  void UpdateTransform(int unused, Mat* pMat, float t);
};

// @ 0x00829080
UIRectangleF* cPropLayout::GetRect(UIRectangleF* out)
{
  UIRectangleF tmp;
  UIRectangleF* p;
  if (m10) {
    m10->GetRect(out);
    return out;
  }
  UIWindowInterface* w = m28.p;
  if (w) p = (UIRectangleF*)w->GetArea();
  else p = &tmp;
  *out = *p;
  return out;
}

// @ 0x008290e0
inline void C25c::Do(int arg)
{
  if (m10) {
    ((void(__thiscall*)(void*, int))(*(void***)m10)[2])(m10, arg);
  } else {
    void* o = m28;
    if (o) ((void(__thiscall*)(void*, int))(*(void***)o)[0x6c / 4])(o, arg);
  }
}

// @ 0x00829110
extern "C" inline RefIter_00829110 __cdecl UninitCopyRefs_00829110(RefIter_00829110 first, RefIter_00829110 last, RefIter_00829110 dest) throw(...)
{  RefIter_00829110 res(dest.mp);
  for (; first.mp != last.mp; ++first.mp, ++res.mp) {
    if (res.mp) {
      IRef* p = *first.mp;
      *res.mp = p;
      if (p) p->AddRef();
    }
  }
  return res;}

static __forceinline void ApplyRectRef(cPropLayout* self, const UIRectangleF& r) { self->ApplyRect(&r); }
static inline UIWindowInterface* AutoRefGet(const AutoRefWin& r) { return r.p; }
static __forceinline EA::UTFWin::IWindow* AsIWindow(UIWindowInterface* w) { return reinterpret_cast<EA::UTFWin::IWindow*>(w); }
static __forceinline const EA::Point2DT<float>& RectTopLeftRef(const UIRectangleF& r) { return *reinterpret_cast<const EA::Point2DT<float>*>(&r.l); }

// @ 0x00829160
void cPropLayout::UpdateLayout(bool active)
{
    if (mBusy) return;
    mBusy = true;
    if (m28) {
        if (active) {
            float w = MeasureOverflow();
            if (w > 0.0f) {
                UIRectangleF r30;
                GetRect(&r30);
                if (!mMoved) mOffset = r30.r - r30.l;
                if (!m30.p && m2c) {
                    UIRectangleF bound;
                    float* (*getBoundingScreenRect)(float*, UIWindowInterface*, char) = &SPUIHelpers_GetBoundingScreenRect_00808d20;
                    getBoundingScreenRect(reinterpret_cast<float*>(&bound), m28, 0);
                    m30 = m28->GetParent();
                    AutoRefGet(m30)->RemoveWindow(m28);
                    m2c->AddWindow(m28);
                    m28->GetContainer()->Place(1, m28);
                    EA::Point2DT<float> tl(bound.l, bound.t);
                    EA::Point2DT<float> br(bound.r, bound.b);
                    tl = AsIWindow(m28->GetParent())->ScreenToWindow(tl);
                    br = AsIWindow(m28->GetParent())->ScreenToWindow(br);
                    UIRectangleF conv(tl.x, tl.y, br.x, br.y);
                    m28->SetAreaRect(&conv.l);
                    EA::Point2DT<float> o3 = AsIWindow(AutoRefGet(m30))->WindowToScreen(RectTopLeftRef(r30));
                    EA::Point2DT<float> o4 = AsIWindow(m28->GetParent())->ScreenToWindow(o3);
                    float nb = (r30.b - r30.t) + o4.y;
                    float nr = (r30.r - r30.l) + o4.x;
                    r30.l = o4.x;
                    r30.t = o4.y;
                    r30.r = nr;
                    r30.b = nb;
                }
                {
                    WindowAreaVec4 tmp;
                    WindowAreaVec4* wa = ComputeWindowArea(&tmp, m28);
                    ApplyRectRef(this, UIRectangleF(r30.l, r30.t, ((wa->z - wa->x) + r30.l) + w, r30.b));
                }
                mMoved = true;
                mPending = false;
            }
        } else if (mMoved) {
            if (m30.p) mPending = true;
            mMoved = false;
            UIRectangleF g;
            GetRect(&g);
            ApplyRectRef(this, UIRectangleF(g.l, g.t, (mOffset - (g.r - g.l)) + g.r, g.b));
        }
    }
    mBusy = false;
    UpdateMouseFocus(1);
}

// Hand a rect to the layout: through the callback when one is set, else straight to the window.
static inline void ApplyLayoutRect(cPropLayout* self, const UIRectangleF* r)
{
  if (self->m10) {
    self->m10->SetRect(r);
  } else {
    UIWindowInterface* w = self->m28.p;
    if (w) w->SetAreaRect(&r->l);
  }
}

// @ 0x008294c0
void cPropLayout::SetRect2(const UIRectangleF* in, bool flag)
{
  UIWindowInterface* home = m30.p;
  if (home) {
    UIPoint o1;
    home->ToScreen(&o1, *reinterpret_cast<const UIPoint*>(&in->l));
    UIPoint o2;
    m28.p->GetParent()->ToLocal(&o2, o1);
    if (flag) {
      UIRectangleF R;
      GetRect(&R);
      R = UIRectangleF(o2.x, o2.y, (R.r - R.l) + o2.x, (in->b - in->t) + o2.y);
      ApplyLayoutRect(this, &R);
    } else {
      UIRectangleF R(o2.x, o2.y, (in->r - in->l) + o2.x, (in->b - in->t) + o2.y);
      ApplyLayoutRect(this, &R);
    }
  } else {
    if (flag) {
      UIRectangleF R;
      GetRect(&R);
      R = UIRectangleF(in->l, in->t, (R.r - R.l) + in->l, in->b);
      ApplyLayoutRect(this, &R);
    } else {
      ApplyLayoutRect(this, in);
    }
  }
}

// @ 0x00829690
UIRectangleF* cPropLayout::GetRectLocal(UIRectangleF* out)
{
  if (m30.p) {
    UIRectangleF r;
    GetRect(&r);
    UIPoint o1;
    m28.p->GetParent()->ToScreen(&o1, *(UIPoint*)&r.l);
    UIPoint o2;
    UIWindowInterface* const& w30 = m30.p;
    w30->ToLocal(&o2, o1);
    out->l = o2.x;
    out->t = o2.y;
    out->r = (r.r - r.l) + o2.x;
    out->b = (r.b - r.t) + o2.y;
    return out;
  }
  GetRect(out);
  return out;
}

// @ 0x00829770
inline cPropLayout::cPropLayout()
: mBusy(false), mMoved(false), mPending(false), mOffset(0.0f), m10(0) {}

// Force the inline definitions below to be emitted as shared COMDATs (not duplicate strong definitions).
// Never called; it only gives the compiler an odr-use of each function.
void SPUIHelpers_ForceEmit_0082()
{
    ::new ((void*)0) cPropLayout;
    PropRefVec* p = (PropRefVec*)0;
    p->operator=(*p);
    C25c* c = (C25c*)0;
    c->Do(0);
    Handler* h = (Handler*)0;
    h->Func1(0, 0, 0, 0);
    h->Func2(0, 0, 0, 0);
    h->Reset();
    ::new ((void*)0) cSPUIRotateEffect_;
    ((cSPUIRotateEffect_*)0)->UpdateTransform(0, 0, 0.0f);
    ((SFV*)0)->Destroy();
    UninitCopyRefs_00829110(RefIter_00829110(0), RefIter_00829110(0), RefIter_00829110(0));
    FUN_008074a0(0);
    FUN_00807690(0, 0);
    FUN_008076f0(0);
}

static __forceinline void ReleaseWindow(AutoRefWin& ref)
{
    if (ref.p) {
        UIWindowInterface* const old = ref.p;
        ref.p = 0;
        old->Release();
    }
}

// @ 0x008297b0
// Follow the mouse, and move the window back to the parent it was taken from once it has its old width again.
void cPropLayout::Tick()
{
    bool active;
    if (m10) {
        active = m10->IsDragging();
    } else {
        UIWindowInterface* const focus = SP_WindowManager()->GetFocus(1);
        active = Contains(m28, focus) != 0;
    }
    UpdateLayout(active);
    if (mPending) {
        mMoved = false;
        UIWindowInterface* const parent = m28->GetParent();
        float delta;
        {
            WindowAreaVec4 tmp;
            const WindowAreaVec4* const current = ComputeWindowArea(&tmp, m28);
            delta = mOffset - (current->z - current->x);
        }
        if (m30.p && parent != m30.p) {
            if (!(fabsf(delta) < 0.1f)) return;
            UIRectangleF area;
            area = *reinterpret_cast<const UIRectangleF*>(m28->GetArea());
            EA::Point2DT<float> topLeft(area.l, area.t);
            EA::Point2DT<float> bottomRight(area.r, area.b);
            topLeft = AsIWindow(parent)->WindowToScreen(topLeft);
            bottomRight = AsIWindow(parent)->WindowToScreen(bottomRight);
            parent->RemoveWindow(m28);
            AutoRefGet(m30)->AddWindow(m28);
            topLeft = AsIWindow(m30.p)->ScreenToWindow(topLeft);
            bottomRight = AsIWindow(m30.p)->ScreenToWindow(bottomRight);
            area = UIRectangleF(topLeft.x, topLeft.y, bottomRight.x, bottomRight.y);
            m28->SetAreaRect(&area.l);
            ReleaseWindow(m30);
        } else {
            ReleaseWindow(m30);
        }
        mPending = false;
    }
}

// @ 0x00829a70
// cPropLayout scalar deleting destructor (implicit): emitted with the vtable by cPropLayout::cPropLayout above

// @ 0x00829ad0 ??4PropRefVec@@QAEAAV0@ABV0@@Z
__declspec(noinline) PropRefVec& PropRefVec::operator=(const PropRefVec& x)
{
    typedef VectorCopy::Iterator<IRef*> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_00829110(IRef**, IRef**, IRef**, VectorCopy::Tag); // 0x00829110

    if (&x != this) {
        const unsigned n = x.mpEnd - x.mpBegin;
        if (n > unsigned(mpCap - mpBegin)) {
            IRef** data = DoAllocateAndCopy(n, x.mpBegin, x.mpEnd);
            DoDestroy(mpBegin, mpEnd);
            if (VectorCopy::ownsStorage(mpBegin))
                operator delete[](mpBegin);
            mpBegin = data;
            mpCap = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            CopyRefsRange(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            IRef** dest = mpEnd;
            IRef** last = x.mpEnd;
            IRef** first = x.mpBegin + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            UninitializedCopy_00829110(first, last, dest, VectorCopy::Tag());
        } else {
            IRef** tail = CopyRefsRange(x.mpBegin, x.mpEnd, mpBegin);
            DoDestroy(tail, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x00829bc0
inline void Handler::Func1(ObjT1* a, uint32_t b, ObjT1* c, uint32_t d)
{
  mPtr28 = a;
  AsRefVec(mVec) = *AsRefVec(b);
  mPtr2c = c;
  m10 = d;
}

// @ 0x00829c50
typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> RefVec_00e25bd0;
typedef EA::AutoRefCount_s004b_5690<SP::cPropertyList_s004b_5690> RefPtr_004b6000;
typedef eastl::vector_s004b_5690<RefPtr_004b6000, eastl::sp_vector_allocator_s004b_5690> RefVec_004b6000;
struct il2c_vc0_s00829c50 {
    virtual void s0();
};
struct il2c_vc1_s00829c50 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2_s00829c50 {
    virtual void s0();
};
struct il2c_vc3_s00829c50 {
    virtual void s0();
};
struct il2c_vc4_s00829c50 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5_s00829c50 {
    virtual void s0();
};
struct il2c_vc6_s00829c50 {
    virtual void s0();
    virtual void s1();
};

struct il2c_m1_00829c50 {
    __forceinline void f(int& a4, int a8) {
        int t1019;
        int t1020;
        int t1026;
        int t1029;
        int t1033;
        int t1034;
        int t1037;
        int t1041;
        int t1048;
        t1019 = (int)(*(int*)((char*)this + 4));
        t1020 = (int)(*(int*)((char*)this));
        ((RefVec_00e25bd0*)this)->erase((EA::AutoRefCount<EA::Trace::ILogReporter>*)t1020, (EA::AutoRefCount<EA::Trace::ILogReporter>*)t1019);
        t1026 = (int)((int)(a8));
        *(int*)&(a4) = (int)(t1026);
        if (t1026 != (int)0) {
            t1029 = (int)(t1026);
            ((il2c_vc2_s00829c50*)(t1029))->s0();
        }
        t1033 = (int)(*(int*)((char*)((int)this) + 4));
        do {
            if ((unsigned int)(t1033) < (unsigned int)*(int*)((char*)((int)this) + 8)) {
                t1034 = (int)(t1033 + (int)4);
                *(int*)((char*)((int)this) + 4) = (int)(t1034);
                if (t1033 != (int)0) {
                    *(int*)((char*)(t1033)) = (int)(t1026);
                    if (t1026 == (int)0) {
                        break;
                    }
                    t1037 = (int)(t1026);
                    ((il2c_vc3_s00829c50*)(t1037))->s0();
                }
            } else {
                t1041 = (int)((int)&a4);
                ((RefVec_004b6000*)this)->DoInsertValue((RefPtr_004b6000*)t1033, *(const RefPtr_004b6000*)t1041);
                t1026 = (int)((int)(a4));
            }
            if (t1026 != (int)0) {
                t1048 = (int)(t1026);
                ((il2c_vc4_s00829c50*)(t1048))->s1();
            }
        } while (0);
    }
};

inline void Handler::Func2(ObjT1* a, ObjT1* b, ObjT1* c, uint32_t d)
{
    int t1003;
    int t1004;
    int t1006;
    int t1009;
    int t1015;
    int t1052;
    int t1053;
    int t1056;
    int t1062;
    int t1066;
    int t1070;
    int t1074;
    t1003 = (int)this;
    t1004 = (int)(*(int*)((char*)(t1003) + 40));
    _ReadWriteBarrier();
    t1006 = (int)a;
    if (t1006 != t1004) {
        _ReadWriteBarrier();
        if (t1006 != (int)0) {
            t1009 = (int)(t1006);
            ((il2c_vc0_s00829c50*)(t1009))->s0();
        }
        *(int*)((char*)(t1003) + 40) = (int)(t1006);
        if (t1004 != (int)0) {
            t1015 = (int)(t1004);
            ((il2c_vc1_s00829c50*)(t1015))->s1();
        }
    }
    ((il2c_m1_00829c50*)((int)(t1003 + (int)20)))->f((int&)a, (int)b);
    t1052 = (int)(*(int*)((char*)(t1003) + 44));
    t1053 = (int)c;
    if (t1053 != t1052) {
        if (t1053 != (int)0) {
            t1056 = (int)(t1053);
            ((il2c_vc5_s00829c50*)(t1056))->s0();
        }
        *(int*)((char*)(t1003) + 44) = (int)(t1053);
        if (t1052 != (int)0) {
            t1062 = (int)(t1052);
            ((il2c_vc6_s00829c50*)(t1062))->s1();
            t1066 = (int)d;
            *(int*)((char*)(t1003) + 16) = (int)(t1066);
            return;
        }
        t1070 = (int)d;
        *(int*)((char*)(t1003) + 16) = (int)(t1070);
        return;
    }
    t1074 = (int)d;
    *(int*)((char*)(t1003) + 16) = (int)(t1074);
    return;
}

// @ 0x00829d30
inline void Handler::Reset()
{
  if (mPtr30.mpObject) {
    ObjT1* pObj = (ObjT1*)mPtr28.mpObject->m4();
    if (pObj != mPtr30.mpObject) {
      pObj->m55(mPtr28.mpObject);
      mPtr30.mpObject->m54(mPtr28.mpObject);
      mPtr30 = (ObjT1*)0;
    }
  }
  m10 = 0;
  mPtr28 = (ObjT1*)0;
  mVec.erase(mVec.mpBegin, mVec.mpEnd);
  mPtr2c = (ObjT1*)0;
  mPtr30 = (ObjT1*)0;
}

// @ 0x00829dd0
inline cSPUIRotateEffect_::cSPUIRotateEffect_()
: mRotStartAngle(0.0f) {
}

// @ 0x00829f30
inline void cSPUIRotateEffect_::UpdateTransform(int unused, Mat* pMat, float t)
{
  int n = 0;
  int axis;
  if (fabs(mRotAxisX) > kRotEps) { axis = 0; n = 1; }
  if (fabs(mRotAxisY) > kRotEps) { axis = 1; ++n; }
  if (fabs(mRotAxisZ) > kRotEps) { axis = 2; ++n; }
  if (n > 1) axis = 3;
  if (n <= 0) return;
  float a = (mRotAngle * t + mRotStartAngle) * kDeg2Rad;
  switch (axis) {
    case 0: ((Mat4*)pMat)->RotateX(a); return;
    case 1: ((Mat4*)pMat)->RotateY(a); return;
    case 2: ((Mat4*)pMat)->RotateZ(a); return;
    case 3: ((::CM*)pMat)->SetRotationAtLeast2((float*)&mRotAxisX, a); return;
  }
}

struct Object_0082a040 {
    virtual ~Object_0082a040();
};
struct Counted_0082a040 {
    int mnRefCount;   // +0x08
    Counted_0082a040() : mnRefCount(0) {}
    virtual ~Counted_0082a040() {}
};
struct Target_0082a040 {
    virtual int AddRef();
    virtual int Release();
};
struct Ref_0082a040 {
    Target_0082a040* mpObject;
    Ref_0082a040(Target_0082a040* p = 0) : mpObject(p)
    {
        if (p)
            p->AddRef();
    }
    ~Ref_0082a040()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct LayoutRef_0082a040 {
    cSPUILayout* mpObject;
    LayoutRef_0082a040() : mpObject(0) {}
    ~LayoutRef_0082a040()
    {
        if (mpObject)
            mpObject->Release();
    }
    LayoutRef_0082a040& operator=(cSPUILayout* p)
    {
        cSPUILayout* const old = mpObject;
        if (p != old) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct SFV_0082a040 : Object_0082a040, Counted_0082a040 {
    LayoutRef_0082a040 mLayout;   // +0x0c
    Ref_0082a040 m10;   // +0x10
    Ref_0082a040 m14;   // +0x14
    Ref_0082a040 m18;   // +0x18
    Ref_0082a040 m1c;   // +0x1c
    Ref_0082a040 m20;   // +0x20
    SFV_0082a040();
    virtual ~SFV_0082a040();
};
// @ 0x0082a040
SFV_0082a040::SFV_0082a040()
{
    mLayout = new ("UI", 0, 0, 0, 0) cSPUILayout();
}

// @ 0x0082a0d0
inline void SFV::Destroy()
{
  if (m20.mpObject) m20.mpObject->m1();
  if (m1c.mpObject) m1c.mpObject->m1();
  if (m18.mpObject) m18.mpObject->m1();
  if (m14.mpObject) m14.mpObject->m1();
  if (m10.mpObject) m10.mpObject->m1();
  if (mLayout) ((ObjT1*)mLayout)->m2();
  vtbl1 = (ObjT1*)g_13ec458;
  vtbl0 = (ObjT1*)vtbl_cEditorResource;
}

// @ 0x0082a140
__declspec(noinline) bool SFV::Create(int a, bool b, unsigned c)
{
    cSPUILayout* layout = mLayout;
    Key key;
    key.mInstance = a;
    key.mType = 0x510a95b;
    key.mGroup = 0x40464100;
    if (layout->Init(key, true, 0)) {
        m10 = LayoutFindObjT1(mLayout, 0x4ab5e60, false);
        m14 = LayoutFindObjT1(mLayout, 0x4ab5e50, true);
        m18 = LayoutFindObjT1(mLayout, 0x580a910, true);
        m1c = LayoutFindObjT1(mLayout, 0x4ab5e70, true);
        m20 = m1c.mpObject ? static_cast<ScrollBar*>(m1c.mpObject->m3(0x2ef0c885)) : 0;

        if (!m10.mpObject || !m14.mpObject || !m18.mpObject || !m1c.mpObject || !m20.mpObject) {
            mLayout->Shutdown(true);
        } else {
            m20.mpObject->m9(0, 0);

            UIRectangle* p14 = m14.mpObject->m14();
            UIRectangle client;
            client.left = p14->left;
            client.top = p14->top;
            client.right = p14->right;
            client.bottom = p14->bottom;

            UIRectangle* p1c_ptr = m1c.mpObject->m14();
            UIRectangle r1c;
            r1c.left = p1c_ptr->left;
            r1c.top = p1c_ptr->top;
            r1c.right = p1c_ptr->right;
            r1c.bottom = p1c_ptr->bottom;

            UIRectangle view;
            view.left = 0.0f;
            view.top = 0.0f;
            view.right = client.right - client.left;
            view.bottom = client.bottom - client.top;
            m18.mpObject->m27(&view);

            m28 = client.left;
            m2c = client.top;

            UIRectangle* p10 = m10.mpObject->m14();
            m34 = (p10->bottom - p10->top) - client.bottom;
            p10 = m10.mpObject->m14();
            m30 = (p10->right - p10->left) - r1c.right;
            m38 = r1c.left - client.right;
            m3c = 0;
            m40 = 0;

            m10.mpObject->m43(0);
            m14.mpObject->m43(0);
            m18.mpObject->m43(0);

            mLayout->SetParentWin(0, false, 0x5b598fa);
            m44 = b ? 0xc1 : 0x80;
            m10.mpObject->m65(this);
            m24 = reinterpret_cast<UIScrollHost*>(c);
            return true;
        }
    }
    return b;
}

struct il2c_vc0_82a450 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};

// @ 0x0082a450
extern "C" void __fastcall FUN_0082a450(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1009;
    int t1010;
    int t1015;
    int t1016;
    int t1019;
    int t1023;
    int t1024;
    int t1030;
    int t1036;
    int t1042;
    int t1048;
    int t1054;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 16));
    t1009 = (int)((il2c_vc0_82a450*)(t1003))->s4();
    if (t1009 != (int)0) {
        t1010 = (int)(*(int*)((char*)(t1002) + 16));
        t1015 = (int)((il2c_vc1*)(t1010))->s4();
        t1016 = (int)(*(int*)((char*)(t1002) + 16));
        t1019 = (int)(t1015);
        ((il2c_vc2*)(t1019))->s55((int)(t1016));
    }
    t1023 = (int)(*(int*)((char*)(t1002) + 16));
    t1024 = (int)((int)0);
    if (t1023 != t1024) {
        *(int*)((char*)(t1002) + 16) = (int)(t1024);
        ((il2c_vc3*)(t1023))->s1();
    }
    t1030 = (int)(*(int*)((char*)(t1002) + 20));
    if (t1030 != t1024) {
        *(int*)((char*)(t1002) + 20) = (int)(t1024);
        ((il2c_vc4*)(t1030))->s1();
    }
    t1036 = (int)(*(int*)((char*)(t1002) + 24));
    if (t1036 != t1024) {
        *(int*)((char*)(t1002) + 24) = (int)(t1024);
        ((il2c_vc5*)(t1036))->s1();
    }
    t1042 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1042 != t1024) {
        *(int*)((char*)(t1002) + 28) = (int)(t1024);
        ((il2c_vc6*)(t1042))->s1();
    }
    t1048 = (int)(*(int*)((char*)(t1002) + 32));
    if (t1048 != t1024) {
        *(int*)((char*)(t1002) + 32) = (int)(t1024);
        ((il2c_vc7*)(t1048))->s1();
    }
    t1054 = (int)(*(int*)((char*)(t1002) + 12));
    ((cSPUILayout*)(t1054))->Shutdown((bool)((int)1));
    return;
}

// 0x0082a450: not byte-exact; the byte-exact version is the lifted one in match/slices/s0082a450/s0082a450.cpp
void SFV::Shutdown()
{
    if (m10.mpObject) {
        ObjT1* pObj = m10.mpObject->m4();
        if (pObj) pObj->m55(m10.mpObject);
    }
    m10 = 0;
    m14 = 0;
    m18 = 0;
    m1c = 0;
    m20 = 0;
    mLayout->Shutdown(true);
}

// @ 0x0082a4e0
float SFV::GetScrollOffset()
{
    UIRectangle* r = m1c->m14();
    return (r->right - r->left) + m38;
}

// Lays a scroll frame out again: view and scrollbar rectangles, content height, page position and scrollbar range.
namespace port_0082a500 {
using EA::UTFWin::IWindow;
inline float Width(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
struct RectF : EA::RectT<float> {
    RectF(float fLeft, float fTop, float fRight, float fBottom) { mLeft = fLeft; mTop = fTop; mRight = fRight; mBottom = fBottom; }
    RectF(const EA::RectT<float>& other) { mLeft = other.mLeft; mTop = other.mTop; mRight = other.mRight; mBottom = other.mBottom; }
    RectF(const RectF& other) { mLeft = other.mLeft; mTop = other.mTop; mRight = other.mRight; mBottom = other.mBottom; }
    float Width() const { return mRight - mLeft; }
    float Height() const { return mBottom - mTop; }
    bool IsEmpty() const { return mLeft == mRight || mTop == mBottom; }
    void Offset(float fX, float fY)
    {
        mLeft += fX;
        mTop += fY;
        mRight += fX;
        mBottom += fY;
    }
    void Grow(float fLeft, float fTop, float fRight, float fBottom)
    {
        mLeft -= fLeft;
        mTop -= fTop;
        mRight += fRight;
        mBottom += fBottom;
    }
};
struct IContent {
    virtual float GetHeight(float fWidth);
};
struct IScrollBar {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void SetValue(int nValue, bool bNotify);
    virtual int GetValue();
    virtual void SetMin(int nMin, bool bNotify);
    virtual int GetMin();
    virtual void SetMax(int nMax, bool bNotify);
    virtual int GetMax();
    virtual void SetPage(int nPage, bool bNotify);
};
RectF __cdecl CalcBounds(IWindow* pWindow, bool bChildren, bool bVisible);   // 0x00e36670

struct ScrollFrame {
    int       mPad00[4];
    IWindow*  mpFrame;                                                       // +0x10
    IWindow*  mpClip;                                                        // +0x14
    IWindow*  mpPage;                                                        // +0x18
    IWindow*  mpBar;                                                         // +0x1c
    void*     mpPad20;
    IContent* mpContent;                                                     // +0x24
    float     mMarginLeft, mMarginTop, mMarginRight, mMarginBottom;          // +0x28
    float     mBarGap;                                                       // +0x38
    int       mRange;                                                        // +0x3c
    int       mVisible;                                                      // +0x40
    void UpdateVertical(bool bReset);
};

// @ 0x0082a500
void ScrollFrame::UpdateVertical(bool bReset)
{
    const RectF frame(mpFrame->GetPhysicalArea());
    RectF view(frame);
    view.Offset(-view.mLeft, -view.mTop);
    view.Grow(-mMarginLeft, -mMarginTop, -mMarginRight, -mMarginBottom);
    RectF bar(view);
    bar.mLeft = bar.mRight - Width(mpBar->GetPhysicalArea());
    mpBar->SetPhysicalArea(bar);

    float fHeight, fNarrow;   // content height without and with the scrollbar
    if (mpContent) {
        fHeight = mpContent->GetHeight(view.Width());
        fNarrow = mpContent->GetHeight(view.Width() - bar.Width() - mBarGap);
    } else {
        const RectF bounds = CalcBounds(mpPage, true, true);
        float fTop, fBottom;
        if (bounds.IsEmpty()) {
            fBottom = view.mBottom;
            fTop = view.mTop;
        } else {
            fBottom = bounds.mBottom;
            fTop = bounds.mTop;
        }
        fHeight = fBottom - fTop;
        fNarrow = fHeight;
    }

    float fPage = fHeight;
    const bool bScroll = fHeight > view.Height();
    if (bScroll) {
        fPage = fNarrow;
        view.mRight -= bar.Width() + mBarGap;
    }

    IScrollBar* pBar = mpBar ? (IScrollBar*)mpBar->AsInterface((EA::COM::InterfaceId)0x2ef0c885) : 0;
    const int nRange = SseTruncToInt(fPage);
    const int nVisible = SseTruncToInt(view.Height());
    const bool bWasScrolling = (mpBar->GetFlags() & 1) != 0;
    mpBar->SetFlag(1, bScroll);
    mpClip->SetPhysicalArea(view);
    mpClip->SetFlag(0x400, bScroll);

    const EA::RectT<float>& page = mpPage->GetPhysicalArea();
    mpPage->SetPhysicalArea(RectF(page.mLeft, page.mTop, page.mLeft + view.Width(), page.mTop + fPage));

    if (bScroll && (!bWasScrolling || mRange != nRange || nVisible != mVisible)) {
        pBar->SetMin(0, true);
        mRange = nRange;
        pBar->SetMax(nRange, true);
        mVisible = nVisible;
        pBar->SetPage(nVisible, true);
        int nValue = pBar->GetValue();
        if (bReset || nValue < pBar->GetMin() || nValue > pBar->GetMax())
            nValue = pBar->GetMin();
        pBar->SetValue(nValue, true);
    } else if (bWasScrolling && (!bScroll || bReset)) {
        pBar->SetValue(pBar->GetMin(), true);
    }
    if (!bScroll) {
        pBar->SetMax(0, true);
        pBar->SetPage(0, true);
    }
    mpBar->Invalidate();
}
}  // namespace port_0082a500

// @ 0x0082a8a0
bool SFV::OnMessage(ObjT1* pSender, SpuiWindowMessage* pMsg)
{
  bool handled = false;
  switch (pMsg->mType) {
    case 0x1c:
      if (pSender == m10.mpObject) {
        ObjT1* pOther = pMsg->mArg4p;
        if (pOther != m10.mpObject)
          pOther->m66(this);
      }
      break;
    case 9: {
      int step = pMsg->mArg4 / -120;
      ScrollBar* bar = m20.mpObject;
      int delta = bar->m20() * step * 2;
      int val = bar->m10() + delta;
      m20.mpObject->m9(val, 1);
      handled = true;
      break;
    }
    case 0x1b:
      if (pSender == m10.mpObject) {
        ObjT1* pOther = pMsg->mArg4p;
        if (pOther != m10.mpObject)
          pOther->m65(this);
      }
      break;
    case 0x8ef0c8dd:
      if (pSender == m10.mpObject && pMsg->mSrc == m1c.mpObject) {
        UIRectangleF area(*reinterpret_cast<const UIRectangleF*>(m18.mpObject->m14()));
        const float delta = -(float)pMsg->mArg3 - area.t;
        area.t += delta;
        area.b += delta;
        m18.mpObject->m27(reinterpret_cast<UIRectangle*>(&area));
      }
      break;
  }
  return handled;
}


// @ 0x0082aa20
bool SFV::CreateFromName(const unsigned short* name, bool a, bool b)
{
    unsigned h = EA::Hash::FNV1_String16(reinterpret_cast<const wchar_t*>(name), 0x811c9dc5, 1);
    return Create(static_cast<int>(h), a, reinterpret_cast<unsigned&>(b));
}

// @ 0x00965670
void ButtonDrawableRadio::Destroy()
{
    IUnknown32* pObj = mImage;
    mVT0 = vtbl_ButtonDrawableRadio;
    mVT1 = ptr_01441070;
    mVT2 = ptr_01441058;
    if (pObj != 0) pObj->Release();
    mVT2 = vtbl_cEditorResource;
    mVT1 = vtbl_cEditorResource;
    mVT0 = vtbl_cEditorResource;
}

// globals this file uses, with the values the game starts with
float gRolloverMinScale = 0.0f;  // 0x01485378
cUIAllocatorObject sUIAllocator;  // 0x0164c598
extern "C" char kImageCtxVtbl = 19;  // 0x014178f4
