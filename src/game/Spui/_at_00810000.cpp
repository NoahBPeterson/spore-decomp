// src/game/Spui/_at_00810000.cpp -- migrated from slice(s) s0081c9c0, s0081a790, s00817cb0, s00816d40, s00815dd0, s008124a0 by tools/migrate/rewrite.py
// Object file: Spui/_at_00810000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb394[];
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_13f6b3c[];
extern "C" char g_140af70[];
extern "C" char g_1418e50[];
extern "C" char g_1418e68[];
extern "C" char g_1418e70[];
extern "C" char g_1419b34[];
extern "C" char g_1419b3c[];
extern "C" char g_1419b50[];
extern "C" char g_1419c70[];
extern "C" char g_15451e8[];
extern "C" char g_15451ec[];
extern "C" char g_15fd918[];
extern "C" char g_164d858[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Stopwatch.h"
#include "cSPUILayoutObjectCollection.h"
#include <intrin.h>
#include "cSPUILayoutManager.h"
#include "cSPUILayout.h"
#include "cSPUIMessageBox.h"
#include "SP/cString.h"
#include "eastl/string.h"
#include "EA/DateTime/DateTime.h"
#include "EA/Messaging/HandlerHelpers.h"
#include <new>
#include <math.h>
#include "EA/Text/LineLayout.h"
#include "EA/Text/Typesetter.h"
#include <wchar.h>
#include "SP/Accessor.h"
struct S_005725a0 {  // defined in SPEngine/SPGraphicsThumbnailManager.cpp
    void f();  // 0x005725a0
};
namespace EA {
namespace UTFWinControls {
class WinButton {  // defined in UTFSpore_Win32/Button.cpp
public:
    EA::UTFWinControls::WinButton* Construct();  // 0x00966f90
}; } }
void operator delete[](void*);  // 0x00f47380
struct UIWindowInterface;
extern "C" void AnchorWindowToWindow_00807340(UIWindowInterface*, UIWindowInterface*, int, UIWindowInterface*) throw(...);  // 0x00807340
namespace SP { class cIMovieSystem; }
namespace SP { ::SP::cIMovieSystem* MovieSystem(); }  // 0x0067cb10
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { ::EA::UTFWin::IWindowMgr* WindowManager(); }  // 0x0067caa0
namespace SP { class cICheatManager; }
namespace SP { ::SP::cICheatManager* CheatManager(); }  // 0x0067de20
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl memcpy(void*, const void*, size_t);   // 0x011e0744
extern "C" void* __cdecl memset(void*, int, size_t);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t*);  // 0x013cc2b8
extern "C" int64_t __fastcall FUN_0093a510(void* self);                            // 0x0093a510 (timer GetDelta, this in ECX)

// ---- items of slice s008124a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Mouse;
struct Rect4f { float x0, y0, x1, y1; };
struct Rect4i { int x0, y0, x1, y1; };
struct Sub {
    virtual void   s00();
    virtual void   s01();
    virtual void   s02();
    virtual void   s03();
    virtual void   s04();
    virtual Mouse* s05();
    virtual void   s06();
    virtual void   s07();
    virtual void   s08();
    virtual void   s09();
    virtual void   s0a();
    virtual void   s0b();
    virtual void   s0c();
    virtual Rect4f* s0d();
};
struct Y {
virtual void y00();
virtual void y01();
virtual void y02();
virtual void y03();
virtual void y04();
virtual void y05();
virtual void y06();
virtual void y07();
    virtual void y08(int);          // 0x20
    virtual void y09(int);          // 0x24
    virtual bool y10(int, int);     // 0x28
    virtual bool y11(int, int);     // 0x2c
};
struct X {
virtual void x00();
virtual void x01();
virtual void x02();
virtual void x03();
virtual void x04();
virtual void x05();
virtual void x06();
virtual void x07();
virtual void x08();
virtual void x09();
virtual void x0a();
    virtual Y*   x0b();
virtual void x0c();
virtual void x0d();
    virtual Y*   x0e();
virtual void x0f();
virtual void x10();
virtual void x11();
virtual void x12();
    virtual void x13();
    virtual X*   x14();
};
struct ZoomWin {
virtual void z00();
virtual void z01();
virtual void z02();
virtual void z03();
    virtual ZoomWin* z04();
virtual void z05();
virtual void z06();
virtual void z07();
virtual void z08();
virtual void z09();
virtual void z0a();
virtual void z0b();
virtual void z0c();
    virtual float* z0d();
    virtual float* z0e();
};
struct W9 {
virtual void w0();
virtual void w1();
virtual void w2();
virtual void w3();
virtual void w4();
virtual void w5();
virtual void w6();
virtual void w7();
virtual void w8();
virtual void w9();
};
struct Canvas {
virtual void  c00();
virtual void  c01();
virtual void  c02();
virtual void  c03();
virtual void  c04();
virtual void  c05();
virtual void  c06();
virtual void  c07();
virtual void  c08();
virtual void  c09();
virtual void  c10();
virtual void  c11();
virtual void  c12();
virtual void  c13();
virtual void  c14();
virtual void* c15(void*);
virtual void  c16();
virtual void  c17();
virtual void  c18();
virtual void  c19();
virtual void  c20();
virtual void  c21();
virtual void  c22();
virtual void  c23();
virtual void  c24();
virtual void  c25();
virtual void  c26();
virtual void  c27();
virtual void  c28();
virtual void  c29();
virtual void  c30();
virtual void  c31(int, int);
};
struct Q12 {
virtual void q0();
virtual void q1();
virtual void q2();
virtual void q3();
virtual void q4();
virtual void q5();
virtual void q6();
virtual void q7();
virtual void q8();
virtual void q9();
virtual void q10();
virtual void q11();
    virtual void q12(int, int, int);
};
extern "C" Canvas* SP_Canvas();        // 0x0067dcf0
#define sMouseXScale (*(float*)g_15451e8)
#define sMouseYScale (*(float*)g_15451ec)
struct ZoomBase {
    void SetStyleWindow(int);
};
struct Zoom : ZoomBase {
    char pad0[0x10];
    float m10, m14, m18, m1c;   // +0x10 mMyArea
    float m20, m24, m28, m2c;   // +0x20 mMyPhysicalArea
    float m30, m34, m38, m3c;   // +0x30 mRelArea
    void* mpMyWindow;           // +0x40

