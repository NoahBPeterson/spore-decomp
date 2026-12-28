// src/game/Spui/SPUIDebugConsole.cpp -- migrated from slice(s) s00802a30, s008019f0 by tools/migrate/rewrite.py
// Object file: Spui/SPUIDebugConsole.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <new>
#include <intrin.h>
#include "sse_helpers.h"
#include "SP/Accessor.h"
#include "cSPUILayout.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/cString.h"
namespace EA { namespace Allocator { class cStreamBuffer { public: void destroy_shared(); void Free(void* p); }; } }   // 0x004bca10, 0x004bcab0
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace UTFWin { class IWindow; } }

// ---- items of slice s00802a30 begin (TODO(rewrite): local stubs, replace by canonical classes)
static float g_164bee8 = 0.0f;
extern "C" float DAT_01485720;  // 0x01485720
extern float kColourScale;  // 0x013f2100
extern float g_1471064;  // 0x01471064
extern "C" char g_1417604[], g_14175e8[], g_14175d8[], g_13ec458[], vtbl_cEditorResource[];
#define VFN(p, off) (*(void***)(p))[((off) >> 2)]
void SetComboAlpha(float v);  // 0x00969ae0
struct RCObj { virtual void r0(); virtual void Release(); };
class cSPUILayout_s0080_2a30 { public:
  bool Init();
  void Shutdown(bool recursive);  // 0x00811ad0 (cSPUILayout::Shutdown)
};
struct Dbg_s0080_2a30 {
  char data[0x50];
  __declspec(noinline) void Show(int show);   // 0x00802a30
  __declspec(noinline) bool IsEnabled();      // 0x00802b20
  void OnShow(int a, int b);                  // 0x00802fd0
  void OnToggle(int a);                       // 0x00802ff0
};
struct Dbg {
  char data[0x50];
  __declspec(noinline) void Show(bool show);  // 0x00802a30
  __forceinline bool IsEnabled() { return ((Dbg_s0080_2a30*)this)->IsEnabled(); }
  void OnShow(bool a, int b);                 // 0x00802fd0
  void OnToggle(int a);                       // 0x00802ff0
};
struct IDbgWindow_00802b80;
struct C_802b80 { char mReserved[0x2c]; IDbgWindow_00802b80* mpOutput; char mRest[0x20]; void f(); };
struct DbgOut { void Output(const char* a, const char* b); void Forward(const char* a); };
struct cSPUILayout_803140 { };                          // 0x00811fe0
struct WStringVectorLayout {
  void* mpBegin; void* mpEnd;
  void DestroyValues(void* b, void* e);                            // 0x0084aad0
};
struct C_803140 {
  char data[0x50];
  void Dtor();
};
// ---- items of slice s00802a30 end

// Message fields follow EA::UTFWin::Message's retail layout.
struct DebugConsoleClearMessage {
  void* mSrc;
  void* mDst;
  uint32_t mType;
  uint32_t mArgs[4];
};
class cSPUIDebugConsole {
public:
  void Output(const char* text, const char* more);   // 0x00802950
  char mReserved[0x28];
  void* mpOutputWindow;
  void Clear();
};

// @ 0x00802910
void cSPUIDebugConsole::Clear()
{
  if (mpOutputWindow) {
    void* window = (char*)mpOutputWindow + 4;
    DebugConsoleClearMessage message;
    message.mType = 0x10001;
    message.mArgs[0] = 2;
    void* manager = ((void* (__thiscall*)(void*))VFN(window, 0x14))(window);
    ((void (__thiscall*)(void*, int, void*, DebugConsoleClearMessage*))VFN(manager, 0x18))(
        manager, 0, window, &message);
  }
}

namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { EA::UTFWin::IWindowMgr * WindowManager(); }

