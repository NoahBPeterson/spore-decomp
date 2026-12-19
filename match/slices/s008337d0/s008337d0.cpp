// Slice s008337d0 -- texture-instance hashtable nodes + UTFWin cSPUITextWin + UI::TextZoomName.
// Region flags /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast.
#include "types.h"
#include <xmmintrin.h>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
#include "../../../src/game/include/EA/COM/InterfaceId.h"

typedef void*  (__thiscall *VFi)(void*);
typedef void   (__thiscall *VFv)(void*);
static inline void** VT(void* o) { return *(void***)o; }

extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchange)

// ---------------------------------------------------------------- masked externs
extern char g_vtblX0;          // 0x141aabc
extern char g_vtblX4;          // 0x141aab8
extern char g_vtblEditorRes;   // 0x13eb938
extern char g_vtblImgTmp;      // 0x13ef094
extern char g_vtblPaintSystem; // 0x13eb394
extern char g_vtblContentValid;// 0x13ec458
extern char g_vtblTextWin0;    // 0x141ac90
extern char g_vtblTextWin4;    // 0x141ab70
extern char g_vtblTextWin20c;  // 0x141ab34
extern char g_vtblZoom0;       // 0x141ada8
extern char g_vtblZoom8;       // 0x141ad98
extern char g_vtblZoomC;       // 0x141ad7c
extern char g_vtblScenario;    // 0x14426a0
extern char g_vtblAnimBase;    // 0x13eb384
extern char g_vtblBehavior0;   // 0x13eb90c
extern char g_vtblBehavior1;   // 0x13eb844
extern char g_vtblAnimTmp0;    // 0x13f6400
extern char g_vtblAnimTmp1;    // 0x13f63fc
extern uint32_t g_counter164efec; // 0x164efec
extern void* g_mgr164f0e0;     // 0x164f0e0
extern uint32_t g_164f240;     // 0x164f240
extern uint32_t g_164f244;     // 0x164f244
extern uint32_t g_164f248;     // 0x164f248
extern char g_htA;             // 0x1547f54
extern void* g_htA_buckets;    // 0x1547f58
extern uint32_t g_htA_count;   // 0x1547f5c
extern uint32_t g_flagF60;     // 0x1547f60
extern char g_htB;             // 0x1547f78
extern void* g_htB_buckets;    // 0x1547f7c
extern uint32_t g_htB_count;   // 0x1547f80
extern uint32_t g_flagF84;     // 0x1547f84

extern "C" void  FUN_007f83e0(void);   // cSPUIAnimator ctor
extern "C" void  FUN_007f8c20(void);   // cSPUIAnimator dtor
extern "C" void  FUN_007f63b0(void);   // cSPUIAnimator::Update
extern "C" void  FUN_007f6340(void);   // cSPUIAnimator::Empty
extern "C" void  FUN_007f8d10(void);   // cSPUIAnimator::AddAnimation
extern "C" void  FUN_007f60d0(void);   // SmoothRamp
extern "C" void  FUN_007f7530(void);   // ShadeAlpha target
extern "C" void  FUN_007f7740(void);   // SPUICreateObjectAnimation
extern "C" void  FUN_00810000(void);   // layout ctor
extern "C" void  FUN_00811fe0(void);   // cSPUILayout dtor
extern "C" void  FUN_0080a460(void);
extern "C" void  FUN_00833840(void);
extern "C" void  FUN_008338c0(void);
extern "C" void  FUN_008339a0(void);
extern "C" void  FUN_00834220(void);
extern "C" void  FUN_00834660(void);
extern "C" void  FUN_008105b0(void);   // FindWindowByID
extern "C" void  FUN_00808d20(void);   // GetBoundingScreenRect
extern "C" void  FUN_008070d0(void);   // AnchorWindowToScreen
extern "C" void  FUN_00807340(void);   // AnchorWindowToWindow
extern "C" void* FUN_00957f30(void);   // UTFWin::GetManager
extern "C" void  FUN_009579f0(void);   // UI::Image::Image(big)
extern "C" void  FUN_00957980(void);
extern "C" void  FUN_00989000(void);   // WinText ctor
extern "C" void  FUN_0093dd80(void);
extern "C" void  FUN_0093db80(void);   // Variant::Destruct
extern "C" void  FUN_00576620(void);
extern "C" void  FUN_00ac9480(void);
extern "C" void  FUN_00b5f950(void);   // AutoRefCount::operator=
extern "C" void  FUN_008833a20(void);
extern "C" void  FUN_0088333b0(void);  // UI::Image::Image(small)
extern "C" void  FUN_0088332a0(void);  // GetWidth
extern "C" void  FUN_0088332d0(void);  // GetHeight
extern "C" void* FUN_00f473a0(void);   // EASTL allocator allocate
extern "C" void* FUN_00883860(void);   // GetServer
extern "C" void* FUN_0067dd60(void);
extern "C" void  FUN_008052f0(void* window); // 0x008052f0
extern "C" void  FUN_00805300(void* window); // 0x00805300

