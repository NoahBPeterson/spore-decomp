// src/game/SPGonzago/SPUIRares.cpp -- migrated from slice(s) s01063a10, s01064990 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUIRares.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <string.h>
#include "game/types.h"
#include "cSPUILayout.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/Allocator/GlobalOperators.h"
#include "Spui/SPUIHelpers.h"
#include <math.h>
#include <intrin.h>
#include "SP/GonzagoSystems.h"
#include "SP/SPUISpaceFuncs.h"
#include "SP/cString.h"
namespace SP {
struct cUIMissionCardPanel {  // defined in SPGonzago/SPUITools.cpp
    void ShutdownCard();  // 0x00e18810
    void OnNotify(unsigned int, unsigned int, unsigned int, unsigned int);  // 0x00e186d0
}; }
struct cUIMissionCardPanel {  // defined in SPGonzago/_at_00e10000.cpp
    void DestroyMembers();  // 0x00e18980
    void* Construct();  // 0x00e18bb0
    void ShutdownA();  // 0x00e18a30
};
struct FeedList {  // defined in SPEditors/SPUIFeedList.cpp
    void FUN_006628d0();  // 0x006628d0
    void FUN_00662920(bool);  // 0x00662920
};
struct cSPUIFeedList {  // defined in SPEditors/SPUIFeedList.cpp
    void FUN_00663350(int);  // 0x00663350
    void ReloadCallback(void*, int, int, void*);  // 0x00663860
    void* Ctor();  // 0x00663040
};
struct GridSub {  // defined in SPGonzago/_at_00e00000.cpp
    void* Init();  // 0x00e0a390
    void Destroy();  // 0x00e0a400
};
struct VecHolder {  // defined in SPGonzago/_at_00e30000.cpp
    void remove_head(unsigned int);  // 0x00e30a60
};
namespace SP { class cSPSpaceTrading; }
namespace SP { ::SP::cSPSpaceTrading* SpaceTrading(); }  // 0x00b3d3d0

// ---- items of slice s01064990 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];       // 0x01667bac
extern void* gVtbl0_0149c0e8[];
extern void* gVtbl1_0149c0cc[];
extern void* gVtbl2_0149c0c4[];
typedef void  (__thiscall *Tc1i)(void*, int);
typedef void  (__thiscall *Tc1p)(void*, void*);
typedef void  (__thiscall *Tc2ii)(void*, int, int);
typedef void  (__thiscall *Tc3p)(void*, void*, int, void*);
typedef int   (__thiscall *TcRi)(void*);
typedef void* (__thiscall *TcRp)(void*);
typedef void* (__thiscall *TcRpi)(void*, int);
#define VTS(o, off) (*(void**)((char*)*(void**)(o) + (off)))
class RefObj
{
public:
    virtual void AddRef();       // +0x00
    virtual void Release();      // +0x04
    virtual void v08();          // +0x08
    virtual void v0c();          // +0x0c
};
namespace SP { class cIPropertyManager; cIPropertyManager* PropertyManager(); }   // 0x0067de30
extern "C" void*  GetSystemAT() throw(...);
class cString12;
extern "C" bool   GetPropertyAsText(void* prop, int id, cString12* out) throw(...);
class SimSlot
{
public:
    char  mPad00[0x5c];
    void* mpE30;        // +0x5c
};
class E30Obj
{
public:
};
class CSfv
{
public:
    CSfv* Construct();                 // 0x0082a040 (SFV::SFV)
    void Update_0082a500(int a);
};
extern "C" void __fastcall FUN_0082a450(char* self, int edx_unused);  // 0x0082a450
class CFeedItem
{
public:
    void  Reserve_666630(int a, int b);
    void  Refresh_6666c0(const wchar_t* text);
    void  FUN_00666660(int a);
    bool  CheckFlag_666680(int a);
    void  Release();
};
class CFeedList
{
public:
    void* FUN_00662a20(int a);
    void  FUN_00662c10(void* item);
    unsigned FUN_00664600();
    void* FUN_00664610(unsigned idx);
};
class cString12
{
public:
    void* mpBegin;        // +0x00
    void* mpEnd;          // +0x04
    void* mpCap;          // +0x08
    int   mFlag0c;        // +0x0c

