// src/game/Spui/SPUIMessageBox.cpp -- migrated from slice(s) s00815dd0, s00816d40 by tools/migrate/rewrite.py
// Object file: Spui/SPUIMessageBox.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
extern "C" char g_1418dc4[];
extern "C" char g_1418dd4[];
extern "C" unsigned char g_01510d08[];  // 0x00816b90 result sentinel
extern "C" unsigned char g_01511161[];  // 0x00816b90 result sentinel

#include "SP/Accessor.h"
#include "game/types.h"
#include "cSPUIMessageBox.h"
#include "cSPUILayout.h"
#include "cSPUILayoutManager.h"
#include "SP/SPUILayoutHelpers.h"
#include "EA/RectT.h"
#include "EA/ResourceMan/Key.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cString.h"
#include <intrin.h>
#include <new>
#include "EA/Variant.h"
#include "Spui/SPUIHelpers.h"
void operator delete[](void*);  // 0x00f47380
struct WindowListener;
struct SPUIMainWin {  // defined in Spui/SPUIMainWin.cpp
    void RemoveElem(WindowListener*);  // 0x00815310
    void AddElem(WindowListener*);  // 0x00815370
};
struct IPropertyMap;
extern "C" bool TryGetUIntProperty(IPropertyMap*, unsigned int, unsigned int*) throw(...);  // 0x00410370
namespace SP { class cString; }
namespace SP { extern "C" bool GetPropertyAsText(SP::cPropertyList const*, unsigned int, SP::cString*) throw(...); }  // 0x006a1360
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...); }  // 0x006a1250
struct UIWindowInterface;
extern "C" void AnchorWindowToWindow_00807340(UIWindowInterface*, UIWindowInterface*, int, UIWindowInterface*) throw(...);  // 0x00807340
void UpdateMouseFocus(int);  // 0x00804f50
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t*);  // 0x013cc2b8
extern "C" int64_t __fastcall FUN_0093a510(void* self);                            // 0x0093a510 (timer GetDelta, this in ECX)
cSPUILayoutManager* GetLayoutManagerW();                                           // 0x00805070

// unnamed retail callees and globals (address in the comment)

// ---- items of slice s00816d40 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  u32;
typedef unsigned char u8;