// ---------------------------------------------------------------- texture node table
struct TexNode {
    uint32_t k0, k4, k8;  // +0x00 ResourceKey
    void*    value;       // +0x0c
    TexNode* next;        // +0x10
};

struct TexTable {
    uint32_t f0;          // +0x00
    void*    f4;          // +0x04
    uint32_t f8;          // +0x08
    char     pad0c[0x10];
    void*    alloc;       // +0x1c
    uint32_t f20;         // +0x20
    TexNode* CreateNode(const void* src);
    void     Clear(TexNode** buckets, uint32_t count);
};

// ---------------------------------------------------------------- manager (vtable 0x141aabc)
struct TexMgr {
    void*    vptr0;   // +0x00
    void*    vptr4;   // +0x04
    uint32_t f8;      // +0x08
    TexMgr*  Init();
    void     Dtor();
};

// ---------------------------------------------------------------- UTFWin cSPUITextWin
class cSPUITextWin { public:
    void* vptr0;        // +0x000
    void* vptr4;        // +0x004
    char  pad8[0x204];
    void* vptr20c;      // +0x20c
    cSPUITextWin();
};

// ---------------------------------------------------------------- UI::TextZoomName
struct TextZoomName {
    void*    vptr0;    // +0x00
    uint32_t rc;       // +0x04
    void*    vptr8;    // +0x08
    void*    vptrC;    // +0x0c
    char     anim[0x20]; // +0x10
    char     layout[0x18]; // +0x30
    uint32_t f48, f4c, f50; // +0x48
    int32_t  f54;      // +0x54
    float    f58, f5c; // +0x58
    uint8_t  b60;      // +0x60
    char     pad61[3];
    void*    f64;      // +0x64
    void*    f68;      // +0x68
    void*    f6c;      // +0x6c
    void*    f70;      // +0x70

    TextZoomName();
    void Dtor();
    void SetActive(char active);
    void Tick(char param);
    void Recalc();
    void Anim1(int a2, int a3, int a4, int a5);
    void Anim2(int a2, float a3, float a4);
};

// `this` of the secondary (message-handler) subobject lives at object+8.
struct TextZoomMsg {
    bool HandleMessage(int msgId, void* msg);
};

struct RefWrap {
    void* vt;
    int   rc;   // +0x04
    int Release();
};

struct VWrap { void M(int a); };

// ================================================================ bodies

// @ 0x008337d0
TexNode* TexTable::CreateNode(const void* src)
{
    void* alloc = *(void**)((char*)this + 0x1c);
    TexNode* node = (TexNode*)((void* (__thiscall*)(void*, int, int, int))VT(alloc)[8 / 4])
        (alloc, 0x14, 0, *(int*)((char*)this + 0x20));
    if (node) {
        node->k0 = *(uint32_t*)((char*)src + 0);
        node->k4 = *(uint32_t*)((char*)src + 4);
        node->k8 = *(uint32_t*)((char*)src + 8);
        void* v = *(void**)((char*)src + 0xc);
        node->value = v;
        if (v)
            ((VFv)VT(v)[0 / 4])(v);
    }
    *(uint32_t*)((char*)node + 0x10) = 0;
    return node;
}

