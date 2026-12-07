#include "sse_helpers.h"
// src/game/Spui/SPUIHelpers.cpp -- migrated from slice(s) s00965230, s00828c30, s00829bc0, s00809700, s008087f0, s00807840, s008068d0, s00805940, s00804920 by tools/migrate/rewrite.py
// Object file: Spui/SPUIHelpers.obj.  Types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/COM/IUnknown32.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWinControls/IImageDrawable.h"
#include "EA/Variant.h"
#include "cSPUILayout.h"
#include "cSPUIMessageBox.h"
#include <intrin.h>
#include <math.h>
#include <new>
#include <string.h>

using EA::Allocator::ICoreAllocator;
using EA::COM::IUnknown32;
using EA::ResourceMan::Key;
using EA::UTFWin::Image;
using EA::UTFWinControls::IImageDrawable;

// ---- forward declarations & basic geometry ----------------------------------

struct IWin;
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

struct F4 {
    float x, y, z, w;
    void Bounds(F4* a, F4* b);                                      // 0x00805530 (this = out)
};

struct Vec4 {
    float x, y, z, w;
};

struct Pt {
    float x, y;
    Pt() {}
    Pt(float ax, float ay) : x(ax), y(ay) {}
    Pt(const Pt& o) : x(o.x), y(o.y) {}
};

struct cVec2 {
    float x, y;
    cVec2(float ax, float ay) : x(ax), y(ay) {}
};

struct Rect {
    float left, top, right, bottom;
};

struct RectF {
    float l, t, r, b;
    RectF() {}
    RectF(float a, float b_, float c, float d) : l(a), t(b_), r(c), b(d) {}
    RectF(const RectF& o) : l(o.l), t(o.t), r(o.r), b(o.b) {}
    RectF& operator=(const RectF& o) { l = o.l; t = o.t; r = o.r; b = o.b; return *this; }
    Pt TopLeft() const { return Pt(l, t); }
    Pt BottomRight() const { return Pt(r, b); }
};

// ---- retail externals & globals ---------------------------------------------

extern "C" WMgr* SP_WindowManager();                                // 0x0067caa0
extern "C" cRetailTextureManager* GetTextureManager();              // 0x0067dd60
extern "C" cPropManager* SP_PropertyManager();                      // 0x0067de30
extern "C" void* InitUIAllocator(cUIAllocatorObject*);              // 0x009512b0
extern "C" void* GetUIAllocator();                                  // 0x009512c0
extern "C" void* AllocUIObject(unsigned size, int align, const char* name, void* alloc); // 0x009512d0
extern "C" ICoreAllocator* GetDefaultAllocator();                   // 0x00925cb0
extern "C" void  DeallocEAL(void*);                                 // 0x00f47380
extern "C" void* AllocEAL(unsigned size, const char* name, int, int, int, int); // 0x00f473a0
extern "C" void* dbgnew(unsigned size, const void* data, int a, int b, const char* file, int line); // 0x00f473a0
extern "C" int   AddCore(FixedAllocBin*, int, int);                 // FixedAllocationBin::AddCore
extern "C" void* SPKeyFromName(Key*, int, int, int);                // 0x0068d840
extern "C" Xform* FindWinProcByKey(int key);                        // 0x008051b0 (1-arg call site)
extern "C" void* InterfaceCastStdDrawable(void*);                   // 0x008055a0
extern "C" char  FeqRaw(const F4*, const F4*);                      // 0x008055c0
extern "C" char  CreateScrollFrameFromName(void*, void*, int);      // 0x0082aa20
extern "C" void  DestroyScrollFrameVertical();                      // 0x0082a450
extern "C" void  UpdateScrollFrameVertical();                       // 0x0082a500
extern "C" void* SPUIShader_AcquireShaderProxy();                   // 0x0082f630
extern "C" void* GetUTFManager();                                   // 0x00957f30
extern "C" char  SP_GetPropertyAsUint32Array(IUnknown32*, int, int*, int**); // 0x006a0840
extern "C" int   SP_OpenRecordAsStream(const void*, void*);         // 0x00686490
extern "C" void __fastcall Mat4RotateX(void* self, int dummy, float angle); // 0x0095eb00
extern "C" void __fastcall Mat4RotateY(void* self, int dummy, float angle); // 0x0095ec30
extern "C" void __fastcall Mat4RotateZ(void* self, int dummy, float angle); // 0x0095ed60
extern "C" void __fastcall Mat4RotateAxisAngle(void* self, int dummy, float* v, float angle); // 0x0095f5c0
extern "C" void __fastcall Mat4Scale(void* self, int dummy, float* v);      // 0x0095ea30
extern "C" void __fastcall Mat4Translate(void* self, int dummy, float* v);  // 0x0095e890
extern "C" void  GetMainWindowArea(float* out);                     // 0x00805ea0
extern "C" void  WindowAreaCB(IWin* w, void* user);
extern "C" void  UpdateRolloverFrame(IWin* w, float a, float b, float c, float d, int e, float f);
extern "C" bool  UpdateRolloverFrameB(IWin* w, float a, float b, float c, float d, int e, float f); // 0x00808d40
extern "C" void  AnchorWindowToWindow(IWin* parent, IWin* child, int flags, int zero); // 0x00807340
extern "C" char  CreateImageFromResource(const void* key, void** out, char flag, int a, int b); // 0x00806230
extern "C" char  SetWindowIconImageC(IWin* w, void* img, int idx);  // 0x00806aa0
extern "C" void  SetWindowImageC(IWin* w, const Key* image, int state); // 0x00807bb0
extern "C" double RetailFloor(double);                              // 0x011e0906 (floor)

extern float kDefaultWindowSize;                                    // 0x013ec4d0
extern unsigned char kEmptyAllocTag;                                // 0x013f6b3c
extern char kImageCtxVtbl;                                          // 0x014178f4
extern float kHalf;                                                 // 0x01471064
extern float kOne;                                                  // 0x01485720
extern float gRolloverMinScale;                                     // 0x01485378
extern F4    kIdentityQuat;                                         // 0x01544384..0x01544390
extern void* kFixedAllocVtbl;                                       // 0x01417958
extern void* kFixedAllocBaseVtbl;                                   // 0x01403934
extern void* kWinProcBaseVtbl;                                      // 0x013fa72c
extern void* kWindowTransformVtbl0;                                 // 0x014179b8
extern void* kWindowTransformVtbl1;                                 // 0x0141799c
extern void* kCallbackWinProcVtbl0;                                 // 0x01417a68
extern void* kCallbackWinProcVtbl1;                                 // 0x01417a4c
extern void* kBtnRadioVtbl0;                                        // 0x014178b0
extern void* kBtnRadioVtbl1;                                        // 0x01417874
extern void* kBtnRadioVtbl2;                                        // 0x0141785c
extern void* kBtnStdVtbl0;                                          // 0x0141788c
extern ICoreAllocator* sBackingAllocator;                           // 0x0164c4b8
extern cUIAllocatorObject sUIAllocator;                             // 0x0164c598
extern int   gWindowNodeOffset;                                     // 0x01440aec
extern uint8_t  sModalFlag894;                                      // 0x0164c894
extern uint8_t  sModalFlag895;                                      // 0x0164c895
extern uint8_t  sModalFlag896;                                      // 0x0164c896
extern uint32_t sModalWin898;                                       // 0x0164c898
extern uint32_t sModalWin89c;                                       // 0x0164c89c
extern uint32_t sModalWin8a0;                                       // 0x0164c8a0
extern char kDataTag13f6b3c;                                        // 0x013f6b3c
extern char kAllocFileName[];                                       // 0x013ebb38
extern char sSfvVtbl0;                                              // 0x0141a0f4
extern char sSfvVtbl1;                                              // 0x0141a0e4
extern char sSfvBase1Vtbl;                                          // 0x013ec458
extern "C" char vtbl_ButtonDrawableRadio[];                         // 0x01441088
extern "C" char ptr_01441070[];                                     // 0x01441070
extern "C" char ptr_01441058[];                                     // 0x01441058
extern "C" char vtbl_GmeEditorResBase[];                            // 0x013eb938

static ICoreAllocator* sFallbackAllocator;

void* operator new(unsigned size, const char* name, int a, int b, int c, int d);

#pragma intrinsic(fabs)
static __forceinline float AbsF(float x) { return static_cast<float>(fabs(static_cast<double>(x))); }

// ---- ref-counting smart pointers --------------------------------------------

template <class T>
struct Ref {
    T* p;
    Ref() : p(0) {}
    Ref(T* q) : p(q) { if (p) p->AddRef(); }
    ~Ref() { if (p) p->Release(); }
    Ref& operator=(T* q) {
        if (q != p) {
            T* old = p;
            if (q) q->AddRef();
            p = q;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return p; }
    operator T*() const { return p; }
    T** AsPPTypeParam() { *this = 0; return &p; }
};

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
    void   Hc0(int);
    void   ScreenToWindow(float, float, float*, float*);            // 0x00813040
    void   Hb0();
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
    virtual IWin* GetMainWindow();                                  // +0x04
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
    virtual IWin* GetFocus(int);                                    // +0x48
    virtual void  SetFocus(void*, IWin*);                           // +0x4c
    virtual void  s20();                                            // +0x50
    virtual void  s21();                                            // +0x54
    virtual void  s22();                                            // +0x58
    virtual void  s23();                                            // +0x5c
    virtual void  s24();                                            // +0x60
    virtual void  s25();                                            // +0x64
    virtual void  s26();                                            // +0x68
    virtual void  s27();                                            // +0x6c
    virtual void  s28();                                            // +0x70
    virtual void  s29();                                            // +0x74
    virtual void  EndModalWindow(EA::UTFWin::IWindow*, int);        // +0x78
    virtual void  s31();                                            // +0x7c
    virtual void  s32();                                            // +0x80
    virtual IWin* GetFrontModal();                                  // +0x84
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
    virtual void Measure(RectF* out, int a, int b);                 // +0x20
};

struct ILayoutProcView {
    virtual void AddRef();                                          // +0x00
    virtual void Release();                                         // +0x04
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void AdjustArea(Vec4* parentArea, Vec4* out);           // +0x14
};

struct IParentContainer {
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
    virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18();
    virtual void Place(int a, IWin* w);                             // +0x4c
};

struct IProgressTarget {
    virtual void s0();
    virtual void SetPercent(float value);                           // +0x04
};

struct ICanvas2D {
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
    int GetHeight();                                                // 0x008332d0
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

struct ImgHelper {
    ITextureRef* UI_Image_Image(void*);                             // 0x008333b0
    Image* UI_Image_Image2(ITextureRef*, int, int, float, float, float, float, int); // 0x009579f0
};

struct AllocHelper {
    void* GetAllocator();                                           // 0x007f54d0
};

struct AllocFlagged {
    uint32_t mField0;
    uint8_t  mFlags;                                                // +0x04
};

struct CtxHelper {
    void* mVtbl;
    void** mpOut;
    void* mFlag;
    uint32_t mExtra[4];