struct MsgBoxA {
    char        pad_00[0x0c];
    LayoutHelper layout;   // +0x0c
    void* scalarDtor(u8 flags);
};
// copies member by member (a plain struct copy compiles to a different instruction order)
struct Rect4 : EA::RectT<float> {
  Rect4(const EA::RectT<float>& o) { mLeft = o.mLeft; mTop = o.mTop; mRight = o.mRight; mBottom = o.mBottom; }
};
using EA::UTFWin::IWindow;
static const EA::COM::InterfaceId kIIDWinButton = static_cast<EA::COM::InterfaceId>(0x8ed27e7a);
static const EA::COM::InterfaceId kIIDWinText = static_cast<EA::COM::InterfaceId>(0xf15f4bd);
struct IBtn {                                  // IWinButton
  virtual void b0();
  virtual void b1();
  virtual void b2();
  virtual void b3();
  virtual void b4();
  virtual void SizeToCaption(int arg);          // +0x14
  virtual void b6();
  virtual void b7();
  virtual void b8();
  virtual void b9();
  virtual void SetButtonStateFlag(int flag, bool on);  // +0x28
};
struct IText {                                 // object returned by Cast(0xf15f4bd)
  virtual void t0();
  virtual void t1();
  virtual void t2();
  virtual void t3();
  virtual void t4();
  virtual void t5();
  virtual void t6();
  virtual void SetFlagX(bool on);               // +0x1c
};
struct ResourceKeyW {
  u32 instanceID, typeID, groupID;
  ResourceKeyW() {}
  ResourceKeyW(u32 i, u32 t, u32 g) : instanceID(i), typeID(t), groupID(g) {}
};
struct cStr {                                   // SP::cString (0x14 bytes)
  u32 m[5];
  cStr();                                       // 0x006b5060
  ~cStr();                                      // 0x006b5240
  const wchar_t* GetText();                     // 0x006b55c0
};
namespace EA {
struct PropertyValue {                                   // Property
  char pad_00[0x12];
  unsigned short mType;                         // +0x12
  bool* GetBool();                              // 0x0041e920 (thiscall)
};
}  // namespace EA
using EA::PropertyValue;
struct PropList {                               // PropertyList
  virtual void p0();
  virtual void Release();                       // +0x04
 virtual void p2();
 virtual void p3();
 virtual void p4();
 virtual void p5();
 virtual void p6();
 virtual void p7();
 virtual void p8();
  virtual bool GetProperty(u32 id, PropertyValue*& out); // +0x24
};
struct PropListRef {                            // AutoRefCount<PropertyList>
  PropList* mp;
  PropListRef() : mp(0) {}
  ~PropListRef() { if (mp) mp->Release(); }
  PropList** operator&() {
    if (mp) { PropList* t = mp; mp = 0; t->Release(); }
    return &mp;
  }
};
struct PropMgr {
 virtual void m0();
 virtual void m1();
 virtual void m2();
 virtual void m3();
 virtual void m4();
 virtual void m5();
 virtual void m6();
 virtual void m7();
 virtual void m8();
 virtual void m9();
  virtual void m10();
  virtual bool GetPropertyList(u32 instanceID, u32 groupID, PropList** out);  // +0x2c
};
struct ConfigMgr {
 virtual void c0();
 virtual void c1();
 virtual void c2();
 virtual void c3();
 virtual void c4();
 virtual void c5();
 virtual void c6();
 virtual void c7();
 virtual void c8();
 virtual void c9();
 virtual void c10();
 virtual void c11();
  virtual int GetOption(u32 id);                // +0x30
};
struct IWinMgrObj { virtual void x0(); virtual void* GetMainWindowBase(); };   // slot 1 (+0x04)
struct MainWinW { };  // 0x00815370 (thiscall, ret 4)
struct LimitStopwatchW { };   // 0x0093a480 (thiscall, ret 8)
extern "C" IBtn* __cdecl FUN_005ca960(IWindow* w) throw(...);                              // 0x005ca960
static inline void ReadBoolProp(PropList* pl, u32 id, bool& out) {
  PropertyValue* p;
  if (pl && pl->GetProperty(id, p) && p->mType == 1) out = *p->GetBool();
}
static inline void ReadUIntProp(PropList* pl, u32 id, u32& out) {
  PropertyValue* p;
  if (pl && pl->GetProperty(id, p) && p->mType == 10) out = *((EA::Variant*)p)->GetUint32();
}
static inline const float& MaxF(const float& a, const float& b) { return (a < b) ? b : a; }
static inline IWindow* FindButtonWin(cSPUILayout* l, u32 index) { return l->FindWindowByID(index + 0x5107b17, true); }
struct cSPUIMessageBoxW {
    char         pad_00[0x0c];
    cSPUILayout  mLayout;                          // +0x0c
    u32          m24;                              // +0x24
    u32          m28;                              // +0x28
    bool         b2c;                              // +0x2c
    char         pad_2d[0x34 - 0x2d];
    u32          m34;                              // +0x34
    LimitStopwatchW mStopwatch;                    // +0x38
    char         pad_39[0x5c - 0x39];
    bool         b5c;                              // +0x5c
    char         pad_5d[0x60 - 0x5d];
    ResourceKeyW m60;                              // +0x60
    u32          m6c;                              // +0x6c
    bool         b70;                              // +0x70
    float AutoSizeButtons();                       // 0x00816d40
    bool Init(const ResourceKeyW* key, bool flag); // 0x00817040 (thiscall, ret 8)
    void SetButtonTextFromProperty(int id, PropList* pl);   // 0x00816b20 (thiscall, ret 8)
};
// ---- items of slice s00816d40 end