// @ 0x00833a20
void TexTable::Clear(TexNode** buckets, uint32_t count)
{
    for (uint32_t i = 0; i < count; ++i) {
        TexNode* node = buckets[i];
        while (node != 0) {
            TexNode* cur = node;
            void* v = *(void**)((char*)cur + 0xc);
            node = node->next;
            if (v)
                ((VFv)VT(v)[4 / 4])(v);
            void* alloc = *(void**)((char*)this + 0x1c);
            ((void (__thiscall*)(void*, TexNode*, int))VT(alloc)[0xc / 4])(alloc, cur, 0x14);
        }
        buckets[i] = 0;
    }
}

// @ 0x00833a80
void TexMgr::Dtor()
{
    *(void* volatile*)((char*)this + 0) = &g_vtblX0;
    *(void* volatile*)((char*)this + 4) = &g_vtblX4;
    if (--g_counter164efec == 0) {
        ((TexTable*)&g_htA)->Clear((TexNode**)g_htA_buckets, g_htA_count);
        g_flagF60 = 0;
        ((TexTable*)&g_htB)->Clear((TexNode**)g_htB_buckets, g_htB_count);
        g_flagF84 = 0;
    }
    *(void* volatile*)((char*)this + 0) = &g_vtblEditorRes;
    *(void* volatile*)((char*)this + 4) = &g_vtblImgTmp;
}

// @ 0x00833ba0 (partial)
__declspec(noinline) bool FUN_00833ba0(void* param_1, int param_2, void* param_3, float param_4, float param_5)
{
    (void)param_1; (void)param_3; (void)param_4; (void)param_5;
    g_counter164efec = g_counter164efec + (uint32_t)param_2;
    return false;
}

// @ 0x00834000
void __stdcall FUN_00834000(int a1, int a2, int a3)
{
    ((void (__stdcall*)(int, int, int, int, int))FUN_00833ba0)(a1, a2, a3, -1, -1);
}

// @ 0x00834020
cSPUITextWin::cSPUITextWin()
{
    ((VFv)FUN_00989000)(this);
    vptr0 = &g_vtblTextWin0;
    vptr4 = &g_vtblTextWin4;
    *(void**)((char*)this + 0x20c) = &g_vtblTextWin20c;
}

// @ 0x00834140
void VWrap::M(int a)
{
    // volatile pins the manager field-load before the vtable dispatch, so cl keeps the
    // field in eax and the function pointer in edx as the original does.
    int v = *(volatile int*)((char*)g_mgr164f0e0 + 0x10);
    ((void (__thiscall*)(void*, int, int))VT(this)[0x8c / 4])(this, a, v);
}

// @ 0x00834160
void TextZoomName::Dtor()
{
    *(void* volatile*)((char*)this + 0x00) = &g_vtblZoom0;
    *(void* volatile*)((char*)this + 0x08) = &g_vtblZoom8;
    *(void* volatile*)((char*)this + 0x0c) = &g_vtblZoomC;
    void* p70 = *(void* volatile*)((char*)this + 0x70);
    if (p70) ((VFv)VT(p70)[4 / 4])(p70);
    void* p6c = *(void* volatile*)((char*)this + 0x6c);
    if (p6c) ((VFv)VT(p6c)[4 / 4])(p6c);
    void* p68 = *(void* volatile*)((char*)this + 0x68);
    if (p68) ((VFv)VT(p68)[4 / 4])(p68);
    void* p64 = *(void* volatile*)((char*)this + 0x64);
    if (p64) ((VFv)VT(p64)[4 / 4])(p64);
    ((VFv)FUN_00811fe0)((char*)this + 0x30);
    ((VFv)FUN_007f8c20)((char*)this + 0x10);
    *(void* volatile*)((char*)this + 0x0c) = &g_vtblEditorRes;
    *(void* volatile*)((char*)this + 0x08) = &g_vtblPaintSystem;
    *(void* volatile*)((char*)this + 0x00) = &g_vtblContentValid;
}

