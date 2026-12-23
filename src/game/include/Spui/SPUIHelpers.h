// Hand-written header (not generated): the window-helper types and functions of Spui/SPUIHelpers.cpp, so callers can name them.
#pragma once

#include "EA/COM/IUnknown32.h"
#include "EA/ResourceMan/Key.h"
#include "cSPUILayout.h"
#include "game/types.h"

struct UIWindowInterface;
struct IWinOwner;
struct MatContainer;
struct ChildNode;
struct IParentContainer;
struct cButtonWin;
struct SFV;

#include "Spui/F4.h"

struct WindowAreaVec4 {
    float x, y, z, w;
};

struct UIPoint {
    float x, y;
    UIPoint() {}
    UIPoint(float ax, float ay) : x(ax), y(ay) {}
    UIPoint(const UIPoint& o) : x(o.x), y(o.y) {}
};

struct cVec2 {
    float x, y;
    cVec2(float ax, float ay) : x(ax), y(ay) {}
};

struct UIRectangle {
    float left, top, right, bottom;
};

struct UIRectangleF {
    float l, t, r, b;
    UIRectangleF() {}
    UIRectangleF(float a, float b_, float c, float d) : l(a), t(b_), r(c), b(d) {}
    UIRectangleF(const UIRectangleF& o) : l(o.l), t(o.t), r(o.r), b(o.b) {}
    UIRectangleF& operator=(const UIRectangleF& o) { l = o.l; t = o.t; r = o.r; b = o.b; return *this; }
    void Offset(float dx, float dy) { l += dx; t += dy; r += dx; b += dy; }
    UIPoint TopLeft() const { return UIPoint(l, t); }
    UIPoint BottomRight() const { return UIPoint(r, b); }
};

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

struct UIWindowInterface {
    virtual int   AddRef();                                         // +0x00 (slot 0)
    virtual int   Release();                                        // +0x04 (slot 1)
    virtual void  s02();                                            // +0x08 (slot 2)
    virtual void* Cast(uint32_t iid);                               // +0x0c (slot 3)
    virtual UIWindowInterface* GetParent();                                      // +0x10 (slot 4)
    virtual IParentContainer* GetContainer();                       // +0x14 (slot 5)
    virtual void  s06();                                            // +0x18 (slot 6)
    virtual uint32_t GetControlID();                                // +0x1c (slot 7)
    virtual uint32_t GetCommandID();                                // +0x20 (slot 8)
    virtual void  s09();                                            // +0x24 (slot 9)
    virtual uint32_t GetFlags();                                    // +0x28 (slot 10)
    virtual void  s11();                                            // +0x2c (slot 11)
    virtual uint32_t GetShadeColor();                               // +0x30 (slot 12)
    virtual WindowAreaVec4* GetRealArea();                                    // +0x34 (slot 13)
    virtual WindowAreaVec4* GetArea();                                        // +0x38 (slot 14)
    virtual void  s15();                                            // +0x3c (slot 15)
    virtual int   GetStyleId();                                     // +0x40 (slot 16)
    virtual void  s17();                                            // +0x44 (slot 17)
    virtual void  s18();                                            // +0x48 (slot 18)
    virtual MatContainer* GetSPMaterial();                          // +0x4c (slot 19)
    virtual void  SetControlID(int);                                // +0x50 (slot 20)
    virtual void  SetCommandID(int);                                // +0x54 (slot 21)
    virtual void  s22();                                            // +0x58 (slot 22)
    virtual void  SetShadeColor(int);                               // +0x5c (slot 23)
    virtual void  SetArea(const WindowAreaVec4*);                             // +0x60 (slot 24)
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
    virtual void  SetShader(EA::COM::IUnknown32*);                           // +0x8c (slot 35)
    virtual void  Invalidate();                                     // +0x90 (slot 36)
    virtual void  s37();                                            // +0x94 (slot 37)
    virtual void  InvalidateTransform();                            // +0x98 (slot 38)
    virtual void  s39();                                            // +0x9c (slot 39)
    virtual void  s40();                                            // +0xa0 (slot 40)
    virtual void  s41();                                            // +0xa4 (slot 41)
    virtual UIWindowInterface* GetDrawable();                                    // +0xa8 (slot 42)
    virtual void  SetFillColor(int);                                // +0xac (slot 43)
    virtual void  SetDrawable(void*);                               // +0xb0 (slot 44)
    virtual IWinOwner* GetOwnerByID(uint32_t id);                   // +0xb4 (slot 45)
    virtual void  SetUserData(uint32_t id, void* obj);              // +0xb8 (slot 46)
    virtual void  s47();                                            // +0xbc (slot 47)
    virtual UIPoint*   ToScreen(UIPoint* out, UIPoint pt);                         // +0xc0 (slot 48)
    virtual UIPoint*   ToLocal(UIPoint* out, UIPoint pt);                          // +0xc4 (slot 49)
    virtual void  s50();                                            // +0xc8 (slot 50)
    virtual void  GetChildrenBegin(ChildNode** out);                // +0xcc (slot 51)
    virtual ChildNode** GetChildrenEnd(ChildNode** out);            // +0xd0 (slot 52)
    virtual void  s53();                                            // +0xd4 (slot 53)
    virtual void  AddWindow(UIWindowInterface*);                                 // +0xd8 (slot 54)
    virtual void  RemoveWindow(UIWindowInterface*);                              // +0xdc (slot 55)
    virtual void  s56();                                            // +0xe0 (slot 56)
    virtual void  s57();                                            // +0xe4 (slot 57)
    virtual void  BringToFront(UIWindowInterface*);                              // +0xe8 (slot 58)
    virtual void  s59();                                            // +0xec (slot 59)
    virtual UIWindowInterface* FindWindowByID(int id, int recurse);              // +0xf0 (slot 60)
    virtual void  s61();                                            // +0xf4 (slot 61)
    virtual bool  ContainsWindow(UIWindowInterface*);                            // +0xf8 (slot 62)
    virtual void  s63();                                            // +0xfc (slot 63)
    virtual void  s64();                                            // +0x100 (slot 64)
    virtual UIWindowInterface* AddWinProc(void*);                                // +0x104 (slot 65)
    virtual void  RemoveWinProc(void*);                             // +0x108 (slot 66)
    virtual UIWindowInterface* GetNextWinProc(void*);                            // +0x10c (slot 67)
};