    void  Assign_01064d80(const void* begin, const void* end);
    cString12* InsertRange_01064df0(const void* begin, const void* end);
    void  Swap_01065510(cString12* other);
    void  Resize_01065860(uint32_t n);
    void  Assign2_010652d0(const void* begin, const void* end);
    void  Reserve_01065270(uint32_t n);
    void  Init_6b5770(uint32_t a, int b, int c);
};
class cEmpire;
struct Sub48
{
    bool  FUN_00e0a780(int a, void* b);
    void* FUN_00e09c90(int a, int b, int c);
    char  mBody[0x70];
};
struct FilterNode
{
    FilterNode* mpNext;    // +0
    void*       mpPrev;    // +4
    void*       mpKey;     // +8
};
class cEmpire
{
public:
    void*       mpVtbl0;        // +0x00
    char        mPad04[4];      // +0x04
    void*       mpVtbl1;        // +0x08
    void*       mpVtbl2;        // +0x0c
    char        mPad10[4];      // +0x10
    int         m14;            // +0x14
    cSPUILayout* mpLayout;       // +0x18
    char        mPad1c[0x34 - 0x1c];
    FilterNode  mFilterHead;    // +0x34
    char        mb40;           // +0x40
    char        mPad41[3];
    void*       m44;            // +0x44
    Sub48       m48;            // +0x48
    void*       mpSFV;          // +0xb8
    EA::Messaging::Server*   mpMsgServer;    // +0xbc
    EA::Messaging::IHandler* mpIdentity;     // +0xc0
    unsigned int const*      mMsgId;         // +0xc4
    unsigned int             mC8;            // +0xc8
    int                      mCC;            // +0xcc
    CFeedList*  mpFeedList;     // +0xd0
    CFeedItem*  mpSelected;     // +0xd4

    void Show_00e18860(int arg);
    void SetText_00e18890(void* text);

    cEmpire();
    ~cEmpire();

    void Destroy_01064990();
    void OnWinProcAdd_01064a00(int arg);
    void PopulateLeft_01064b60();
    void Init_01064fd0();
    void PopulateFeed_010655a0();
    void Show_01065900(int arg);
};
class cEmpireB
{
public:
    void* mpVtblB;        // this+0x00 = outer+0x08
    char  mPad04[0x38];   // this+0x04 .. this+0x3b
    void* m44;            // this+0x3c = outer+0x44
    bool DefineLeftScroll_01064f00(int id, void* ev);
};
static inline cEmpire* empireFromB(void* p) { return (cEmpire*)((char*)p - 0x08); }
struct CEvent
{
    void*    mpObj;     // +0
    void*    mpUnk4;    // +4
    uint32_t mId;       // +8
    char     pad0c[4];
    void*    mpData;    // +0x10
};
// ---- items of slice s01064990 end

// ---- items of slice s01063a10 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned char  u8;
struct cPaletteGrid;
struct IWin;
namespace EA { namespace ResourceMan { class Key; } }
bool __fastcall FUN_00e0a4c0(cPaletteGrid* ecx_this, void* edx, IWin* win, const EA::ResourceMan::Key* key);  // 0x00e0a4c0
extern "C" void __fastcall FUN_00e0a5c0(cPaletteGrid* ecx_this, void* edx) throw(...);  // 0x00e0a5c0
extern "C" void __fastcall FUN_00e0a640(cPaletteGrid* ecx_this, void* edx) throw(...);  // 0x00e0a640
// ---- items of slice s01063a10 end