// @ 0x00834200
int RefWrap::Release()
{
    int n = *(volatile int*)&rc;
    n += -1;
    *(volatile int*)&rc = n;
    if (n == 0) {
        *(volatile int*)&rc = 1;
        ((void (__thiscall*)(void*, int))VT(this)[0 / 4])(this, 1);
        n = 0;
    }
    return n;
}

// A 2D point with constructors, so that returning it uses a hidden result pointer like retail.
struct ZPt {
    float x, y;
    ZPt() {}
    ZPt(float ax, float ay) : x(ax), y(ay) {}
    ZPt(const ZPt& o) : x(o.x), y(o.y) {}
};
struct IWinZ {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual IWinZ* GetParent();   // +0x10
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual int GetFlags();   // +0x28
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual const float* GetArea();   // +0x38
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void SetArea(const float* rect);   // +0x6c
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual ZPt ToScreen(ZPt p);   // +0xc0
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void AddChild(IWinZ* w);   // +0xe8
};
struct IOwnerZ {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual IWinZ* GetWindow();   // +0x10
};
extern float g_13f8698;                                          // 0x013f8698 (anchor margin)
// @ 0x00834220
void TextZoomName::Recalc()
{
    IWinZ* win = ((IOwnerZ*)f64)->GetWindow();
    IWinZ* anchorTo = ((IOwnerZ*)f68)->GetWindow();

    // Nearest ancestor flagged 0x400, else the UTFWin manager's root window.
    IWinZ* top = win->GetParent();
    while (top) {
        if (top->GetFlags() & 0x400)
            break;
        top = top->GetParent();
    }
    if (!top) {
        void* mgr = FUN_00957f30();
        top = ((IWinZ* (__thiscall*)(void*))VT(mgr)[4 / 4])(mgr);
    }

    float x0 = top->ToScreen(ZPt(0.0f, 0.0f)).x;
    const float* topRect = top->GetArea();
    float x1 = top->ToScreen(ZPt(topRect[2] - topRect[0], 0.0f)).x;

    int anchor;
    switch (f54) {
    case 1:  anchor = 0x10; break;
    case 2:  anchor = 0x80; break;
    default: anchor = 0x100; break;
    }

    float screenRect[4];
    ((void (__cdecl*)(float*, IWinZ*, int))FUN_00808d20)(screenRect, anchorTo, 0);
    ((void (__cdecl*)(float*, IWinZ*, int, int))FUN_008070d0)(screenRect, win, anchor | 0x200, 0);

    const float* r = win->GetArea();
    float rect[4];
    rect[0] = r[0];
    rect[1] = r[1];
    rect[2] = r[2];
    rect[3] = r[3];

    float left = win->ToScreen(ZPt(0.0f, 0.0f)).x;
    float right = win->ToScreen(ZPt(rect[2] - rect[0], 0.0f)).x;
    float over = x0 - (left - g_13f8698);
    float under = right + g_13f8698 - x1;
    if (over > 0.0f) {
        rect[0] = over + rect[0];
        rect[2] = over + rect[2];
    } else if (under > 0.0f) {
        float shift = -under;
        rect[0] = shift + rect[0];
        rect[2] = shift + rect[2];
    }
    win->SetArea(rect);

    if (f48 != g_164f240 || f4c != g_164f244 || f50 != g_164f248) {
        IWinZ* extra = ((IWinZ* (__thiscall*)(void*, int, int))FUN_008105b0)(layout, 0x626e3b8, 0);
        extra->SetArea(rect);
        ((void (__cdecl*)(IWinZ*, IWinZ*, int, int))FUN_00807340)(win, extra, 0x300, 0);
        extra->GetParent()->AddChild(extra);
    }
    win->GetParent()->AddChild(win);
}

