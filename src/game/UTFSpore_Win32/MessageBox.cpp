// src/game/UTFSpore_Win32/MessageBox.cpp -- migrated from slice(s) s0097e1f0, s0096d2f0, s01300280, s0097f390 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/MessageBox.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_154f94c[];
extern "C" char g_154f950[];
extern "C" char g_154f954[];
extern "C" char g_154f958[];
extern "C" char g_154f95c[];
extern "C" char g_154f960[];
extern "C" char g_154f964[];

#include "game/types.h"
#include "EA/UTFWinControls/IWinButton.h"
#include "EA/UTFWinControls/IWinText.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWin/Message.h"

// unnamed retail callees and globals (address in the comment)
extern "C" const wchar_t g_OK[];        // 0x014439bc
extern const wchar_t g_Yes[] = L"Yes";       // 0x014439b4
extern "C" const wchar_t g_No[];        // 0x014439ac
extern const wchar_t g_Cancel[] = L"Cancel";    // 0x0144399c
#include <intrin.h>
#include "EA/UTFWinControls/WinGrid.h"
#include <math.h>
#include "EA/AutoRefCount.h"
#include "eastl/string.h"
template <> eastl::basic_string<wchar_t, eastl::allocator>& eastl::basic_string<wchar_t, eastl::allocator>::assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
namespace EA { namespace UTFWinControls { class WinDialog; }}
void __fastcall WinDialog_Shutdown(EA::UTFWinControls::WinDialog *);
namespace EA { namespace UTFWinControls { class WinDialog; }}
void __fastcall WinDialog_UpdateLayoutAndSerialize(EA::UTFWinControls::WinDialog *);

// ---- items of slice s0096d2f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)
#define PV(n) virtual void pv##n()
namespace EA {
struct RectF {
    float x1, y1, x2, y2;
    RectF() {}
    RectF(float l, float t, float r, float b) : x1(l), y1(t), x2(r), y2(b) {}
    RectF(const RectF& r) : x1(r.x1), y1(r.y1), x2(r.x2), y2(r.y2) {}
    float Width() const  { return x2 - x1; }
    float Height() const { return y2 - y1; }
};
}
namespace EA {
struct IRefCounted {
    virtual int AddRef();          // +0x00
    virtual int Release();         // +0x04
};
}
namespace EA {
namespace UTFWin {
class IWindow_s0096_d2f0;
}
}
namespace EA {
namespace UTFWin {
class WindowIterator { public:
    void* mpNode;                  // +0x00
    void* mpNode2;                 // +0x04
    void* mpNode3;                 // +0x08
};
}
}
namespace EA {
namespace UTFWin {
class IWindow_s0096_d2f0 { public:
PV(0);
PV(1);
PV(2);
PV(3);
PV(4);
PV(5);
PV(6);
    virtual uint32_t GetId();                              // +0x1c  slot 7
PV(8);
PV(9);
PV(10);
PV(11);
PV(12);
PV(13);
    virtual const RectF& GetRealArea();                    // +0x38  slot 14
PV(15);
PV(16);
PV(17);
PV(18);
PV(19);
PV(20);
PV(21);
PV(22);
PV(23);
    virtual void SetArea(const RectF& area);               // +0x60  slot 24
    PV(25);
    virtual void SetSize(float w, float h);                // +0x68  slot 26
PV(27);
PV(28);
PV(29);
PV(30);
    virtual void SetFlag(uint32_t flag, bool value);       // +0x7c  slot 31
PV(32);
PV(33);
PV(34);
PV(35);
PV(36);
PV(37);
PV(38);
PV(39);
PV(40);
PV(41);
PV(42);
PV(43);
PV(44);
PV(45);
PV(46);
PV(47);
PV(48);
PV(49);
PV(50);
    virtual WindowIterator ChildBegin();                   // +0xcc  slot 51
    virtual WindowIterator ChildEnd();                     // +0xd0  slot 52

    void WinSetFlag(uint32_t flag, int value);             // 0x00961760
};
}
}
namespace EA {
namespace UTFWinControls {
using EA::RectF;
}
}
namespace EA {
namespace UTFWinControls {
using EA::UTFWin::IWindow_s0096_d2f0;
}
}
namespace EA {
namespace UTFWinControls {
using EA::UTFWin::WindowIterator;
}
}
namespace EA {
namespace UTFWinControls {
struct WinDialogBase {
PV(0);
PV(1);
PV(2);
PV(3);
PV(4);
PV(5);
PV(6);
PV(7);
PV(8);
PV(9);
PV(10);
PV(11);
PV(12);
PV(13);
PV(14);
PV(15);
PV(16);
PV(17);
PV(18);
PV(19);
PV(20);
PV(21);
PV(22);
PV(23);
PV(24);
PV(25);
PV(26);
PV(27);
PV(28);
PV(29);
PV(30);
PV(31);
PV(32);
PV(33);
PV(34);
    virtual bool Refresh();                                // +0x8c  slot 35 (0x0096c6f0)
    PV(36);                                                // +0x90  slot 36
    virtual void SetSize(float w, float h);                // +0x94  slot 37 (0x0096d2f0)
    virtual void GetMinSize(float& w, float& h);           // +0x98  slot 38 (0x0096d3f0)
    virtual void GetMaxSize(float& w, float& h);           // +0x9c  slot 39 (0x0096d500)
    virtual void SetRefreshFlag(unsigned v);               // +0xa0  slot 40 (0x0096b6a0)

    void WindowCtor();                                     // 0x00962a10
    void WindowDtor();                                     // 0x00962740
};
}
}
namespace EA {
namespace UTFWinControls {
class WinDialog : public WinDialogBase, public IWindow_s0096_d2f0 {
public:
    bool DoMessage(void* msg);   // 0x0096c430 (defined in Dialog.cpp)
    uint32_t pad08[(0x210 - 0x08) / 4];   // +0x08
    bool     mbRefresh;                   // +0x210
    char     pad211[3];
    uint32_t mnDialogFlags;               // +0x214
    uint32_t mnSelectedComponent;         // +0x218
    float    mnCursorOffsetX;             // +0x21c
    float    mnCursorOffsetY;             // +0x220
    EA::IRefCounted* mpCloseButtonDrawable; // +0x224
    EA::IRefCounted* mpCloseButton;       // +0x228
    EA::IRefCounted* mpTitleText;         // +0x22c
    RectF    mrComponentArea[10];         // +0x230
    RectF    mrClientArea;                // +0x2d0
    RectF    mfClientAreaBorder;          // +0x2e0
    RectF    mfTitleTextBorder;           // +0x2f0
    RectF    mfCloseButtonBorder;         // +0x300
    float    mfMaxW;                      // +0x310
    float    mfMaxH;                      // +0x314
    float    mfMinW;                      // +0x318
    float    mfMinH;                      // +0x31c
    uint32_t mnTitleTextColor;            // +0x320
    uint32_t mnTitleTextStyle;            // +0x324