// @ 0x010646f0
void __fastcall FUN_010646f0(void* self, void* /*edx*/)
{
  char* p = (char*)self;
  if (*(u8*)(p + 0x40) == 0) return;

  EA::Messaging::Server* handler = *(EA::Messaging::Server**)(p + 0xbc);
  if (handler != 0) {
    *(void**)(p + 0xbc) = 0;
    EA::Messaging::RemoveHandler(handler, *(EA::Messaging::IHandler**)(p + 0xc0), *(unsigned const**)(p + 0xc4),
                                 *(unsigned*)(p + 0xc8), *(int*)(p + 0xcc));
  }
  ((FeedList*)*(void**)(p + 0xd0))->FUN_00662920(0);
  ((void(__thiscall*)(void*))FUN_00e0a640)(p + 0x48);
  *(u8*)(p + 0x40) = 0;
  ((cUIMissionCardPanel*)p)->ShutdownA();
}


#include "EA/AutoRefCount.h"
#include "SP/cEmpire.h"
struct RaresRect { float x, y, z, w; };
struct RaresKey { int instance, type, group; };
class RaresScrollFrame : public RefObj
{
public:
    char mPad04[0x10 - 4];
    class RaresWindow* mpFrame;                             // +0x10
    void* mpPad14;
    class RaresWindow* mpContent;                           // +0x18
};
class RaresWindow
{
public:
    virtual void AddRef(); virtual void Release(); virtual void v08(); virtual void v0c();
    virtual RaresWindow* GetParent();                       // +0x10
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual const RaresRect* GetArea();                     // +0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68();
    virtual void SetArea(const RaresRect& area);            // +0x6c
    virtual void SetLocation(float x, float y);             // +0x70
    virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98();
    virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0();
    virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4();
    virtual void AddWindow(RaresWindow* child);             // +0xd8
    virtual void RemoveWindow(RaresWindow* child);          // +0xdc
};
class RaresFeedList : public RefObj {};
struct RaresPanel
{
    void OnCreate(int a, int b, int c, int d);
    char mPad00[0x18];
    cSPUILayout* mpLayout;                                  // +0x18
    char mPad1c[0x40 - 0x1c];
    bool mbActive;                                          // +0x40
    int mCount;                                             // +0x44
    char mPalette[0xb8 - 0x48];                             // +0x48: a cPaletteGrid
    EA::AutoRefCount<RaresScrollFrame> mpScrollFrame;                        // +0xb8
    char mPadbc[0xd0 - 0xbc];
    EA::AutoRefCount<RaresFeedList> mpFeedList;                              // +0xd0
};

// @ 0x01064760
void RaresPanel::OnCreate(int a, int b, int c, int d)
{
    ((SP::cUIMissionCardPanel*)this)->OnNotify(a, b, c, d);
    mbActive = false;
    mCount = 0;

    {
        RaresKey key = { 0, 0, 0 };
        cSPUILayout* layout = mpLayout;
        ((bool(__thiscall*)(cPaletteGrid*, void*, const RaresKey*))FUN_00e0a4c0)((cPaletteGrid*)mPalette, layout->FindWindowByID(0x5f00928, true), &key);
    }

    RaresScrollFrame* frame = (RaresScrollFrame*)operator new[](0x48, "UI/cSPUIScrollFrameVertical", 0, 0, 0, 0);
    frame = frame ? (RaresScrollFrame*)((CSfv*)frame)->Construct() : 0;
    mpScrollFrame = frame;
    ((SFV*)mpScrollFrame.mpObject)->Create(0xaef7d6ba, true, 0);

    RaresWindow* window = (RaresWindow*)mpLayout->FindWindowByID(0x51a37b9, true);
    if (window) {
        window->AddRef();
        RaresWindow* inner = mpScrollFrame->mpFrame;
        RaresWindow* content = mpScrollFrame->mpContent;
        RaresWindow* parent = window->GetParent();
        parent->AddWindow(inner);
        const RaresRect* area = window->GetArea();
        RaresRect rect;
        rect.x = area->x;
        rect.y = area->y;
        rect.z = area->z;
        rect.w = area->w;
        rect.z += ((SFV*)mpScrollFrame.operator->())->GetScrollOffset();
        inner->SetArea(rect);
        parent->RemoveWindow(window);
        content->AddWindow(window);
        window->SetLocation(0.0f, 0.0f);
    }

    RaresFeedList* list = (RaresFeedList*)operator new[](0x6c, "UI/cSPUIFeedList", 0, 0, 0, 0);
    list = list ? (RaresFeedList*)((cSPUIFeedList*)list)->Ctor() : 0;
    mpFeedList = list;
    cSPUIFeedList* feed = (cSPUIFeedList*)mpFeedList.mpObject;
    feed->ReloadCallback(mpLayout->FindWindowByID(0x5f00660, true), 0xee896903, 0, 0);
    ((cSPUIFeedList*)mpFeedList.mpObject)->FUN_00663350(0);
    ((FeedList*)mpFeedList.mpObject)->FUN_00662920(false);
    if (window)
        window->Release();
}