struct il2c_vc0_s00802a30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc1_s00802a30 {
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
    virtual int s60(int, int);
};
struct il2c_vc2_s00802a30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc3_s00802a30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc4_s00802a30 {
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
    virtual int s60(int, int);
};
struct il2c_vc5_s00802a30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
struct il2c_vc6_s00802a30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual int s18(int);
};
struct il2c_vc7_s00802a30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual int s33();
};
struct il2c_vc8_s00802a30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
extern "C" unsigned char g_014a4606[];
extern "C" unsigned char g_014a4608[];
// @ 0x00802a30
void Dbg_s0080_2a30::Show(int show)
{
    int t1012, t1015, t1024, t1030, t1036, t1037, t1042, t1043, t1060, t1066;
    int t1003 = (int)this + 16;
    int t1005 = (int)((cSPUILayout*)t1003)->FindWindowByID((unsigned int)g_014a4606, true);
    if (t1005 != 0) {
        if ((int)((il2c_vc0_s00802a30*)t1005)->s7() == (int)g_014a4606) {
            t1015 = t1005;
        } else {
            t1015 = (int)((il2c_vc1_s00802a30*)t1005)->s60((int)g_014a4606, 1);
        }
        if (t1015 != 0) {
            ((il2c_vc2_s00802a30*)t1015)->s31(1, show);
            int t1033 = (int)((cSPUILayout*)t1003)->FindWindowByID((unsigned int)g_014a4606, true);
            if (t1033 != 0) {
                if ((int)((il2c_vc3_s00802a30*)t1033)->s7() != (int)g_014a4608) {
                    t1033 = (int)((il2c_vc4_s00802a30*)t1033)->s60((int)g_014a4608, 1);
                }
            } else {
                t1033 = 0;
            }
            int t1046 = (int)SP::WindowManager();
            if (t1046 != 0) {
                if (t1033 != 0) {
                    if ((unsigned char)show != (unsigned char)0) {
                        ((il2c_vc5_s00802a30*)t1046)->s19(0, t1033);
                        return;
                    }
                    if (t1033 == (int)((il2c_vc6_s00802a30*)t1046)->s18(0)) {
                        ((il2c_vc8_s00802a30*)t1046)->s19(0, (int)((il2c_vc7_s00802a30*)t1046)->s33());
                    }
                }
            }
        }
    }
}

// @ 0x00802b20
bool Dbg_s0080_2a30::IsEnabled()
{  char* p = (char*)this;
  void* w = ((cSPUILayout*)(p + 0x10))->FindWindowByID(0x14a4606, 1);
  if (w) {
    void* target;
    if (((void* (__thiscall*)(void*))VFN(w, 0x1c))(w) == (void*)0x14a4606)
      target = w;
    else
      target = (void*)((void* (__thiscall*)(void*, void*, int))VFN(w, 0xf0))(w, (void*)0x14a4606, 1);
    if (target)
      return (((uint32_t(__thiscall*)(void*))VFN(target, 0x28))(target) & 1) != 0;
  }
  return false;
}

struct IDbgWindow_00802b80 {
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual IDbgWindow_00802b80* GetParent();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08();
    virtual void s09();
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
    virtual void Invalidate();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual uint32_t GetShadeColor();
    virtual void s42();
    virtual void SetShadeColor(uint32_t color);
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void BringToFront(IDbgWindow_00802b80* child);
    virtual void SendToBack(IDbgWindow_00802b80* child);
    virtual IDbgWindow_00802b80* FindWindowByID(uint32_t id, bool recursive);
};
struct IDbgWindowMgr_00802b80 { virtual void s0(); virtual IDbgWindow_00802b80* GetMainWindow(); };
struct Color_00802b80 { uint8_t b, g, r, a; };
static __forceinline uint32_t MakeColor_00802b80(uint8_t r, uint8_t g, uint8_t b, uint8_t a)
{
  return ((((uint32_t)a << 8 | r) << 8 | g) << 8) | b;
}
// @ 0x00802b80
void C_802b80::f()
{
  if (g_164bee8 == 1.0f)
    return;
  g_164bee8 = 1.0f;
  const uint32_t col = mpOutput->GetShadeColor();
  const uint8_t alpha = (uint8_t)(int)(g_164bee8 * 255.0f);
  mpOutput->SetShadeColor(MakeColor_00802b80((uint8_t)(col >> 16), (uint8_t)(col >> 8), (uint8_t)col, alpha));
  mpOutput->Invalidate();
  IDbgWindow_00802b80* windows[2] = {
      reinterpret_cast<IDbgWindowMgr_00802b80*>(SP::WindowManager())->GetMainWindow()->FindWindowByID(0x14a4606, true),
      reinterpret_cast<IDbgWindowMgr_00802b80*>(SP::WindowManager())->GetMainWindow()->FindWindowByID(0x1945b27, true)};
  for (int i = 0; i < 2; i++) {
    IDbgWindow_00802b80* w = windows[i];
    if (w && w->GetParent()) {
      if (g_164bee8 > 0.5f)
        w->GetParent()->BringToFront(w);
      else
        w->GetParent()->SendToBack(w);
    }
  }
  SetComboAlpha(g_164bee8);
}