// @ 0x008344d0 (partial: tail-calls Recalc)
void __cdecl FUN_008344d0(int a1, uint32_t* a2, int a3, int a4, float a5)
{
    uint32_t u;
    if ((a2[4] & 0x30) == 0)
        u = -(uint32_t)(*(int16_t*)((char*)a2 + 0x12) != 0) & (uint32_t)a2;
    else
        u = *a2;
    TextZoomName* self = (TextZoomName*)u;
    void* pi = ((VFi)VT(*(void**)((char*)self + 0x64))[0x10 / 4])(*(void**)((char*)self + 0x64));
    ((VFi)VT(*(void**)((char*)self + 0x68))[0x10 / 4])(*(void**)((char*)self + 0x68));
    float f1 = *(float*)((char*)self + 0x5c);
    float f2 = *(float*)((char*)self + 0x58);
    float* r = ((float* (__thiscall*)(void*))VT(pi)[0x38 / 4])(pi);
    ((void (__thiscall*)(void*, float, float))VT(pi)[0x74 / 4])
        (pi, (f2 - f1) * a5 + f1, r[3] - r[1]);
    ((void (__thiscall*)(void*))FUN_00834220)(self);
}

// Declaration-only prefix of the retail IWinProc interface (AsInterface is slot 3).
namespace EA { namespace UTFWin {
class IWinProc {
public:
    virtual int AddRef();
    virtual int Release();
    virtual ~IWinProc();
    virtual void* AsInterface(EA::COM::InterfaceId id);
};
} }

// @ 0x00834560
bool __cdecl FUN_00834560(void* p, void* unused, int mode)
{
    (void)unused;
    void* r;
    if (p != 0) {
        r = ((EA::UTFWin::IWinProc*)p)->AsInterface((EA::COM::InterfaceId)0xeeee8218);
    } else {
        r = 0;
    }
    if (mode == 0) {
        FUN_008052f0(r);
        return true;
    }
    if (mode == 1) {
        FUN_00805300(r);
    }
    return true;
}

// @ 0x008345c0
TextZoomName::TextZoomName()
{
    rc = 0;
    vptr8 = &g_vtblAnimBase;
    vptrC = &g_vtblScenario;
    vptr0 = &g_vtblZoom0;
    vptr8 = &g_vtblZoom8;
    vptrC = &g_vtblZoomC;
    ((VFv)FUN_007f83e0)((char*)this + 0x10);
    ((VFv)FUN_00810000)((char*)this + 0x30);
    f48 = g_164f240;
    f4c = g_164f244;
    f50 = g_164f248;
    f54 = 0;
    b60 = 0;
    f58 = 0.0f;
    f5c = 0.0f;
    f64 = 0;
    f68 = 0;
    f6c = 0;
    f70 = 0;
}

// @ 0x00834660
void TextZoomName::SetActive(char active)
{    extern char g_13f6b3c[];   // allocator name tag
    if (active != 0) {
        if (b60 != 0)
            return;
        void* listener = this ? (char*)this + 8 : 0;
        void* srv = FUN_00883860();
        ((void (__thiscall*)(void*, void*, int))VT(srv)[0x20 / 4])(srv, listener, 0x61dd1b7);
        void* m = ((void* (__cdecl*)(int, const void*, int, int, int, int))FUN_00f473a0)
            (0x40, (const void*)g_13f6b3c, 0, 0, 0, 0);
        void* msg;
        if (m) {
            *(uint32_t*)((char*)m + 0x30) = 0;
            *(void**)m = &g_vtblBehavior0;
            _InterlockedExchange((volatile long*)((char*)m + 4), 0);
            *(void**)m = &g_vtblBehavior1;
            *(uint32_t*)((char*)m + 0x38) = 0;
            msg = m;
        } else {
            msg = 0;
        }
        *(void**)((char*)msg + 8) = this;
        srv = FUN_00883860();
        ((void (__thiscall*)(void*, int, void*, int, int))VT(srv)[0x18 / 4])
            (srv, 0x61dd1b7, msg, 0, 0);
        b60 = 1;
    } else {
        if (b60 != 0) {
            void* listener = this ? (char*)this + 8 : 0;
            void* srv = FUN_00883860();
            ((void (__thiscall*)(void*, void*, int, int))VT(srv)[0x2c / 4])
                (srv, listener, 0x61dd1b7, -9999);
            b60 = 0;
        }
    }
}