// @ 0x01064990
void cEmpire::Destroy_01064990()
{
    if (mpFeedList != 0)
    {
        ((FeedList*)mpFeedList)->FUN_006628d0();
        if (mpFeedList != 0)
        {
            CFeedList* p = mpFeedList;
            mpFeedList = 0;
            ((RefObj*)p)->Release();
        }
    }
    ((void(__thiscall*)(void*))FUN_00e0a5c0)((cPaletteGrid*)&m48);
    if (mpSFV != 0)
    {
        ((void(__thiscall*)(void*))FUN_0082a450)((char*)mpSFV);
        if (mpSFV != 0)
        {
            void* p = mpSFV;
            mpSFV = 0;
            ((RefObj*)p)->Release();
        }
    }
    ((SP::cUIMissionCardPanel*)this)->ShutdownCard();
}

// @ 0x01064a00
void cEmpire::OnWinProcAdd_01064a00(int arg)
{
    EA::UTFWin::CustomWinProc* base = (EA::UTFWin::CustomWinProc*)this;
    EA::UTFWin::IWindow* win = (EA::UTFWin::IWindow*)arg;
    base->CustomWinProc::OnAdd(win);
    if (mb40 != 0)
        ((cSPUIFeedList*)mpFeedList)->FUN_00663350(arg);
}

// @ 0x01064a30
cEmpire::cEmpire()
{
    ((cUIMissionCardPanel*)this)->Construct();
    mpVtbl0 = gVtbl0_0149c0e8;
    mpVtbl1 = gVtbl1_0149c0cc;
    mpVtbl2 = gVtbl2_0149c0c4;
    mb40 = 0;
    m44 = 0;
    ((GridSub*)&m48)->Init();
    mpSFV = 0;
    mpMsgServer = 0;
    mpIdentity = 0;
    mMsgId = 0;
    mC8 = 0;
    mCC = 0;
    mpFeedList = 0;
    mpSelected = 0;
}

// @ 0x01064ac0
cEmpire::~cEmpire()
{
    mpVtbl0 = gVtbl0_0149c0e8;
    mpVtbl1 = gVtbl1_0149c0cc;
    mpVtbl2 = gVtbl2_0149c0c4;
    _ReadWriteBarrier();
    if (mpSelected != 0)
        ((RefObj*)mpSelected)->Release();
    if (mpFeedList != 0)
        ((RefObj*)mpFeedList)->Release();
    if (mpMsgServer != 0)
    {
        EA::Messaging::Server* srv = mpMsgServer;
        EA::Messaging::IHandler* a = mpIdentity;
        unsigned int const* b = mMsgId;
        unsigned int c = mC8;
        int d = mCC;
        mpMsgServer = 0;
        EA::Messaging::RemoveHandler(srv, a, b, c, d);
    }
    if (mpSFV != 0)
        ((RefObj*)mpSFV)->Release();
    ((GridSub*)&m48)->Destroy();
    ((cUIMissionCardPanel*)this)->DestroyMembers();
}
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
void RecordEvent2(unsigned int, unsigned int);
namespace SP { void * MissionUI(); }
namespace port_0082a500 { struct ScrollFrame { void UpdateVertical(bool); }; }