#include "EA/UTFWin/AllocAligned.h"
namespace EA { namespace UTFWin { extern "C" void* GetDefaultAllocator_009512c0() throw(...); } }       // 0x009512c0
struct ConsoleRect_00802cd0 {
  float mLeft, mTop, mRight, mBottom;
  ConsoleRect_00802cd0(float left, float top, float right, float bottom) : mLeft(left), mTop(top), mRight(right), mBottom(bottom) {}
  float GetWidth() const { return mRight - mLeft; }
  float GetHeight() const { return mBottom - mTop; }
};
struct ConsoleIWindow_00802cd0;
extern int g_1440aec;                           // 0x01440aec, from a child list node to its window
struct ConsoleNode_00802cd0 { ConsoleNode_00802cd0* mpNext; };
struct ConsoleChild_00802cd0 {                  // the iterator over a window's children
  ConsoleNode_00802cd0* mpNode;
  ConsoleChild_00802cd0() {}
  ConsoleIWindow_00802cd0* operator*() const { return (ConsoleIWindow_00802cd0*)((char*)mpNode + g_1440aec); }
  ConsoleChild_00802cd0& operator++() { mpNode = mpNode->mpNext; return *this; }
  bool operator!=(const ConsoleChild_00802cd0& other) const { return mpNode != other.mpNode; }
};
struct ConsoleIWindow_00802cd0 {                // EA::UTFWin::IWindow
  virtual int AddRef();
  virtual int Release();
  virtual void v08();
  virtual void* AsInterface(uint32_t id);                                    // +0x0c
  virtual void v10(); virtual EA::UTFWin::IWindowMgr* GetManager(); virtual void v18();
  virtual uint32_t GetControlID() const;                                     // +0x1c
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
  virtual const ConsoleRect_00802cd0& GetArea() const;                       // +0x38
  virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
  virtual void SetControlID(uint32_t id);                                    // +0x50
  virtual void v54(); virtual void v58(); virtual void v5c();
  virtual void SetArea(const ConsoleRect_00802cd0& area);                    // +0x60
  virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8();
  virtual ConsoleChild_00802cd0* ChildrenBegin(ConsoleChild_00802cd0* out);   // +0xcc
  virtual ConsoleChild_00802cd0* ChildrenEnd(ConsoleChild_00802cd0* out);     // +0xd0
  virtual void vd4();
  virtual void AddWindow(ConsoleIWindow_00802cd0* window);                   // +0xd8
  virtual void vdc(); virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
  virtual ConsoleIWindow_00802cd0* FindWindowByID(uint32_t id, bool recurse); // +0xf0
  virtual void vf4(); virtual void vf8(); virtual void vfc(); virtual void v100();
  virtual void AddWinProc(void* proc);                                       // +0x104
};
struct ConsoleObject_00802cd0 { virtual int AddRef(); virtual int Release(); };
struct ConsoleWindow : ConsoleObject_00802cd0, ConsoleIWindow_00802cd0 {
  char mData[0x870 - 8];
  explicit ConsoleWindow(bool own);             // 0x0096b0b0
  void AppendW(const wchar_t* str, uint32_t color);   // 0x0096a860
  void Append(const char* str, uint32_t color);       // 0x0096a9b0
  void Clear();                                       // 0x0096ab30
  virtual int AddRef();
  virtual int Release();
};
template <class T> struct ConsoleRef_00802cd0 { // EA::AutoRefCount
  T* mpObject;
  __forceinline void operator=(T* object)
  {
    T* const old = mpObject;
    if (object != old) {
      if (object)
        object->AddRef();
      mpObject = object;
      if (old)
        old->Release();
    }
  }
  T* operator->() const { return mpObject; }
};
struct C_802890 { void* f(void* id); };         // 0x00802890
struct DebugConsole_00802cd0 {                  // cSPUIDebugConsole
  void* mpVtable;
  void* mpProcVtable;                           // +0x04, its window procedure
  int   mWords08[2];
  char  mLayout[0x18];                          // +0x10, a cSPUILayout
  ConsoleRef_00802cd0<ConsoleWindow> mpConsole; // +0x28
  ConsoleRef_00802cd0<ConsoleIWindow_00802cd0> mpFrame;   // +0x2c
  __forceinline ConsoleIWindow_00802cd0* Find(uint32_t id)
  {
    ConsoleIWindow_00802cd0* const window = (ConsoleIWindow_00802cd0*)((cSPUILayout*)mLayout)->FindWindowByID(0x14a4606, true);
    if (window)
      return window->GetControlID() == id ? window : window->FindWindowByID(id, true);
    return 0;
  }
  bool Init();
};