// An EA::Variant as the animation code lays it out: 0x10 bytes of payload, then flags and type id.
struct ZVar {
    char     payload[0x10];   // +0x00
    uint16_t flags;           // +0x10 (bit 2: payload needs Destruct)
    uint16_t typeId;          // +0x12
    ZVar() : flags(0), typeId(0) {}
    ~ZVar() { if (flags & 4) ((void (__thiscall*)(void*, bool))FUN_0093db80)(this, false); }
};
extern "C" void FUN_00c2e4e0(void);   // 0x00c2e4e0 animation getter

// @ 0x008347f0
void TextZoomName::Anim2(int a2, float a3, float a4)
{
    // a3 / a4 are floats (duration / start) handed to the ramp timer.
    char ramp[8];
    ((void (__cdecl*)(void*, float, float, float, float, float))FUN_007f60d0)(ramp, a3, 0.0f, 0.0f, a4, 0.0f);

    char anim[0x80];
    {
        ZVar vTo;
        ZVar vTarget;
        ((void (__thiscall*)(void*, int, int, const void*, int, int))FUN_0093dd80)(&vTarget, 0x10, 0x20, this, 0, 0);
        ZVar vFrom;
        ((void (__cdecl*)(void*, int, void*, void*, void*, void*, void*, void*, void*))FUN_007f7740)(
            anim, a2, &vFrom, (void*)FUN_008344d0, (void*)FUN_00c2e4e0, ramp, &vTarget, &vTo, (void*)FUN_00834560);
    }

    ((void (__thiscall*)(void*, void*, int, int))FUN_007f8d10)((char*)this + 0x10, anim, a2, 0x61ee328);
    SetActive(1);

    *(void**)(anim + 0) = &g_vtblAnimTmp0;
    *(void**)(anim + 8) = &g_vtblAnimTmp1;
    void* r = *(void**)(anim + 0xc);
    if (r) ((VFv)VT(r)[4 / 4])(r);
    *(void**)(ramp + 0) = &g_vtblAnimTmp1;
    r = *(void**)(ramp + 4);
    if (r) ((VFv)VT(r)[4 / 4])(r);
}

struct IWin_834930 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual char GetFlags();              // +0x28
};
struct IOwner_834930 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual IWin_834930* GetWindow();     // +0x10
};
// @ 0x00834930
void TextZoomName::Tick(char param)
{
    if (b60 != 0) {
        void* anim = (char*)this + 0x10;
        ((VFv)FUN_007f63b0)(anim);
        char e = ((char (__thiscall*)(void*))FUN_007f6340)(anim);
        ((void (__thiscall*)(void*, bool))FUN_00834660)(this, e == 0);
    }
    if (param != 0) {
        IOwner_834930* o = (IOwner_834930*)f64;
        if (o == 0)
            return;
        if (o->GetWindow()->GetFlags() & 1)
            ((void (__thiscall*)(void*))FUN_00834220)(this);
    }
}

struct IServer_834990 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void Post(int id, void* msg, int a, int b);   // +0x18
};
// @ 0x00834990
bool TextZoomMsg::HandleMessage(int msgId, void* msg)
{
    if (msgId == 0x61dd1b7) {
        if (*(void**)((char*)msg + 8) != (char*)this - 8)
            return false;
        char* owner = (char*)this - 8;   // the enclosing TextZoomName
        if (*(uint8_t*)(owner + 0x60) != 0) {
            void* anim = owner + 0x10;
            ((VFv)FUN_007f63b0)(anim);
            char e = ((char (__thiscall*)(void*))FUN_007f6340)(anim);
            ((void (__thiscall*)(void*, bool))FUN_00834660)(owner, e == 0);
        }
        ((IServer_834990*)FUN_00883860())->Post(0x61dd1b7, msg, 0, 0);
    }
    return true;
}