struct il2c_vc0_s01064b60 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s01064b60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2_s01064b60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_gm3_s01064b60 { void m(unsigned int); };
typedef void (il2c_gm3_s01064b60::*il2c_gp3_s01064b60)(unsigned int);
struct il2c_vc4_s01064b60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc5_s01064b60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc6_s01064b60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc7_s01064b60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_gm8_s01064b60 { void m(unsigned int); };
typedef void (il2c_gm8_s01064b60::*il2c_gp8_s01064b60)(unsigned int);
struct il2c_vc9_s01064b60 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc10_s01064b60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int);
};
struct il2c_vc11_s01064b60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc12_s01064b60 {
    virtual void s0();
    virtual int s1();
};
// @ 0x01064b60
void cEmpire::PopulateLeft_01064b60()
{
    int v_l20[5];
    int t20;
    int v_l40[5];
    int t1070;
    int t1004 = (int)this;
    int v_l44 = 0;
    if ((int)m44 != 0) {
        ((void (__fastcall*)(void*))&SP::SpaceTrading)(this);
        int t1012 = (int)SP::PropertyManager();
        if (v_l44 != 0) {
            int r1011 = (int)v_l44;
            v_l44 = 0;
            if (r1011 != 0) {
                ((il2c_vc0_s01064b60*)r1011)->s1();
            }
        }
        ((il2c_vc1_s01064b60*)t1012)->s11((int)m44, 55416826, (int)(((int)((int)&v_l44))));
    }
    int t1031 = ((int)((cSPUILayout*)mpLayout)->FindWindowByID(85604280, true));
    ((SP::cString*)(((int)((int)&v_l20))))->SP::cString::cString();
    if ((unsigned char)(((int)GetPropertyAsText((void*)v_l44, 812177757, (cString12*)(((int)((int)&v_l20)))))) != 0) {
        ((il2c_vc2_s01064b60*)t1031)->s32((int)((int)((SP::cString*)(((int)((int)&v_l20))))->c_str()));
        t20 = 1;
        ((il2c_vc4_s01064b60*)t1031)->s31(1, t20);
    } else {
        t20 = 0;
        ((il2c_vc5_s01064b60*)t1031)->s31(1, t20);
    }
    int t1061 = ((int)((cSPUILayout*)mpLayout)->FindWindowByID(85604281, true));
    ((SP::cString*)(((int)((int)&v_l40))))->SP::cString::cString();
    if ((unsigned char)(((int)GetPropertyAsText((void*)v_l44, 80400795, (cString12*)(((int)((int)&v_l40)))))) != 0) {
        t1070 = t1061;
        ((il2c_vc6_s01064b60*)t1070)->s31(1, 1);
        ((il2c_vc7_s01064b60*)t1061)->s32((int)((int)((SP::cString*)(((int)((int)&v_l40))))->c_str()));
        ((il2c_vc10_s01064b60*)((int)((il2c_vc9_s01064b60*)t1061)->s3(253097149)))->s5(1);
    } else {
        t1070 = t1061;
        ((il2c_vc11_s01064b60*)t1070)->s31(1, 0);
    }
    ((port_0082a500::ScrollFrame*)mpSFV)->UpdateVertical(true);
    ((SP::cString*)(((int)((int)&v_l40))))->SP::cString::~cString();
    ((SP::cString*)(((int)((int)&v_l20))))->SP::cString::~cString();
    if (v_l44 != 0) {
        ((il2c_vc12_s01064b60*)v_l44)->s1();
    }
}

// @ 0x01064d80
void cString12::Assign_01064d80(const void* begin, const void* end)
{
    int n = ((int)end - (int)begin) >> 1;
    uint32_t cap = (uint32_t)(n + 1);
    if (cap > 1)
    {
        mpBegin = 0;
        mpEnd   = 0;
        mpCap   = (void*)(cap * 2);
    }
    else
    {
        mpBegin = gEmptyString16;
        mpEnd   = gEmptyString16;
        mpCap   = gEmptyString16 + 1;
    }
    void* dst = mpBegin;
    memcpy(dst, begin, (unsigned int)(n * 2));
    uint16_t* p = (uint16_t*)((char*)dst + n * 2);
    mpEnd = p;
    *p = 0;
}