    WinDialog* Init();                    // 0x0096e0c0
    void       Destroy();                 // 0x0096e260

    // Override the same-named virtuals in both bases.
    void SetSize(float w, float h);       // 0x0096d2f0
    void GetMinSize(float& w, float& h);  // 0x0096d3f0
    void GetMaxSize(float& w, float& h);  // 0x0096d500
};
}
}
namespace EA {
namespace UTFWinControls {
struct WString {
    const wchar_t* mpBegin;               // +0x00
    const wchar_t* mpEnd;                 // +0x04
    const wchar_t* mpCapacity;            // +0x08
};
}
}
namespace EA {
namespace UTFWinControls {
struct IWinDialogSub {
PV(0);
PV(1);
PV(2);
PV(3);
PV(4);
PV(5);
PV(6);
PV(7);
    virtual void AutoSize();                              // +0x20  slot 8  (0x0096dc70)
PV(9);
PV(10);
PV(11);
PV(12);
PV(13);
PV(14);
PV(15);
PV(16);
    virtual void SetTitleText(const wchar_t* p);          // +0x44  slot 17 (0x0096e350)
PV(18);
PV(19);
PV(20);
PV(21);
PV(22);
PV(23);
PV(24);
PV(25);
PV(26);
PV(27);

    char     pad04[4];                    // +0x04
    uint32_t mnDialogFlags;               // +0x08
    uint32_t mnSelectedComponent;         // +0x0c
    float    mnCursorOffsetX;             // +0x10
    float    mnCursorOffsetY;             // +0x14
    void*    mpCloseButtonDrawable;       // +0x18
    void*    mpCloseButton;               // +0x1c
    void*    mpTitleText;                 // +0x20
    RectF    mrComponentArea[10];         // +0x24
    RectF    mrClientArea;                // +0xc4
    RectF    mfClientAreaBorder;          // +0xd4
    RectF    mfTitleTextBorder;           // +0xe4
    RectF    mfCloseButtonBorder;         // +0xf4
    float    mfMaxW;                      // +0x104
    float    mfMaxH;                      // +0x108
    float    mfMinW;                      // +0x10c
    float    mfMinH;                      // +0x110
    uint32_t mnTitleTextColor;            // +0x114
    uint32_t mnTitleTextStyle;            // +0x118
    WString  msTitleText;                 // +0x11c
};
}
}
// ---- items of slice s0096d2f0 end

// ---- items of slice s0097e1f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VT(o, i) ((*(void***)(o))[i])
#define VCALL0(R, o, i)        (((R(__thiscall*)(void*))VT(o, i))(o))
#define VCALL1(R, o, i, A, a)  (((R(__thiscall*)(void*, A))VT(o, i))(o, a))
#define VCALL2(R, o, i, A, a, B, b) (((R(__thiscall*)(void*, A, B))VT(o, i))(o, a, b))
struct IRef {                                   // ref-counted object: slot0 AddRef, slot1 Release
    virtual int AddRef() throw();
    virtual int Release() throw();
};
struct MsgBoxSub {                               // IWinMessageBox sub-object
    void* mVptr;                                 // +0
    int   mType;                                 // +4
void vt0();
void vt1();
void vt2();
void vt3();
void vt4();
void vt5();
void vt6();
void vt7();
void vt8();
void vt9();
void vt10();
void vt11();
void vt12();
void vt13();
void vt14();
void vt15();
void vt16();
void vt17();
void vt18();
void vt19();
void vt20();
void vt21();
void vt22();
void vt23();
void vt24();
void vt25();
void vt26();
void vt27();
void vt28();
void vt29();
void vt30();
void vt31();
    void vt32();                                 // +0x80
    void vt33();                                 // +0x84
    void vt34();                                 // +0x88
    void SetType(int t);                         // 0x0097ed30, ret 4
    void Set8c(int v);                           // 0x0097ed60, ret 4
    void Set90(int v);                           // 0x0097ed80, ret 4
    void SetBorder0(float a, float b, float c, float d);   // 0x0097eda0, ret 0x10
    void SetBorder1(float a, float b, float c, float d);   // 0x0097ee10, ret 0x10
    void Set40(int v);                           // 0x0097ee50, ret 4
    void Set2c30(float a, float b);              // 0x0097ee70, ret 8
    void Set34(float v);                         // 0x0097ee90, ret 4
    void Set44(int v);                           // 0x0097eec0, ret 4
    void Set8(float v);                          // 0x0097eee0, ret 4
    void SetDrawable(IRef* p);                   // 0x0097efa0, ret 4
};
struct Msg_s0097_e1f0 {                                     // UTFWin::Message
    EA::UTFWin::IWindow* source;                 // +0
    EA::UTFWin::IWindow* dest;                   // +4
    unsigned eventType;                          // +8
    unsigned controlId;                          // +0xc
    unsigned commandId;                          // +0x10
    int      pad14[2];                           // +0x14
};
struct WinMessageBox_s0097_e1f0 {
    void*  mVptr;                                // +0
    void*  mSerVptr;                             // +4
    void*  mIWindowVptr;                         // +8
    char   pad0[0x34 - 0xc];
    EA::UTFWin::IWindowMgr* mpWindowMgr;         // +0x34
    char   pad1[0x80 - 0x38];
    unsigned mnID;                               // +0x80
    unsigned mnCommandID;                        // +0x84
    char   pad2[0x338 - 0x88];
    MsgBoxSub mSub;                              // +0x338
    char   pad3[0x40];                           // +0x340 .. +0x380
    EA::UTFWinControls::IWinButton** mpButtonsBegin;                 // +0x380
    EA::UTFWinControls::IWinButton** mpButtonsEnd;                   // +0x384

    EA::UTFWin::IWindow* AsIWindow() { return reinterpret_cast<EA::UTFWin::IWindow*>(&mSerVptr); }
    unsigned GetControlID() const { return mnCommandID ? mnCommandID : mnID; }