    Zoom();
    void SetWindow(void* p);
    void Transform(const float* r, float* out);
    bool Init(ZoomWin* p);
};
struct MainWin {
    char pad0[0x4];
    Sub  sub;                   // +0x4
    char pad1[0x260 - 0x4 - sizeof(Sub)];
    W9*  mp260;                 // +0x260
    char pad2[0x268 - 0x260 - 4];
    X*   mp268;                 // +0x268
    X*   mp26c;                 // +0x26c
    char pad3[0x284 - 0x26c - 4];
    uint8_t b284, b285, b286;   // +0x284
    char pad4[0x28d - 0x287];
    uint8_t b28d;               // +0x28d
    char pad5[0x2dc - 0x28e];
    uint8_t b2dc;               // +0x2dc

    void BaseSetup();
    unsigned GetFlags();
    void Teardown(int);
    bool BuildMouseMsg(const void* in, void* out);
    void OnMouse(bool active);
    void UpdateMouseScale();
    void SetFocusObj(X* p);
    void ApplyToFocus(int arg);
    bool RouteKey(int a, int key, int mod);
};
struct Mouse {
    void GetPositionStatic(int, int);
};
extern "C" void* __cdecl memcpy(void*, const void*, size_t);   // 0x011e0744
extern "C" void* __cdecl memset(void*, int, size_t);
struct MsgEnv {
    uint32_t  id;        // +0x0
    Canvas*   canvas;    // +0x4
    uint32_t* payload;   // +0x8
    uint32_t  data[8];   // +0xc
};
bool GetCursorPosition(int* x, int* y);  // 0x008d2f30
struct Stopwatch_s0081_24a0 {
    char pad[0x14];
    float mScale;                    // +0x14
    int64_t GetElapsedTimeFloat();   // 0x93a3a0
};
struct MainWinTimer {
    char pad[0x228];
    Stopwatch_s0081_24a0 mTimer;                // +0x228
    float GetScaledElapsed();
};
struct AutoRefPair {
    char pad[0x250];
    uint32_t lo, hi;
    uint64_t Get();
};
namespace EA {
namespace ArgScript {
class cArguments_s0081_24a0 { public:
    void    MainArguments(int);                                  // 0x00838320
    int     NumArguments();                                      // 0x00837f30
    char**  OptionArguments(const char* name, int* pNum, int a, int b); // 0x00838130
    char**  OptionArguments(const char* name, int a);            // 0x00838330
    bool    HasFlag(const char* name);                           // 0x008380b0
};
}
}
namespace EA {
namespace ArgScript {
class cCommandBase_s0081_24a0 { public:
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
    virtual ~cCommandBase_s0081_24a0();
    char* mParser;      // +4
    int   mRefCount;    // +8
    void* mState;       // +0xc
};
}
}
using EA::ArgScript::cArguments_s0081_24a0;
using EA::ArgScript::cCommandBase_s0081_24a0;
struct LayoutMap {
    char pad0[0x0c];
    void* mRoot;         // +0xc
    char pad1[0x1c - 0x10];
    void DoNukeSubtree(void* root);
    ~LayoutMap();
};
inline LayoutMap::~LayoutMap() { DoNukeSubtree(mRoot); }
struct __declspec(novtable) CmdBaseCtor {   // 0x0083c800  EA::ArgScript::cCommandBase ctor
    virtual void base_slot();
    char pad04[0xc];
    CmdBaseCtor() { Construct(); }
    void Construct();
};
struct RbAnchor_s0081_24a0 { void* mpRight; void* mpLeft; void* mpParent; unsigned char mColor; };
struct LayoutMapTree_s0081_24a0 {
    unsigned char       mCompare;   // +0x10
    char                pad0[3];
    RbAnchor_s0081_24a0 mAnchor;    // +0x14
    int                 mnSize;     // +0x24
    int                 mAllocator; // +0x28
    LayoutMapTree_s0081_24a0() : mAnchor() {
        mAnchor.mpRight = (void*)&mAnchor;
        mAnchor.mpLeft  = (void*)&mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
class cSPUILayoutCheat_s0081_24a0 : public CmdBaseCtor { public:
    LayoutMapTree_s0081_24a0 mLayouts;          // +0x10 (eastl::map)
    virtual void Execute(cArguments_s0081_24a0* args);  // 0x008124a0 (cSPUILayoutCheat::Execute)
};
// ---- items of slice s008124a0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" Canvas* SP_Canvas();        // 0x0067dcf0

// ---- items of slice s00815dd0 begin (TODO(rewrite): local stubs, replace by canonical classes)

extern "C" void  SPUIHelpers_BeginModal(void*, void*, int);            // 0x008099a0
typedef unsigned int      u32;
typedef unsigned char     u8;
extern "C" void  SPUIHelpers_SetWindowSPMaterial(void*, void*, u8);
static inline void* Vcp1(void* p, int off, void* a) {
    return ((void*(__thiscall*)(void*, void*))(*(void***)p)[off / 4])(p, a);
}
static inline void* Vcp0(void* p, int off) {
    return ((void*(__thiscall*)(void*))(*(void***)p)[off / 4])(p);
}
static inline void  Vv1(void* p, int off, int a) {
    ((void(__thiscall*)(void*, int))(*(void***)p)[off / 4])(p, a);
}
static inline void  Vv2(void* p, int off, int a, int b) {
    ((void(__thiscall*)(void*, int, int))(*(void***)p)[off / 4])(p, a, b);
}
static inline int   Vi0(void* p, int off) {
    return ((int(__thiscall*)(void*))(*(void***)p)[off / 4])(p);
}
static inline int   Vi1(void* p, int off, int a) {
    return ((int(__thiscall*)(void*, int))(*(void***)p)[off / 4])(p, a);
}
static inline bool  Vb1(void* p, int off, int a) {
    return ((bool(__thiscall*)(void*, int))(*(void***)p)[off / 4])(p, a);
}
struct IObj;
struct MaterialTarget {
    char pad_00[0x58];
    u32  mat;      // +0x58
    char pad_5c[0x80 - 0x5c];
    u32* tex;      // +0x80
    u8   flag;     // +0x84
};
struct MatEffect {
    char  pad_00[0x60];
    u32   f60, f64, f68, f6c;   // +0x60
    u32   f70, f74, f78, f7c;   // +0x70
    u32*  p80;                  // +0x80
    u8    b84;                  // +0x84
    char  pad_85[3];
    float f88;                  // +0x88

    void  sub8167d0(IObj* p, float f);
    MatEffect* ctor816860();
    void  dtor816910();
};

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
    void  ctor816cb0(int cb);
};
// ---- items of slice s00815dd0 end

// ---- items of slice s00816d40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  SP_MovieSystemAnchor();
extern "C" void* StatusDisplay() throw(...);
extern "C" void* Property_GetBool();
static inline void Vv0(void* p, int off) {
    ((void(__thiscall*)(void*))(*(void***)p)[off / 4])(p);
}
static inline char Vb0(void* p, int off) {
    return ((char(__thiscall*)(void*))(*(void***)p)[off / 4])(p);
}
static inline char Vb2(void* p, int off, int a, int b) {
    return ((char(__thiscall*)(void*, int, int))(*(void***)p)[off / 4])(p, a, b);
}
struct EString {
    EString& operator=(const EString&);
    void     Load(u32, u32, const wchar_t*);
};

struct MsgBoxB {
    char  pad_00[0x10];
    void* mLayout;     // +0x10
    void* mW1;         // +0x14
    void* mW2;         // +0x18
    void* mW3;         // +0x1c
    EA::Messaging::Server* mHandler;    // +0x20
    EA::Messaging::IHandler* hA;        // +0x24
    unsigned int const* hB;             // +0x28
    unsigned int hC;                    // +0x2c
    int hD;                             // +0x30
    void  teardown();
};
struct MsgBoxD {
    char  pad_00[0x10];
    void* mLayout;  // +0x10
    void* mW1;      // +0x14
    void* mW2;      // +0x18
    void* mW3;      // +0x1c
    void rebind();
};
static void BindWin(void** slot, void* neu, int callOffset) {
    void* old = *slot;
    if (neu == old) return;
    if (neu) Vv0(neu, 0);
    *slot = neu;
    if (old) Vv0(old, 0x04);
}
struct MsgBoxE {
    char  pad_00[0x14];
    void* mW1;   // +0x14
    void* mW2;   // +0x18
    void* mW3;   // +0x1c
};
struct cSPUIMovieRecordUI;
// The movie-record UI's message handler is the UI with `this` 4 bytes past the UI pointer: retail's 0x00817840
// stores at [ecx+0x30] and calls 0x00817670 with ecx-4. The handler's layout is the UI's shifted by 4, so its
// methods name that facet explicitly.
struct cSPUIMovieRecordUIHandlerView {
    char pad_00[4];                    // the UI's first four bytes, before the handler's this
    void setVisible(int on);           // 0x00817670 (self = this - 4)
};
struct cSPUIMovieRecordView {
    char pad_00[0x34];                 // the UI's fields retail's handler clears at its +0x30
    int  mHandlerFlags;                // the UI's mHandlerFlags, as the handler sees it (+0x34)
};
struct cSPUIMovieRecordUIHandler : cSPUIMovieRecordUIHandlerView {
    void hideAfterClear();             // the dword at +0x30 = 0, then setVisible(0)
    cSPUIMovieRecordView* view();      // this as the UI fields retail's handler touches
    bool OnMsg(u32 id, u32 arg);       // 0x00817840
    void callSetVisible(int on);       // setVisible on the UI (this - 4)
};

struct cSPUIMovieRecordHandlerIn {
    char pad_00[0x30];
    u8   b30;                                     // +0x30 (the UI's b34)
};
struct cSPUIMovieRecordUI {                       // movie tool's record/replay UI
    void* mVt0;                                   // +0x00
    void* mVt1;                                   // +0x04
    char       pad_08[8];                         // +0x08 (base vptr + refcount)
    void*      mLayout;                           // +0x10
    void*      mW1;                               // +0x14 (at the handler's this+0x18)
    void*      mW2;                               // +0x18
    void*      mW3;                               // +0x1c
    void  setVisible(int on);                     // 0x00817670
};
// the UI (the movie-record window) a handler at handler-this serves
static inline cSPUIMovieRecordUI* MovieOf(cSPUIMovieRecordUIHandler* h)
{
    return (cSPUIMovieRecordUI*)((char*)h - 4);
}
struct CellNameSrc {
    char     pad_00[0x30];
    EString* f30;  // +0x30
    EString* f34;  // +0x34
    EString* f38;  // +0x38
    EString* f3c;  // +0x3c
    bool getName(const wchar_t* key, EString* out);
};
struct ResourceKeyW {
  u32 instanceID, typeID, groupID;
  ResourceKeyW() {}
  ResourceKeyW(u32 i, u32 t, u32 g) : instanceID(i), typeID(t), groupID(g) {}
};
struct Prop {                                   // Property
  char pad_00[0x12];
  unsigned short mType;                         // +0x12
  char* GetBool();                              // 0x0041e920 (thiscall)
  u32* GetUInt();                               // 0x0041ea00 (thiscall)
};
extern const u32 gMsgIds[4] = { 0x62ff413, 0x62ff415, 0x62ff414, 0x604c6e0 };                // 0x01418e40
extern const ResourceKeyW gLayoutKey;       // 0x01545b10
void* __cdecl operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct cSPUILayoutR {
    char pad_00[0x18];
    cSPUILayoutR();                                           // 0x00810000
    void SetReloadCallback(void (__cdecl* fn)(void*, void*, bool), void* data); // 0x00810090
};
cSPUILayoutManager* GetLayoutManagerW();              // 0x00805070
struct cTokBase {
    void* mVt;      // +0
    int   mRef;     // +4
    void  Construct();   // 0x006b5870
};
struct Str16 {
    void* mBegin;   // +0
    void* mEnd;     // +4
    void* mCap;     // +8
    u32   pad;      // +0xc
};
struct cSPUIMovieRecordUIFull : cSPUIMovieRecordUI {
    EA::Messaging::Server* mHandler;       // +0x20
    EA::Messaging::IHandler* mHandlerUser; // +0x24
    unsigned int const* mHandlerIds;       // +0x28
    unsigned int mHandlerCount;            // +0x2c
    int        mHandlerFlags;               // +0x30
    u8         b34;            // +0x34
    u8         b35;            // +0x35
    char       pad_36[2];      // +0x36
    u32        f38, f3c, f40, f44;  // +0x38
    Str16      s48;            // +0x48
    Str16      s58;            // +0x58
    Str16      s68;            // +0x68
    Str16      s78;            // +0x78
    void reload(int arg);      // 0x008178b0
};
static inline void FreeStrW(Str16* s) {
    if ((int)(((u32)s->mCap - (u32)s->mBegin) & 0xfffffffe) > 2 && s->mBegin)
        operator delete[](s->mBegin);
}
extern wchar_t gEmptyString16[];     // 0x01667bac
static inline void InitStrW(Str16* s) {
    s->mBegin = gEmptyString16;
    s->mEnd   = gEmptyString16;
    s->mCap   = gEmptyString16 + 1;
}
static inline void Vv0c(void* p, int off) {
    void** vt = *(void***)p;
    void (__thiscall* fn)(void*) = (void (__thiscall*)(void*))vt[off / 4];
    fn(p);
}
static inline void Vv2c(void* p, int off, int a, int b) {
    void** vt = *(void***)p;
    void (__thiscall* fn)(void*, int, int) = (void (__thiscall*)(void*, int, int))vt[off / 4];
    fn(p, a, b);
}
static inline char Vb2c(void* p, int off, int a, int b) {
    void** vt = *(void***)p;
    char (__thiscall* fn)(void*, int, int) = (char (__thiscall*)(void*, int, int))vt[off / 4];
    return fn(p, a, b);
}
// ---- items of slice s00816d40 end

// ---- items of slice s00817cb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma float_control(precise, off, push)   // fast-math codegen (inline fsqrt, SSE scalar)
typedef eastl::basic_string<wchar_t, eastl::allocator> WStr;
inline EA::DateTime::DateTime::DateTime(EA::DateTime::TimeFrame timeFrame) { Set(timeFrame); }
struct DateTime : EA::DateTime::DateTime {
    int GetParameter(int);          // 0x0092df80
    DateTime() : EA::DateTime::DateTime(EA::DateTime::kTimeFrameLocal) {}
};
struct PieMenuTimeText {
    char  pad_00[0x38];
    void* mp38;                     // +0x38
    void* mp3c;                     // +0x3c
    void* mp40;                     // +0x40
    void* mp44;                     // +0x44
    WStr  m48;                      // +0x48
    WStr  m58;                      // +0x58
    WStr  m68;                      // +0x68
    WStr  m78;                      // +0x78
    void UpdateTimeText();
};
// ---- items of slice s00817cb0 end

// ---- items of slice s0081a790 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned wcslen(const wchar_t*);
extern void Mark1();
extern void Mark2();
extern void Mark3();
#pragma intrinsic(wcslen)
struct PopupButtonBase { };  // 0x00966f90 UI::WinButton::WinButton
struct ItemWinCtor {
  char pad[0x888];
  int mChildIndex;
  ItemWinCtor* Ctor();
};
// ---- items of slice s0081a790 end

// ---- items of slice s0081c9c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VTSLOT(p, off) ((*(void***)(p))[(off) / 4])
struct S962a10 { S962a10* f(); };
struct RenderCtx {
  void* f95bc10(int mode);   // 0x0095bc10 Begin2D
  void  f95bb20();           // 0x0095bb20 End2D
};
namespace UTFWin {
struct cSPUIProgressBarWin {
  void*  mVtbl0;                 // +0x000
  void*  mVtbl4;                 // +0x004
  char   pad00[0x88 - 8];
  float  mX1;                    // +0x088
  float  mY1;                    // +0x08c
  float  mX2;                    // +0x090
  float  mY2;                    // +0x094
  char   pad01[0x20c - 0x98];
  void* volatile mIfaceVtbl20c;  // +0x20c
  int   volatile mUnknown210;    // +0x210
  void* volatile mIfaceVtbl214;  // +0x214
  float  mValue218;              // +0x218
  cSPUIProgressBarWin();
  bool Draw(RenderCtx* ctx);     // 0x0081d5e0
};
}
struct ImgRect { float x, y, w, h; };
struct ImgColor { unsigned r, g, b, a; };
struct ProgressImage_81d5e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Draw(RenderCtx* ctx, ImgRect* rect, ImgColor* color);  // slot 4 (+0x10)
};
struct ProgressBatch_81d5e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void FillRect(float x, float y, float w, float h);  // slot 14 (+0x38)
};
struct ProgressWinIface_81d5e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual ProgressImage_81d5e0* GetImage();  // slot 42 (+0xa8)
};
// ---- items of slice s0081c9c0 end