// ---- items of slice s00815dd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SPUIHelpers { bool EndModal(EA::UTFWin::IWindow* w, int result, bool flag); }  // 0x00809c50
extern "C" const wchar_t* cString_GetText(void*);            // 0x006b55c0
extern "C" void  cSPUILayout_ctor(void*);                    // 0x00810000
extern "C" void  EA_Stopwatch_ctor(void*, int);              // 0x0093a560
extern "C" void  EA_LimitStopwatch_SetTimeLimit(void*, int, int); // 0x0093a480
// These two ctors are C++ members; alias the C-style call symbols to their real decorated
// names so the linker resolves them without changing ctor816cb0's byte-exact codegen
// (that function is c2force-equivalent and its call bytes must stay identical).
#pragma comment(linker, "/alternatename:_cSPUILayout_ctor=??0cSPUILayout@@QAE@XZ")
#pragma comment(linker, "/alternatename:_EA_Stopwatch_ctor=??0Stopwatch@EA@@QAEXH_N@Z")
struct CStr14_816b20 { u32 m0, m1, m2, m3, m4; };
struct Helper815310 { };
static inline void  Vv1(void* p, int off, int a) {
    ((void(__thiscall*)(void*, int))(*(void***)p)[off / 4])(p, a);
}
static inline void  Vv2(void* p, int off, int a, int b) {
    ((void(__thiscall*)(void*, int, int))(*(void***)p)[off / 4])(p, a, b);
}
static inline int   Vi0(void* p, int off) {
    return ((int(__thiscall*)(void*))(*(void***)p)[off / 4])(p);
}
static inline char  Vb1(void* p, int off, int a) {
    return ((char(__thiscall*)(void*, int))(*(void***)p)[off / 4])(p, a);
}
static inline bool  Vb1Bool(void* p, int off, int a) {
    return ((bool(__thiscall*)(void*, int))(*(void***)p)[off / 4])(p, a);
}

struct CalloutMessageBox {
    char        pad_00[0x0c];
    cSPUILayout layout;    // +0x0c
    int         mEnterBtn; // +0x24
    int         mEscBtn;   // +0x28
    u8          b2c;       // +0x2c
    int         mResult;   // +0x30
    u8          b34;       // +0x34
    char        pad_35[0x38 - 0x35];
    char        stopwatch[0x20]; // +0x38
    void*       mpCallback;      // +0x58
    u8          b5c;             // +0x5c
    char        pad_5d[0x60 - 0x5d];
    u32         f60, f64, f68, f6c;
    u8          b70;

    bool  sub816990();
    bool  sub816a20(int, int, int, int);
    void  sub816b20(int id, int owner);
    bool  sub816b90(int id, void* msg);
    void* sub816ca0();
    CalloutMessageBox* ctor816cb0(int cb);
};
// ---- items of slice s00815dd0 end

// ---- items of slice s00816b90 begin (stand-ins used by sub816b90)
struct il2c_vc0_s00816b90 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int  s7();
};
struct LimitStopwatch_s005f_e1d0 { bool IsTimeUp() const; };
struct C_00816990_s00816b90 { int FUN_00816990(); };
// ---- items of slice s00816b90 end

// @ 0x00816990
bool CalloutMessageBox::sub816990()
{
    void* win = layout.FindWindowByID(0x6318e78, 1);
    if (win) {
        void* wm = SP::WindowManager();
        if (Vb1(wm, 0x80, (int)win)) {
            Vv2(win, 0x7c, 1, 0);
            SPUIHelpers::EndModal((EA::UTFWin::IWindow*)win, mResult, false);
        }
        wm = SP::WindowManager();
        int eax = Vi0(wm, 0x04);
        void* ecx = eax ? (void*)(eax - 4) : 0;
        ((SPUIMainWin*)ecx)->RemoveElem((WindowListener*)this);
    }
    layout.Shutdown(0);
    UpdateMouseFocus(1);
    return true;
}