    void SerUpdate();                            // 0x0097ec90
    bool DoMessage(Msg_s0097_e1f0* msg);                    // 0x0097efe0
};
struct WinGridBase {                             // the IWinGrid sub-object at grid-0x20c
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
    virtual void Slot35();                       // +0x8c
    virtual void v36();
    virtual void Slot37(float x, float y);       // +0x94
    virtual void Slot38(float* w, float* h);     // +0x98
    virtual void Slot39(float* x, float* y);     // +0x9c
};
struct GridScroll {                              // the scrolling-row object at grid+0x1c0
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
    virtual void* Slot4();                       // +0x10  (4)
virtual void v05();
virtual void v06();
    virtual void Slot7(int a);                   // +0x1c  (7)
virtual void v08();
virtual void v09();
    virtual bool Slot26();                       // +0x28  (10)
virtual void v11();
virtual void v12();
virtual void v13();
    virtual const float* GetArea();              // +0x38  (14)
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
    virtual void DrawRow(float x, float rowH);   // +0x68  (26)
};
struct WinGrid {                                 // the WinGrid main object (this)
    char  pad0[0x134];
    float mRowH;                                 // +0x134
    char  pad1[0x164 - 0x138];
    float mX;                                    // +0x164
    float mY;                                    // +0x168
    char  pad2[0x1c0 - 0x16c];
    GridScroll* mpScroll;                        // +0x1c0
    void UpdateArea();                           // 0x0097f130
};
// ---- items of slice s0097e1f0 end

// ---- items of slice s0097f390 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define VP virtual void CAT(_p, __COUNTER__)();
#define VP4 VP VP VP VP
void* WinButton_CreateDefault(int a, int b, int c);              // 0x009671c0
class IWinTextBase;
class WinText {   // defined in text1.cpp
public:
    static IWinTextBase* CreateDefault(int a, unsigned b);       // 0x00989130
};
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* pObject);   // 0x00b5f950
struct WideHashtable {   // defined in SPEngine/SPLoadSaveHelp.cpp
    void DoFreeNodes(void** buckets, unsigned n);                // 0x00693230
};
namespace EA {
namespace UTFWinControls {
class WinButton {   // defined in Button.cpp
public:
    static IWinButton* CreateDefault(unsigned a, unsigned b, unsigned c);   // 0x009671c0
};
struct IWindow;
}
}
namespace EA {
namespace UTFWinControls {
struct IWinButton_s0097_f390 {
    virtual void      AddRef();          // +0x00
    virtual void      Release();         // +0x04
    VP VP                                // +0x08, +0x0c
    virtual IWindow*  GetWindow();       // +0x10
    VP4 VP4 VP4 VP4                     // 0x14..0x50
    virtual void SetBorder(float l, float t, float r, float b);   // +0x54
    VP VP                                // 0x58, +0x5c
    virtual void SetDrawable(void* d);   // +0x60
};
struct IWinText_s0097_f390 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual IWindow* GetWindow();        // +0x10
    virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24();
    virtual void SetTextColor(uint32_t c);   // +0x28
    virtual void s2c(); virtual void s30(); virtual void s34();
    virtual void SetBorder(float l, float t, float r, float b);   // +0x38
};
struct AutoRefCountText {                // EA::AutoRefCount<IWinText>
    IWinText_s0097_f390* mpObject;
    void Assign(IWinText_s0097_f390* p)  // @ 0x00b5f950 (operator=)
    {
        *reinterpret_cast<EA::AutoRefCount<IWinText>*>(this) = reinterpret_cast<IWinText*>(p);
    }
};
inline IWinText_s0097_f390* WinText_CreateDefault(int a, uint32_t b)   // @ 0x00989130 (cdecl)
{
    return reinterpret_cast<IWinText_s0097_f390*>(::WinText::CreateDefault(a, b));
}
}
}
namespace EA {
namespace UTFWinControls {
struct Msg;                                     // UTFWin::Message
struct IWindowManager_s0097_f390 {
    virtual void s_m00(); virtual void s_m04(); virtual void s_m08(); virtual void s_m0c();
    virtual bool SendMsg(IWindow* src, IWindow* dst, const Msg* msg, bool inheritable);   // +0x10
};
struct Msg {                                     // UTFWin::Message
    IWindow* source; int type; int eventType; int pad0c, pad10; float* out;
};
struct Rect { float x1, y1, x2, y2; Rect(float a, float b, float c, float d) : x1(a), y1(b), x2(c), y2(d) {} };
struct IWindow {
    VP4                                       // 0x00..0x0c
    VP                                        // 0x10
    virtual IWindowManager_s0097_f390* GetWindowManager();  // 0x14
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24();
    virtual uint32_t GetFlags();                       // 0x28
    virtual void s2c(); virtual void s30(); virtual void s34();
    virtual const float* GetRealArea();                // 0x38
    virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void SetCaption(const wchar_t* text);      // 0x48 (slice s0097f390's spelling of the caption slot)
    virtual void s4c();
    virtual void SetFlag(int a, int b);                // 0x4c
    virtual void SetParent(void* p);                   // 0x50
    virtual void SetTextFontID(int style);             // 0x54
    VP4 VP4 VP4 VP4 VP4                        // 0x58..0xa8
    virtual bool AddChild(void* p);                    // 0xac
    virtual void sB0();                                // 0xb0
    virtual void RemoveChild(void* p);                 // 0xb4
    VP4 VP4 VP4 VP4 VP4 VP4 VP4 VP4 VP4        // 0xb8..0x13c
    VP4 VP4                                    // 0x140..0x14c
    virtual void AddWindow(IWindow* w);                // 0x150
    virtual void SetArea(const void* r);               // 0x154
};
}
}
namespace EA {
namespace UTFWinControls {
struct IRefCounted_s0097_f390 {
    virtual void AddRef();                             // +0x00
    virtual void Release();                            // +0x04
};
}
}
namespace EA {
namespace UTFWinControls {
struct AutoRef {
    IWinButton_s0097_f390* mpObject;
    AutoRef() : mpObject(0) {}
    AutoRef(IWinButton_s0097_f390* p) : mpObject(p) {}
};
}
}
namespace EA {
namespace UTFWinControls {
struct ButtonVec {
    AutoRef* mpBegin;        // +0x00
    AutoRef* mpEnd;          // +0x04
    AutoRef* mpCapacity;     // +0x08
    void Insert(AutoRef* pos, const AutoRef* value);   // 0x006650c0
    void erase(AutoRef* first, AutoRef* last);         // 0x00e25bd0
    void DestroyVector();                              // 0x00ae6970
    void push_back(const AutoRef& v) {
        if (mpEnd < mpCapacity) {
            AutoRef* p = mpEnd++;
            if (p) {
                IWinButton_s0097_f390* o = v.mpObject;
                p->mpObject = o;
                if (o) o->AddRef();
            }
        } else {
            Insert(mpEnd, &v);
        }
    }
};
}
}
namespace EA {
namespace UTFWinControls {
struct EaHashtable {
    char  pad0[4];           // +0x00
    void* mpBucketArray;     // +0x04
    uint32_t mnBucketCount;  // +0x08
    int   mnElementCount;    // +0x0c
    void DoFreeBuckets(void* p, int n);   // 0x00693230
};
}
}
namespace EA {
namespace UTFWinControls {
struct WString_s0097_f390 {
    wchar_t* mpBegin;        // +0x00
    wchar_t* mpEnd;          // +0x04
    wchar_t* mpCapacity;     // +0x08
    void assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
};
}
}
namespace EA {
namespace UTFWinControls {
struct WinMessageBox;
}
}
namespace EA {
namespace UTFWinControls {
struct WinMessageBoxTail {
    void*  mpVtbl;           // +0x00  (0x338)
    int    m004;             // +0x04
    float  m008;             // +0x08
    float  m00c, m010, m014, m018, m01c, m020, m024, m028;  // +0x0c..0x28
    float  m02c, m030, m034, m038, m03c;                    // +0x2c..0x3c
    int    m040;             // +0x40
    int    m044;             // +0x44
    ButtonVec mButtons;      // +0x48
    char   pad54[8];         // +0x54..0x5b
    EaHashtable mKeyList;    // +0x5c
    float  m06c;             // +0x6c
    float  m070;             // +0x70
    int    m074;             // +0x74
    int    m078;             // +0x78
    WString_s0097_f390 msMessageText;   // +0x7c
    int    mUninit;          // +0x88
    int    m08c;             // +0x8c
    int    m090;             // +0x90
    IRefCounted_s0097_f390* mpMessageText;     // +0x94
    IRefCounted_s0097_f390* mpButtonDrawable;  // +0x98