    void InitCtx();                                                 // 0x00833790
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
    void SetText(void*, IWin*, void*);                              // 0x00835ed0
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

struct IWin {
    virtual int   AddRef();                                         // +0x00 (slot 0)
    virtual int   Release();                                        // +0x04 (slot 1)
    virtual void  s02();                                            // +0x08 (slot 2)
    virtual void* Cast(uint32_t iid);                               // +0x0c (slot 3)
    virtual IWin* GetParent();                                      // +0x10 (slot 4)
    virtual IParentContainer* GetContainer();                       // +0x14 (slot 5)
    virtual void  s06();                                            // +0x18 (slot 6)
    virtual uint32_t GetControlID();                                // +0x1c (slot 7)
    virtual uint32_t GetCommandID();                                // +0x20 (slot 8)
    virtual void  s09();                                            // +0x24 (slot 9)
    virtual uint32_t GetFlags();                                    // +0x28 (slot 10)
    virtual void  s11();                                            // +0x2c (slot 11)
    virtual uint32_t GetShadeColor();                               // +0x30 (slot 12)
    virtual Vec4* GetRealArea();                                    // +0x34 (slot 13)
    virtual Vec4* GetArea();                                        // +0x38 (slot 14)
    virtual void  s15();                                            // +0x3c (slot 15)
    virtual int   GetStyleId();                                     // +0x40 (slot 16)
    virtual void  s17();                                            // +0x44 (slot 17)
    virtual void  s18();                                            // +0x48 (slot 18)
    virtual MatContainer* GetSPMaterial();                          // +0x4c (slot 19)
    virtual void  SetControlID(int);                                // +0x50 (slot 20)
    virtual void  SetCommandID(int);                                // +0x54 (slot 21)
    virtual void  s22();                                            // +0x58 (slot 22)
    virtual void  SetShadeColor(int);                               // +0x5c (slot 23)
    virtual void  SetArea(const Vec4*);                             // +0x60 (slot 24)
    virtual void  SetLocation(float, float);                        // +0x64 (slot 25)
    virtual void  SetSize(float, float);                            // +0x68 (slot 26)
    virtual void  SetAreaRect(const float*);                        // +0x6c (slot 27)
    virtual void  SetLocation2(float, float);                       // +0x70 (slot 28)
    virtual void  s29();                                            // +0x74 (slot 29)
    virtual void  s30();                                            // +0x78 (slot 30)
    virtual void  SetFlag(int, int);                                // +0x7c (slot 31)
    virtual void  s32();                                            // +0x80 (slot 32)
    virtual void  s33();                                            // +0x84 (slot 33)
    virtual void  s34();                                            // +0x88 (slot 34)
    virtual void  SetShader(IUnknown32*);                           // +0x8c (slot 35)
    virtual void  Invalidate();                                     // +0x90 (slot 36)
    virtual void  s37();                                            // +0x94 (slot 37)
    virtual void  InvalidateTransform();                            // +0x98 (slot 38)
    virtual void  s39();                                            // +0x9c (slot 39)
    virtual void  s40();                                            // +0xa0 (slot 40)
    virtual void  s41();                                            // +0xa4 (slot 41)
    virtual IWin* GetDrawable();                                    // +0xa8 (slot 42)
    virtual void  SetFillColor(int);                                // +0xac (slot 43)
    virtual void  SetDrawable(void*);                               // +0xb0 (slot 44)
    virtual IWinOwner* GetOwnerByID(uint32_t id);                   // +0xb4 (slot 45)
    virtual void  SetUserData(uint32_t id, void* obj);              // +0xb8 (slot 46)
    virtual void  s47();                                            // +0xbc (slot 47)
    virtual Pt*   ToScreen(Pt* out, Pt pt);                         // +0xc0 (slot 48)
    virtual Pt*   ToLocal(Pt* out, Pt pt);                          // +0xc4 (slot 49)
    virtual void  s50();                                            // +0xc8 (slot 50)
    virtual void  GetChildrenBegin(ChildNode** out);                // +0xcc (slot 51)
    virtual ChildNode** GetChildrenEnd(ChildNode** out);            // +0xd0 (slot 52)
    virtual void  s53();                                            // +0xd4 (slot 53)
    virtual void  AddWindow(IWin*);                                 // +0xd8 (slot 54)
    virtual void  RemoveWindow(IWin*);                              // +0xdc (slot 55)
    virtual void  s56();                                            // +0xe0 (slot 56)
    virtual void  s57();                                            // +0xe4 (slot 57)
    virtual void  BringToFront(IWin*);                              // +0xe8 (slot 58)
    virtual void  s59();                                            // +0xec (slot 59)
    virtual IWin* FindWindowByID(int id, int recurse);              // +0xf0 (slot 60)
    virtual void  s61();                                            // +0xf4 (slot 61)
    virtual bool  ContainsWindow(IWin*);                            // +0xf8 (slot 62)
    virtual void  s63();                                            // +0xfc (slot 63)
    virtual void  s64();                                            // +0x100 (slot 64)
    virtual IWin* AddWinProc(void*);                                // +0x104 (slot 65)
    virtual void  RemoveWinProc(void*);                             // +0x108 (slot 66)
    virtual IWin* GetNextWinProc(void*);                            // +0x10c (slot 67)
};

struct cButtonWin {
    virtual void  s00();                                            // +0x00
    virtual void  s01();                                            // +0x04
    virtual void  s02();                                            // +0x08
    virtual void* Cast(uint32_t iid);                               // +0x0c
    virtual IWin* ToWindow();                                       // +0x10
    virtual void  s05();                                            // +0x14
    virtual void  GetIdealSize(Vec4* out, int a, int b);            // +0x18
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
    IWin  mWin;                                                     // +0x04
    WindowObj* UI_Window_Window();                                  // 0x00962a10
};

struct WinTextObj {
    uint32_t mHeader[0x83];                                         // +0x00..+0x20b
    cButtonWin mText;                                               // +0x20c
    WinTextObj* UI_WinText_WinText();                               // 0x00989000
};

struct WinButtonObj {
    uint32_t mHeader[0x83];                                         // +0x00..+0x20b
    cButtonWin mButton;                                             // +0x20c
    WinButtonObj* UI_WinButton_WinButton();                         // 0x00966f90
};

struct StdDrawObj {
    uint32_t mHeader[3];                                            // +0x00..+0x0b
    IStdDrawable mDrawable;                                         // +0x0c
    StdDrawObj* ctor();                                             // 0x00988420
};

struct ImgDrawObj {
    virtual void AddRef();                                          // +0x00
    virtual void Release();                                         // +0x04
    uint32_t mHeader[2];                                            // +0x04..+0x0b
    IImageDrawable mDrawable;                                       // +0x0c
    ImgDrawObj* ctor();                                             // 0x0097d8d0
};

struct ButtonDrawObj {
    void* mVt0;                                                     // +0x00
    void* mVt1;                                                     // +0x04
    uint32_t mRefCount;                                             // +0x08
    void* mVt2;                                                     // +0x0c
    ButtonDrawObj* ctor();
};

struct ButtonDrawDispatch {
    virtual void s0();
    virtual void Release(int);                                      // +0x04
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void SetImage(void* img, int idx);                      // +0x14
};

struct ScrollCtor {
    SFV* ctor();                                                    // 0x0082a040
};

struct ObjDtor {
    void dtor();
};

struct FixedAllocBin {
    uint32_t mHeader[4];                                            // +0x00..+0x0f
    void* mpFreeHead;                                               // +0x10
    void* ctor(int, int, int, int, int, void*, void*, int);
};

union ChunkHeader {
    int idx;
    void* next;
};

struct FixedAlloc {
    void* mpVtbl;                                                   // +0x00
    FixedAllocBin* mBins[0x9e];                                     // +0x04
    void FixedFree(ChunkHeader* p, int flags);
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
    void Update(void* a, void* b);
};

struct CallbackWinProc {
    uint32_t mHeader[3];                                            // +0x00..+0x0b
    int mCallback;                                                  // +0x0c
};

struct RectOps {
    char IsEmpty();                                                 // 0x0064e6b0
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
extern "C" IResourceManager* GetResourceManager();                  // 0x008de1a0

struct RolloverSlot {
    int idx;
    int flags;
    float fx, fy;
};

static __forceinline void AnchorTo(IWin* parent, IWin* child, int f)
{
    AnchorWindowToWindow(parent, child, f, 0);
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
extern AppOuter* sAppInstance;                                      // 0x015fd918

struct AutoRefIWin {
    IWin* p;
    AutoRefIWin& operator=(IWin* q);                                // 0x00b5f950
};

struct TraverseNode {
    TraverseNode* mpNext;
    TraverseNode* mpPrev;
    IWin* mpValue;
};

struct FixedPool0080 {
    void* mpHead;
    void* mpReserved;
    void* mpNext;
    void* mpCapacity;
    unsigned mnNodeSize;
};

struct FixedList008097 {
    TraverseNode* mpNext;
    TraverseNode* mpPrev;
    FixedPool0080 mPool;
    char mBuffer[0x600];
};

extern "C" void* __fastcall FixedListCtor00809670(FixedList008097* self); // 0x00809670
extern "C" void  __fastcall FixedListFreeNodes0080(FixedList008097* self); // 0x00a222c0

static __forceinline IWin* ChildNodeToWindow(ChildNode* node)
{
    return reinterpret_cast<IWin*>(reinterpret_cast<char*>(node) + gWindowNodeOffset);
}

static __forceinline TraverseNode* listAlloc008097(FixedList008097* l)
{
    FixedPool0080* p = &l->mPool;
    if (p->mpHead) {
        TraverseNode* n = static_cast<TraverseNode*>(p->mpHead);
        p->mpHead = n->mpNext;
        return n;
    }
    return static_cast<TraverseNode*>(dbgnew(p->mnNodeSize, &kDataTag13f6b3c, 0, 0,
                                             kAllocFileName, 0xd1));
}

static __forceinline void listPush008097(FixedList008097* l, IWin* v)
{
    TraverseNode* n = listAlloc008097(l);
    n->mpValue = v;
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
        DeallocEAL(n);
    } else {
        n->mpNext = static_cast<TraverseNode*>(l->mPool.mpHead);
        l->mPool.mpHead = n;
    }
}

struct IWinObj {
    virtual void Fn0(IWin* w);                                      // +0x00
    virtual void Fn4(IWin* w, void* arg);                           // +0x04
};

struct HelperObj {
    void** vt;                                                      // +0x00
    IWinObj* m4;                                                    // +0x04
    AutoRefIWin m8;                                                 // +0x08
    AutoRefIWin mC;                                                 // +0x0c
    void Fn(IWin* w, void* arg);
};

struct IdRange {
    unsigned* ids;
    unsigned count;
};

__declspec(noinline) void __cdecl ClearTextSelection(IWin* self);   // 0x00809ff0
extern AutoRefIWin sMsgBoxObj;                                      // 0x0164c8f8
extern IWin*       sModalWin;                                       // 0x0164c890

// ---- ScrollFrameVertical & cPropLayout types --------------------------------

struct ObjT1 {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void* m3(unsigned id);
    virtual ObjT1* m4();
    virtual void m5();  virtual void m6();  virtual void m7();  virtual void m8();  virtual void m9();
    virtual int m10();
    virtual void m11(); virtual void m12(); virtual void m13();
    virtual Rect* m14();
    virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19();
    virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24();
    virtual void m25(); virtual void m26();
    virtual void m27(Rect* area);
    virtual void m28(); virtual void m29(); virtual void m30();
    virtual void m31(int a, int b);
    virtual void m32(); virtual void m33(); virtual void m34(); virtual void m35(); virtual void m36();
    virtual void m37(); virtual void m38(); virtual void m39(); virtual void m40(); virtual void m41();
    virtual void m42();
    virtual void m43(int a);
    virtual void m44(); virtual void m45(); virtual void m46(); virtual void m47(); virtual void m48();
    virtual void m49(); virtual void m50(); virtual void m51(); virtual void m52(); virtual void m53();
    virtual void m54(ObjT1*);
    virtual void m55(ObjT1*);
    virtual void m56(); virtual void m57(); virtual void m58(); virtual void m59(); virtual void m60();
    virtual void m61(); virtual void m62(); virtual void m63(); virtual void m64();
    virtual void m65(void* p);
    virtual void m66(void* p);
    virtual void m67();
};

struct ScrollBar {
    virtual void m0();  virtual void m1();  virtual void m2();
    virtual void* m3(unsigned id);
    virtual void m4();  virtual void m5();  virtual void m6();  virtual void m7();  virtual void m8();
    virtual void m9(int value, int notify);
    virtual int m10();
    virtual void m11(int value, int notify);
    virtual int m12();
    virtual void m13(int value, int notify);
    virtual int m14();
    virtual void m15(int value, int notify);
    virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19();
    virtual int m20();
    virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24();
};

struct ScrollHost {
    virtual float m0(float value);
};

struct Msg {
    ObjT1* mSrc;        // +0x00
    ObjT1* mDst;        // +0x04
    unsigned mType;     // +0x08
    int mArg1;          // +0x0c
    int mArg2;          // +0x10
    int mArg3;          // +0x14
    union { int mArg4; ObjT1* mArg4p; }; // +0x18
};

template<class T>
struct AutoRef {
    T* mpObject;
    AutoRef() {}
    T* operator->() const { return mpObject; }
    AutoRef(T* p) { mpObject = p; if (p) p->m0(); }
    AutoRef(const AutoRef<T>& o) { mpObject = o.mpObject; if (mpObject) mpObject->m0(); }
    ~AutoRef() { if (mpObject) mpObject->m1(); }
    AutoRef<T>& operator=(T* p) {
        T* pOld = mpObject;
        if (p != pOld) {
            if (p) p->m0();
            mpObject = p;
            if (pOld) pOld->m1();
        }
        return *this;
    }
};

unsigned FNV1_String16(const unsigned short* s, unsigned seed, int mode);
Rect* AccumulateBounds(Rect* out, ObjT1* node, bool a, bool b);     // 0x00e36670

struct SFV {
    volatile ObjT1* vtbl0;      // +0x00
    volatile ObjT1* vtbl1;      // +0x04
    uint32_t m8;                // +0x08
    cSPUILayout* mLayout;       // +0x0c
    AutoRef<ObjT1> m10;         // +0x10
    AutoRef<ObjT1> m14;         // +0x14
    AutoRef<ObjT1> m18;         // +0x18
    AutoRef<ObjT1> m1c;         // +0x1c
    AutoRef<ScrollBar> m20;     // +0x20
    ScrollHost* m24;            // +0x24
    float m28;                  // +0x28
    float m2c;                  // +0x2c
    float m30;                  // +0x30
    float m34;                  // +0x34
    float m38;                  // +0x38
    uint32_t m3c;               // +0x3c
    uint32_t m40;               // +0x40
    uint32_t m44;               // +0x44