// @ 0x00816a20
bool CalloutMessageBox::sub816a20(int, int, int, int)
{
    {
        char* timer = (char*)this + 0x38;
        if (FUN_0093a510(timer) > 0) {
            if (*(uint64_t*)timer == 0) {
                if (*(int*)(timer + 0x10) == 1) {
                    *(uint64_t*)timer = __rdtsc();
                } else {
                    int64_t now;
                    QueryPerformanceCounter(&now);
                    *(int64_t*)timer = now;
                }
            }
        }
    }
    mResult = 0x1510d07;
    void* win = layout.FindWindowByID(0x6318e78, 1);
    void* wm = SP::WindowManager();
    if (win) {
        void* world = GetLayoutManagerW()->GetWorldMainWindow(0x5b598f7);
        if (b5c && Vi0(win, 0x10) == 0)
            Vv1(world, 0xd8, (int)win);
        Vv2(win, 0x7c, 1, 1);
        if (b5c) {
            AnchorWindowToWindow_00807340((UIWindowInterface*)(Vi0(wm, 0x04)), (UIWindowInterface*)win, 0x300, 0);
        }
        if (!Vb1Bool(wm, 0x80, (int)win))
            SPUIHelpers::BeginModal((EA::UTFWin::IWindow *)win, (EA::UTFWin::IModalWindowCallback *)mpCallback, 0);
    }
    return true;
}

// @ 0x00816b20
void CalloutMessageBox::sub816b20(int id, int owner)
{
    CStr14_816b20 str;
    new (&str) SP::cString();
    if (SP::GetPropertyAsText((SP::cPropertyList const*)owner, id, (SP::cString*)&str)) {
        void* win = layout.FindWindowByID(id, 1);
        if (win) {
            Vv2(win, 0x7c, 1, 1);
            void** vt = *(void***)win;
            const wchar_t* txt = ((const wchar_t*(__thiscall*)(void*))cString_GetText)(&str);
            ((void(__thiscall*)(void*, int))vt[0x80 / 4])(win, (int)txt);
        }
    }
    ((SP::cString*)&str)->~cString();
}