// ---------------------------------------------------------------------------
// 0x00833af0: the same code as 0x00d380c0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00833af0 {
typedef unsigned char  u8;
typedef unsigned int   u32;
struct BoolTag {                           // EASTL bool tag passed by value to the insert
    bool b;
};
struct HashTable {                         // eastl hash_map sub-object
    u32   mField00;                        // +0x00
    u32*  mpBuckets;                       // +0x04
    u32   mBucketCount;                    // +0x08
    u32   mSize;                           // +0x0c
    u32   mField10;                        // +0x10
    u32   mField14;                        // +0x14
    u32   mField18;                        // +0x18
    u32   mField1c;                        // +0x1c
    void  Find(void* outIter, void* key);  // 0x00833840
    void* FUN_833af0(u32* key);            // 0x00833af0  find-or-insert, returns &value
    void  FUN_8338c0(void*, void*, BoolTag);// 0x008338c0
};
struct IRefLite {                          // ref-counted payload held by the +0x48 map
    virtual void AddRef();                 // +0x00
    virtual void Release();                // +0x04
};
struct InsIt {                             // iterator written by Find / by the insert
    void*         node;                    // +0x00
    void*         bucket;                  // +0x04
    unsigned char flag;                    // +0x08
};
struct TripleNodeValue {                   // value handed to the triple-table insert
    u32        k0, k1, k2;                 // +0x00..+0x08
    IRefLite*  value;                      // +0x0c
};

// @ 0x00833af0
void* HashTable::FUN_833af0(u32* key)
{
    InsIt it;
    Find(&it, key);
    if (it.node != (void*)mpBuckets[mBucketCount])
        return (u8*)it.node + 0xc;

    TripleNodeValue value;
    value.k0 = key[0];
    value.k1 = key[1];
    value.k2 = key[2];
    value.value = 0;
    BoolTag tag;
    tag.b = false;
    FUN_8338c0(&it, &value, tag);
    void* result = (u8*)it.node + 0xc;
    if (value.value != 0)
        value.value->Release();
    return result;
}
}  // namespace port_00833af0

// ---------------------------------------------------------------------------
// 0x00834730: the same code as 0x00834730, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00834730 {
struct IRefCounted { virtual int AddRef(); virtual int Release(); };
struct RefPtr {
    IRefCounted* mpObject;
    ~RefPtr() { if (mpObject) mpObject->Release(); }
};
struct AnimationTimer {
    RefPtr mpTimeFunction;          // +0x04
    AnimationTimer(const AnimationTimer& x);
    virtual ~AnimationTimer() {}
};
struct WindowAnimation {
    int            mnData04;
    AnimationTimer mTimer;          // +0x08
    int            mnData10[0x1c];
    WindowAnimation(const WindowAnimation& x);
    virtual ~WindowAnimation() {}
};
struct Window;
AnimationTimer __cdecl CreateSmoothRamp(float fDuration, float fStart, float fEnd, float fDelay, float fScale);          // 0x007f60d0
WindowAnimation __cdecl CreateShadeAnimation(Window* pWindow, unsigned nShade, const AnimationTimer& timer); // 0x007f7530
struct Animator {
    int mnData[8];
    void AddAnimation(const WindowAnimation& animation, Window* pWindow, unsigned nID);                      // 0x007f8d10
};
struct ZoomText {
    int      mnData00[4];
    Animator mAnimator;             // +0x10
    void SetActive(bool bActive);                                   // 0x00834660
    void StartFade(Window* pWindow, float fDuration, float fDelay, unsigned nShade);
};

// @ 0x00834730
void ZoomText::StartFade(Window* pWindow, float fDuration, float fDelay, unsigned nShade)
{
    const AnimationTimer timer(CreateSmoothRamp(fDuration, 0.0f, 0.0f, fDelay, 0.0f));
    const WindowAnimation animation(CreateShadeAnimation(pWindow, nShade, timer));
    mAnimator.AddAnimation(animation, pWindow, 0x61ee329);
    SetActive(true);
}
}  // namespace port_00834730