// @ 0x008129c0
void RegisterLayoutCheat()
{
    cSPUILayoutCheat_s0081_24a0* p = new ((const char*)g_13f6b3c, 0, 0, 0, 0) cSPUILayoutCheat_s0081_24a0();
    (void)p;
    SP::CheatManager();
}

// @ 0x00812a10
void Zoom::SetWindow(void* p)
{
    mpMyWindow = p;
    SetStyleWindow((int)p);
}

// @ 0x00812a20
void Zoom::Transform(const float* r, float* out)
{
    out[0] = (r[2] - r[0]) * m24;
    out[2] = (r[2] - r[0]) * m2c;
    out[1] = (r[3] - r[1]) * m28;
    out[3] = (r[3] - r[1]) * m30;
}

// @ 0x00812aa0
struct Rect4_812aa0 {
    float l, t, r, b;
    Rect4_812aa0& operator=(const Rect4_812aa0& o) { l = o.l; t = o.t; r = o.r; b = o.b; return *this; }
};
bool Zoom::Init(ZoomWin* p)
{
    mpMyWindow = p;
    if (p->z04()) {
        *(Rect4_812aa0*)&m10 = *(const Rect4_812aa0*)p->z0d();
        float* s = p->z04()->z0e();
        float f = s[2] - s[0];
        if (f < 1.0f) f = 1.0f;
        m30 = m10 * (1.0f / f);
        m38 = m18 * (1.0f / f);
        float g = s[3] - s[1];
        if (g < 1.0f) g = 1.0f;
        float ig = 1.0f / g;
        m34 = m14 * ig;
        m3c = m1c * ig;
    }
    return false;
}