// @ 0x00816b90
bool CalloutMessageBox::sub816b90(int a4, void* a8)
{
    char* self = (char*)this;
    int t1002;
    int t1003;
    int t1006;
    int t1008;
    int t1011;
    int t1014;
    bool t1019;
    int t1021;
    int t1007;
    int t1024;
    int t1027;
    bool t1031;
    unsigned char t17;
    int t1004;
    int t1033;
    int t1036;
    bool t1041;
    int t1043;
    bool t1047;
    t1002 = (int)((int)(a8));
    t1003 = (int)(*(int*)((char*)(t1002) + 8));
    t1006 = (int)((int)(self));
    switch ((unsigned int)(t1003)) {
      case 678582774:
        t1008 = (int)(*(int*)((char*)(t1002)));
        t1011 = (int)((il2c_vc0_s00816b90*)(t1008))->s7();
        if ((unsigned int)(t1011) < (unsigned int)84966167 || !((unsigned int)(t1011) <= (unsigned int)84966170 || t1011 == (int)(-15))) {
            t1014 = (int)(t1006);
            *(int*)((char*)(t1006) + 48) = (int)((int)g_01510d08);
            ((C_00816990_s00816b90*)(t1014))->FUN_00816990();
            t1019 = true;
            return (bool)(t1019);
          case 12:
            if ((int)*(int*)((char*)(t1006) + 52) != (int)0) {
                t1021 = (int)(t1006 + (int)56);
                t1007 = (int)((LimitStopwatch_s005f_e1d0*)(t1021))->IsTimeUp();
                if ((unsigned char)(t1007) != (unsigned char)0) {
                    t1024 = (int)(t1006 + (int)12);
                    t1007 = (int)((cSPUILayout*)(t1024))->FindWindowByID((unsigned int)((int)103911032), (unsigned int)((int)1));
                    if ((int)(a4) == t1007) {
                        t1027 = (int)(t1006);
                        *(int*)((char*)(t1006) + 48) = (int)((int)g_01511161);
                        t1007 = (int)((C_00816990_s00816b90*)(t1027))->FUN_00816990();
                    }
                }
            }
          default:
            t1031 = false;
            return (bool)(t1031);
          case 1:
            t17 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1002) + 20) & (unsigned char)71);
            if (t17 != (unsigned char)0) {
                t1047 = true;
                return (bool)(t1047);
            }
            if ((int)*(int*)((char*)(t1002) + 16) == (int)13) {
                do {
                    if ((unsigned char)*(unsigned char*)((char*)(t1006) + 44) != (unsigned char)0) {
                        *(int*)((char*)(t1006) + 48) = (int)((int)(-15));
                    } else {
                        t1004 = (int)(*(int*)((char*)(t1006) + 36));
                        if (t1004 == (int)(-1)) {
                            break;
                        }
                        t1033 = (int)(t1004 + (int)84966167);
                        *(int*)((char*)(t1006) + 48) = (int)(t1033);
                    }
                    t1004 = (int)((C_00816990_s00816b90*)((int)(self)))->FUN_00816990();
                } while (0);
            }
            if ((int)*(int*)((char*)(t1002) + 16) != (int)27) {
                t1047 = true;
                return (bool)(t1047);
            }
            if ((unsigned char)*(unsigned char*)((char*)(t1006) + 44) != (unsigned char)0) {
                t1036 = (int)(t1006);
                *(int*)((char*)(t1006) + 48) = (int)((int)(-15));
                ((C_00816990_s00816b90*)(t1036))->FUN_00816990();
                t1041 = true;
                return (bool)(t1041);
            }
            t1004 = (int)(*(int*)((char*)(t1006) + 40));
            if (t1004 == (int)(-1)) {
                t1047 = true;
                return (bool)(t1047);
            }
            t1011 = (int)(t1004 + (int)84966167);
        }
        t1043 = (int)(t1006);
        *(int*)((char*)(t1006) + 48) = (int)(t1011);
        t1004 = (int)((C_00816990_s00816b90*)(t1043))->FUN_00816990();
        t1047 = true;
        return (bool)(t1047);
    }
}

// @ 0x00816ca0
void* CalloutMessageBox::sub816ca0()
{
    return layout.FindWindowByID(0x6318e78, 0);
}

// @ 0x00816cb0
CalloutMessageBox* CalloutMessageBox::ctor816cb0(int cb)
{
    *(void* volatile*)((char*)this + 0x04) = (void*)g_13ec458;
    u32& refCount = *(u32*)((char*)this + 0x08);
    refCount = 0;
    *(void**)((char*)this + 0x00) = (void*)g_1418dd4;
    *(void**)((char*)this + 0x04) = (void*)g_1418dc4;
    ((void(__thiscall*)(void*))cSPUILayout_ctor)(&layout);
    mEnterBtn = -1;
    mEscBtn = -1;
    b2c = 0;
    mResult = 0x1510d07;
    *(u32*)((char*)this + 0x34) = 0;
    ((void(__thiscall*)(void*, int, bool))EA_Stopwatch_ctor)(stopwatch, 4, false);
    ((void(__thiscall*)(void*, int, bool))EA_LimitStopwatch_SetTimeLimit)(stopwatch, 0, false);
    mpCallback = (void*)cb;
    *(u8 volatile*)((char*)this + 0x5c) = 1;
    *(u32 volatile*)((char*)this + 0x60) = 0;
    *(u32 volatile*)((char*)this + 0x64) = 0;
    *(u32 volatile*)((char*)this + 0x68) = 0;
    *(u32 volatile*)((char*)this + 0x6c) = 0;
    b70 = 0;
    return this;
}