    WinMessageBox* Owner();
    void SetMessageText(const wchar_t* text);
    bool InitButton(int parent, int param, int a3, int a4);
    void RemoveAll();
    void AddButton(const wchar_t* text, int id, int a, int b);   // IWinMessageBox +0x7c
};
}
}
namespace EA {
namespace UTFWinControls {
struct WinMessageBox {
    void* mpVtbl0;                 // +0x000
    void* mpVtbl4;                 // +0x004
    char  pad008[0x2d0 - 0x008];   // +0x008..0x2cf
    float mClient[4];              // +0x2d0
    char  pad2e0[0x338 - 0x2e0];
    WinMessageBoxTail mTail;       // +0x338
    int   mnType;                  // +0x33c
    float mfGutter;                // +0x340
    float mfTextBorder[4];         // +0x344
    float mfButtonBorder[4];       // +0x354
    float mfButtonMinW;            // +0x364
    float mfButtonMinH;            // +0x368
    float mfButtonSpacing;         // +0x36c
    float mfButtonW;               // +0x370
    float mfButtonH;               // +0x374
    int   mnButtonTextStyle;       // +0x378
    int   mnButtonAlignment;       // +0x37c
    IWinButton_s0097_f390** mpButtonsBegin;   // +0x380
    IWinButton_s0097_f390** mpButtonsEnd;     // +0x384
    char  pad388[0x3b4 - 0x388];
    wchar_t* mpTextBegin;          // +0x3b4
    wchar_t* mpTextEnd;            // +0x3b8
    char  pad3bc[0x3c4 - 0x3bc];
    int   mnMessageTextStyle;      // +0x3c4
    int   mnMessageTextColor;      // +0x3c8
    AutoRefCountText mpMessageText; // +0x3cc
    void* mpButtonDrawable;        // +0x3d0

    void Init();                   // 0x0096e0c0
    void Destroy();                // 0x0096e260
    WinMessageBox();
    ~WinMessageBox();
    void Shutdown();
    __forceinline uint32_t ButtonCount() const { return (uint32_t)(mpButtonsEnd - mpButtonsBegin); }
    bool WinDialogRefresh();       // @ 0x0096c6f0
    bool Refresh();                // @ 0x0097f390
};
}
}
namespace EA {
namespace UTFWinControls {
inline WinMessageBox* WinMessageBoxTail::Owner()
{
    return (WinMessageBox*)((char*)this - 0x338);
}
}
}
// ---- items of slice s0097f390 end

// @ 0x0096e350
namespace EA { namespace UTFWinControls {
void IWinDialogSub::SetTitleText(const wchar_t* p)
{
    const wchar_t* e = p;
    while (*e != 0)
        ++e;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&msTitleText)->assign(p, &p[e - p]);
    ((WinDialog*)((char*)this - 0x20c))->SetRefreshFlag(1);
}
}}  // namespace EA::UTFWinControls

// @ 0x0097ec90  EA::UTFWinControls::WinMessageBox::SerUpdate
void WinMessageBox_s0097_e1f0::SerUpdate()
{
    MsgBoxSub* sub = &mSub;
    VCALL0(void, sub, 0x80 / 4);
    VCALL0(void, sub, 0x88 / 4);
    WinDialog_UpdateLayoutAndSerialize((EA::UTFWinControls::WinDialog *)this);
}

// @ 0x0097ed30  IWinMessageBox sub-object type setter
void MsgBoxSub::SetType(int t)
{
    if (mType != t) {
        mType = t;
        VCALL0(void, this, 0x80 / 4);
        VCALL0(void, this, 0x88 / 4);
    }
}