// @ 0x00812b70
extern char  Zoom_vt_1418518[];   // 0x01418518
extern char  Zoom_vt_1418500[];   // 0x01418500
extern char  Zoom_vt_14184e4[];   // 0x014184e4
extern char  Zoom_vt_13fa72c[];   // 0x013fa72c
extern char  Zoom_vt_14426a0[];   // 0x014426a0
extern "C" float DAT_01485720;    // 0x01485720  (1.0f)
Zoom::Zoom()
{
    *(void* volatile*)((char*)this + 0x4) = (void*)&Zoom_vt_13fa72c;
    *(int*)((char*)this + 0x8) = 0;
    *(void* volatile*)((char*)this + 0xc) = (void*)&Zoom_vt_14426a0;
    *(void**)((char*)this + 0x0) = (void*)&Zoom_vt_1418518;
    *(void**)((char*)this + 0x4) = (void*)&Zoom_vt_1418500;
    *(void**)((char*)this + 0xc) = (void*)&Zoom_vt_14184e4;
    m10 = 0.0f;
    m14 = 0.0f;
    m18 = 0.0f;
    m1c = 0.0f;
    m20 = 0.0f;
    m24 = 0.0f;
    m28 = 0.0f;
    m2c = 0.0f;
    m30 = 0.0f;
    m34 = 0.0f;
    float one = DAT_01485720;
    m38 = one;
    m3c = one;
    mpMyWindow = 0;
}