// @ 0x00816d40
float cSPUIMessageBoxW::AutoSizeButtons()
{
    float result = 0.0f;
    cSPUILayout* layout = &mLayout;
    IWindow* w1 = layout->FindWindowByID(0x5107b17, true);
    if (w1 && (w1->GetFlags() & 1)) {
        IBtn* btn = static_cast<IBtn*>(w1->AsInterface(kIIDWinButton));
        if (btn) btn->SizeToCaption(0);
    }
    IWindow* w2 = layout->FindWindowByID(0x5107b18, true);
    if (w1 && w2 && (w2->GetFlags() & 1)) {
        IBtn* btn = static_cast<IBtn*>(w2->AsInterface(kIIDWinButton));
        if (btn) {
            btn->SizeToCaption(0);
            w2->SetPhysicalPosition(w1->GetPhysicalArea().mRight, w2->GetPhysicalArea().mTop);
        }
    }
    IWindow* w3 = layout->FindWindowByID(0x5107b1a, true);
    if (w3 && (w3->GetFlags() & 1)) {
        IBtn* btn = static_cast<IBtn*>(w3->AsInterface(kIIDWinButton));
        if (btn) {
            float oldRight = w3->GetPhysicalArea().mRight;
            btn->SizeToCaption(0);
            const EA::RectT<float>* r = &w3->GetPhysicalArea();
            w3->SetPhysicalPosition(r->mLeft - (r->mRight - oldRight), r->mTop);
        }
    }
    IWindow* w4 = layout->FindWindowByID(0x5107b19, true);
    if (w3 && w4 && (w4->GetFlags() & 1)) {
        IBtn* btn = static_cast<IBtn*>(w4->AsInterface(kIIDWinButton));
        if (btn) {
            btn->SizeToCaption(0);
            const EA::RectT<float>* r = &w4->GetPhysicalArea();
            float width = r->mRight - r->mLeft;
            w4->SetPhysicalPosition(w3->GetPhysicalArea().mLeft - width, r->mTop);
        }
    }
    IWindow* leftMost = 0;
    IWindow* rightMost = 0;
    if (w2 && (w2->GetFlags() & 1))
        leftMost = w2;
    else if (w1 && (w1->GetFlags() & 1))
        leftMost = w1;
    if (w4 && (w4->GetFlags() & 1))
        rightMost = w4;
    else if (w3 && (w3->GetFlags() & 1))
        rightMost = w3;
    if (leftMost && rightMost) {
        result = MaxF(0.0f, leftMost->GetPhysicalArea().mRight - rightMost->GetPhysicalArea().mLeft);
    }
    return result;
}

// @ 0x00817000
void* MsgBoxA::scalarDtor(u8 flags)
{
    *(void**)((char*)this + 0) = (void*)g_1418dd4;
    *(void**)((char*)this + 4) = (void*)g_1418dc4;
    layout.DestroyLayout();
    *(void**)((char*)this + 4) = (void*)g_13ec458;
    *(void**)((char*)this + 0) = (void*)vtbl_cEditorResource;
    if (flags & 1) operator delete[](this);
    return this;
}