// @ 0x0097ed60
void MsgBoxSub::Set8c(int v) { *(int*)((char*)this + 0x8c) = v; *(unsigned char*)((char*)this - 0x128) = 1; }
// @ 0x0097ed80
void MsgBoxSub::Set90(int v) { *(int*)((char*)this + 0x90) = v; *(unsigned char*)((char*)this - 0x128) = 1; }
// @ 0x0097eda0
void MsgBoxSub::SetBorder0(float a, float b, float c, float d)
{ *(float*)((char*)this + 0xc) = a; *(float*)((char*)this + 0x10) = b; *(float*)((char*)this + 0x14) = c; *(float*)((char*)this + 0x18) = d; *(unsigned char*)((char*)this - 0x128) = 1; }
// @ 0x0097ee10
void MsgBoxSub::SetBorder1(float a, float b, float c, float d)
{ *(float*)((char*)this + 0x1c) = a; *(float*)((char*)this + 0x20) = b; *(float*)((char*)this + 0x24) = c; *(float*)((char*)this + 0x28) = d; *(unsigned char*)((char*)this - 0x128) = 1; }
// @ 0x0097ee50
void MsgBoxSub::Set40(int v) { *(int*)((char*)this + 0x40) = v; *(unsigned char*)((char*)this - 0x128) = 1; }
// @ 0x0097ee70
void MsgBoxSub::Set2c30(float a, float b)
{ *(float*)((char*)this + 0x2c) = a; *(float*)((char*)this + 0x30) = b; *(unsigned char*)((char*)this - 0x128) = 1; }
// @ 0x0097ee90
void MsgBoxSub::Set34(float v) { *(float*)((char*)this + 0x34) = v; *(unsigned char*)((char*)this - 0x128) = 1; }
// @ 0x0097eec0
void MsgBoxSub::Set44(int v) { *(int*)((char*)this + 0x44) = v; *(unsigned char*)((char*)this - 0x128) = 1; }
// @ 0x0097eee0
void MsgBoxSub::Set8(float v) { *(float*)((char*)this + 8) = v; *(unsigned char*)((char*)this - 0x128) = 1; }

// @ 0x0097ef60
const char* __stdcall FUN_0097ef60(int) { return "WinMessageBox"; }

// @ 0x0097efa0  WinMessageBox sub-object drawable setter (AutoRefCount field at +0x98)
void MsgBoxSub::SetDrawable(IRef* p)
{
    IRef* old = *(IRef**)((char*)this + 0x98);
    if (p != old) {
        if (p != 0)
            VCALL0(void, p, 0);
        *(IRef**)((char*)this + 0x98) = p;
        if (old != 0)
            VCALL0(void, old, 1);
    }
    *(unsigned char*)((char*)this - 0x128) = 1;
}

// @ 0x0097efe0
bool WinMessageBox_s0097_e1f0::DoMessage(Msg_s0097_e1f0* msg)
{
    switch (msg->eventType) {
    case 0x287259f6:   // a button was pressed
        for (EA::UTFWinControls::IWinButton** it = mpButtonsBegin; it != mpButtonsEnd; ++it) {
            EA::UTFWin::IWindow* button = (*it)->AsIWindow();
            if (button && button == msg->source) {
                if (mpWindowMgr && mpWindowMgr->IsModal(AsIWindow())) {
                    mpWindowMgr->EndModal(AsIWindow(), button->GetId());
                } else {
                    Msg_s0097_e1f0 result;
                    result.eventType = 0x8f4d1281;
                    result.controlId = GetControlID();
                    result.commandId = button->GetId();
                    AsIWindow()->Notify(reinterpret_cast<const EA::UTFWin::Message&>(result));
                }
                return true;
            }
        }
        switch (msg->controlId) {
        case 0x4f0dd487:   // the dialog's close button
            if (mpWindowMgr && mpWindowMgr->IsModal(AsIWindow())) {
                mpWindowMgr->EndModal(AsIWindow(), 3);
            } else {
                Msg_s0097_e1f0 result;
                result.eventType = 0x8f4d1281;
                result.controlId = GetControlID();
                result.commandId = 3;
                AsIWindow()->Notify(reinterpret_cast<const EA::UTFWin::Message&>(result));
            }
            return true;
        }
    }
    return reinterpret_cast<EA::UTFWinControls::WinDialog*>(this)->DoMessage(msg);
}

// @ 0x0097f130
void WinGrid::UpdateArea()
{
    WinGridBase* base = (WinGridBase*)((char*)this - 0x20c);
    float sw, sh, w, h;
    base->Slot35();
    base->Slot38(&sw, &sh);
    base->Slot39(&w, &h);
    float x = mX;
    float y = mY;
    float limit = mRowH * 2.0f;
    if (sw > limit + x)
        x = sw;
    if (sh > limit + y)
        y = sh;

    if (GridScroll* scroll = mpScroll) {
        if (((GridScroll*)scroll->Slot4())->Slot26() & 1) {
            mpScroll->Slot7(0);
            const float* area = ((GridScroll*)mpScroll->Slot4())->GetArea();
            float pos = area[2] - area[0];
            area = ((GridScroll*)mpScroll->Slot4())->GetArea();
            float height = area[3] - area[1];
            while (pos > x && pos > height * 4.0f) {
                if (pos > w) {
                    pos = w;
                } else {
                    pos -= 10.0f;
                    if (x > pos)
                        pos = x;
                }
                ((GridScroll*)mpScroll->Slot4())->DrawRow(pos, height);
                mpScroll->Slot7(1);
                area = ((GridScroll*)mpScroll->Slot4())->GetArea();
                height = area[3] - area[1];
            }
            y = (mRowH + height) + y;
            if (pos > x)
                x = pos;
        }
    }
    limit = mRowH * 2.0f;
    base->Slot37(limit + x, limit + y);
}