// @ 0x00812c90
void __cdecl PostMouseEdgeMsg(void* data)
{
    Canvas* c = SP_Canvas();
    if (c == 0) return;
    if (data == 0) return;
    MsgEnv env;
    env.canvas = c;
    memset(&env.payload, 0, sizeof(env.payload));
    memcpy(env.data, data, 32);
    env.id = 0x1ee1001;
    env.payload = env.data;
    if (SP::MessageServer() != 0) {
        void* s = SP::MessageServer();
        typedef void (__thiscall *MsgPostFn)(void*, uint32_t, void*, int);
        ((MsgPostFn*)(*(void**)s))[0x14 / 4](s, env.id, &env, 0);
    }
}

// @ 0x00812d00
extern "C" bool __cdecl DispatchMouseMsg(void*, void* p, Q12* q) throw(...)
{
    if (*(int*)((char*)p + 8) == 6)
        q->q12(0, 0xc0, 0);
    return false;
}

// @ 0x00812d30
void MainWin::Teardown(int)
{
    BaseSetup();
    if (mp260) mp260->w9();
}

// @ 0x00812f70
void __stdcall GetScaledMouse(float* p1, float* p2)
{
    int l1, l2;
    GetCursorPosition(&l1, &l2);
    Rect4i r;
    Canvas* c = SP_Canvas();
    int* q1 = (int*)c->c15(&r);
    l1 -= q1[0];
    Canvas* c2 = SP_Canvas();
    int* q2 = (int*)c2->c15(&r);
    int d2 = l2 - q2[1];
    float fx = (float)l1 * sMouseXScale;
    *(float*)p1 = fx;
    float fy = (float)d2 * sMouseYScale;
    *(float*)p2 = fy;
}