struct ObjT1 {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void* m3(unsigned id);
    virtual ObjT1* m4();
    virtual void m5();  virtual void m6();  virtual void m7();  virtual void m8();  virtual void m9();
    virtual int m10();
    virtual void m11(); virtual void m12(); virtual void m13();
    virtual UIRectangle* m14();
    virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19();
    virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24();
    virtual void m25(); virtual void m26();
    virtual void m27(UIRectangle* area);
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

struct UIScrollHost {
    virtual float m0(float value);
};

struct SpuiWindowMessage {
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
UIRectangle* AccumulateBounds(UIRectangle* out, ObjT1* node, bool a, bool b);     // 0x00e36670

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
    UIScrollHost* m24;            // +0x24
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
    bool OnMessage(ObjT1* pSender, SpuiWindowMessage* pMsg);
};

struct IRectCb {
    virtual bool IsDragging();                                      // +0x00
    virtual void GetRect(UIRectangleF* out);                               // +0x04
    virtual void SetRect(const UIRectangleF* r);                           // +0x08
};

struct AutoRefWin {
    UIWindowInterface* p;
    AutoRefWin() : p(0) {}
    ~AutoRefWin() { if (p) p->Release(); }
    AutoRefWin& operator=(UIWindowInterface* n);
};

class WindowRefVector {
 public:
    UIWindowInterface** mpBegin;
    UIWindowInterface** mpEnd;
    UIWindowInterface** mpCap;
    void*  mpAllocData[2];
    WindowRefVector() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~WindowRefVector();                                                      // 0x004b5440
    UIWindowInterface** DoAllocateAndCopy(unsigned n, UIWindowInterface** f, UIWindowInterface** l);       // 0x00829a10
    void DoDestroy(UIWindowInterface** f, UIWindowInterface** l);                             // 0x00b007f0
    WindowRefVector& operator=(const WindowRefVector& x);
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
    WindowRefVector mKids;           // +0x14..+0x28
    Ref<UIWindowInterface> m28;          // +0x28
    Ref<UIWindowInterface> m2c;          // +0x2c
    AutoRefWin m30;         // +0x30
    cPropLayout();
    static void operator delete(void* p);
    float MeasureOverflow();
    UIRectangleF* GetRect(UIRectangleF* out);
    UIRectangleF* GetRectLocal(UIRectangleF* out);
    void SetRect2(const UIRectangleF* in, bool flag);
    void ApplyRect(const UIRectangleF* r);                                 // 0x008290e0
    void UpdateLayout(bool active);
    void Tick();
};


// ---- window helpers (retail 0x00805000..0x0080a000) ----------------------------------------------------

struct ICanvas2D;
struct TextureInfo;
namespace EA { namespace UTFWin { class IModalWindowCallback; class IWindow; } }

namespace SPUIHelpers {
float GetElapsedSeconds();                                                          // 0x00805080
bool  BeginModal(EA::UTFWin::IWindow* pWin, EA::UTFWin::IModalWindowCallback* pUserCallback, bool bAutoCenter); // 0x008099a0
bool  EndModal(EA::UTFWin::IWindow* w, int result, bool flag);                      // 0x00809c50
}

bool   WalkAll(UIWindowInterface* p);                                                            // 0x008050b0
bool   Contains(UIWindowInterface* a, UIWindowInterface* b);                                                  // 0x00805150
void   WinB0();                                                                     // 0x00805180
F4*    AttrP1c(UIWindowInterface* p);                                                            // 0x00805260
void   DrawRadialWedge(ICanvas2D* canvas, float cx, float cy, float rad, int colorOuter, int colorCenter,
                       float a0, float a1, TextureInfo* tex, float step);           // 0x00805940
WindowAreaVec4*  SPUIHelpers_GetMainWindowArea(WindowAreaVec4* out);                                    // 0x00805ea0
WindowAreaVec4*  ComputeWindowArea(WindowAreaVec4* out, UIWindowInterface* w);                                       // 0x00805ef0
WindowAreaVec4*  ComputeWindowScreenRect(WindowAreaVec4* out, UIWindowInterface* w);                                 // 0x00805fe0
void*  GetImageFromLayout(cSPUILayout* layout, int id);                             // 0x008061c0
UIWindowInterface*  CreateDefaultWindow(UIWindowInterface* parent);                                           // 0x00806370
char   SetWindowImageFromLayout(UIWindowInterface* w, cSPUILayout* layout, int id, int stateIndex); // 0x00806a60
char   SetWindowIconImage(UIWindowInterface* w, int idx, void* img);                             // 0x00806aa0
char   SetWindowIconStyles(UIWindowInterface* w, int param2, int param3);                        // 0x00806b20
void   SetWindowAreaToParent(UIWindowInterface* w);                                              // 0x00806bf0
cVec2  GetWindowLocation(UIWindowInterface* w);                                                  // 0x00806c60
void   CenterWindowAtPoint(UIWindowInterface* w, float x, float y);                              // 0x00806ca0
void   SetTooltipText(UIWindowInterface* w, void* text);                                         // 0x00806de0
void   AutoSizeWindowForText(UIWindowInterface* w, int param2);                                  // 0x00806e40
void   OffsetWindowIconColor(UIWindowInterface* w, float delta);                                 // 0x00806ee0
void   SetWindowProgress(UIWindowInterface* w, float v);                                         // 0x00807430
void   CreateImageFromKeyIds(unsigned type, unsigned group, unsigned instance, void** out, char flag, int f, int g); // 0x00807840
UIWindowInterface*  CreateImageWindow(const EA::ResourceMan::Key* key, float x, float y, UIWindowInterface* parent); // 0x00807880
unsigned char SetWindowImage(UIWindowInterface* w, const EA::ResourceMan::Key* res, int flag);   // 0x00807bb0
char   SetWindowIconFromLayout(UIWindowInterface* w, cSPUILayout* layout, int id, int stateIndex); // 0x00807c70
unsigned char SetWindowIconFromResource(UIWindowInterface* w, const EA::ResourceMan::Key* res, int idx); // 0x00807cb0
char   SetWindowDrawableImage(UIWindowInterface* w, void* img, int stateIndex);                  // 0x008068d0
void   SetWindowScaleXY(UIWindowInterface* w, float a, float b);                                 // 0x00808190
void   SetWindowScale(UIWindowInterface* w, float s);                                            // 0x00808210
void   SetWindowRotation(UIWindowInterface* w, const F4* want);                                  // 0x00808230
void   SetWindowOffset(UIWindowInterface* w, float a, float b);                                  // 0x008082f0
float* ComputeWindowBounds(float* out, UIWindowInterface* w, char onlyVisible);                  // 0x00808370
void   AddWindowCallback(UIWindowInterface* w, void* fn, int ctx, void* a, void* b);             // 0x008085d0
void   PositionPopupWindow(UIWindowInterface* anchor, UIWindowInterface* w, char useChildren);                // 0x00808b20
void   set894(uint8_t v);                                                           // 0x008098b0
void   set896(uint8_t v);                                                           // 0x00809930
void   set8a0(uint32_t v);                                                          // 0x00809950