// @ 0x0097f390
namespace EA { namespace UTFWinControls {
bool WinMessageBox::Refresh()
{
    if (WinDialogRefresh()) {
    if (mpButtonsBegin == mpButtonsEnd) {
        switch (mnType) {
        case 1:
            mTail.AddButton(g_OK, 0, 0, 1);
            break;
        case 2:
            mTail.AddButton(g_OK, 0, 0, 1);
            mTail.AddButton(g_Cancel, 3, 0, 0);
            break;
        case 3:
            mTail.AddButton(g_Yes, 1, 0, 1);
            mTail.AddButton(g_No, 2, 0, 0);
            break;
        case 4:
            mTail.AddButton(g_Yes, 1, 0, 1);
            mTail.AddButton(g_No, 2, 0, 0);
            mTail.AddButton(g_Cancel, 3, 0, 0);
            break;
        }
    }

    if (mpTextBegin == mpTextEnd || mnMessageTextStyle == 0) {
        if (mpMessageText.mpObject)
            mpMessageText.mpObject->GetWindow()->SetFlag(1, false);
    } else {
        if (!mpMessageText.mpObject) {
            mpMessageText.Assign(WinText_CreateDefault(-1, 0xf170dc1));
            if (mpMessageText.mpObject)
                ((IWindow*)((char*)this + 4))->AddWindow(mpMessageText.mpObject->GetWindow());
        }
        if (mpMessageText.mpObject) {
            mpMessageText.mpObject->GetWindow()->SetCaption(mpTextBegin);
            mpMessageText.mpObject->GetWindow()->SetTextFontID(mnMessageTextStyle);
            mpMessageText.mpObject->GetWindow()->SetFlag(1, true);
            mpMessageText.mpObject->GetWindow()->SetFlag(0x200, true);
            mpMessageText.mpObject->GetWindow()->SetFlag(0x10, true);
            mpMessageText.mpObject->SetTextColor(mnMessageTextColor);
            mpMessageText.mpObject->SetBorder(mfTextBorder[0], mfTextBorder[1], mfTextBorder[2], mfTextBorder[3]);
        }
    }

    mfButtonH = 0.0f;
    mfButtonW = 0.0f;
    _ReadWriteBarrier();

    if (mpButtonsBegin != mpButtonsEnd) {
        _ReadWriteBarrier();
        IWinButton_s0097_f390** it = mpButtonsBegin;
        mfButtonH = mfButtonMinH;
        mfButtonW = mfButtonMinW;
        for (; it != mpButtonsEnd; ++it) {
            IWinButton_s0097_f390* btn = *it;
            if (btn) {
                btn->SetBorder(mfButtonBorder[0], mfButtonBorder[1], mfButtonBorder[2], mfButtonBorder[3]);
                btn->GetWindow()->SetTextFontID(mnButtonTextStyle);
                if (mpButtonDrawable)
                    btn->SetDrawable(mpButtonDrawable);
                const float* r = btn->GetWindow()->GetRealArea();
                float w = r[2] - r[0];
                r = btn->GetWindow()->GetRealArea();
                float h = r[3] - r[1];
                IWindow* win = btn->GetWindow();
                if (win) {
                    float out[2];
                    Msg m;
                    m.out = out;
                    m.type = 0x16;
                    m.eventType = 0;
                    if (win->GetWindowManager()) {
                        if (win->GetWindowManager()->SendMsg(win, win, &m, false))
                            w = out[1];
                    }
                }
                if (w > mfButtonW)
                    mfButtonW = w;
                if (h > mfButtonH)
                    mfButtonH = h;
                IWindow* bw = btn->GetWindow();
                Rect rc(0.0f, 0.0f, mfButtonW, mfButtonH);
                bw->SetArea(&rc);
            }
        }
        for (IWinButton_s0097_f390** it = mpButtonsBegin; it != mpButtonsEnd; ++it) {
            if (*it) {
                IWindow* w = (*it)->GetWindow();
                Rect rc(0.0f, 0.0f, mfButtonW, mfButtonH);
                w->SetArea(&rc);
            }
        }
        float a = (float)(ButtonCount() - 1) * mfButtonSpacing;
        _ReadWriteBarrier();
        mfButtonW = a + (float)ButtonCount() * mfButtonW;
    }

    if (mpMessageText.mpObject) {
        if (mpMessageText.mpObject->GetWindow()->GetFlags() & 1) {
            float g = mfGutter;
            Rect rc(mClient[0] + g, mClient[1] + g, mClient[2] - g, (mClient[3] - mfButtonH) - g * 2.0f);
            mpMessageText.mpObject->GetWindow()->SetArea(&rc);
        }
    }

    if (mpButtonsBegin != mpButtonsEnd) {
        float y = mClient[1] + mfGutter;
        if (mpMessageText.mpObject) {
            if (mpMessageText.mpObject->GetWindow()->GetFlags() & 1)
                y = mpMessageText.mpObject->GetWindow()->GetRealArea()[3] + mfGutter;
        }
        float g = mfGutter;
        y = ((((mClient[3] - y) - mfButtonH) - g) * 0.5f) + y;
        float x = mClient[0];
        switch (mnButtonAlignment) {
        case 1:
            x = x + g;
            break;
        case 2:
            x = (mClient[2] - mfButtonW) - g;
            break;
        case 3:
            x = ((((mClient[2] - x) - mfButtonW) - g * 2.0f) * 0.5f + x) + g;
            break;
        }
        for (IWinButton_s0097_f390** it = mpButtonsBegin; it != mpButtonsEnd; ++it) {
            IWindow* win = (*it)->GetWindow();
            if (win) {
                const float* r = win->GetRealArea();
                float bottom = (r[3] - r[1]) + y;
                r = win->GetRealArea();
                Rect rc(x, y, (r[2] - r[0]) + x, bottom);
                win->SetArea(&rc);
            }
            const float* r2 = win->GetRealArea();
            x = ((r2[2] - r2[0]) + mfButtonSpacing) + x;
        }
    }
    return true;
    }
    return false;
}
}}  // namespace EA::UTFWinControls

// ---- byte-exact WinMessageBox functions from slice s0097f390 ----
// These keep that slice's exact stand-in layouts so they compile to retail's bytes; they live in their own
// namespace because this file's other WinMessageBox stand-ins (used by the non-matching Refresh above) have a
// different layout.
extern "C" char vtbl_cEditorResource[];
extern "C" char g_1443910[];
extern "C" char g_14439c8[];
extern "C" char g_1443a58[];
extern "C" char g_1443ac8[];
extern "C" char g_1443be8[];
namespace eastl { extern void* gpEmptyBucketArray[]; }
extern wchar_t gEmptyString16[];
extern "C" char g_1667bae[];