// @ 0x00802cd0
bool DebugConsole_00802cd0::Init()
{
  if (!mpConsole.mpObject && ((cSPUILayout*)mLayout)->Init(L"DebugConsole", 0x40464100, true, 0x5b598f6)) {
    mpFrame = (ConsoleIWindow_00802cd0*)((C_802890*)this)->f((void*)0x14a4607);
    mpFrame->AddWinProc(&mpProcVtable);
    mpConsole = new (AllocAligned(0x870, 4, "UI/DebugConsole", (EA::Allocator::ICoreAllocator*)EA::UTFWin::GetDefaultAllocator_009512c0())) ConsoleWindow(true);
    mpFrame->AddWindow(mpConsole.mpObject);
    {
      const float height = mpFrame->GetArea().GetHeight();
      const ConsoleRect_00802cd0 area(0.0f, 0.0f, mpFrame->GetArea().GetWidth(), height);
      mpConsole->SetArea(area);
    }
    mpConsole->AddWinProc(&mpProcVtable);

    {
      ConsoleChild_00802cd0 child;
      ConsoleChild_00802cd0 end;
      for (mpConsole->ChildrenBegin(&child); child != *mpConsole->ChildrenEnd(&end); ++child) {
        ConsoleIWindow_00802cd0* const window = *child;
        if (window->AsInterface(0x2ef0c885)) {
          window->SetControlID(0x14a460a);
          window->AddWinProc(&mpProcVtable);
          break;
        }
      }
    }

    ConsoleIWindow_00802cd0* const outer = Find(0x14a4606);
    outer->SetArea(ConsoleRect_00802cd0(0.0f, 400.0f, 800.0f, 600.0f));
    outer->AddWinProc(&mpProcVtable);
    Find(0x14a4608)->AddWinProc(&mpProcVtable);
    ((C_802b80*)this)->f();
  }
  return true;
}

// @ 0x00802fb0
void DbgOut::Forward(const char* a)
{
  Output(a, "Console");
}

// @ 0x00802fd0
void Dbg_s0080_2a30::OnShow(int a, int b)
{
  if (b == 1)
    this->Show(a);
}

// @ 0x00802ff0
void Dbg::OnToggle(int a)
{
  if (a == 1) {
    Show(!IsEnabled());
  }
}

// @ 0x00803140
void C_803140::Dtor()
{
  char* p = (char*)this;
  void** alloc = *(void***)(p + 0x48);
  *(void**)p = g_1417604;
  *(void**)(p + 4) = g_14175e8;
  *(void**)(p + 8) = g_14175d8;
  if (alloc) {
    void* bi = *alloc;
    if (bi && (*(uint32_t*)((char*)bi + 0x10) & 0x40000000))
      ((EA::Allocator::cStreamBuffer*)alloc)->destroy_shared();
    *alloc = 0;
    operator delete[](alloc);
  }
  operator delete[](*(void**)(p + 0x4c));
  WStringVectorLayout* v = (WStringVectorLayout*)(p + 0x30);
  v->DestroyValues(v->mpBegin, v->mpEnd);
  if (v->mpBegin && *(int*)((char*)v->mpBegin - 4))
    operator delete[](v->mpBegin);
  if (*(void**)(p + 0x2c)) ((RCObj*)*(void**)(p + 0x2c))->Release();
  if (*(void**)(p + 0x28)) ((RCObj*)*(void**)(p + 0x28))->Release();
  ((LayoutHelper*)(p + 0x10))->DestroyLayout();
  *(void**)(p + 8) = g_13ec458;
  *(void**)(p + 4) = vtbl_cEditorResource;
  *(void**)p = vtbl_cEditorResource;
}