// @ 0x00812ff0
void __stdcall ScreenToClient(float x, float y)
{
    x /= sMouseXScale;
    y /= sMouseYScale;
    Canvas* c = SP_Canvas();
    int ix = (int)x;
    int iy = (int)y;
    c->c31(ix, iy);
}

// @ 0x00813040
void __stdcall ScaleXY(float x, float y, float* px, float* py)
{
    *px = sMouseXScale * x;
    *py = sMouseYScale * y;
}

// @ 0x00813070
float MainWinTimer::GetScaledElapsed()
{
    Stopwatch_s0081_24a0* t = &mTimer;
    return (float)t->GetElapsedTimeFloat() * t->mScale;
}

// @ 0x008130a0
uint64_t AutoRefPair::Get()
{ return *(uint64_t*)&lo; }

extern "C" char g_164d211;                 // 0x0164d211
extern "C" struct UShortTable_s00813c60 {
    unsigned short mDefault; // +0x00
    unsigned short mPad;
    unsigned short mKeys[32];
} g_15451a4;                               // 0x015451a4
int __cdecl LowerBoundUShort(int first, int last, unsigned short* key);  // 0x00813c20

// @ 0x00813c60
bool __cdecl FUN_00813c60(unsigned short* p)
{
    if (g_164d211) {
        int idx = (LowerBoundUShort((int)g_15451a4.mKeys, (int)(g_15451a4.mKeys + 32), p) - (int)g_15451a4.mKeys) >> 1;
        char c = (char)~idx;
        if (!(c & 1))
            *p = g_15451a4.mDefault;
    }
    return true;
}

// @ 0x00816790
extern "C" void FUN_00816790(IObj* p)
{
    if (!p) return;
    MaterialTarget* o = (MaterialTarget*)Vcp1(p, 0x0c, (void*)0x2f009dd0);
    if (o && o->mat && o->tex)
        SPUIHelpers_SetWindowSPMaterial((void*)o->mat, (void*)*o->tex, o->flag);
}

// @ 0x008167d0
void MatEffect::sub8167d0(IObj* p, float f)
{
    if (f > 0.5f && f88 <= 0.5f) {
        p80 = &f70;
    } else if (f < 0.5f && f88 >= 0.5f) {
        p80 = &f60;
    } else {
        return;
    }
    void* x = Vcp0(p, 0x14);
    int   y = Vi1(this, 0x0c, 0xee3f516e);
    Vv2(x, 0x1c, (int)FUN_00816790, y);
    f88 = f;
}

// @ 0x00816860
extern "C" char g_1418d00[];   // 0x01418d00 MatEffect vtable
extern "C" char g_1418ce4[];   // 0x01418ce4 MatEffect vtable (2nd base)
extern "C" char g_1418ca8[];   // 0x01418ca8 MatEffect vtable (3rd base)
struct FadeEffectBase { void Ctor(); };   // 0x00963db0  FadeEffect base ctor
MatEffect* MatEffect::ctor816860()
{
    ((FadeEffectBase*)this)->Ctor();
    *(void* volatile*)((char*)this + 0x00) = g_1418d00;
    *(void**)((char*)this + 0x04) = g_1418ce4;
    *(void**)((char*)this + 0x0c) = g_1418ca8;
    InitStrW((Str16*)&f60);
    InitStrW((Str16*)&f70);
    p80 = 0;
    b84 = 0;
    f88 = 0.5f;
    return this;
}

// @ 0x00816910
struct FadeEffectBaseD { void FUN_00980420(); };   // 0x00980420  FadeEffect base dtor
void MatEffect::dtor816910()
{
    *(void* volatile*)((char*)this + 0x00) = g_1418d00;
    *(void**)((char*)this + 0x04) = g_1418ce4;
    *(void**)((char*)this + 0x0c) = g_1418ca8;
    FreeStrW((Str16*)&f70);
    FreeStrW((Str16*)&f60);
    ((FadeEffectBaseD*)this)->FUN_00980420();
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
        if (!Vb1(wm, 0x80, (int)win))
            SPUIHelpers_BeginModal(win, mpCallback, 0);
    }
    return true;
}

// @ 0x008175a0
void __stdcall FUN_008175a0(EString* self)
{
    self->Load(0xacb4e314, 0x6329c6c, L"Movie Name (PLACEHOLDER)");
}