    SFV();
    __declspec(noinline) bool Create(int a, bool b, unsigned c);
    void Destroy();
    float GetScrollOffset();
    bool CreateFromName(const unsigned short* name, bool a, bool b);
    void Shutdown();
    void Update(bool force);
    bool OnMessage(ObjT1* pSender, Msg* pMsg);
};

struct IRectCb {
    virtual bool IsDragging();                                      // +0x00
    virtual void GetRect(RectF* out);                               // +0x04
    virtual void SetRect(const RectF* r);                           // +0x08
};

struct AutoRefWin {
    IWin* p;
    AutoRefWin() : p(0) {}
    ~AutoRefWin() { if (p) p->Release(); }
    AutoRefWin& operator=(IWin* n);
};

class RefVec {
 public:
    IWin** mpBegin;
    IWin** mpEnd;
    IWin** mpCap;
    void*  mpAllocData[2];
    RefVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~RefVec();                                                      // 0x004b5440
    IWin** DoAllocateAndCopy(unsigned n, IWin** f, IWin** l);       // 0x00829a10
    void DoDestroy(IWin** f, IWin** l);                             // 0x00b007f0
    RefVec& operator=(const RefVec& x);
};

class cLayoutBase {
 public:
    cLayoutBase() : m4(0) {}
    virtual ~cLayoutBase() {}
    int m4;
};

class cPropLayout : public cLayoutBase {
 public:
    bool mBusy;             // +0x08
    bool mMoved;            // +0x09
    bool mPending;          // +0x0a
    float mOffset;          // +0x0c
    IRectCb* m10;           // +0x10
    RefVec mKids;           // +0x14..+0x28
    Ref<IWin> m28;          // +0x28
    Ref<IWin> m2c;          // +0x2c
    AutoRefWin m30;         // +0x30
    cPropLayout();
    static void operator delete(void* p);
    float MeasureOverflow();
    RectF* GetRect(RectF* out);
    RectF* GetRectLocal(RectF* out);
    void SetRect2(const RectF* in, bool flag);
    void ApplyRect(const RectF* r);                                 // 0x008290e0
    void UpdateLayout(bool active);
    void Tick();
};

RectF* __cdecl GetWindowArea(RectF* out, IWin* w);                  // 0x00805ef0
void __cdecl GetBoundingScreenRect(RectF* out, IWin* w, int a);     // 0x00808d20
void __cdecl UpdateMouseFocus(int a);                               // 0x00804f50
bool __cdecl Contains(IWin* a, IWin* b);                            // 0x00805150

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

static __forceinline IWin* LayoutFindWin(cSPUILayout* layout, unsigned id, bool recurse)
{
    union { EA::UTFWin::IWindow* dev; IWin* win; } u;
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

bool VisitWindowTreeDepthFirst(IWin* w, bool (*fn)(IWin*, void*), void* ctx);
char SetWindowDrawableImage(IWin* w, void* img, int stateIndex);
char SetWindowIconImage(IWin* w, int idx, void* img);
void InitButtonWindow(cButtonWin* win, int a, int b, Pt* pos, IWin* parent);
void* SetWindowSPShader(IWin* w, unsigned char flag, IUnknown32* shader);
void* GetImageFromLayout(cSPUILayout* layout, int id);
char CreateImageFromResource2(const Key* key, void** out, char flag, int a, int b);
float* ComputeWindowBounds(float* out, IWin* w, char onlyVisible);

// ---- functions --------------------------------------------------------------

// @ 0x00804f50
void UpdateMouseFocus(int v)
{
    WMObj()->Hc0(v);
}

// @ 0x00804f80
void ScreenToWindow(float x, float y, float* outX, float* outY)
{
    WMObj()->ScreenToWindow(x, y, outX, outY);
}

// @ 0x00804fc0
namespace SPUIHelpers {
void SetWindowAlpha(EA::UTFWin::IWindow* w, float a)
{
    if (w == 0) return;
    IWin* win = reinterpret_cast<IWin*>(w);
    IWnd* p = reinterpret_cast<IWnd*>(w);
    int c = win->GetShadeColor();
    int v = a * 255.0f;
    if ((c & 0xff000000) != (v << 24)) {
        p->H5c((c & 0xffffff) | (v << 24));
        p->H90();
        win->Invalidate();
    }
}
}  // namespace SPUIHelpers

// @ 0x00805040
float GetAlpha(IWin* p)
{
    if (p != 0) {
        unsigned v = p->GetShadeColor();
        return (v >> 0x18) * 0.0039215689f;
    }
    return 1.0f;
}

// @ 0x00805080
namespace SPUIHelpers {
float GetElapsedSeconds()
{
    WMgr* wm = SP_WindowManager();
    if (wm == 0) return 0.0f;
    IWin* r = wm->GetMainWindow();
    if (r != 0) {
        Helper* self = reinterpret_cast<Helper*>(reinterpret_cast<char*>(r) - 4);
        return self->H70b();
    }
    return 0.0f;
}
}  // namespace SPUIHelpers

// @ 0x008050b0
bool WalkAll(IWin* p)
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
uint32_t WalkFind(IWin* p)
{
    if (p == 0) return 0;
    for (;;) {
        if (p->GetParent() != 0) {
            IWin* n = p->GetParent();
            uint32_t r = n->GetControlID();
            if (r != 0) {
                IWin* n2 = p->GetParent();
                return n2->GetControlID();
            }
        }
        p = p->GetParent();
        if (p == 0) return 0;
    }
}

// @ 0x00805150
bool Contains(IWin* a, IWin* b)
{
    if (a == 0) return false;
    while (b != 0) {
        if (a == b) return true;
        b = b->GetParent();
    }
    return false;
}

// @ 0x00805180
void WinB0()
{
    WMObj()->Hb0();
}

// @ 0x008051b0
static Xform* FindByKey(IWin* self, int key)
{
    IWin* n = self->GetNextWinProc(0);
    while (n != 0) {
        if (n->Cast(key) != 0) return reinterpret_cast<Xform*>(n);
        n = self->GetNextWinProc(n);
    }
    return 0;
}

// @ 0x00805200
float AttrF14(IWin* p)
{
    if (p != 0) {
        Xform* q = FindByKey(p, 0x3ec2e62);
        if (q != 0) return q->mScaleX;
    }
    return 1.0f;
}

// @ 0x00805230
float AttrF18(IWin* p)
{
    if (p != 0) {
        Xform* q = FindByKey(p, 0x3ec2e62);
        if (q != 0) return q->mScaleY;
    }
    return 1.0f;
}

// @ 0x00805260
F4* AttrP1c(IWin* p)
{
    if (p != 0) {
        Xform* q = FindByKey(p, 0x3ec2e62);
        if (q != 0) return &q->mRotation;
    }
    return &kIdentityQuat;
}

// @ 0x00805290
float AttrF0c(IWin* p)
{
    if (p != 0) {
        Xform* q = FindByKey(p, 0x3ec2e62);
        if (q != 0) return q->mOffsetX;
    }
    return 0.0f;
}

// @ 0x008052c0
float AttrF10(IWin* p)
{
    if (p != 0) {
        Xform* q = FindByKey(p, 0x3ec2e62);
        if (q != 0) return q->mOffsetY;
    }
    return 0.0f;
}

// 0x00805310: not byte-exact; the byte-exact version is the lifted one in match/slices/s00805310/s00805310.cpp
bool CreditsTabInit(const Key& key, unsigned id, IWin** out)
{
    cSPUILayout layout;
    if (!layout.Init(key, false, 0x5b598fa))
        return false;
    IWin* w = LayoutFindWin(&layout, id, true);
    *out = w;
    bool ok;
    if (w == 0) {
        ok = false;
    } else {
        w->AddRef();
        IWin* parent = w->GetParent();
        if (parent != 0)
            parent->RemoveWindow(w);
        ok = true;
    }
    layout.Shutdown(true);
    return ok;
}

// @ 0x008053b0
int IsSomething()
{
    WMgr* wm = SP_WindowManager();
    IWin* p = wm->GetFocus(0);
    if (p != 0) {
        if (p->GetControlID() == 0x7a7c0bb) return 1;
    }
    return 0;
}

// @ 0x008053e0
void* AllocCoreBlock(int size)
{
    return AllocEAL(size, "UI/FixedAllocationBin/CoreBlock", 0, 0, 0, 0);
}

// @ 0x00805400
void FreeCoreBlock(void* p)
{ DeallocEAL(p); _ReadWriteBarrier(); }

// @ 0x00805410
void* FixedAllocBlock(FixedAlloc* self, int size, const char* name, unsigned flags)
{
    unsigned idx = (((size + 0x13) & 0xfffffff0) >> 4) - 1;
    ChunkHeader* chunk;
    if (static_cast<int>(idx) < 0x9e) {
        FixedAllocBin* block = self->mBins[idx];
        while (block->mpFreeHead == 0) {
            if (!AddCore(block, 0, 0)) {
                ChunkHeader* nullPtr = 0;
                nullPtr->idx = idx;
                return nullPtr + 1;
            }
        }
        chunk = static_cast<ChunkHeader*>(block->mpFreeHead);
        block->mpFreeHead = chunk->next;
        chunk->idx = idx;
        return chunk + 1;
    }
    unsigned aligned = (size + 0x13) & 0xfffffff0;
    ChunkHeader* out = static_cast<ChunkHeader*>(sFallbackAllocator->Alloc(aligned, name, flags));
    out->idx = idx;
    return out + 1;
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
    sBackingAllocator = GetDefaultAllocator();
    InitUIAllocator(&sUIAllocator);
}

// @ 0x00805510
void* ChooseAlloc(char b)
{
    if (b != 0) return GetUIAllocator();
    return GetDefaultAllocator();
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
int Feq(F4* a, F4* b)
{
    if (a->x == b->x && a->y == b->y && a->z == b->z && a->w == b->w) return 1;
    return 0;
}

// @ 0x00805660
bool ExpandRect(IWin* p, F4* r)
{
    if (p->GetFlags() & 1) {
        F4 o;
        extern void GetBounds(F4*, IWin*, int);
        GetBounds(&o, p, 0);
        if (r->x != r->z) {
            if (r->y != r->w) {
                if (o.x <= r->x) r->x = o.x;
                if (o.y <= r->y) r->y = o.y;
                if (o.z < r->z) o.z = r->z;
                r->z = o.z;
                if (o.w < r->w) o.w = r->w;
                r->w = o.w;
                return true;
            }
        }
        *r = o;
    }
    return true;
}

// @ 0x00805740
void DrawArc(void* self, float cx, float cy, float r, float start, float end, float seg, int target, float step, float extra)
{
    (void)self; (void)cx; (void)cy; (void)r; (void)start; (void)end;
    (void)seg; (void)target; (void)step; (void)extra;
}

// @ 0x00805940
void DrawRadialWedge(ICanvas2D* canvas, float cx, float cy, float rad, int colorOuter, int colorCenter,
                     float a0, float a1, TextureInfo* tex, float step)
{
    float prevEnd = a1;
    int colorCenterCopy = colorCenter;
    int colorEdge = colorCenter;
    if (a1 < a0) { a1 = a0; a0 = prevEnd; }
    if (rad < 0.1f && tex != 0) rad = tex->mHeight;
    float sa = sinf(a0);
    float ca = cosf(a0);
    float centerPt[2] = { cx, cy };
    float prevY = cy - sa * rad;
    float prevX = ca * rad + cx;
    int curColor = colorOuter;
    if (a1 <= a0) return;
    float s = a0;
    for (;;) {
        float d = step;
        if (a1 - a0 < step) d = a1 - a0;
        s = s + d;
        a0 = s;
        float s2 = sinf(s);
        float c2 = cosf(s);
        float nextY = cy - s2 * rad;
        float nextX = c2 * rad + cx;
        float invH = rad;
        float invW = rad;
        if (tex != 0) {
            invH = tex->mHeight;
            invW = tex->mWidth;
        }
        invW = 1.0f / invW;
        invH = 1.0f / invH;
        if (tex == 0) {
            float p0[2] = { centerPt[0], centerPt[1] };
            float p1[2] = { prevX, prevY };
            float p2[2] = { nextX, nextY };
            canvas->DrawTriColor(p0, colorCenterCopy, p1, curColor, p2, colorEdge);
        } else {
            canvas->DrawTriTex(centerPt, 1, tex);
        }
        prevX = nextX;
        prevY = nextY;
        if (a1 <= a0) break;
        curColor = colorEdge;
    }
}

// @ 0x00805bb0
void DrawSquareWedge(ICanvas2D* canvas, float cx, float cy, float w, float h, int colorOuter, int colorCenter,
                     float a0, float a1, void* tex, float step)
{
    float prevEnd = a1;
    float hw = w * 0.5f;
    float hh = h * 0.5f;
    if (a1 < a0) { a1 = a0; a0 = prevEnd; }
    float sa = sinf(a0);
    float ca = cosf(a0);
    float aa = ca < 0 ? -ca : ca;
    float ab = sa < 0 ? -sa : sa;
    float denom = aa;
    if (aa <= ab) denom = ab;
    float nx = (1.0f / denom) * sa;
    float ny = (1.0f / denom) * ca;
    float py0 = cy - nx * hh;
    float px0 = ny * hw + cx;
    int curColor = colorOuter;
    int centerColor = colorCenter;
    float centerX = cx, centerY = cy, prevX = px0, prevY = py0;
    for (;;) {
        float triCenter[2] = { centerX, centerY };
        float triPrev[2] = { prevX, prevY };
        if (!(a0 < a1)) break;
        float d = step;
        if (a1 - a0 < step) d = a1 - a0;
        float ang = d + a0;
        float s2 = sinf(ang);
        float c2 = cosf(ang);
        float ba = c2 < 0 ? -c2 : c2;
        float bb = s2 < 0 ? -s2 : s2;
        float dn = ba;
        if (ba <= bb) dn = bb;
        float nnx = (1.0f / dn) * s2;
        float nny = (1.0f / dn) * c2;
        float triNext[2] = { nny * hw + cx, cy - nnx * hh };
        if (tex == 0) {
            canvas->DrawTriColor(triPrev, centerColor, triCenter, curColor, triNext, centerColor);
        } else {
            canvas->DrawTriTex(triPrev, 1, tex);
        }
        if (a1 <= a0) break;
        a0 = ang;
    }
}

// @ 0x00805ea0
Vec4* SPUIHelpers_GetMainWindowArea(Vec4* out)
{
    WMgr* wm = SP_WindowManager();
    // Window's IWindow interface follows its primary serialization interface.
    struct MainWindowView : EA::COM::IUnknown32, IWin {};
    IWin* windowInterface = wm->GetMainWindow();
    MainWindowView* window = static_cast<MainWindowView*>(windowInterface);
    Vec4* a = window->GetRealArea();
    out->x = a->x;
    out->y = a->y;
    out->z = a->z;
    out->w = a->w;
    return out;
}

// @ 0x00805ef0
Vec4* ComputeWindowArea(Vec4* out, IWin* w)
{
    Vec4* a = w->GetRealArea();
    out->x = a->x; out->y = a->y; out->z = a->z; out->w = a->w;
    IWin* parent = w->GetParent();
    if (parent == 0) return out;
    Vec4* b = parent->GetArea();
    Vec4 tmp;
    tmp.x = b->x; tmp.y = b->y; tmp.z = b->z; tmp.w = b->w;
    IWin* it = w->GetNextWinProc(0);
    if (it != 0) {
        do {
            ILayoutProcView* v = static_cast<ILayoutProcView*>(it->Cast(0xcf3df10b));
            if (v != 0) {
                v->AddRef();
                v->AdjustArea(&tmp, out);
                v->Release();
            }
            it = w->GetNextWinProc(it);
        } while (it != 0);
    }
    return out;
}

// @ 0x00805fe0
Vec4* ComputeWindowScreenRect(Vec4* out, IWin* w)
{
    out->x = 0; out->y = 0; out->z = 0; out->w = 0;
    if (w == 0) return out;
    Vec4* r = w->GetArea();
    (void)r;
    Pt origin(0.0f, 0.0f);
    Pt p1;
    w->ToScreen(&p1, origin);
    Pt* q = w->ToScreen(&p1, origin);
    out->x = 0; out->y = 0; out->z = q->x; out->w = q->y;
    return out;
}

// @ 0x008060d0
Image* GetImageFromTexture(int arg1, int arg2, int arg3, int arg4)
{
    cRetailTextureManager* mgr = GetTextureManager();
    void* tex = mgr->LoadTexture(arg1, arg2, 0);
    if (tex == 0) return 0;
    ImgHelper* imgMem = static_cast<ImgHelper*>(AllocEAL(0x14, reinterpret_cast<const char*>(&kEmptyAllocTag), 0, 0, 0, 0));
    if (imgMem == 0) return 0;
    ITextureRef* img = imgMem->UI_Image_Image(tex);
    if (img == 0) return 0;
    img->AddRef();
    int b = arg3;
    if (b < 0) b = img->GetWidth();
    int c = arg4;
    if (c < 0) c = img->GetHeight();
    ImgHelper* img2Mem = static_cast<ImgHelper*>(AllocEAL(0x2c, reinterpret_cast<const char*>(&kEmptyAllocTag), 0, 0, 0, 0));
    if (img2Mem == 0) {
        img->Release();
        return 0;
    }
    Image* r = img2Mem->UI_Image_Image2(img, b, c, 0.0f, 0.0f, 1.0f, 1.0f, 0);
    img->Release();
    return r;
}

// @ 0x008061c0
void* GetImageFromLayout(cSPUILayout* layout, int id)
{
    if (layout == 0) return 0;
    IWin* w = LayoutFindWin(layout, id, true);
    if (w == 0) return 0;
    IWin* d = w->GetDrawable();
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
    CtxHelper ctx;
    *out = 0;
    ctx.InitCtx();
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
        AllocFlagged* alloc = static_cast<AllocFlagged*>(v->GetAllocator());
        if ((alloc->mFlags & 1) == 0) {
            cRetailTextureManager* m = GetTextureManager();
            m->RegisterTexture(alloc);
        }
    }
    ctx.DestroyCtx();
    return loaded;
}

// @ 0x00806320
void CreateImageFromResourceA(int a, int b, int c, void** out, char flag, int f, int g)
{
    Key key;
    SPKeyFromName(&key, c, a, b);
    CreateImageFromResource2(&key, out, flag, f, g);
}

// @ 0x00806370
IWin* CreateDefaultWindow(IWin* parent)
{
    void* alloc = GetUIAllocator();
    WindowObj* mem = static_cast<WindowObj*>(AllocUIObject(0x20c, 4, "UI/Window", alloc));
    WindowObj* win = mem ? mem->UI_Window_Window() : 0;
    IWin* esi = win ? &win->mWin : 0;
    if (esi == 0) return esi;
    esi->SetCommandID(0);
    esi->SetControlID(0);
    Vec4 r;
    r.x = 0; r.y = 0;
    r.z = kDefaultWindowSize; r.w = kDefaultWindowSize;
    esi->SetArea(&r);
    esi->SetShadeColor(-1);
    esi->SetFillColor(0xffffff);
    esi->SetFlag(1, 1);
    esi->SetFlag(0x10, 0);
    esi->SetFlag(2, 1);
    if (parent != 0) {
        Vec4* a = parent->GetRealArea();
        r.x = 0; r.y = 0;
        r.z = a->z - a->x;
        r.w = a->w - a->y;
        esi->SetArea(&r);
        parent->AddWindow(esi);
    }
    esi->Invalidate();
    return esi;
}

// @ 0x008064c0
IWin* CreateDefaultTextWindow(IWin* parent)
{
    void* alloc = GetUIAllocator();
    WinTextObj* mem = static_cast<WinTextObj*>(AllocUIObject(0x834, 4, "UI/WinText", alloc));
    WinTextObj* txt = mem ? mem->UI_WinText_WinText() : 0;
    cButtonWin* btn = txt ? &txt->mText : 0;
    IWin* esi = btn->ToWindow();
    if (esi != 0) {
        esi->SetCommandID(0);
        esi->SetControlID(0);
        Vec4 r;
        r.x = 0; r.y = 0;
        r.z = kDefaultWindowSize; r.w = kDefaultWindowSize;
        esi->SetArea(&r);
        esi->SetShadeColor(-1);
        esi->SetFillColor(0xffffff);
        esi->SetFlag(1, 1);
        esi->SetFlag(0x10, 0);
        esi->SetFlag(2, 1);
        if (parent != 0) {
            Vec4* a = parent->GetRealArea();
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
void InitButtonWindow(cButtonWin* win, int a, int b, Pt* pos, IWin* parent)
{
    IWin* dw = win->ToWindow();
    win->SetButtonFlags(a);
    for (int i = 0; i < 8; i++)
        win->SetCaptionColor(i, 0xff000000);
    dw->SetCommandID(0);
    dw->SetControlID(b);
    dw->SetFillColor(0);
    dw->SetShadeColor(-1);
    cButtonWin* d = reinterpret_cast<cButtonWin*>(dw->GetDrawable());
    Vec4 area;
    d->GetIdealSize(&area, 0, 0);
    dw->SetLocation(pos->x, pos->y);
    dw->SetSize(area.x, area.y);
    if (parent != 0) parent->AddWindow(dw);
    dw->Invalidate();
}

// @ 0x00806780
cButtonWin* CreateButtonWithDrawable(void* drawable, int a, int b, Pt pos, IWin* parent)
{
    void* alloc = GetUIAllocator();
    WinButtonObj* mem = static_cast<WinButtonObj*>(AllocUIObject(0x888, 4, "UI/WinButton", alloc));
    WinButtonObj* btn = mem ? mem->UI_WinButton_WinButton() : 0;
    cButtonWin* esi = btn ? &btn->mButton : 0;
    IWin* w = esi->ToWindow();
    w->SetDrawable(drawable);
    InitButtonWindow(esi, a, b, &pos, parent);
    return esi;
}

// @ 0x008067f0
void* GetWindowDrawableImage(IWin* w, int index)
{
    if (w == 0) return 0;
    IWin* rawA = w->GetDrawable();
    IStdDrawable* a = rawA ? static_cast<IStdDrawable*>(rawA->Cast(0x103c1908)) : 0;
    IWin* rawB = w->GetDrawable();
    IImageDrawable* b = rawB ? static_cast<IImageDrawable*>(rawB->Cast(0xef3c47cf)) : 0;
    if (a != 0) {
        if (index < 0 || index >= 8) index = 0;
        return a->GetImage(index);
    }
    if (b != 0) return b->GetImage();
    return 0;
}

// @ 0x00806880
void* GetWindowIconImage(IWin* w, int index)
{
    if (w == 0) return 0;
    IWin* d = w->GetDrawable();
    if (d == 0) return 0;
    StdDraw* r = static_cast<StdDraw*>(d->Cast(0x53eb526));
    if (r == 0) return 0;
    if (index < 0 || index >= 8) index = 0;
    return r->GetImageIcon(index);
}

// @ 0x008068d0
char SetWindowDrawableImage(IWin* w, void* img, int stateIndex)
{
    if (w == 0) return 0;
    IWin* rawA = w->GetDrawable();
    IStdDrawable* a = rawA ? static_cast<IStdDrawable*>(rawA->Cast(0x103c1908)) : 0;
    IWin* rawB = w->GetDrawable();
    IImageDrawable* b = rawB ? static_cast<IImageDrawable*>(rawB->Cast(0xef3c47cf)) : 0;

    if (a == 0 && b == 0) {
        void* alloc = GetUIAllocator();
        if (static_cast<unsigned>(stateIndex) < 8u) {
            StdDrawObj* mem = static_cast<StdDrawObj*>(AllocUIObject(0x7c, 4, "UI/StdDrawable", alloc));
            StdDrawObj* obj = mem ? mem->ctor() : 0;
            IStdDrawable* sd = obj ? &obj->mDrawable : 0;
            void* r = InterfaceCastStdDrawable(sd);
            w->SetDrawable(r);
            if (sd == 0) return 1;
            a = sd;
        } else {
            ImgDrawObj* mem = static_cast<ImgDrawObj*>(AllocUIObject(0x50, 4, "UI/ImageDrawable", alloc));
            ImgDrawObj* obj = mem ? mem->ctor() : 0;
            IImageDrawable* im = obj ? &obj->mDrawable : 0;
            if (im != 0) {
                void* r = im->AsInterface(static_cast<EA::COM::InterfaceId>(0x6ec581fd));
                w->SetDrawable(r);
                b = im;
            } else {
                w->SetDrawable(0);
            }
            if (b == 0) return 1;
        }
    }

    if (a != 0) {
        if (stateIndex < 0 || stateIndex >= 8) stateIndex = 0;
        void* curp = a->GetImage(stateIndex);
        if (curp != w) {
            a->SetImage(stateIndex, w);
            w->Invalidate();
        }
    } else if (b != 0) {
        Image* curp = b->GetImage();
        if (curp != img) {
            b->SetImage(static_cast<Image*>(img));
            w->Invalidate();
        }
    }
    return 1;
}

// @ 0x00806a60
char SetWindowImageFromLayout(IWin* w, cSPUILayout* layout, int id, int stateIndex)
{
    void* img = GetImageFromLayout(layout, id);
    if (img == 0) return 0;
    if (stateIndex == -1) stateIndex = 0;
    return SetWindowDrawableImage(w, img, stateIndex);
}

// @ 0x00806aa0
char SetWindowIconImage(IWin* w, int idx, void* img)
{
    if (w == 0) return 0;
    IWin* d = w->GetDrawable();
    if (d == 0) return 0;
    StdDraw* sd = static_cast<StdDraw*>(d->Cast(0x53eb526));
    if (sd == 0) return 0;
    if (idx < 0 || idx >= 8) idx = 0;
    void* cur = sd->GetImageIcon(idx);
    if (cur != w) {
        sd->SetImageIcon(idx, img);
        w->Invalidate();
    }
    return 1;
}

// @ 0x00806b20
char SetWindowIconStyles(IWin* w, int param2, int param3)
{
    if (w == 0 || param3 == 0) return 0;
    IWin* d = w->GetDrawable();
    if (d == 0) return 0;
    StdDraw* sd = static_cast<StdDraw*>(d->Cast(0x53eb526));
    if (sd == 0) return 0;
    int count = param3;
    int tmp = 8;
    int* arr = (count > 8) ? &tmp : &param2;
    param2 = *arr;
    int changed = 0;
    int* values = reinterpret_cast<int*>(w);
    for (int i = 0, u = 0; i < 8; i++, u++) {
        int v = values[(count <= u) ? 0 : u];
        int cur = sd->GetIconStyle(i);
        if (cur != v) {
            changed = 1;
            sd->SetIconStyle(i, v);
        }
    }
    if (changed) w->Invalidate();
    return 1;
}

// @ 0x00806bf0
void SetWindowAreaToParent(IWin* w)
{
    if (w == 0) return;
    IWin* p = w->GetParent();
    if (p == 0) return;
    Vec4* a = p->GetArea();
    float r[4] = { 0.0f, 0.0f, a->z - a->x, a->w - a->y };
    w->SetAreaRect(r);
}

// @ 0x00806c60
cVec2 GetWindowLocation(IWin* w)
{
    cVec2 r(0.0f, 0.0f);
    if (w == 0) return r;
    r.x = w->GetRealArea()->x;
    r.y = w->GetRealArea()->y;
    return r;
}

// @ 0x00806ca0
void CenterWindowAtPoint(IWin* w, float x, float y)
{
    if (w == 0) return;
    Vec4* a = w->GetRealArea();
    w->SetLocation(x - (a->z - a->x) * kHalf, y - (a->w - a->y) * kHalf);
}

// @ 0x00806d10
void Pollinator(IWin* w, float* r)
{
    if (w == 0) return;
    Vec4* p = w->GetArea();
    float a[4];
    a[0] = p->x; a[1] = p->y; a[2] = p->z; a[3] = p->w;
    float a0 = a[0], a1 = a[1], a2 = a[2], a3 = a[3];
    float r1 = r[1];
    float x = r[0];
    w->SetLocation(
        RetailFloor((((r[2] - x) - (a2 - a0)) * kHalf) + x),
        RetailFloor((((r[3] - r1) - (a3 - a1)) * kHalf) + r1));
}

// @ 0x00806db0
unsigned char SetWindowShaderCallback(IWin* w, ShaderCallbackCtx* p)
{
    w->SetShader(p->mpShader);
    w->Invalidate();
    return p->mFlag;
}

// @ 0x00806de0
void SetTooltipText(IWin* w, void* text)
{
    if (w == 0) return;
    IWin* it = w->GetNextWinProc(0);
    if (it == 0) return;
    for (;;) {
        Tooltip* t = static_cast<Tooltip*>(it->Cast(0x3796ce5));
        if (t != 0) { t->SetText(text, w, 0); return; }
        it = w->GetNextWinProc(it);
        if (it == 0) return;
    }
}

// @ 0x00806e40
void AutoSizeWindowForText(IWin* w, int param2)
{
    if (w == 0) return;
    Vec4* a = w->GetArea();
    float wd = a->z - a->x;
    ITextMeasure* p = static_cast<ITextMeasure*>(w->Cast(0x8ed27e7a));
    if (p == 0) p = static_cast<ITextMeasure*>(w->Cast(0x0f15f4bd));
    if (p != 0) p->SetTextParam(param2);
    if (static_cast<char>(wd) != 0) {
        Vec4* b = w->GetArea();
        w->SetLocation2((b->x + 0.0f) - (b->z - b->x), b->y);
    }
}

// @ 0x00806ee0
void OffsetWindowIconColor(IWin* w, float delta)
{
    if (w == 0) return;
    IWin* d = w->GetDrawable();
    if (d == 0) return;
    StdDraw* sd = static_cast<StdDraw*>(d->Cast(0x53eb526));
    if (sd == 0) return;
    float color[2];
    for (int i = 0; i < 8; i++) {
        sd->GetIconColor(color, i);
        color[0] = color[0] + delta;
        sd->SetImageIconColor(i, color);
    }
}

// @ 0x00806f50
int __fastcall IsIdentityTransform(Xform* s)
{
    if (s->mOffsetX == 0.0f && s->mOffsetY == 0.0f && s->mScaleX == 1.0f && s->mScaleY == 1.0f) {
        if (FeqRaw(&s->mRotation, &kIdentityQuat)) return 1;
    }
    return 0;
}

// @ 0x00806fc0
void ResetWindowScale(IWin* w)
{
    if (w == 0) return;
    IWin* p = reinterpret_cast<IWin*>(FindWinProcByKey(0x3ec2e62));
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
void ResetWindowRotation(IWin* w)
{
    if (w == 0) return;
    IWin* p = reinterpret_cast<IWin*>(FindWinProcByKey(0x3ec2e62));
    if (p == 0) return;
    Xform* d = static_cast<Xform*>(p->Cast(0x3ec2e62));
    if (d != 0) {
        d->mRotation = kIdentityQuat;
        if (static_cast<char>(IsIdentityTransform(d))) w->RemoveWinProc(p);
    }
    w->InvalidateTransform();
    w->Invalidate();
}

// @ 0x008070d0
void AnchorWindowToScreen(float* rect, IWin* win, int flags, IWin* other)
{
    float ly = rect[1], lz = rect[2], lw = rect[3];
    Pt origin(0.0f, 0.0f);
    Pt t1;
    win->ToScreen(&t1, origin);
    Pt t2;
    win->ToScreen(&t2, origin);
    float fx = 0, fy = 0;
    if (flags & 0x800) {
        lw = 0;
    } else if (flags & 0x200) {
        fx = (t1.y + ly) * 0.5f;
        fy = (lz + fy) * 0.5f;
        fy = fy - fx;
    } else {
        if (flags & 1) { lw = ly - lw; }
        else if (flags & 2) { fx = ly; fy = fx; }
        else if (flags & 4) { lw = t1.y - lw; }
        else if (flags & 8) { fx = t1.y; fy = fx; }
    }
    (void)lw;
    IWin* tgt = other ? other : win;
    Vec4* ta = tgt->GetArea();
    float r2[4] = { ta->x + fx, ta->y + fy, ta->z + fx, ta->w + fy };
    tgt->SetAreaRect(r2);
}

// @ 0x00807340
void AnchorWindowToWindow(IWin* w)
{
    Pt origin(0.0f, 0.0f);
    Pt t1;
    w->ToScreen(&t1, origin);
    Pt t2;
    w->ToScreen(&t2, origin);
    float rect[4] = { t1.x, t2.y, 0.0f, 0.0f };
    AnchorWindowToScreen(rect, w, 0, 0);
}

// @ 0x00807430
void SetWindowProgress(IWin* w, float v)
{
    IProgressTarget* o = w ? static_cast<IProgressTarget*>(w->Cast(0x10edf11)) : 0;
    float x = SseClamp(v * 100.0f, 0.0f, 100.0f);
    o->SetPercent(x);
}

// 0x008074a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s008074a0/s008074a0.cpp
char DestroyRolloverFrame(IWin* w)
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
void RemoveWindowCallback(IWin* w, int cb)
{
    if (w == 0 || cb == 0) return;
    for (IWin* it = w->GetNextWinProc(0); it != 0; it = w->GetNextWinProc(it)) {
        CallbackWinProc* h = static_cast<CallbackWinProc*>(it->Cast(0x4a61af2));
        if (h != 0 && h->mCallback == cb) {
            w->RemoveWinProc(it);
            return;
        }
    }
}

// @ 0x00807600
void* FUN_00807600(void* p1, void* p2, void* p3)
{
    void* rootWin = 0;
    void* mem = AllocEAL(0x48, "UI/ScrollFrameVertical", 0, 0, 0, 0);
    SFV* sf = 0;
    if (mem != 0) sf = static_cast<ScrollCtor*>(mem)->ctor();
    if (sf != 0) reinterpret_cast<IUnknown32*>(sf)->AddRef();
    char ok = reinterpret_cast<char(__thiscall*)(void*, void*, void*, int)>(CreateScrollFrameFromName)(sf, p1, p3, 0);
    if (ok == 0) {
        if (sf != 0) {
            reinterpret_cast<IUnknown32*>(sf)->Release();
            return 0;
        }
    } else {
        rootWin = sf->m10.mpObject;
        static_cast<IWin*>(rootWin)->SetUserData(0x4a61af1, sf);
        IUnknown32* q = reinterpret_cast<IUnknown32*>(sf->m18.mpObject);
        *static_cast<void**>(p2) = q;
        q->AddRef();
        reinterpret_cast<IUnknown32*>(sf)->Release();
    }
    return rootWin;
}

// 0x00807690: not byte-exact; the byte-exact version is the lifted one in match/slices/s00807690/s00807690.cpp
char UpdateScrollFrame(IWin* w)
{
    IWin* a = reinterpret_cast<IWin*>(w->GetOwnerByID(0x4a61af1));
    if (a == 0) return 0;
    IWin* b = static_cast<IWin*>(a->Cast(0x4a61af2));
    if (b == 0) return 0;
    b->AddRef();
    UpdateScrollFrameVertical();
    b->Release();
    return 1;
}

// 0x008076f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s008076f0/s008076f0.cpp
char DestroyScrollFrame(IWin* w)
{
    if (w == 0) return 0;
    IWin* a = reinterpret_cast<IWin*>(w->GetOwnerByID(0x4a61af0));
    if (a == 0) return 0;
    IWin* b = static_cast<IWin*>(a->Cast(0x4a61af2));
    if (b == 0) return 0;
    b->AddRef();
    w->SetUserData(0x4a61af0, 0);
    DestroyScrollFrameVertical();
    b->Release();
    return 1;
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
        FixedAllocBin* mem = static_cast<FixedAllocBin*>(AllocEAL(0x20, "UI/FixedAllocationBin", 0, 0, 0, 0));
        FixedAllocBin* obj = 0;
        if (mem != 0)
            obj = static_cast<FixedAllocBin*>(mem->ctor(binSize, 0, *chosen, 0, -1, AllocCoreBlock, FreeCoreBlock, 0));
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
            DeallocEAL(v);
        }
        *cur = 0;
        cur++;
        n--;
    } while (n != 0);
    p->mpVtbl = &kFixedAllocBaseVtbl;
}

// @ 0x00807840
void CreateImageFromKeyIds(unsigned type, unsigned group, unsigned instance, void** out, char flag, int f, int g)
{
    Key key;
    key.mInstance = instance;
    key.mType = type;
    key.mGroup = group;
    CreateImageFromResource(&key, out, flag, f, g);
}

// @ 0x00807880
IWin* CreateImageWindow(const Key* key, float x, float y, IWin* parent)
{
    IWin* win = 0;
    void* imgRaw = 0;
    {
        Key reqKey(key->mInstance, 0x2f7d0004u, key->mGroup);
        CreateImageFromResource(&reqKey, &imgRaw, 0, 0xffffffff, 0xffffffff);
    }
    if (imgRaw != 0) {
        void* alloc = GetUIAllocator();
        ImgDrawObj* mem = static_cast<ImgDrawObj*>(AllocUIObject(0x50, 4, "UI/ImageDrawable", alloc));
        if (mem != 0) {
            ImgDrawObj* d = mem->ctor();
            if (d != 0) {
                d->AddRef();
                d->mDrawable.SetImage(static_cast<Image*>(imgRaw));
                void* wa = GetUIAllocator();
                WindowObj* wm = static_cast<WindowObj*>(AllocUIObject(0x20c, 4, "UI/Window", wa));
                WindowObj* o;
                win = (wm != 0 && (o = wm->UI_Window_Window()) != 0) ? &o->mWin : 0;
                if (win != 0) {
                    win->SetCommandID(0);
                    win->SetControlID(0);
                    ImageMetrics* metrics = static_cast<ImageMetrics*>(imgRaw);
                    int b = metrics->mHeight;
                    int a = metrics->mWidth;
                    Vec4 area;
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
cButtonWin* CreateImageButton(const Key* key, int type, void* unused)
{
    Key reqKey;
    reqKey.mInstance = key->mInstance;
    reqKey.mGroup = key->mGroup;
    reqKey.mType = 0;
    void* img = 0;
    CreateImageFromResource(&reqKey, &img, 0, 0xffffffff, 0xffffffff);
    if (img == 0) return 0;
    void* alloc = GetUIAllocator();
    ButtonDrawObj* d = 0;
    if (type == 3) {
        d = static_cast<ButtonDrawObj*>(AllocUIObject(0x18, 4, "UI/ButtonDrawableRadio", alloc));
        if (d != 0) {
            d->ctor();
            d->mVt0 = &kBtnRadioVtbl0;
            d->mVt1 = &kBtnRadioVtbl1;
            d->mVt2 = &kBtnRadioVtbl2;
        }
    } else {
        d = static_cast<ButtonDrawObj*>(AllocUIObject(0x18, 4, "UI/ButtonDrawableStandard", alloc));
        if (d != 0) {
            d->ctor();
            d->mVt0 = &kBtnStdVtbl0;
            d->mVt1 = &kBtnRadioVtbl1;
            d->mVt2 = &kBtnRadioVtbl2;
        }
    }
    cButtonWin* result = 0;
    if (d != 0) {
        reinterpret_cast<IUnknown32*>(&d->mVt2)->AddRef();
        ButtonDrawDispatch* disp = reinterpret_cast<ButtonDrawDispatch*>(d);
        disp->SetImage(img, 0);
        void* wa = GetUIAllocator();
        WinButtonObj* wm = static_cast<WinButtonObj*>(AllocUIObject(0x888, 4, "UI/WinButton", wa));
        cButtonWin* btn = 0;
        if (wm != 0) {
            WinButtonObj* o = wm->UI_WinButton_WinButton();
            btn = o ? &o->mButton : 0;
        }
        btn->SetButtonDrawable(d);
        result = btn;
        disp->Release(0);
    }
    (void)unused;
    return result;
}

// @ 0x00807bb0
unsigned char SetWindowImage(IWin* w, const Key* res, int flag)
{
    if (w == 0) return 0;
    RefOutPtr<Image> img;
    Vec4* a = w->GetRealArea();
    int height = SseRoundToInt(a->w - a->y);
    int width = SseRoundToInt(a->z - a->x);
    char c1 = CreateImageFromResource(res, reinterpret_cast<void**>(img.AsOutParam()), 0, width, height);
    char c2 = SetWindowDrawableImage(w, img.mp, flag);
    unsigned char r = (c2 && c1) ? 1 : 0;
    if (img.mp != 0) img.mp->Release();
    return r;
}

// @ 0x00807c70
char SetWindowIconFromLayout(IWin* w, cSPUILayout* layout, int id, int stateIndex)
{
    void* img = GetImageFromLayout(layout, id);
    if (img == 0) return 0;
    if (stateIndex == -1) stateIndex = 0;
    return SetWindowIconImageC(w, img, stateIndex);
}

// @ 0x00807cb0
unsigned char SetWindowIconFromResource(IWin* w, const Key* res, int idx)
{
    if (w == 0) return 0;
    w->GetRealArea();
    void* img = 0;
    char c = CreateImageFromResource(res, &img, 0, 0xffffffff, 0xffffffff);
    unsigned char r = 0;
    if (c != 0) r = SetWindowIconImageC(w, img, idx);
    if (img != 0) static_cast<IUnknown32*>(img)->Release();
    return r;
}

// @ 0x00807d30
bool VisitWindowTreeDepthFirst(IWin* w, bool (*fn)(IWin*, void*), void* ctx)
{
    if (!fn(w, ctx)) return 0;
    ChildNode* cur;
    ChildNode* end;
    w->GetChildrenBegin(&cur);
    while (cur != *w->GetChildrenEnd(&end)) {
        ChildNode* prev = cur;
        cur = cur->mpNext;
        IWin* child = ChildNodeToWindow(prev);
        if (!VisitWindowTreeDepthFirst(child, fn, ctx))
            return 0;
    }
    return 1;
}

// @ 0x00807dc0
#pragma auto_inline(off)
void* SetWindowSPShader(IWin* w, unsigned char flag, IUnknown32* shader)
{
    SetShaderCtx ctx;
    ctx.flag = flag;
    if (shader != 0)
        ctx.shader = shader;
    else
        ctx.shader = static_cast<IUnknown32*>(SPUIShader_AcquireShaderProxy());
    VisitWindowTreeDepthFirst(w, reinterpret_cast<bool (*)(IWin*, void*)>(SetWindowShaderCallback), &ctx);
    IUnknown32* r = ctx.shader.mp;
    if (r) r->Release();
    return r;
}
#pragma auto_inline(on)

// @ 0x00807e50
Xform* __fastcall WindowTransform_ctor(Xform* t)
{
    t->vt1 = &kWinProcBaseVtbl;
    t->mOffsetX = 0.0f;
    t->mOffsetY = 0.0f;
    float one = kOne;
    t->mRefCount = 0;
    t->vt0 = &kWindowTransformVtbl0;
    t->vt1 = &kWindowTransformVtbl1;
    t->mScaleX = one;
    t->mScaleY = one;
    t->mRotation.x = kIdentityQuat.x;
    t->mRotation.y = kIdentityQuat.y;
    t->mRotation.z = kIdentityQuat.z;
    t->mRotation.w = kIdentityQuat.w;
    return t;
}

// @ 0x00807ed0
char __stdcall InvalidateWindowAndTransform(IWin* w)
{
    w->InvalidateTransform();
    w->Invalidate();
    return 0;
}

// @ 0x00807f50
void Xform::ApplyWindowRotation(void* a, void* b)
{
    (void)a;
    int count = 0;
    unsigned mode = 0;
    if (AbsF(mRotation.x) > 1.1920929e-07f) { count = 1; }
    if (AbsF(mRotation.y) > 1.1920929e-07f) { count++; mode = 1; }
    if (AbsF(mRotation.z) > 1.1920929e-07f) { count++; mode = 2; }
    if (count > 1) mode = 3;
    if (count != 0) {
        switch (mode) {
        case 0: Mat4RotateX(b, 0, mRotation.w); return;
        case 1: Mat4RotateY(b, 0, mRotation.w); return;
        case 2: Mat4RotateZ(b, 0, mRotation.w); return;
        case 3: {
            float v[3] = { mRotation.x, mRotation.y, mRotation.z };
            Mat4RotateAxisAngle(b, 0, v, mRotation.w * 0.017453292f);
        }
        }
    }
}

// @ 0x00808050
void Xform::Update(void* a, void* b)
{
    if (mScaleX != 1.0f || mScaleY != 1.0f) {
        float v[3] = { mScaleX, mScaleY, 1.0f };
        static_cast<Mat4*>(b)->Scale(v);
    }
    if (mRotation.x != kIdentityQuat.x || mRotation.y != kIdentityQuat.y ||
        mRotation.z != kIdentityQuat.z || mRotation.w != kIdentityQuat.w) {
        ApplyWindowRotation(a, b);
    }
    if (mOffsetX != 0.0f || mOffsetY != 0.0f) {
        float v[3] = { mOffsetX, mOffsetY, 1.0f };
        static_cast<Mat4*>(b)->Translate(v);
    }
}

// @ 0x00808190
void SetWindowScaleXY(IWin* w, float a, float b)
{
    if (w == 0) return;
    Xform* t = FindWinProcByKey(0x3ec2e62);
    if (t == 0) {
        void* alloc = GetUIAllocator();
        void* mem = AllocUIObject(0x2c, 4, "UI/cWindowTransform", alloc);
        t = mem ? WindowTransform_ctor(static_cast<Xform*>(mem)) : 0;
        w->AddWinProc(t);
    }
    t->mScaleX = a;
    t->mScaleY = b;
    _ReadWriteBarrier();
    w->InvalidateTransform();
}

// @ 0x00808210
void SetWindowScale(IWin* w, float s)
{
    SetWindowScaleXY(w, s, s);
}

// @ 0x00808230
void SetWindowRotation(IWin* w, const F4* want)
{
    if (w == 0) return;
    Xform* t = FindWinProcByKey(0x3ec2e62);
    if (t == 0) {
        void* alloc = GetUIAllocator();
        void* mem = AllocUIObject(0x2c, 4, "UI/cWindowTransform", alloc);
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
void SetWindowOffset(IWin* w, float a, float b)
{
    if (w == 0) return;
    Xform* t = FindWinProcByKey(0x3ec2e62);
    if (t == 0) {
        void* alloc = GetUIAllocator();
        void* mem = AllocUIObject(0x2c, 4, "UI/cWindowTransform", alloc);
        t = mem ? WindowTransform_ctor(static_cast<Xform*>(mem)) : 0;
        w->AddWinProc(t);
    }
    t->mOffsetX = a;
    t->mOffsetY = b;
    _ReadWriteBarrier();
    w->InvalidateTransform();
}

// @ 0x00808370
float* ComputeWindowBounds(float* out, IWin* w, char onlyVisible)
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
                IWin* child = ChildNodeToWindow(cur);
                cur = cur->mpNext;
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
                        out[1] = r[1] < out[1] ? r[1] : out[1];
                        out[2] = out[2] > r[2] ? out[2] : r[2];
                        out[3] = out[3] > r[3] ? out[3] : r[3];
                    }
                }
            } while (cur != *w->GetChildrenEnd(&end));
        }
        Vec4* p = w->GetArea();
        float x0 = out[0] + p->x;
        float x1 = out[1] + p->y;
        float x2 = out[2] + p->x;
        float x3 = out[3] + p->y;
        out[0] = x0 < p->x ? x0 : p->x;
        out[1] = x1 < p->y ? x1 : p->y;
        out[2] = x2 < p->z ? x2 : p->z;
        out[3] = x3 < p->w ? x3 : p->w;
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
void AddWindowCallback(IWin* w, void* fn, int ctx, void* a, void* b)
{
    if (w == 0 || fn == 0) return;
    struct LocalBase {
        void* vt0;
        void* vt1;
        int f8;
        LocalBase() {
            *static_cast<void* volatile*>(&vt1) = &kWinProcBaseVtbl;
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
    void* alloc = GetUIAllocator();
    void* mem = AllocUIObject(0x1c, 4, "UI/cCallbackWinProc ", alloc);
    LocalCb* p = new (mem) LocalCb();
    p->f14 = a;
    p->f18 = ctx;
    p->f10 = b;
    p->fC = fn;
    w->AddWinProc(p);
}

// @ 0x00808660
int OpenRecordAsStream(char useSearch, int* rec, void* stream)
{
    int result = -1;
    if (useSearch != 0) {
        RefOutPtr<IUnknown32> list;
        cPropManager* prop = SP_PropertyManager();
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
                    result = SP_OpenRecordAsStream(&k, stream);
                }
            }
        }
        if (list.mp != 0) list.mp->Release();
    }
    if (result == -1)
        result = SP_OpenRecordAsStream(rec, stream);
    return result;
}

// @ 0x00808780
void ShutdownAlloc()
{
    DoErase(&sUIAllocator);
    sBackingAllocator = 0;
}

// @ 0x008087f0
__declspec(noinline) void ComputeBoundingScreenRect(float* out, IWin* w, char useChildren)
{
    if (useChildren != 0) {
        float r[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
        VisitWindowTreeDepthFirst(w, reinterpret_cast<bool (*)(IWin*, void*)>(&WindowAreaCB), r);
        out[0] = r[0];
        out[1] = r[1];
        out[2] = r[2];
        out[3] = r[3];
    } else {
        Vec4* p = w->GetArea();
        float a[4];
        a[0] = p->x;
        a[1] = p->y;
        a[2] = p->z;
        a[3] = p->w;
        Pt q0;
        w->ToScreen(&q0, Pt(0.0f, 0.0f));
        Pt q1;
        w->ToScreen(&q1, Pt(a[2] - a[0], a[3] - a[1]));
        out[0] = q0.x;
        out[1] = q0.y;
        out[2] = q1.x;
        out[3] = q1.y;
    }
}

// @ 0x00808930
cButtonWin* SPUIHelpers_SetButtonImages(ButtonImages* images, int a, int b, Pt v, IWin* c)
{
    if (images == 0)
        return 0;

    WinButtonObj* mem = static_cast<WinButtonObj*>(AllocUIObject(0x888, 4, "UI/WinButton", GetUIAllocator()));
    WinButtonObj* o;
    cButtonWin* btn = (mem != 0 && (o = mem->UI_WinButton_WinButton()) != 0) ? &o->mButton : 0;
    IWin* area = btn->ToWindow();
    SetWindowImageC(area, &images->state[0], 0);
    SetWindowImageC(area, &images->state[1], 1);
    SetWindowImageC(area, &images->state[2], 2);
    SetWindowImageC(area, &images->state[3], 3);
    SetWindowImageC(area, &images->state[4], 4);
    SetWindowImageC(area, &images->state[5], 5);
    SetWindowImageC(area, &images->state[6], 6);
    SetWindowImageC(area, &images->state[7], 7);
    InitButtonWindow(btn, a, b, &v, c);

    IWin* drawable = area->GetDrawable();
    if (drawable != 0) {
        IStdDrawable* bd = static_cast<IStdDrawable*>(drawable->Cast(0x103c1908));
        if (bd != 0) {
            Key key = images->extra;
            key.mType = 0x19aef76;
            Ref<IUnknown32> res;
            IResourceManager* rm = GetResourceManager();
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
void SPUIHelpers_SetWindowSPMaterial(IWin* w, int material, int shader)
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
void PositionPopupWindow(IWin* anchor, IWin* w, char useChildren)
{
    if (anchor == 0 || w == 0)
        return;
    IWin* area = w->GetParent();
    if (area != 0) {
        float M[4];
        GetMainWindowArea(M);
        float R[4];
        ComputeBoundingScreenRect(R, anchor, useChildren);

        Vec4 childRect;
        Vec4* p;
        if (useChildren != 0) {
            float r[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
            VisitWindowTreeDepthFirst(w, reinterpret_cast<bool (*)(IWin*, void*)>(&ExpandRect), r);
            childRect.x = r[0];
            childRect.y = r[1];
            childRect.z = r[2];
            childRect.w = r[3];
            p = &childRect;
        } else {
            p = w->GetArea();
        }
        float right = (p->z - p->x) + R[0];
        float y = (R[1] - (p->w - p->y)) - 5.0f;
        float x = R[0];
        if (right > M[2]) {
            float* q = M[2] > R[2] ? &R[2] : &M[2];
            x = *q - (right - R[0]);
        } else if (R[0] < 0.0f) {
            x = 0.0f;
        }
        if ((useChildren != 0 && (R[3] + R[1]) * 0.5f < (M[3] + M[1]) * 0.5f) || y < 0.0f)
            y = R[3] + 5.0f;

        Pt in(x, y);
        Pt out;
        area->ToLocal(&out, in);
        w->SetLocation2(out.x, out.y);
    }
}

// @ 0x00808d20
float* SPUIHelpers_GetBoundingScreenRect(float* out, IWin* w, char useChildren)
{
    ComputeBoundingScreenRect(out, w, useChildren);
    return out;
}

void AnchorWindowToScreenOOL(float* rect, IWin* win, int flags, IWin* other); // 0x008070d0

// @ 0x00808d40
bool SPUIHelpers_UpdateRolloverFrame(IWin* w, float p2, float p3, float p4, float p5, bool showAll, float scale)
{
    if (w == 0)
        return false;
    IWinOwner* owner = w->GetOwnerByID(0x4a61af0);
    Ref<IUILayoutHolder> holder(owner ? owner->GetLayoutHolder(0x4a61af0) : 0);
    if (holder.p == 0)
        return false;
    cSPUILayout* lay = &holder->layout;

    float rect[4] = { p2 - 0.5f, p3 - 0.5f, p2 + 0.5f, p3 + 0.5f };
    Ref<IWin> win1(LayoutFindWin(lay, 0x4aa0748, false));
    win1->SetSize(1.0f, 1.0f);
    AnchorWindowToScreenOOL(rect, win1.p, 0x300, 0);
    Ref<IWin> win2(LayoutFindWin(lay, 0x4a61af0, true));
    Ref<IWin> win3(LayoutFindWin(lay, 0x4a612b0, true));

    Vec4* r2 = win2->GetArea();
    float A[4] = { r2->x, r2->y, r2->z, r2->w };
    Vec4* r3 = win3->GetArea();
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
    GetMainWindowArea(M);
    Ref<IWin> cur;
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
            RectF rf(x - 0.5f, y - 0.5f, x + 0.5f, y + 0.5f);
            *reinterpret_cast<RectF*>(rect) = rf;
        }
        AnchorWindowToScreenOOL(rect, (IWin*)za3, s->flags, win2.p);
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
void UpdateRolloverFrameDefaultSize(IWin* w, float a, float b, int c, float d)
{
    UpdateRolloverFrame(w, a, b, -1.0f, -1.0f, c, d);
}

// @ 0x008093b0
IWin* SPUIHelpers_CreateRolloverFrame(const wchar_t* layoutName, float a, float b, float c, float d,
                                      IWin** outContent, char showAll, int flag, float scale, unsigned id)
{
    RolloverFrameBoxedLayout* rawLayout = new ("UI/RolloverFrameBoxedLayout", 0, 0, 0, 0) RolloverFrameBoxedLayout;
    _ReadWriteBarrier();
    Ref<RolloverFrameBoxedLayout> layout(rawLayout);
    if (layout->mLayout.Init(layoutName, 0x40464100, true, id)
        && layout->mLayout.FindWindowByID(0x4aa0748, false)
        && layout->mLayout.FindWindowByID(0x4a61af0, true)
        && layout->mLayout.FindWindowByID(0x4a612b0, true)) {
        Ref<IWin> root(LayoutFindWin(&layout->mLayout, 0x4aa0748, false));
        root->SetUserData(0x4a61af0, layout);
        if (!UpdateRolloverFrameB(root, a, b, c, d, flag, scale)) {
            DestroyRolloverFrame(root.p);
            return 0;
        }
        Ref<IWin> frame(LayoutFindWin(&layout->mLayout, 0x4a61af0, true));
        Ref<IWin> content(LayoutFindWin(&layout->mLayout, 0x4a612b0, true));
        *outContent = content;
        content->AddRef();
        root->SetFlag(1, 0);
        IWin* slot = frame->FindWindowByID(0x4a9c6b8, 1);
        Ref<IWin> next(slot->GetNextWinProc(0));
        while (next) {
            Ref<IWin> child(next.p);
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
bool __cdecl VisitWindowTreeBreadthFirst(IWin* root, bool (__cdecl* pred)(IWin*, void*), void* ctx)
{
    FixedList008097 list;
    FixedListCtor00809670(&list);
    listPush008097(&list, root);
    while (list.mpNext != reinterpret_cast<TraverseNode*>(&list)) {
        IWin* w = list.mpNext->mpValue;
        if (!pred(w, ctx)) {
            FixedListFreeNodes0080(&list);
            return false;
        }
        ChildNode* cur;
        ChildNode* end;
        w->GetChildrenBegin(&cur);
        ChildNode** endp = w->GetChildrenEnd(&end);
        while (cur != *endp) {
            ChildNode* next = cur->mpNext;
            IWin* child = ChildNodeToWindow(cur);
            cur = next;
            listPush008097(&list, child);
            endp = w->GetChildrenEnd(&end);
        }
        listPop008097(&list);
    }
    FixedListFreeNodes0080(&list);
    return true;
}

// @ 0x008098b0
void set894(uint8_t v)
{ if (sAppInstance->inner->mFlag != 0) sModalFlag894 = v; }

// @ 0x008098d0
void set898(uint32_t v)
{ if (sAppInstance->inner->mFlag != 0) sModalWin898 = v; }

// @ 0x008098f0
void set895(uint8_t v)
{ if (sAppInstance->inner->mFlag != 0) sModalFlag895 = v; }

// @ 0x00809910
void set89c(uint32_t v)
{ if (sAppInstance->inner->mFlag != 0) sModalWin89c = v; }

// @ 0x00809930
void set896(uint8_t v)
{ if (sAppInstance->inner->mFlag != 0) sModalFlag896 = v; }

// @ 0x00809950
void set8a0(uint32_t v)
{ if (sAppInstance->inner->mFlag != 0) sModalWin8a0 = v; }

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

// @ 0x008099a0
void SPUIHelpers_BeginModal()
{ /* creates the modal window/message box; not reconstructed */ }

// @ 0x00809c50
namespace SPUIHelpers {
bool EndModal(EA::UTFWin::IWindow* w, int result, bool flag)
{
    if (!w) return false;
    IWin* win = reinterpret_cast<IWin*>(w);
    if (sAppInstance->inner->mFlag != 0 && sMsgBoxObj.p) {
        if (win->GetParent() && sModalWin == win) {
            win->GetParent()->RemoveWindow(sMsgBoxObj.p);
            sModalWin = 0;
        }
    }
    SP_WindowManager()->EndModalWindow(w, result);
    if (flag) {
        if (win->GetParent()) win->GetParent()->RemoveWindow(win);
    }
    if (sAppInstance->inner->mFlag != 0 && (sModalFlag894 != 0 || sModalFlag895 != 0)) {
        IWin* m = SP_WindowManager()->GetFrontModal();
        if (m && sModalWin == 0 && (m == reinterpret_cast<IWin*>(sModalWin898) || m == reinterpret_cast<IWin*>(sModalWin89c))) {
            m->GetParent()->AddWindow(sMsgBoxObj.p);
            m->GetParent()->BringToFront(m);
            m->GetParent()->BringToFront(sMsgBoxObj.p);
            sModalWin = m;
        }
    }
    return true;
}
}  // namespace SPUIHelpers

// @ 0x00809e40
void __fastcall FUN_00809e40(HelperObj* self)
{
    void* mgr = GetUTFManager();
    if (!mgr) return;
    if (self->m8.p) {
        if (!vp0(self->m8.p, 0x10) || !WalkAll(self->m8.p)) {
            IWin* old = self->m8.p;
            if (old) {
                self->m8.p = 0;
                vcall0(old, 4);
            }
        }
    }
    IWin* front = (IWin*)vp0(mgr, 0x84);
    if (front) {
        vcall0(front, 0);
        if (!self->m8.p || !vb1(front, 0xf8, self->m8.p)) {
            IWin* old = self->m8.p;
            if (front != old) {
                vcall0(front, 0);
                self->m8.p = front;
                if (old) vcall0(old, 4);
            }
        }
    }
    if (!self->m8.p) {
        if (vp0(mgr, 4))
            self->m8 = (IWin*)vp0(mgr, 4);
    }
    if (self->m8.p) {
        vcall2(mgr, 0x4c, 0, self->m8.p);
        IWin* old = self->m8.p;
        if (old) {
            self->m8.p = 0;
            vcall0(old, 4);
        }
    }
    if (front) vcall0(front, 4);
}

// @ 0x0080a0f0
bool __cdecl FindVisibleTextControlInRange(IWin* w, IdRange* range)
{
    if (w) {
        IWin* c = static_cast<IWin*>(w->Cast(0x8ed27e7a));
        if (c) {
            c->AddRef();
            unsigned* ids = range->ids;
            unsigned count = range->count;
            for (unsigned i = 0; i < count; ++i) {
                if (w->GetControlID() == ids[i] || w->GetCommandID() == ids[i]) {
                    if (WalkAll(c->GetParent())) {
                        ClearTextSelection(c);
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
float cPropLayout::MeasureOverflow()
{
    float best = 0.0f;
    unsigned i = 0;
    unsigned count = mKids.mpEnd - mKids.mpBegin;
    if (0 < count) {
        do {
            _ReadWriteBarrier();
            IWin* w = mKids.mpBegin[i];
            if (w) {
                w->AddRef();
                ITextMeasure* t = static_cast<ITextMeasure*>(w->Cast(0xf15f4bd));
                if (t && (w->GetFlags() & 1)) {
                    RectF area;
                    GetWindowArea(&area, w);
                    int sid = w->GetStyleId();
                    cPropStyle* st = GetStyleManager(1)->GetStyle(sid, 0);
                    if (st->mMode != 2) {
                        w->Release();
                        continue;
                    }
                    st->mMode = 0;
                    RectF tr;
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

// @ 0x00829160
void cPropLayout::UpdateLayout(bool active)
{
    if (mBusy) return;
    mBusy = true;
    if (m28.p) {
        if (active) {
            float w = MeasureOverflow();
            if (w > 0.0f) {
                RectF r30;
                GetRect(&r30);
                if (!mMoved) mOffset = r30.r - r30.l;
                if (!m30.p && m2c.p) {
                    RectF bound;
                    GetBoundingScreenRect(&bound, m28.p, 0);
                    m30 = m28.p->GetParent();
                    m30.p->RemoveWindow(m28.p);
                    m2c.p->AddWindow(m28.p);
                    m28.p->GetContainer()->Place(1, m28.p);
                    RectF b2 = bound;
                    Pt o1;
                    m28.p->GetParent()->ToLocal(&o1, b2.TopLeft());
                    Pt s1 = o1;
                    Pt o2;
                    m28.p->GetParent()->ToLocal(&o2, b2.BottomRight());
                    RectF conv(s1.x, s1.y, o2.x, o2.y);
                    m28.p->SetAreaRect(&conv.l);
                    Pt o3;
                    m30.p->ToScreen(&o3, r30.TopLeft());
                    Pt o4;
                    m28.p->GetParent()->ToLocal(&o4, o3);
                    float nr = (r30.r - r30.l) + o4.x;
                    float nb = (r30.b - r30.t) + o4.y;
                    r30 = RectF(o4.x, o4.y, nr, nb);
                }
                RectF tmp;
                RectF* wa = GetWindowArea(&tmp, m28.p);
                RectF nr(r30.l, r30.t, ((wa->r - wa->l) + r30.l) + w, r30.b);
                ApplyRect(&nr);
                mMoved = true;
                mPending = false;
            }
        } else if (mMoved) {
            if (m30.p) mPending = true;
            mMoved = false;
            RectF g;
            GetRect(&g);
            RectF r40(g.l, g.t, (mOffset - (g.r - g.l)) + g.r, g.b);
            ApplyRect(&r40);
        }
    }
    mBusy = false;
    UpdateMouseFocus(1);
}

// @ 0x008297b0
void cPropLayout::Tick()
{
    bool act;
    if (m10) {
        act = m10->IsDragging();
    } else {
        IWin* f = SP_WindowManager()->GetFocus(1);
        act = Contains(m28.p, f) != 0;
    }
    UpdateLayout(act);
    if (mPending) {
        mMoved = false;
        IWin* par = m28.p->GetParent();
        RectF tmp;
        RectF* wa = GetWindowArea(&tmp, m28.p);
        float delta = mOffset - (wa->r - wa->l);
        IWin* cur = m30.p;
        if (cur && par != cur) {
            float ad = delta < 0 ? -delta : delta;
            if (!(ad < 0.1f)) return;
            Vec4* rawL = m28.p->GetArea();
            RectF L(rawL->x, rawL->y, rawL->z, rawL->w);
            Pt a1;
            par->ToScreen(&a1, L.TopLeft());
            Pt s1 = a1;
            Pt a2;
            par->ToScreen(&a2, L.BottomRight());
            Pt s2 = a2;
            par->RemoveWindow(m28.p);
            m30.p->AddWindow(m28.p);
            Pt p1;
            m30.p->ToLocal(&p1, s1);
            Pt p2;
            m30.p->ToLocal(&p2, s2);
            RectF nr(p1.x, p1.y, p2.x, p2.y);
            m28.p->SetAreaRect(&nr.l);
            cur = m30.p;
        }
        if (cur) {
            m30.p = 0;
            cur->Release();
        }
        mPending = false;
    }
}

// @ 0x0082a040
SFV::SFV()
{
    vtbl1 = reinterpret_cast<ObjT1*>(&sSfvBase1Vtbl);
    m8 = 0;
    _ReadWriteBarrier();
    vtbl0 = reinterpret_cast<ObjT1*>(&sSfvVtbl0);
    vtbl1 = reinterpret_cast<ObjT1*>(&sSfvVtbl1);
    mLayout = 0;
    m10.mpObject = 0;
    m14.mpObject = 0;
    m18.mpObject = 0;
    m1c.mpObject = 0;
    m20.mpObject = 0;
    cSPUILayout* pNew = new ("UI", 0, 0, 0, 0) cSPUILayout();
    cSPUILayout* pOld = mLayout;
    if (pNew != pOld) {
        if (pNew) pNew->AddRef();
        mLayout = pNew;
        if (pOld) pOld->Release();
    }
}

// @ 0x0082a140
bool SFV::Create(int a, bool b, unsigned c)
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

            Rect* p14 = m14.mpObject->m14();
            Rect client;
            client.left = p14->left;
            client.top = p14->top;
            client.right = p14->right;
            client.bottom = p14->bottom;

            Rect* p1c_ptr = m1c.mpObject->m14();
            Rect r1c;
            r1c.left = p1c_ptr->left;
            r1c.top = p1c_ptr->top;
            r1c.right = p1c_ptr->right;
            r1c.bottom = p1c_ptr->bottom;

            Rect view;
            view.left = 0.0f;
            view.top = 0.0f;
            view.right = client.right - client.left;
            view.bottom = client.bottom - client.top;
            m18.mpObject->m27(&view);

            m28 = client.left;
            m2c = client.top;

            Rect* p10 = m10.mpObject->m14();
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
            m24 = reinterpret_cast<ScrollHost*>(c);
            return true;
        }
    }
    return b;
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
    Rect* r = m1c->m14();
    return (r->right - r->left) + m38;
}

// @ 0x0082a500
void SFV::Update(bool force)
{
    Rect* p10 = m10.mpObject->m14();
    Rect rView;
    rView.left = m28;
    rView.top = m2c;
    rView.right = (p10->right - p10->left) - m30;
    rView.bottom = (p10->bottom - p10->top) - m34;

    Rect rClip = rView;
    Rect* p1c = m1c.mpObject->m14();
    rClip.right = rClip.right - (p1c->right - p1c->left);
    m1c.mpObject->m27(&rClip);

    float viewH = rView.bottom - rView.top;
    float content;
    float best;
    // Retail keeps the accumulation target 16-byte aligned (prologue does and esp,-16).
    __declspec(align(16)) Rect area;
    if (m24) {
        content = m24->m0(rView.right - rView.left);
        best = m24->m0((rView.right - rView.left) - (rClip.right - rClip.left) - m38);
    } else {
        AccumulateBounds(&area, m18.mpObject, true, true);
        if (area.left == area.right || area.top == area.bottom) {
            content = rView.bottom - rView.top;
        } else {
            content = area.bottom - area.top;
        }
        best = content;
    }

    bool scroll = false;
    float page = content;
    if (content > viewH) {
        rView.right = rView.right - ((rClip.right - rClip.left) + m38);
        scroll = true;
        page = best;
    }

    ScrollBar* bar = m1c.mpObject ? static_cast<ScrollBar*>(m1c.mpObject->m3(0x2ef0c885)) : 0;
    int range = page;
    int visible = rView.bottom - rView.top;
    int oldVal = m1c.mpObject->m10();
    m1c.mpObject->m31(1, scroll);
    m14.mpObject->m27(&rView);
    m14.mpObject->m31(0x400, scroll);

    Rect* p18 = m18.mpObject->m14();
    area.left = p18->left;
    area.top = p18->top;
    area.right = p18->left + (rView.right - rView.left);
    area.bottom = p18->top + page;
    m18.mpObject->m27(&area);

    if (scroll) {
        if ((oldVal & 1) && m3c == static_cast<uint32_t>(range) && m40 == static_cast<uint32_t>(visible)) {
            if (force) bar->m9(bar->m12(), 1);
        } else {
            bar->m11(0, 1);
            m3c = range;
            bar->m13(range, 1);
            m40 = visible;
            bar->m15(visible, 1);
            int val = bar->m10();
            if (force || val < bar->m12() || val > bar->m14()) val = bar->m12();
            bar->m9(val, 1);
        }
    } else {
        if (oldVal & 1) bar->m9(bar->m12(), 1);
    }
    if (!scroll) {
        bar->m11(0, 1);
        bar->m15(0, 1);
    }
    m1c.mpObject->m36();
}

struct ScrollFrameCreate {
    bool Create(unsigned int id, bool first, bool second);           // 0x0082a140
};

// @ 0x0082aa20
bool SFV::CreateFromName(const unsigned short* name, bool a, bool b)
{
    unsigned h = FNV1_String16(name, 0x811c9dc5, 1);
    return reinterpret_cast<ScrollFrameCreate*>(this)->Create(h, a, b);
}

// @ 0x00965670
void ButtonDrawableRadio::Destroy()
{
    IUnknown32* pObj = mImage;
    mVT0 = vtbl_ButtonDrawableRadio;
    mVT1 = ptr_01441070;
    mVT2 = ptr_01441058;
    if (pObj != 0) pObj->Release();
    mVT2 = vtbl_GmeEditorResBase;
    mVT1 = vtbl_GmeEditorResBase;
    mVT0 = vtbl_GmeEditorResBase;
}