#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/Message.h"
#include "eastl/string.h"
#include "eastl/vector.h"
// The out-of-line string and vector members the message handler calls, declared as their definitions are.
struct WideStr { void DeallocateSelf(); };                                              // 0x00933960
struct MapStr { ~MapStr(); };                                                           // 0x00530670
struct DefaultAllocator { const char* mpName; DefaultAllocator() {} };                  // left uninitialised, as in retail
struct WStr {
    const wchar_t* mBegin;
    const wchar_t* mEnd;
    uint32_t mCap;
    uint32_t mAllocator;
    WStr(const wchar_t* s, int unused = (int)&(const DefaultAllocator&)DefaultAllocator());   // 0x0041df50
    ~WStr() { ((WideStr*)this)->DeallocateSelf(); }
};
namespace eastl {
template <> class basic_string<char, allocator> {
public:
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    allocator mAllocator;
    basic_string() {}
    basic_string(const basic_string& x);                                                // 0x0057cb10
    const char* c_str() const { return mpBegin; }
    uint32_t length() const { return (uint32_t)(mpEnd - mpBegin); }
};
template <> class vector<string16, sp_vector_allocator> : public VectorBase<string16, sp_vector_allocator> {
public:
    void push_back(const string16& value);                                              // 0x00553f10
    bool empty() const { return mpBegin == mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    string16& operator[](uint32_t i) { return mpBegin[i]; }
};
}
namespace EA { eastl::string8* ConvertToString8(eastl::string8* pOut, const wchar_t* src, size_t count); }   // 0x0093c440
extern "C" int __fastcall FUN_0068cd40(char* self, int unused, int position, int text); // 0x0068cd40, string8::insert
struct ConsoleText : eastl::string8 {
    ConsoleText() {}
    ConsoleText(const ConsoleText& x) : eastl::string8(x) {}
    ~ConsoleText() { ((MapStr*)this)->~MapStr(); }
    void insert(uint32_t position, const char* text)
    { ((int (__thiscall*)(ConsoleText*, uint32_t, const char*))&FUN_0068cd40)(this, position, text); }
};
struct IConsoleTextEdit {                       // the edit control's own interface, 0xcf428691
    virtual int AddRef(); virtual int Release(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50();
    virtual const wchar_t* GetText();                                                   // +0x54
    virtual void v58(); virtual void v5c();
    virtual void SetText(const wchar_t* text, bool select);                             // +0x60
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetSelection(int position);                                            // +0x7c
};
struct ICommandRunner {                         // SP::cICheatManager
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c();
    virtual void Execute(const char* command);                                          // +0x20
};
struct KeyMessage : EA::UTFWin::Message {
    int KeyCode() const { return *(const int*)&mArgs[4]; }
    int Modifiers() const { return *(const int*)&mArgs[8]; }
};
struct MouseMessage : EA::UTFWin::Message {
    void Set(const EA::Point2DT<float> p) { ((float*)mArgs)[0] = p.x; ((float*)mArgs)[1] = p.y; }
    void SetPosition(const EA::Point2DT<float>& p) { Set(p); }
};
struct ConsoleMessage {                         // type 0x10001, posted by Output and Clear
    EA::UTFWin::IWindow* mSrc;
    EA::UTFWin::IWindow* mDst;
    uint32_t mType;
    int mCommand;                               // 0 = an 8-bit line, 1 = its label is 8-bit too, 2 = clear
    int mLength;
    int mUnused;
    char* mpText;
};
inline float Width(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
inline float Height(const EA::RectT<float>& r) { return r.mBottom - r.mTop; }
// The window procedure half of cSPUIDebugConsole (its second base, at +4).
struct cSPUIDebugConsoleProc : EA::UTFWin::IWinProc {
    enum { kIdFrame = 0x14a4607, kIdInput = 0x14a4608, kIdOutput = 0x14a4609, kIdScroll = 0x14a460a };
    int mWord08;
    char mLayout[0x1c];                         // +0x08
    ConsoleWindow* mpConsole;                   // +0x24
    void* mpFrame;                              // +0x28
    eastl::vector<eastl::string16, eastl::sp_vector_allocator> mHistory;   // +0x2c
    uint32_t mHistoryIndex;                     // +0x40
    EA::Allocator::cStreamBuffer* mpBuffer;     // +0x44
    cSPUIDebugConsole* Console() { return (cSPUIDebugConsole*)((char*)this - 4); }
    void Show(bool show) { ((Dbg*)Console())->Show(show); }
    EA::UTFWin::IWindow* Find(uint32_t id) { return (EA::UTFWin::IWindow*)((C_802890*)Console())->f((void*)id); }
    EA::UTFWin::IWindow* Window() { return (EA::UTFWin::IWindow*)static_cast<ConsoleIWindow_00802cd0*>(mpConsole); }
    virtual bool DoMessage(EA::UTFWin::IWindow* pWindow, const EA::UTFWin::Message& msg);
};

// @ 0x00803220
bool cSPUIDebugConsoleProc::DoMessage(EA::UTFWin::IWindow* pWindow, const EA::UTFWin::Message& msg)
{
    using namespace EA::UTFWin;
    if (pWindow->GetId() == kIdInput) {
        if (msg.mType == Message::kTypeKeyDown) {
            IConsoleTextEdit* const edit = (IConsoleTextEdit*)pWindow->AsInterface((EA::COM::InterfaceId)0xcf428691);
            if (edit) {
                const int key = ((const KeyMessage&)msg).KeyCode();
                if (key == 0x0d) {
                    if (((const KeyMessage&)msg).Modifiers() == 0) {
                        ConsoleText command;
                        EA::ConvertToString8(&command, edit->GetText(), (size_t)-1);
                        if (command.length() != 0) {
                            ConsoleText echo(command);
                            echo.insert(0, "> ");
                            Console()->Output(echo.c_str(), "Info");
                            ((ICommandRunner*)SP::CheatManager())->Execute(command.c_str());
                            {
                                WStr entry(edit->GetText());
                                mHistory.push_back((const eastl::string16&)entry);
                            }
                            mHistoryIndex = mHistory.size() - 1;
                        } else {
                            Show(false);
                        }
                        edit->SetSelection(0);
                    }
                    return true;
                }
                if (key == 0x26) {
                    if (!mHistory.empty()) {
                        WStr current(edit->GetText());
                        if (current.mBegin == current.mEnd) {
                            edit->SetText(mHistory[mHistoryIndex].mpBegin, false);
                        } else if (mHistoryIndex > 0) {
                            --mHistoryIndex;
                            edit->SetText(mHistory[mHistoryIndex].mpBegin, false);
                        }
                        return true;
                    }
                } else if (key == 0x28) {
                    if (!mHistory.empty() && mHistoryIndex <= mHistory.size() - 1) {
                        WStr current(edit->GetText());
                        if (current.mBegin == current.mEnd) {
                            edit->SetText(mHistory[mHistoryIndex].mpBegin, false);
                        } else if (mHistoryIndex < mHistory.size() - 1) {
                            ++mHistoryIndex;
                            edit->SetText(mHistory[mHistoryIndex].mpBegin, false);
                        }
                        return true;
                    }
                } else if (key == 0x1b) {
                    if (((const KeyMessage&)msg).Modifiers() == 0)
                        Show(false);
                }
            }
        }
    } else if (pWindow->GetId() == kIdOutput || pWindow->GetId() == kIdFrame || pWindow->GetId() == kIdScroll) {
        Message copy;
        EA::RectT<float> area;
        switch (msg.mType) {
        case Message::kTypeMouseDown:
        case Message::kTypeMouseUp:
        case Message::kTypeMouseMove:
            if (pWindow->GetId() != kIdScroll) {
                const EA::Point2DT<float> point = *(const EA::Point2DT<float>*)&msg.mArgs[0];
                copy = msg;
                IWindow* const mainWindow = SP::WindowManager()->GetMainWindow();
                ((MouseMessage&)copy).SetPosition(mainWindow->ScreenToWindow(pWindow->WindowToScreen(point)));
                SP::WindowManager()->SendMsg(0, mainWindow, copy, false);
            }
            if (msg.mType == Message::kTypeMouseDown) {
                IWindow* const input = Find(kIdInput);
                if (input) {
                    SP::WindowManager()->SetFocus(0, input);
                    return false;
                }
            }
            break;
        case Message::kTypeMouseWheel: {
            IWindow* const window = Window();
            mpConsole->GetManager()->PostMsg(0, window, msg);
            return false;
        }
        case Message::kTypeAttach:
            if (pWindow->GetId() == kIdFrame && mpConsole) {
                const float height = Height(pWindow->GetPhysicalArea());
                const float width = Width(pWindow->GetPhysicalArea());
                area.mLeft = 0.0f;
                area.mTop = 0.0f;
                area.mRight = width;
                area.mBottom = height;
                mpConsole->SetArea((const ConsoleRect_00802cd0&)area);
            }
            break;
        }
    } else {
        const ConsoleMessage& message = (const ConsoleMessage&)msg;
        if (message.mType == 0x10001) {
            switch (message.mCommand) {
            case 0:
                mpConsole->AppendW((const wchar_t*)message.mpText, (uint32_t)(message.mpText + message.mLength));
                mpBuffer->Free(message.mpText);
                break;
            case 1:
                mpConsole->Append(message.mpText, (uint32_t)(message.mpText + message.mLength));
                mpBuffer->Free(message.mpText);
                break;
            case 2:
                mpConsole->Clear();
                break;
            }
            return true;
        }
        if (message.mType == 0x287259f6)
            Show(false);
    }
    return false;
}

// ---- items of slice s00831810 begin (stand-in for the console object)
extern "C" char g_141a82c[];   // 0x0141a82c
extern "C" char g_141a830[];   // 0x0141a830
extern "C" void* const kRefCountBaseVtbl[];   // 0x013ef094
struct DebugConsole_s008320d0 {
  void* vptr0;       // +0x000
  void* vptr4;       // +0x004
  uint32_t r8;       // +0x008
  void* mpAlloc;     // +0x00c
  char pad10[0x200]; // +0x010..+0x210
  void* mpText;      // +0x210
  DebugConsole_s008320d0* Ctor();  // 0x008320d0
  bool SetTextProperty(struct PropOut_s00832010 *out, int kind, const struct StrVal_s00832010 *val);  // 0x00832010
  void Dtor();       // 0x00832160
};

// ---- items of slice s00831810 (text property) begin
extern "C" unsigned __cdecl wcslen(const wchar_t *);
#pragma intrinsic(wcslen)

struct PropOut_s00832010 { uint32_t pad0; uint32_t *mpSlot; };   // *mpSlot receives the text pointer
struct StrVal_s00832010 { uint32_t mInstance; uint32_t pad4; uint32_t mTable; };
struct FixedBufferAllocatorStub {
  void Free(void *p);                                             // 0x004bcab0
  void *Malloc(unsigned size, unsigned align);                    // 0x004bfc40
};

// @ 0x00832010
bool DebugConsole_s008320d0::SetTextProperty(PropOut_s00832010 *out, int kind, const StrVal_s00832010 *val)
{
  if (kind == 0x12) {
    SP::cString s(val->mTable, val->mInstance, 0);
    FixedBufferAllocatorStub *fba = (FixedBufferAllocatorStub *)((char *)this + 0xc);
    fba->Free(mpText);
    const wchar_t *t = s.c_str();
    unsigned len = wcslen(t);
    mpText = fba->Malloc(len * 2 + 2, 4);
    const wchar_t *src = s.c_str();
    wchar_t *dst = (wchar_t *)mpText;
    wchar_t c;
    do {
      c = *src;
      *dst = c;
      ++src;
      ++dst;
    } while (c != 0);
    *out->mpSlot = (uint32_t)mpText;
    return true;
  }
  return false;
}

extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_0141a82c[];
extern "C" unsigned char g_0141a830[];
#pragma pack(push, 1)
struct il2c_bc0_s008320d0 { virtual void f(); int m0; __forceinline il2c_bc0_s008320d0(int q0) { m0 = q0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s008320d0 { virtual void f();  __forceinline il2c_bc1_s008320d0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2_s008320d0 { virtual void f();  __forceinline il2c_bc2_s008320d0() {  } };
#pragma pack(pop)
// @ 0x008320d0
DebugConsole_s008320d0* DebugConsole_s008320d0::Ctor()
{
    ((il2c_bc0_s008320d0*)((char*)this + 4))->il2c_bc0_s008320d0::il2c_bc0_s008320d0(0);
    int t1004 = (int)this + 16;
    ((il2c_bc1_s008320d0*)((char*)this + 0))->il2c_bc1_s008320d0::il2c_bc1_s008320d0();
    ((il2c_bc2_s008320d0*)((char*)this + 4))->il2c_bc2_s008320d0::il2c_bc2_s008320d0();
    *(int*)&mpAlloc = t1004;
    if (t1004 != 0) {
        *(int*)t1004 = (int)((-2042490025));
        *(int*)((char*)(*(int*)&mpAlloc) + 4) = 496;
        int t1006 = *(int*)&mpAlloc;
        *(int*)((char*)t1006 + 20) = 0;
        *(int*)((char*)t1006 + 16) = 8;
        int t1007 = t1006 + 16;
        int t1011 = t1007 + 8;
        *(int*)t1011 = (*(int*)((char*)(*(int*)&mpAlloc) + 4) - 8);
        *(int*)((char*)t1011 + 4) = t1007;
        int t1013 = *(int*)&mpAlloc;
        *(int*)((char*)t1013 + 8) = (*(int*)((char*)t1013 + 4) - 8);
        *(int*)((char*)(*(int*)&mpAlloc) + 12) = t1011;
        *(int*)&mpText = 0;
        return (DebugConsole_s008320d0*)this;
    }
    *(int*)&mpAlloc = 0;
    *(int*)&mpText = 0;
    return (DebugConsole_s008320d0*)this;
}

// ---- items of slice s00831810 (console destructor) begin
struct FixedBufInfo_s00832160 {
  uint32_t mSize;      // +0x00
  uint32_t mCapacity;  // +0x04
  uint32_t mOffset;    // +0x08
  uint32_t mLink;      // +0x0c
  uint32_t mSignature; // +0x10
};
struct cStreamBuffer {
  FixedBufInfo_s00832160 *mpInfo;  // +0x00
  __forceinline void Free(void *p) { ((EA::Allocator::cStreamBuffer*)this)->Free(p); }
  __forceinline void destroy_shared() { ((EA::Allocator::cStreamBuffer*)this)->destroy_shared(); }
};

// @ 0x00832160
void DebugConsole_s008320d0::Dtor()
{
  cStreamBuffer *alloc = reinterpret_cast<cStreamBuffer *>(&mpAlloc);
  vptr0 = g_141a830;
  vptr4 = g_141a82c;
  alloc->Free(mpText);
  if (alloc->mpInfo != 0 && (alloc->mpInfo->mSignature & 0x40000000) != 0)
    alloc->destroy_shared();
  alloc->mpInfo = 0;
  vptr4 = (void*)kRefCountBaseVtbl;
  vptr0 = vtbl_cEditorResource;
}

struct il2c_fr0_s00802950 {
    int v_l32;
    int v_l28[4];
    int v_l12;
    char pad0[4];
    int v_l4;
};
#include <string.h>
struct il2c_vc0_s00802950 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5();
};
struct il2c_vc1_s00802950 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int, int, int);
};


// @ 0x00802950
void cSPUIDebugConsole::Output(const char* text, const char* more)
{
    int a4 = (int)text;
    int a8 = (int)more;
    int t1002;
    int t1003;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t6;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    il2c_fr0_s00802950 fr0;
    t1002 = (int)this;
    t1003 = (int)(*(int*)((char*)(t1002) + 40));
    if (t1003 != (int)0) {
        t1003 = (int)((il2c_vc0_s00802950*)(((int)(t1003 + (int)4))))->s5();
        fr0.v_l32 = (int)(t1003);
        if (t1003 != (int)0) {
            t1012 = (int)((int)(a4));
            (*(int*)&fr0.v_l28[2]) = (int)((int)65537);
            (*(int*)&fr0.v_l28[3]) = (int)((int)1);
            t1015 = (int)((int)(a8));
            t1016 = (int)strlen((const char*)(((int)(t1012))));
            t1017 = (int)(t1016 + (int)1);
            fr0.v_l12 = (int)(t1017);
            t1020 = (int)strlen((const char*)(((int)(t1015))));
            t6 = (int)(t1020 + t1017);
            t1023 = (int)((FixedBufferAllocatorStub*)*(int*)((char*)(t1002) + 72))->Malloc(t6 + 1, 4);
            fr0.v_l4 = (int)(t1023);
            t1026 = (int)(t1012);
            t1027 = (int)(t1023);
            do {
                *(unsigned char*)&(t1023) = (unsigned char)(*(unsigned char*)((char*)(t1026)));
                *(unsigned char*)((char*)(t1027)) = (unsigned char)((unsigned char)(t1023));
                t1026 = (int)(t1026 + (int)1);
                t1027 = (int)(t1027 + (int)1);
            } while ((unsigned char)(t1023) != (unsigned char)0);
            t1028 = (int)(fr0.v_l12);
            t1029 = (int)(fr0.v_l4);
            t1030 = (int)(t1015);
            t1031 = (int)(t1028 + t1029);
            do {
                *(unsigned char*)&(t1029) = (unsigned char)(*(unsigned char*)((char*)(t1030)));
                *(unsigned char*)((char*)(t1031)) = (unsigned char)((unsigned char)(t1029));
                t1030 = (int)(t1030 + (int)1);
                t1031 = (int)(t1031 + (int)1);
            } while ((unsigned char)(t1029) != (unsigned char)0);
            t1032 = (int)(*(int*)((char*)(t1002) + 40));
            if (t1032 != (int)0) {
                t1033 = (int)(t1032 + (int)4);
            } else {
                t1033 = (int)((int)0);
            }
            t1003 = (int)((il2c_vc1_s00802950*)(((int)(fr0.v_l32))))->s6((int)((int)0), (int)(t1033), (int)(((int)((int)&fr0.v_l28))));
        }
    }
    return;
}