// @ 0x00817040
bool cSPUIMessageBoxW::Init(const ResourceKeyW* key, bool flag)
{
  ((CalloutMessageBox*)this)->sub816990();
  b5c = flag;
  void* wm = ((IWinMgrObj*)SP::WindowManager())->GetMainWindowBase();
  ((SPUIMainWin*)(wm ? (char*)wm - 4 : 0))->AddElem((WindowListener*)this);
  PropListRef props;
  PropMgr* pm = (PropMgr*)SP::PropertyManager();
  bool ok = pm->GetPropertyList(key->instanceID, key->groupID, &props);
  if (ok) {
    ReadBoolProp(props.mp, 0x615a51a, b70);
    if (b70) ok = ((ConfigMgr*)SP::ConfigManager())->GetOption(0x4ea96cb) != 0;
    if (ok) {
      ReadBoolProp(props.mp, 0x5108509, b2c);
      ReadUIntProp(props.mp, 0xdb8b6bf2, m34);
      ((EA::LimitStopwatch*)&mStopwatch)->SetTimeLimit(m34, false);
      cStr s1;
      cStr s2;
      bool hasText = SP::GetPropertyAsText((SP::cPropertyList const*)props.mp, 0x6b8241c9, (SP::cString*)&s1);
      SP::GetPropertyAsText((SP::cPropertyList const*)props.mp, 0x4629edb4, (SP::cString*)&s2);
      ReadUIntProp(props.mp, 0x615a45e, m6c);
      bool haveKey = SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)props.mp, 0x61594ab, (EA::ResourceMan::Key*)&m60);
      if (haveKey)
        ok = mLayout.Init(EA::ResourceMan::Key(m60.instanceID, 0x510a95b, 0x40464100), b5c, 0x5b598f7);
      else
        ok = mLayout.Init(EA::ResourceMan::Key(0x798ed839, 0x510a95b, 0x40464100), b5c, 0x5b598f7);
      cSPUILayout* layout = &mLayout;
      if (ok) {
        IWindow* dlg = layout->FindWindowByID(0x6318e78, true);
        if (dlg) {
          dlg->AddProc(reinterpret_cast<EA::UTFWin::IWinProc*>(this));
          float extra = 0.0f;
          if (b2c) {
            IWindow* w = layout->FindWindowByID(0xfffffff1, true);
            if (w) w->SetFlag(1, true);
          } else {
            for (int id = 0x5107b17; id <= 0x5107b1a; ++id) SetButtonTextFromProperty(id, props.mp);
            extra = AutoSizeButtons();
            u32 idx = 0;
            if (TryGetUIntProperty((IPropertyMap*)props.mp, 0x510a385, &idx)) {
              IWindow* w = FindButtonWin(layout, idx);
              if (w) {
                IBtn* btn = FUN_005ca960(w);
                if (btn) btn->SetButtonStateFlag(4, true);
              }
            }
            IWindow* w;
            bool good = false;
            if (TryGetUIntProperty((IPropertyMap*)props.mp, 0x55a7c85, &m24)) {
              u32 id = m24 + 0x5107b17;
              w = layout->FindWindowByID(id, true);
              if (w && (w->GetFlags() & 1)) good = true;
            }
            if (!good) m24 = 0xffffffff;
            good = false;
            if (TryGetUIntProperty((IPropertyMap*)props.mp, 0x55a7c84, &m28)) {
              u32 id = m28 + 0x5107b17;
              w = layout->FindWindowByID(id, true);
              if (w && (w->GetFlags() & 1)) good = true;
            }
            if (!good) m28 = 0xffffffff;
          }
          IWindow* label = layout->FindWindowByID(0x1510d08, true);
          if (label) {
            Rect4 rc = label->GetPhysicalArea();
            label->SetText(s2.GetText());
            static_cast<IText*>(label->AsInterface(kIIDWinText))->SetFlagX(true);
            const EA::RectT<float>* now = &label->GetPhysicalArea();
            float height = now->mBottom - now->mTop;
            float wdt = rc.mRight - rc.mLeft;
            wdt += extra;
            rc.mRight = wdt + rc.mLeft;
            rc.mBottom = rc.mTop + height;
            label->SetPhysicalArea(rc);
            dlg->SetPhysicalSize(rc.mRight - rc.mLeft, rc.mBottom - rc.mTop);
            dlg->InvalidateLayout();
            dlg->Invalidate();
            AnchorWindowToWindow_00807340((UIWindowInterface*)dlg, (UIWindowInterface*)label, 0x300, 0);
          }
          if (hasText) {
            IWindow* title = dlg->GetChild(0x1510d07, true);
            if (title) {
              title->SetText(s1.GetText());
              IWindow* w = layout->FindWindowByID(0x511f230, true);
              if (w) w->SetFlag(1, true);
            }
          }
        }
      }
    }
  }
  return ok;
}