// @ 0x008175c0
void MsgBoxB::teardown()
{
    void* p = this ? (void*)((char*)this + 8) : 0;
    void* o = StatusDisplay();
    o = Vcp0(o, 0x20);
    Vv1(o, 0x20, (int)p);
    if (mLayout) {
        if (mW1) { void* old = mW1; mW1 = 0; Vv0(old, 0x04); }
        if (mW2) { void* old = mW2; mW2 = 0; Vv0(old, 0x04); }
        if (mW3) { void* old = mW3; mW3 = 0; Vv0(old, 0x04); }
        ((cSPUILayout*)mLayout)->Shutdown(1);
        if (mLayout) { void* q = mLayout; mLayout = 0; Vv0(q, 0x08); }
    }
    if (mHandler) {
        EA::Messaging::Server* h = mHandler;
        mHandler = 0;
        EA::Messaging::RemoveHandler(h, hA, hB, hC, hD);
    }
}

// @ 0x00817670
// a plain thiscall on the UI (the movie-record window itself)
__declspec(noinline) void cSPUIMovieRecordUI::setVisible(int on)
{
    cSPUIMovieRecordUIFull* ui = (cSPUIMovieRecordUIFull*)this;
    if ((char)on) {
        Prop* p;
        char al;
        void* props = *(void**)g_15fd918;
        if (props) {
            if (Vb2(props, 0x24, 0x641021a, (int)&p) && p->mType == 1)
                ui->b35 = *p->GetBool();
            if (Vb2(props, 0x24, 0x456f97a, (int)&p) && p->mType == 1)
                al = *p->GetBool();
        }
        if (al == 0 && ui->b35 == 0)
            return;
    }
    Vv2(ui->mW1, 0x7c, 1, on);
    Vv2(ui->mW2, 0x7c, 1, on);
    Vv2(ui->mW3, 0x7c, 1, on);
}

// @ 0x00817720
void MsgBoxD::rebind()
{
    void* w = ((cSPUILayout*)mLayout)->FindWindowByID(0xffffffff, 1);
    BindWin(&mW1, w, 0);
    if (mW1) Vv1(mW1, 0x104, (int)this);
    w = ((cSPUILayout*)mLayout)->FindWindowByID(0x62ef978, 1);
    BindWin(&mW2, w, 0);
    w = ((cSPUILayout*)mLayout)->FindWindowByID(0x642d110, 1);
    BindWin(&mW3, w, 0);
}

// @ 0x008177e0
void FUN_008177e0(MsgBoxE* self, void* layout, bool flag)
{
    if (!flag) {
        void* p;
        p = self->mW2; if (p) { self->mW2 = 0; Vv0(p, 0x04); }
        p = self->mW3; if (p) { self->mW3 = 0; Vv0(p, 0x04); }
        if (self->mW1) Vv1(self->mW1, 0x108, (int)self);
    } else {
        ((MsgBoxD*)self)->rebind();
    }
}

// @ 0x00817840
bool cSPUIMovieRecordUIHandler::OnMsg(u32 id, u32)
{
    switch (id) {
    case 0x604c6e0: {
        void* ms = SP::MovieSystem();
        if (ms && Vb0(ms, 0x30))
            Vb0(ms, 0x38);
        break;
    }
    case 0x62ff413: {
        MovieOf(this)->setVisible(1);
        return true;
    }
    case 0x62ff414:
    case 0x62ff415: {
        static_cast<cSPUIMovieRecordUIFull*>(MovieOf(this))->b34 = 0;
        MovieOf(this)->setVisible(0);
        return true;
    }
    }
    return true;
}

// @ 0x008178b0
void cSPUIMovieRecordUIFull::reload(int arg)
{    (void)arg;
    EA::Messaging::IHandler* user = this ? (EA::Messaging::IHandler*)((char*)this + 4) : 0;
    EA::Messaging::Server* server = SP::MessageServer();
    mHandler = server;
    mHandlerUser = user;
    mHandlerIds = gMsgIds;
    mHandlerCount = 4;
    mHandlerFlags = 0;
    if (server && user) {
        for (u32 i = 0; i < 0x10; i += 4)
            Vv2c(server, 0x24, (int)user, (int)*(const u32*)((const char*)gMsgIds + i));
    }
    cSPUILayoutManager* lm = GetLayoutManagerW();
    lm->SetWorldVisibility(0x62efc8c, true);
    void* world = GetLayoutManagerW()->GetWorldMainWindow(0x62efc8c);
    cSPUILayoutR* lay = new ("UI/cSPUIMovieRecordUI", 0, 0, 0, 0) cSPUILayoutR();
    void* old = mLayout;
    if (lay != old) {
        if (lay) Vv0c(lay, 0x04);
        mLayout = lay;
        if (old) Vv0c(old, 0x08);
    }
    ((::cSPUILayout*)mLayout)->Init((*(EA::ResourceMan::Key const*)&(gLayoutKey)), false, 0x5b598fa);
    ((cSPUILayout*)mLayout)->SetParentWin((EA::UTFWin::IWindow*)world, true, 0x5b598fa);
    ((cSPUILayoutR*)mLayout)->SetReloadCallback((void (__cdecl*)(void*, void*, bool))FUN_008177e0, this);
    ((MsgBoxD*)this)->rebind();
    Vv2c(mW1, 0x7c, 1, 0);
    Vv2c(mW2, 0x7c, 1, 0);
    Vv2c(mW3, 0x7c, 1, 0);
    b34 = 0;
    b35 = 1;
    void* props = *(void**)g_15fd918;
    if (props) {
        Prop* pr;
        if (Vb2(props, 0x24, 0x641021a, (int)&pr) && pr->mType == 1)
            b35 = *pr->GetBool();
    }
    struct Sub8 { void* p0; void* p4; void* p8; };
    void* base8 = this ? (void*)&((Sub8*)this)->p8 : 0;
    void* o = StatusDisplay();
    o = Vcp0(o, 0x20);
    Vv1(o, 0x1c, (int)base8);
}