// EASTL basic_string<char16_t>::append(pBegin, pEnd) and the helpers it inlines.
inline const uint32_t& StringMaxAlt_01064df0(const uint32_t& a, const uint32_t& b)
{
    return a < b ? b : a;
}
inline uint32_t StringNewCapacity_01064df0(uint32_t current)
{
    return (current > 8) ? (2 * current) : 8;
}
inline uint16_t* StringAllocate_01064df0(uint32_t n)
{
    return 0;
}
inline uint16_t* StringCopy_01064df0(const uint16_t* pSource, const uint16_t* pSourceEnd, uint16_t* pDestination)
{
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(*pSource));
    return pDestination + (pSourceEnd - pSource);
}

// @ 0x01064df0
cString12* cString12::InsertRange_01064df0(const void* begin, const void* end)
{
    const uint16_t* pBegin = (const uint16_t*)begin;
    const uint16_t* pEnd = (const uint16_t*)end;

    if (pBegin != pEnd)
    {
        const uint32_t nOldSize = (uint32_t)((uint16_t*)mpEnd - (uint16_t*)mpBegin);
        const uint32_t n = (uint32_t)(pEnd - pBegin);
        const uint32_t nCapacity = (uint32_t)(((uint16_t*)mpCap - (uint16_t*)mpBegin) - 1);

        if ((nOldSize + n) > nCapacity)
        {
            const uint32_t& nLength = StringMaxAlt_01064df0(StringNewCapacity_01064df0(nCapacity), nOldSize + n);

            uint16_t* pNewBegin = StringAllocate_01064df0(nLength + 1);
            uint16_t* pNewEnd = StringCopy_01064df0((uint16_t*)mpBegin, (uint16_t*)mpEnd, pNewBegin);
            pNewEnd = StringCopy_01064df0(pBegin, pEnd, pNewEnd);
            *pNewEnd = 0;

            mpBegin = pNewBegin;
            mpEnd = pNewEnd;
            mpCap = pNewBegin + (nLength + 1);
        }
        else
        {
            StringCopy_01064df0(pBegin + 1, pEnd, (uint16_t*)mpEnd + 1);
            ((uint16_t*)mpEnd)[n] = 0;
            *(uint16_t*)mpEnd = *pBegin;
            mpEnd = (uint16_t*)mpEnd + n;
        }
    }
    return this;
}

struct il2c_vc0_s01064f00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s01064f00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc2_s01064f00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s01064f00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc4_s01064f00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
// @ 0x01064f00
bool cEmpireB::DefineLeftScroll_01064f00(int id, void* ev)
{
    int t1018;
    bool t1025;
    int t1027;
    int t1052;
    int t1002 = *(int*)((char*)ev + 8);
    if (t1002 == 27) {
        if (((int)((il2c_vc0_s01064f00*)*(int*)(char*)ev)->s8()) == 85655440) {
            int t1012 = (int)GetSystemAT();
            if (t1012 != 0) {
                t1018 = (int)((il2c_vc1_s01064f00*)t1012)->s8();
            } else {
                t1018 = 0;
            }
            RecordEvent2((unsigned int)(-2011056887), (unsigned int)t1018);
            return false;
        }
    } else if (t1002 == 678582774) {
        if (((int)((il2c_vc2_s01064f00*)*(int*)(char*)ev)->s8()) == 85655440) {
            *(int*)&m44 = ((int)((il2c_vc3_s01064f00*)*(int*)(char*)ev)->s7());
            int t1046 = (int)GetSystemAT();
            if (t1046 != 0) {
                t1052 = (int)((il2c_vc4_s01064f00*)t1046)->s8();
            } else {
                t1052 = 0;
            }
            RecordEvent2((unsigned int)(-2140989222), (unsigned int)t1052);
            ((cEmpire*)((int)this + (-8)))->PopulateLeft_01064b60();
            int t1062 = (int)SP::MissionUI();
            ((VecHolder*)*(int*)((char*)t1062 + 92))->remove_head((unsigned int)(*(int*)&m44));
        }
    }
    return false;
}

// constant getter: mov eax, imm32; ret 4 (one stack arg, __stdcall)
// @ 0x010646e0
unsigned __stdcall FUN_00010646e0(int) { return 0xea479d2au; }