namespace s0097f390 {

inline void* WinButton_CreateDefault(int a, int b, int c)        // 0x009671c0
{
    return EA::UTFWinControls::WinButton::CreateDefault(a, b, c);
}

struct IWindow_s0097ff70;

struct IWinButton_s0097ff70 {
    virtual void      AddRef();          // +0x00
    virtual void      Release();         // +0x04
    VP VP                                // +0x08, +0x0c
    virtual IWindow_s0097ff70*  GetWindow();       // +0x10
};

struct IWindow_s0097ff70 {
    VP4 VP4 VP4 VP4 VP4                               // 0x00..0x4c
    virtual void SetParam(void* p);                    // 0x50
    VP VP VP VP VP VP VP VP VP VP                     // 0x54..0x78
    virtual void SetFlag(int a, int b);                // 0x7c
    virtual void SetParent(void* p);                   // 0x80
    VP4 VP4 VP4 VP4 VP4 VP                            // 0x84..0xd4
    virtual bool AddChild(void* p);                    // 0xd8
    VP                                                // 0xdc
    virtual void RemoveChild(void* p);                 // 0xe0
};

struct IRefCounted {
    virtual void AddRef();                             // +0x00
    virtual void Release();                            // +0x04
};

struct AutoRef {
    IWinButton_s0097ff70* mpObject;
    AutoRef() : mpObject(0) {}
    AutoRef(IWinButton_s0097ff70* p) : mpObject(p) {}
};

struct ButtonVec_s0097fb60 {
    AutoRef* mpBegin;        // +0x00
    AutoRef* mpEnd;          // +0x04
    AutoRef* mpCapacity;     // +0x08
    void Insert(AutoRef* pos, const AutoRef* value);   // 0x006650c0
    void erase(AutoRef* first, AutoRef* last);         // 0x00e25bd0
    void DestroyVector();                              // 0x00ae6970
    void push_back(const AutoRef& v) {
        if (mpEnd < mpCapacity) {
            AutoRef* p = mpEnd++;
            if (p) {
                IWinButton_s0097ff70* o = v.mpObject;
                p->mpObject = o;
                if (o) o->AddRef();
            }
        } else {
            Insert(mpEnd, &v);
        }
    }
};

struct EaHashtable {
    char  pad0[4];           // +0x00
    void* mpBucketArray;     // +0x04
    uint32_t mnBucketCount;  // +0x08
    int   mnElementCount;    // +0x0c
    void DoFreeBuckets(void* p, int n)    // 0x00693230
    {
        reinterpret_cast<WideHashtable*>(this)->DoFreeNodes(static_cast<void**>(p), n);
    }
};

struct WString {
    wchar_t* mpBegin;        // +0x00
    wchar_t* mpEnd;          // +0x04
    wchar_t* mpCapacity;     // +0x08
    void assign(const wchar_t* first, const wchar_t* last)    // 0x00423650
    {
        reinterpret_cast<eastl::basic_string<wchar_t, eastl::allocator>*>(this)->assign(first, last);
    }
};

struct WinMessageBox;

struct WinMessageBoxTail {
    void*  mpVtbl;           // +0x00  (0x338)
    int    m004;             // +0x04
    float  m008;             // +0x08
    float  m00c, m010, m014, m018, m01c, m020, m024, m028;  // +0x0c..0x28
    float  m02c, m030, m034, m038, m03c;                    // +0x2c..0x3c
    int    m040;             // +0x40
    int    m044;             // +0x44
    ButtonVec_s0097fb60 mButtons;      // +0x48
    char   pad54[8];         // +0x54..0x5b
    EaHashtable mKeyList;    // +0x5c
    float  m06c;             // +0x6c
    float  m070;             // +0x70
    int    m074;             // +0x74
    int    m078;             // +0x78
    WString msMessageText;   // +0x7c
    int    mUninit;          // +0x88
    int    m08c;             // +0x8c
    int    m090;             // +0x90
    IRefCounted* mpMessageText;     // +0x94
    IRefCounted* mpButtonDrawable;  // +0x98

    WinMessageBox* Owner();
    void SetMessageText(const wchar_t* text);
    bool InitButton(int parent, int param, int a3, int a4);
    void RemoveAll();
};

struct WinMessageBox {
    void* mpVtbl0;                 // +0x000
    void* mpVtbl4;                 // +0x004
    char  pad008[0x204];           // +0x008..0x20b
    void* mpVtbl20c;               // +0x20c
    uint8_t m210;                  // +0x210
    char  pad211[0x127];           // +0x211..0x337
    WinMessageBoxTail mTail;       // +0x338