extern "C" char g_14426a0[];    // vtable retail relocates here
// @ 0x00817a40
cSPUIMovieRecordUIFull* __fastcall FUN_00817a40raw(cSPUIMovieRecordUIFull* p)
{
    void** slot = (void**)((char*)p + 0x10);
    *(void**)g_164d858 = (void*)slot;   // registrar slot
    p->mVt0 = g_14426a0;
    *(void* volatile*)&p->mVt1 = g_13eb394;
    cTokBase& base = *(cTokBase*)((char*)p + 8);
    base.Construct();
    p->mVt0 = g_1418e70;
    p->mVt1 = g_1418e68;
    base.mVt = g_1418e50;
    _ReadWriteBarrier();
    *slot = 0;
    p->mW1 = 0;
    p->mW2 = 0;
    p->mW3 = 0;
    p->mHandler = 0;
    p->mHandlerUser = 0;
    p->mHandlerIds = 0;
    p->mHandlerCount = 0;
    p->mHandlerFlags = 0;
    p->b34 = 0;
    p->f38 = 0;
    p->f3c = 0;
    p->f40 = 0;
    p->f44 = 0;
    p->b35 = 1;
    InitStrW(&p->s48);
    InitStrW(&p->s58);
    InitStrW(&p->s68);
    InitStrW(&p->s78);
    return p;
}

// @ 0x00817b00
void __fastcall FUN_00817b00raw(cSPUIMovieRecordUIFull* p)
{
    cTokBase& base = *(cTokBase*)((char*)p + 8);
    _ReadWriteBarrier();
    p->mVt0 = (void*)g_1418e70;
    p->mVt1 = (void*)g_1418e68;
    base.mVt = (void*)g_1418e50;
    FreeStrW(&p->s78);
    FreeStrW(&p->s68);
    FreeStrW(&p->s58);
    FreeStrW(&p->s48);
    if (p->mHandler) {
        EA::Messaging::Server* h = p->mHandler;
        p->mHandler = 0;
        EA::Messaging::RemoveHandler(h, p->mHandlerUser, p->mHandlerIds,
                                     p->mHandlerCount, p->mHandlerFlags);
    }
    if (p->mW3) Vv0(p->mW3, 0x04);
    if (p->mW2) Vv0(p->mW2, 0x04);
    if (p->mW1) Vv0(p->mW1, 0x04);
    if (p->mLayout) Vv0(p->mLayout, 0x08);
    ((S_005725a0*)&base)->f();
    p->mVt1 = (void*)g_13eb394;
    p->mVt0 = (void*)g_13eb938;
    *(void**)g_164d858 = 0;
}

// @ 0x00817c40
bool CellNameSrc::getName(const wchar_t* key, EString* out)
{    switch (EA::Hash::FNV1_String16(key, 0x811c9dc5, 1)) {
    case 0x6933bb85:
        if (f38) {
            *out = *f38;
            return true;
        }
        return false;
    case 0xae892933:
        if (f3c) {
            *out = *f3c;
            return true;
        }
        return false;
    case 0xb148e703:
        if (f30) {
            *out = *f30;
            return true;
        }
        return false;
    case 0xce645bea:
        if (f34) {
            *out = *f34;
            return true;
        }
        return false;
    default:
        return false;
    }}

// @ 0x00817cb0
void PieMenuTimeText::UpdateTimeText()
{
    DateTime now;
    m48.sprintf(L"%04u", now.GetParameter(1));
    mp38 = m48.mpBegin;
    m58.sprintf(L"%02u", now.GetParameter(2));
    mp3c = m58.mpBegin;
    m68.sprintf(L"%02u", now.GetParameter(6));
    mp40 = m68.mpBegin;
    m78.sprintf(L"%02u-%02u-%02u",
                now.GetParameter(8), now.GetParameter(9), now.GetParameter(10));
    mp44 = m78.mpBegin;
}

// @ 0x0081aa00
ItemWinCtor* ItemWinCtor::Ctor()
{
  ((EA::UTFWinControls::WinButton*)this)->Construct();
  *(void**)this = (void*)&Mark1;
  *(void**)((char*)this + 4) = (void*)&Mark2;
  *(void**)((char*)this + 0x20c) = (void*)&Mark3;
  mChildIndex = -1;
  return this;
}

// retail's 0x00817840 calls 0x00817670 with ecx = the UI (this - 4)
__declspec(noinline) void cSPUIMovieRecordUIHandler::callSetVisible(int on)
{
    ((cSPUIMovieRecordUI*)((char*)this - 4))->setVisible(on);
}

// globals this file uses, with the values the game starts with
extern "C" char g_15451e8[4] = { 0, 0, -128, 63 };  // 0x015451e8
extern "C" { char g_164d858[1024]; }  // 0x0164d858