    void Init();                   // 0x0096e0c0
    void Destroy()                 // 0x0096e260
    {
        reinterpret_cast<EA::UTFWinControls::WinDialog*>(this)->Destroy();
    }
    WinMessageBox();
    ~WinMessageBox();
    void Shutdown();
};

inline WinMessageBox* WinMessageBoxTail::Owner()
{
    return (WinMessageBox*)((char*)this - 0x338);
}

struct HashOwner {
    char pad0[0x5c];
    EaHashtable mHash;             // +0x5c
    void Clear();
};

// @ 0x0097fb40
void HashOwner::Clear()
{
    EaHashtable* h = &mHash;
    h->DoFreeBuckets(h->mpBucketArray, h->mnBucketCount);
    h->mnElementCount = 0;
}

// @ 0x0097fb60
WinMessageBox::~WinMessageBox()
{
    *(void* volatile*)&mpVtbl0 = g_1443be8;
    *(void* volatile*)&mpVtbl4 = g_1443ac8;
    *(void* volatile*)&mpVtbl20c = g_1443a58;
    *(void* volatile*)&mTail.mpVtbl = g_14439c8;
    IRefCounted* p = *(IRefCounted* volatile*)&mTail.mpButtonDrawable;
    if (p)
        p->Release();
    IRefCounted* q = *(IRefCounted* volatile*)&mTail.mpMessageText;
    if (q)
        q->Release();
    {
        uint32_t n = (uint32_t)((char*)mTail.msMessageText.mpCapacity -
                                (char*)mTail.msMessageText.mpBegin);
        n &= ~1u;
        if ((int)n > 2 && mTail.msMessageText.mpBegin)
            operator delete[]((void*)mTail.msMessageText.mpBegin);
    }
    EaHashtable* h = &mTail.mKeyList;
    h->DoFreeBuckets(h->mpBucketArray, h->mnBucketCount);
    h->mnElementCount = 0;
    if (h->mnBucketCount > 1)
        operator delete[](h->mpBucketArray);
    mTail.mButtons.DestroyVector();
    mTail.mpVtbl = vtbl_cEditorResource;
    Destroy();
}

// @ 0x0097fd00
void WinMessageBoxTail::SetMessageText(const wchar_t* text)
{
    const wchar_t* p = text;
    while (*p)
        ++p;
    msMessageText.assign(text, text + (p - text));
    Owner()->m210 = 1;
}

#define VS_P(f, v) (*(void* volatile*)&(f) = (void*)(v))
#define VS_F(f, v) (*(volatile float*)&(f) = (v))
#define VS_I(f, v) (*(volatile int*)&(f) = (v))

// @ 0x0097fd40
WinMessageBox::WinMessageBox()
{
    Init();
    VS_P(mTail.mpVtbl, g_1443910);
    VS_F(mTail.m008, 5.0f);
    VS_P(mpVtbl0, g_1443be8);
    VS_P(mpVtbl4, g_1443ac8);
    VS_P(mpVtbl20c, g_1443a58);
    VS_P(mTail.mpVtbl, g_14439c8);
    VS_I(mTail.m004, 1);
    VS_F(mTail.m00c, 5.0f);
    VS_F(mTail.m010, 5.0f);
    VS_F(mTail.m014, 5.0f);
    VS_F(mTail.m018, 5.0f);
    VS_F(mTail.m01c, 5.0f);
    VS_F(mTail.m020, 5.0f);
    VS_F(mTail.m024, 5.0f);
    VS_F(mTail.m028, 5.0f);
    VS_F(mTail.m02c, 70.0f);
    VS_F(mTail.m030, 30.0f);
    VS_F(mTail.m034, 10.0f);
    VS_F(mTail.m038, 0.0f);
    VS_F(mTail.m03c, 0.0f);
    VS_I(mTail.m044, 3);
    VS_I(mTail.m040, 0);
    VS_P(mTail.mButtons.mpBegin, 0);
    VS_P(mTail.mButtons.mpEnd, 0);
    VS_P(mTail.mButtons.mpCapacity, 0);
    VS_F(mTail.m06c, 1.0f);
    VS_F(mTail.m070, 2.0f);
    VS_I(mTail.mKeyList.mnBucketCount, 1);
    VS_I(mTail.mKeyList.mnElementCount, 0);
    VS_I(mTail.m074, 0);
    VS_P(mTail.mKeyList.mpBucketArray, eastl::gpEmptyBucketArray);
    VS_P(mTail.msMessageText.mpCapacity, g_1667bae);
    VS_P(mTail.msMessageText.mpBegin, gEmptyString16);
    VS_P(mTail.msMessageText.mpEnd, gEmptyString16);
    VS_I(mTail.m08c, 0);
    VS_I(mTail.m090, 0);
    VS_P(mTail.mpMessageText, 0);
    VS_P(mTail.mpButtonDrawable, 0);
}

#undef VS_P
#undef VS_F
#undef VS_I

// @ 0x0097ff10
void WinMessageBox::Shutdown()
{
    mTail.mButtons.erase(mTail.mButtons.mpBegin, mTail.mButtons.mpEnd);
    if (mTail.mpMessageText) {
        IRefCounted* p = mTail.mpMessageText;
        mTail.mpMessageText = 0;
        p->Release();
    }
    if (mTail.mpButtonDrawable) {
        IRefCounted* p = mTail.mpButtonDrawable;
        mTail.mpButtonDrawable = 0;
        p->Release();
    }
    WinDialog_Shutdown((EA::UTFWinControls::WinDialog *)this);
}

// @ 0x0097ff70
bool WinMessageBoxTail::InitButton(int parent, int param, int, int)
{
    IWinButton_s0097ff70* b = (IWinButton_s0097ff70*)WinButton_CreateDefault(1, 0, 0);
    AutoRef btn(b);
    if (b) {
        b->AddRef();
        b->GetWindow()->SetParam((void*)param);
        b->GetWindow()->SetParent((void*)parent);
        b->GetWindow()->SetFlag(0x200, 1);
        if (((IWindow_s0097ff70*)((char*)Owner() + 4))->AddChild(b->GetWindow())) {
            ButtonVec_s0097fb60* v = &mButtons;
            if (v->mpEnd < v->mpCapacity) {
                AutoRef* p = v->mpEnd++;
                if (p) {
                    p->mpObject = b;
                    b->AddRef();
                }
            } else {
                v->Insert(v->mpEnd, &btn);
                b = btn.mpObject;
            }
            Owner()->m210 = 1;
            if (b)
                b->Release();
            return true;
        }
        b->Release();
    }
    return false;
}

// @ 0x00980070
void WinMessageBoxTail::RemoveAll()
{
    AutoRef* it = mButtons.mpBegin;
    while (it != mButtons.mpEnd) {
        ((IWindow_s0097ff70*)((char*)Owner() + 4))->RemoveChild(it->mpObject->GetWindow());
        ++it;
    }
    ButtonVec_s0097fb60& v = mButtons;
    v.erase(v.mpBegin, v.mpEnd);
    Owner()->m210 = 1;
}

}  // namespace s0097f390

// @ 0x01300b20
void init_154f94c()
{
    *(int*)g_154f94c = 1;
    *(int*)g_154f950 = 0;
    *(int*)g_154f954 = 0;
    *(int*)g_154f958 = 0xeec2c011;
    *(short*)g_154f95c = 0xb;
    *(int*)g_154f960 = 0x340;
    *(int*)g_154f964 = 1;
}

// globals this file uses, with the values the game starts with
extern "C" { char g_154f94c[4]; }  // 0x0154f94c
extern "C" { char g_154f950[4]; }  // 0x0154f950
extern "C" { char g_154f954[4]; }  // 0x0154f954
extern "C" { char g_154f958[4]; }  // 0x0154f958
extern "C" { char g_154f95c[4]; }  // 0x0154f95c
extern "C" { char g_154f960[4]; }  // 0x0154f960
extern "C" { char g_154f964[4]; }  // 0x0154f964

// Same shape as s009515e0's AnimationCurve::GetProperty (0x00951650): fills a
// PropertyRef with the curve descriptor, this, count 1 and the slot-5 vtable call.

struct TypeDesc_0097ef70 { int x; };
extern const TypeDesc_0097ef70 kCurveDesc_0097ef70;   // 0x14438cc

struct PropertyRef_0097ef70 {
    const TypeDesc_0097ef70* type;
    void* obj;
    int count;
    int value;
};

struct AnimCurve_0097ef70 {
    virtual void pv0();
    virtual void pv1();
    virtual void pv2();
    virtual int  pv3();
    virtual void pv4();
    virtual int  f5();                                // slot 5, offset 0x14
    void GetProperty(PropertyRef_0097ef70* out);
};

// @ 0x0097ef70
void AnimCurve_0097ef70::GetProperty(PropertyRef_0097ef70* out)
{
    out->type = &kCurveDesc_0097ef70;
    out->obj = this;
    out->count = 1;
    out->value = f5();
}
