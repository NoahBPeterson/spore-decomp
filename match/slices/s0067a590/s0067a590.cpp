// Slice s0067a590: UI/HintManager region functions (0x0067a590-0x0067b370).
// Mostly /O2 with SSE, no /EHsc, no /GS cookie in the big locals.
#include "../../include/types.h"
#include <xmmintrin.h>

static inline void** VT(void* p) { return *(void***)p; }

inline void* __cdecl operator new(unsigned int, void* p) { return p; }   // placement new

// ---- masked callees (addresses are relocations) ----
extern "C" void* __cdecl ConfigManager();     // FUN_0067dd30
extern "C" void* __cdecl MessageServer();     // FUN_0067dcc0
extern "C" void* __cdecl GetManager();        // FUN_00957f30
extern "C" void* __cdecl FUN_0067caf0();
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned int);

// ===========================================================================
// @ 0x0067AC80  color pack helper (cdecl, 4 dwords)
// ===========================================================================
uint32_t __cdecl PackColor_67ac80(uint32_t a, uint32_t r, uint32_t g, uint32_t b)
{
    // Preserve the native dword reads of the color parameters.
    return (a << 24) | ((*(volatile uint32_t*)&r & 0xff) << 16)
        | ((*(volatile uint32_t*)&g & 0xff) << 8) | (*(volatile uint32_t*)&b & 0xff);
}

// ===========================================================================
// @ 0x0067AEE0  find element by +8 id in a pointer array at +0x20/+0x24
// ===========================================================================
struct E_aee0 { char pad[8]; int id; };
struct C_aee0 {
    char pad0[0x20];
    E_aee0** begin;   // +0x20
    E_aee0** end;     // +0x24
    E_aee0* find(int id);
};

E_aee0* C_aee0::find(int id)
{
    E_aee0** p = begin;
    for (; p != end; ++p) {
        E_aee0* e = *p;
        if (e->id == id)
            return e;
    }
    return 0;
}

// ===========================================================================
// @ 0x0067AC C0  enable/bring-forward the window referenced at +0x4c
// ===========================================================================
struct C_acc0 {
    char pad0[0x4c];
    void* p4c;        // +0x4c
    int toggle();
};

int C_acc0::toggle()
{
    if (!p4c || !*(void**)((char*)p4c + 0x6c))
        return 0;
    void* m = GetManager();
    void* sub = ((void* (__thiscall*)(void*))VT(m)[1])(m);
    return ((int (__thiscall*)(void*, void*, int))VT(sub)[0xf0 / 4])
               (sub, *(void**)((char*)p4c + 0x6c), 1);
}

// ===========================================================================
// @ 0x0067A120  the primary HintManager subobject method (outside slice)
// ===========================================================================
struct HM590;

// ===========================================================================
// @ 0x0067A590  PossiblyStartSpiceTutorial
// ===========================================================================
struct Elem134 {
    unsigned char mFlag0;      // +0x00
    char pad01[7];
    unsigned char mFlag8;      // +0x08
    int mInt0c;                // +0x0c
    char pad10[0xa0];
    int* mPtrB0;               // +0xb0
    char padB4[4];             // +0xb4  (unused by this function; keeps mPtrB8 at +0xb8)
    int* mPtrB8;               // +0xb8
    float mFloatBc;            // +0xbc
    float mFloatC0;            // +0xc0
    float mFloatC4;            // +0xc4
    char padC8[0x64];
    unsigned char mFlag12c;    // +0x12c
    int mInt130;               // +0x130
    Elem134(int a, int b, int c, int d);   // 0x00679080
    Elem134(Elem134* src);                 // 0x00679b40
    ~Elem134();                            // 0x00678f70
};

struct Sub10 {
    char p0[8];
    Elem134* begin;          // +8  (abs +0x18)
    char p1[0xc];
    Elem134* end;            // +0x18 (abs +0x28)
    void Release();          // 6792f0
};

struct Sub1fc {
    void method(int);        // 92a7a0
};

struct HM590 {
    char pad0[0x10];
    Sub10 sub;               // +0x10
    char pad1[0x1cc];
    void Start();            // 0x0067a120
    bool Check(Elem134*);    // 67a1b0
    void Add(Elem134*);      // 679e50
    void possibly(char a, char b);
};

void HM590::possibly(char a, char b)
{
    (void)a;
    void* cm = ConfigManager();
    if (((int (__thiscall*)(void*, int))VT(cm)[0x30 / 4])(cm, 0x4ea96cb) == 0)
        Start();
    if (b) {
        ((Sub1fc*)((char*)this + 0x1fc))->method(1);
        return;
    }
    if (sub.begin != sub.end) {
        Elem134 t(sub.begin);
        if (*(int*)((char*)&t + 0xac) != 0) {
            sub.Release();
            Add(&t);
        }
        while (sub.begin != sub.end) {
            if (Check(sub.begin))
                break;
            Elem134 t2(sub.begin);
            sub.Release();
            Add(&t2);
            t2.~Elem134();
        }
        t.~Elem134();
    }
}

// ===========================================================================
// @ 0x0067A680  __cdecl callback: find manager, start tutorial flag
// ===========================================================================
struct C_a590_fwd {
    void possibly(int a, int b);   // 0x0067a590
};

void __stdcall cb_67a680(void* unused, void* data)
{
    C_a590_fwd* r = (C_a590_fwd*)FUN_0067caf0();
    if (r)
        r->possibly((int)data, 1);
}

// ===========================================================================
// @ 0x0067A6A0  message-id filter member (secondary subobject at -0xc)
// ===========================================================================
struct C_a120_h {
    void f_67a120();
};

struct C_a6a0 {
    bool handle(int msg, void* data);
};

bool C_a6a0::handle(int msg, void* data)
{
    (void)data;
    if (msg == 0x670eccd) {
        void* cm = ConfigManager();
        if (((int (__thiscall*)(void*, int))VT(cm)[0x30 / 4])(cm, 0x4ea96cb) == 0)
            ((C_a120_h*)((char*)this - 0xc))->f_67a120();
        return true;
    }
    return false;
}

// ===========================================================================
// @ 0x0067A850  callback: release, reset tutorial, release again
// ===========================================================================
void __cdecl cb_67a850(void* p)
{
    C_a590_fwd* o = (C_a590_fwd*)p;
    if (o)
        ((void (__thiscall*)(void*))VT(o)[1])(o);
    o->possibly(0, 0);
    if (o)
        ((void (__thiscall*)(void*))VT(o)[2])(o);
}

// ===========================================================================
// @ 0x0067AF10 / 0x0067AF70 / 0x0067AFD0  condition processors
// ===========================================================================
struct Proc {
    virtual bool Evaluate(int conditionID) = 0;
};
struct VecU {
    int* begin;   // +0
    int* end;     // +4
};
struct C_af {
    char pad0[0xc];
    Proc** pbegin;   // +0xc
    Proc** pend;     // +0x10
    bool All(VecU* v);
    bool Any(VecU* v);
    bool Check(void* a);
};

bool C_af::All(VecU* v)
{
    unsigned n = (unsigned)(v->end - v->begin);   // pointer difference is already in elements
    for (unsigned i = 0; i < n; ++i) {
        int cnt = (int)(pend - pbegin);
        if (cnt == 0)
            return false;
        Proc* p = *(pend - 1);
        if (!p->Evaluate(v->begin[i]))
            return false;
    }
    return true;
}

bool C_af::Any(VecU* v)
{
    unsigned n = (unsigned)(v->end - v->begin) >> 2;
    for (unsigned i = 0; i < n; ++i) {
        if (pend != pbegin) {
            Proc* p = *(pend - 1);
            if (p->Evaluate(v->begin[i]))
                return false;
        }
    }
    return true;
}

bool C_af::Check(void* a)
{
    char* b = (char*)a;
    if (!All((VecU*)(b + 0xc)))
        return false;
    if (((*(int*)(b + 0x24) - *(int*)(b + 0x20)) & 0xfffffffc) != 0
        && !Any((VecU*)(b + 0x20)))
        return false;
    if (((*(int*)(b + 0x38) - *(int*)(b + 0x34)) & 0xfffffffc) != 0
        && All((VecU*)(b + 0x34)))
        return false;
    return true;
}

// ===========================================================================
// @ 0x0067B150  cUIHints::cHint constructor
// ===========================================================================
extern char g_vtbl_cHint[];          // 0x14014ec
extern char g_vtbl_cHint_base[];     // 0x13ef094
extern "C" void* __cdecl EASTL_deallocate(void*);   // 0x00f47380

struct cString14 {
    char d[0x14];
    void construct();      // 6b5060
    char* c_str();         // 6b5240
};

struct cHint {
    void* vt;      // +0x00
    int ref;       // +0x04
    int f8;        // +0x08
    int* p0c; int* p10; int* p14;   // +0x0c
    int f18; int f1c;
    int* p20; int* p24; int* p28;   // +0x20
    int f2c; int f30;
    int* p34; int* p38; int* p3c;   // +0x34
    int f40; int f44;
    float mPeriod; float f4c; float f50; float f54; float f58;  // +0x48
    int f5c; int f60; int f64; int f68; int f6c; int f70;
    char f74; char f75; char f76; char f77;
    cString14 mText;   // +0x78
    int f8c; int f90;  // +0x8c
    float f94;         // +0x94

    cHint* init();
    void dtor();
};

cHint* cHint::init()
{
    ref = 0;
    vt = g_vtbl_cHint;
    p0c = p10 = p14 = 0;
    p20 = p24 = p28 = 0;
    p34 = p38 = p3c = 0;
    mPeriod = 1.0e10f;
    f4c = 1.0f;
    f54 = 1.0f;
    f50 = 0.0f;
    f58 = 2.0f;
    f5c = f60 = f64 = f68 = f6c = 0;
    f70 = 0x1f9e21e8;
    f74 = f75 = f76 = 0;
    mText.construct();
    f8c = -1;
    f94 = 0.0f;
    return this;
}

void cHint::dtor()
{
    mText.c_str();
    if (p34 && *((int*)p34 - 1) != 0)
        EASTL_deallocate(p34);
    if (p20 && *((int*)p20 - 1) != 0)
        EASTL_deallocate(p20);
    if (p0c && *((int*)p0c - 1) != 0)
        EASTL_deallocate(p0c);
    vt = g_vtbl_cHint_base;
}

// ===========================================================================
// @ 0x0067B270  UI::cHintManager constructor
// ===========================================================================
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern char g_HM_14426a0[];   // 0x14426a0
extern char g_HM_1401510[];   // 0x1401510
extern char g_HM_14014f4[];   // 0x14014f4
extern char g_HM_13eb938[];   // 0x13eb938
extern char g_HM_13ec458[];   // 0x13ec458

struct cHintManager {
    void* vt0; int f4; void* vt8;   // +0x00
    int* p0c; int* p10; int* p14;   // +0x0c
    int f18; int f1c;
    int* p20; int* p24; int* p28;   // +0x20
    int f2c; int f30;
    float f34; float f38; int f3c; float f40; float f44; int f48; int f4c; float f50;

    cHintManager* init();
    void dtor();
};

cHintManager* cHintManager::init()
{
    f4 = 0;
    vt8 = g_HM_14426a0;
    vt0 = g_HM_1401510;
    vt8 = g_HM_14014f4;
    p0c = p10 = p14 = 0;
    p20 = p24 = p28 = 0;
    f34 = 0.0f; f38 = 0.0f; f3c = 0; f40 = 0.0f; f44 = 0.0f;
    f48 = 3; f4c = 0; f50 = 0.0f;
    return this;
}

struct VecHM {
    void clear(int* begin, int* end);   // FUN_00a693f0
    int* begin;
    int* end;
    int* cap;
};

// @ 0x0067b2f0
void cHintManager::dtor()
{
    VecHM* v = (VecHM*)&p20;
    vt0 = g_HM_1401510;
    vt8 = g_HM_14014f4;
    _ReadWriteBarrier();
    v->clear(v->begin, v->end);
    if (p20 && *((int*)p20 - 1) != 0)
        EASTL_deallocate(p20);
    if (p0c && *((int*)p0c - 1) != 0)
        EASTL_deallocate(p0c);
    vt8 = g_HM_13eb938;
    vt0 = g_HM_13ec458;
}

// ===========================================================================
// @ 0x0067A6E0  hint-manager message handler
// ===========================================================================
extern "C" void __cdecl BeginModal(void*, int, int);   // 0x008099a0 SPUIHelpers::BeginModal
extern "C" void __cdecl EndModal(void*, int, int);     // 0x00809c50 SPUIHelpers::EndModal
extern "C" float __cdecl sinf_(float);

struct Pt2 {
    float x, y;
    Pt2() {}
    Pt2(float a, float b) : x(a), y(b) {}
    Pt2(const Pt2& o) : x(o.x), y(o.y) {}
    Pt2& operator=(const Pt2& o) { x = o.x; y = o.y; return *this; }
};
struct HMsg {
    int d0, d4;
    int type;      // +0x8
    float px, py;  // +0xc
    int d14, d18;
};
struct HitParent {
    virtual void hp0(); virtual void hp1(); virtual void hp2(); virtual void hp3(); virtual void hp4(); virtual void hp5(); virtual void hp6(); virtual void hp7(); virtual void hp8(); virtual void hp9(); virtual void hp10(); virtual void hp11(); virtual void hp12(); virtual void hp13(); virtual void hp14(); virtual void hp15(); virtual void hp16();
    virtual void* HitTest(Pt2* pt);   // +0x44
};
struct HintWin {
    virtual void wa0(); virtual void wa1(); virtual void wa2(); virtual void wa3(); virtual void wa4();
    virtual HitParent* GetParent();   // +0x14
    virtual void wb0(); virtual void wb1(); virtual void wb2(); virtual void wb3(); virtual void wb4(); virtual void wb5(); virtual void wb6(); virtual void wb7(); virtual void wb8(); virtual void wb9(); virtual void wb10(); virtual void wb11(); virtual void wb12(); virtual void wb13(); virtual void wb14(); virtual void wb15(); virtual void wb16(); virtual void wb17(); virtual void wb18(); virtual void wb19(); virtual void wb20(); virtual void wb21(); virtual void wb22(); virtual void wb23(); virtual void wb24(); virtual void wb25(); virtual void wb26(); virtual void wb27(); virtual void wb28(); virtual void wb29(); virtual void wb30(); virtual void wb31(); virtual void wb32(); virtual void wb33(); virtual void wb34(); virtual void wb35(); virtual void wb36(); virtual void wb37(); virtual void wb38(); virtual void wb39(); virtual void wb40(); virtual void wb41();
    virtual Pt2 ToLocal(Pt2 pt);      // +0xc0
};
struct WinMgr {
    virtual void ma0(); virtual void ma1(); virtual void ma2(); virtual void ma3(); virtual void ma4(); virtual void ma5();
    virtual void Send(int a, int b, HMsg* m);   // +0x18
    virtual void mb0(); virtual void mb1(); virtual void mb2(); virtual void mb3(); virtual void mb4(); virtual void mb5(); virtual void mb6(); virtual void mb7(); virtual void mb8(); virtual void mb9(); virtual void mb10(); virtual void mb11(); virtual void mb12(); virtual void mb13(); virtual void mb14(); virtual void mb15(); virtual void mb16(); virtual void mb17(); virtual void mb18(); virtual void mb19(); virtual void mb20(); virtual void mb21(); virtual void mb22(); virtual void mb23(); virtual void mb24();
    virtual char IsModal(void* w);    // +0x80
};
struct CbSub {
    void Cancel();   // 0x00929c60 EA::CallbackSystem::Callback::Cancel
};
struct HM6e0 {
    char pad0[0xec];
    void* p_ec;          // +0xec
    char padF0[0x199 - 0xf0];
    char b199;           // +0x199
    char pad19a[0x1f4 - 0x19a];
    CbSub sub1f4;        // +0x1f4
    bool handle(HintWin* win, HMsg* msg);
};

// @ 0x0067A6E0
bool HM6e0::handle(HintWin* win, HMsg* msg)
{
    if (p_ec) {
        if (msg->type == 8) {
            Pt2 loc(msg->px, msg->py);
            loc = win->ToLocal(loc);
            void* hit = win->GetParent()->HitTest(&loc);
            char modal = ((WinMgr*)GetManager())->IsModal(p_ec);
            void* cur = p_ec;
            if (cur == win || modal) {
                if (cur != win)
                    return false;
                if (!modal || hit == cur)
                    return false;
                EndModal(cur, 0, 0);
            } else {
                if (hit != cur)
                    return false;
                BeginModal(cur, 0, 0);
            }
            HMsg out = *msg;
            out.px = loc.x;
            out.py = loc.y;
            ((WinMgr*)GetManager())->Send(0, 0, &out);
            return true;
        }
        if (msg->type == 6 || msg->type == 0x287259f6) {
            if (win == p_ec) {
                b199 = 1;
                ((C_a590_fwd*)((char*)this - 8))->possibly(0, 0);
                sub1f4.Cancel();
            }
        }
    }
    return false;
}

// ===========================================================================
// ---- [0x0067a880] hint-manager window/timer setup
// ===========================================================================
extern "C" void __cdecl FUN_00678670();
extern "C" void __cdecl FUN_00678910();
extern "C" float g_1488874, g_13ec480, g_1486374, g_140141c, g_1401418;
extern "C" void* __cdecl FUN_009512c0();
extern "C" void* __cdecl FUN_009512d0(int, int, const char*, void*);
extern "C" void __cdecl FUN_00929da0(void*, void*, void*);

struct SmoothRamp {
    SmoothRamp* init(float a, float b);   // 0x007fd570
};

struct Sub1b4 {
    void Register(void* cb, void* a, void* b);   // 0x00929da0
};

struct HM880 {
    char pad0[0x1a4];
    SmoothRamp* t1;   // +0x1a4
    SmoothRamp* t2;   // +0x1a8
    SmoothRamp* t3;   // +0x1ac
    SmoothRamp* t4;   // +0x1b0
    char sub1b4[0x24];   // +0x1b4 .. +0x1d8
    char pad1d8[0x24];
    char pad1fc[4];
    void setup();
    void Start();            // 0x0067a120
};

static SmoothRamp* MakeCallout_67a880(float a, float b)
{
    void* u = FUN_009512c0();
    void* mem = FUN_009512d0(0x48, 4, "CalloutTimer", u);
    if (!mem)
        return 0;
    return ((SmoothRamp*)mem)->init(a, b);
}

static void SetTimer_67a880(SmoothRamp** slot, SmoothRamp* nv)
{
    SmoothRamp* old = *slot;
    if (nv != old) {
        if (nv)
            ((void (__thiscall*)(void*))VT(nv)[0])(nv);
        *slot = nv;
        if (old)
            ((void (__thiscall*)(void*))VT(old)[1])(old);
    }
}

// @ 0x0067a880
void HM880::setup()
{
    ((Sub1b4*)((char*)this + 0x1b4))->Register((void*)FUN_00678670, this, this ? (char*)this + 8 : 0);
    ((Sub1b4*)((char*)this + 0x1d8))->Register((void*)FUN_00678910, this, this ? (char*)this + 8 : 0);
    ((Sub1b4*)((char*)this + 0x1fc))->Register((void*)cb_67a850, this, this ? (char*)this + 8 : 0);
    SetTimer_67a880(&t1, MakeCallout_67a880(0.0f, g_1488874));
    ((void (__thiscall*)(void*, int, float))VT(t1)[0x40 / 4])(t1, 0, g_13ec480);
    SetTimer_67a880(&t2, MakeCallout_67a880(g_1488874, g_1488874));
    ((void (__thiscall*)(void*, int, float))VT(t2)[0x40 / 4])(t2, 0, g_1486374);
    SetTimer_67a880(&t3, MakeCallout_67a880(g_1488874, g_1488874));
    ((void (__thiscall*)(void*, int, float))VT(t3)[0x40 / 4])(t3, 0, g_140141c);
    SetTimer_67a880(&t4, MakeCallout_67a880(g_1488874, g_1488874));
    ((void (__thiscall*)(void*, int, float))VT(t4)[0x40 / 4])(t4, 0, g_1401418);
    Start();
    void* ms = MessageServer();
    ((void (__thiscall*)(void*, void*, int))VT(ms)[0x20 / 4])(ms, (char*)this + 0xc, 0x670eccd);
}

// ===========================================================================
// ---- [0x0067aaf0] insert a hint element into the manager's element deque (ret 0x28)
// ===========================================================================
struct Deque134 {
    void*  mpMap;         // +0x00
    int    mnMapSize;     // +0x04
    char*  mpBegin;       // +0x08
    char   pad0c[4];      // +0x0c  (unused by this function; keeps mpBlockEnd0 at +0x10)
    char*  mpBlockEnd0;   // +0x10
    int*   mpMapIter;     // +0x14
    char*  mpEnd;         // +0x18
    char*  mpBlockStart;  // +0x1c
    char*  mpBlockEnd;    // +0x20
    int*   mpMapEnd;      // +0x24
    void GrowPush(Elem134* src);   // 0x00679ff0
};

struct HMAdd {
    char pad0[0x10];
    Deque134 mElems;   // +0x10
    void add(int a, int b, int c, int d, int* p6, float f7, float f8, float f9, int i10, int* p11);
};

// @ 0x0067aaf0
void HMAdd::add(int a, int b, int c, int d, int* p6, float f7, float f8, float f9, int i10, int* p11)
{
    {
        Elem134 tmp(a, b, c, d);                      // 0x00679080
        char* oldEnd = mElems.mpEnd;
        char* newEnd = oldEnd + 0x134;
        if (newEnd == mElems.mpBlockEnd) {
            mElems.GrowPush(&tmp);                    // 0x00679ff0
        } else {
            mElems.mpEnd = newEnd;
            if (oldEnd != 0)
                new (oldEnd) Elem134(&tmp);           // 0x00679b40
        }
    }                                                 // 0x00678f70 tmp.~Elem134()

    char* e = mElems.mpEnd;
    if (e == mElems.mpBlockStart)
        e = *(char**)((char*)mElems.mpMapEnd - 4) + 0x4d0;
    Elem134* el = (Elem134*)(e - 0x134);

    int* oldB0 = el->mPtrB0;
    if (p6 != oldB0) {
        if (p6)
            ((void (__thiscall*)(void*))VT(p6)[0])(p6);
        el->mPtrB0 = p6;
        if (oldB0)
            ((void (__thiscall*)(void*))VT(oldB0)[1])(oldB0);
    }
    el->mFloatBc = f7;
    el->mFloatC0 = f8;
    el->mFloatC4 = f9;
    el->mFlag12c = 1;
    el->mFlag0 = 0;
    el->mInt130 = i10;
    int* oldB8 = el->mPtrB8;
    if (p11 != oldB8) {
        if (p11)
            ((void (__thiscall*)(void*))VT(p11)[0])(p11);
        el->mPtrB8 = p11;
        if (oldB8)
            ((void (__thiscall*)(void*))VT(oldB8)[1])(oldB8);
    }

    int size = (int)((mElems.mpEnd - mElems.mpBlockStart) / 0x134)
             + (int)((((char*)mElems.mpMapEnd - (char*)mElems.mpMapIter) >> 2) * 4)
             - 4
             + (int)((mElems.mpBlockEnd0 - mElems.mpBegin) / 0x134);
    if (size == 1)
        ((HM590*)this)->possibly(0, 1);               // 0x0067a590
}

// ===========================================================================
// ---- [0x0067ad00] cUIHints::UpdateVisibleHint
// ===========================================================================
extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)
extern "C" float g_1473c70, g_1485720, g_1471064, g_13f2100;

struct LayoutD {
    void* FindWindowByID(unsigned int id, int mode);   // 0x008105b0
};

struct cUIHintsD {
    char pad0[0x3c];
    LayoutD* p3c;   // +0x3c
    char pad40[0xc];
    void* p4c;      // +0x4c
    float f50;      // +0x50
    float f54;      // +0x54
    float f58;      // +0x58
    void update(int b, float dt);
};

#pragma float_control(precise, off, push)
// @ 0x0067ad00
void cUIHintsD::update(int b, float dt)
{
    if (p4c && *(void**)((char*)p4c + 0x6c)) {
        void* m = GetManager();
        void* sub = ((void* (__thiscall*)(void*))VT(m)[1])(m);
        void* win = ((void* (__thiscall*)(void*, void*, int))VT(sub)[0xf0 / 4])
                        (sub, *(void**)((char*)p4c + 0x6c), 1);
        if (win) {
            dt = f50 + dt;
            f50 = dt;
            float s = (float)sin((double)(dt * g_1473c70));
            int alpha = (int)(((s + g_1485720) * g_1471064) * g_13f2100);
            unsigned arg = (unsigned)((unsigned char)alpha << 24) | 0xffffff;
            ((void (__thiscall*)(void*, unsigned))VT(win)[0x5c / 4])(win, arg);
            ((void (__thiscall*)(void*))VT(win)[0x90 / 4])(win);
        }
    }
    float f = g_1485720;
    int t = *(int*)(b + 0x90);
    if (t == 4)
        f = *(float*)(b + 0x94) / *(float*)(b + 0x54);
    else if ((unsigned)(t - 6) < 2)
        f = g_1485720 - *(float*)(b + 0x94) / *(float*)(b + 0x58);
    unsigned hi = (unsigned)_mm_cvtss_si32(_mm_set_ss(f * g_13f2100)) << 24;
    void* w1 = p3c->FindWindowByID(0x52432e0, 1);
    void* w2 = p3c->FindWindowByID(0x5244c68, 1);
    void* w3 = p3c->FindWindowByID(0x5244c08, 1);
    unsigned col = (((unsigned (__thiscall*)(void*))VT(w1)[0x30 / 4])(w1) & 0xffffff) | hi;
    ((void (__thiscall*)(void*, unsigned))VT(w1)[0x5c / 4])(w1, col);
    ((void (__thiscall*)(void*, unsigned))VT(w2)[0x5c / 4])(w2, col);
    ((void (__thiscall*)(void*, unsigned))VT(w3)[0x5c / 4])(w3, col);
}
#pragma float_control(pop)

// ===========================================================================
// ---- [0x0067b030] / [0x0067b370] eastl vector inserts (template instantiations)
// ===========================================================================
extern "C" int* __cdecl EASTL_alloc16(unsigned int, const char*, int, int, const char*, int); // 0x00f473a0
extern "C" void __cdecl DoInsertValueVec(int*, void*, unsigned int);  // 0x011e0744
extern "C" void __cdecl FUN_00a690d0(void*, void*, void*);           // 0x00a690d0

struct Vec16 {
    char* begin; char* end; char* cap;
    char* insert(char* pos, unsigned short v);
};

// ===========================================================================
// ===========================================================================
struct VecRef {
    int* begin; int* end; int* cap;
    void insert(int* pos, int** value);
};

// ---------------------------------------------------------------------------
// 0x0067b370: the same code as 0x00a69f90, for the type used here.
// ---------------------------------------------------------------------------
namespace port_0067b370 {
void* __cdecl operator_new(size_t, const char*, int, int, const char*, int); // 0x00f473a0
void  __cdecl operator_delete__(void*);                                      // 0x00f47380
void* __cdecl SporeMemcpy(void*, const void*, unsigned);                     // 0x011e0744
extern const char kEastlAllocFile[];  // 0x013ebb38
extern const char kEastlTag[];        // 0x013eb430
struct RefObject {
    virtual void Destroy(int flag);   // vtable slot 0
    int mnRefCount;                   // +0x04
};
struct RefVec {
    RefObject** mpBegin;
    RefObject** mpEnd;
    RefObject** mpCapacity;

    void insert(RefObject** position, RefObject** value);              // 0x0067b370
};
// The pointee as this insert uses it: the count is a volatile member.
struct CountedRef {
    virtual void Destroy(int flag);
    volatile int mnRefCount;
};
struct CountedRefVec { CountedRef **mpBegin, **mpEnd, **mpCapacity; };
CountedRef** CopyBackwardCounted(CountedRef** first, CountedRef** last, CountedRef** destEnd);   // 0x00a690d0
static __forceinline void ReleaseRef(CountedRef* o)
{
    int n = (o->mnRefCount += -1);
    if (n == 0) {
        o->mnRefCount = 1;
        _ReadWriteBarrier();
        o->Destroy(1);
    }
}
static __forceinline void InsertCounted(CountedRefVec* v, CountedRef** pos, CountedRef** val)
{
    if (v->mpEnd != v->mpCapacity) {
        CountedRef** pVal = val;
        if (val >= pos && val < v->mpEnd)
            pVal = val + 1;
        if (v->mpEnd) {
            CountedRef* t = v->mpEnd[-1];
            *v->mpEnd = t;
            if (t)
                t->mnRefCount += 1;
        }
        CopyBackwardCounted(pos, v->mpEnd - 1, v->mpEnd);
        CountedRef* nv = *pVal;
        CountedRef* old = *pos;
        if (nv != old) {
            if (nv)
                nv->mnRefCount += 1;
            *pos = nv;
            if (old)
                ReleaseRef(old);
        }
        v->mpEnd += 1;
        return;
    }
    unsigned cnt = (unsigned)(v->mpEnd - v->mpBegin);
    unsigned newCap;
    if (cnt > 0) {
        newCap = cnt * 2;
    } else {
        newCap = 1;
    }
    CountedRef** nb;
    if (newCap)
        nb = (CountedRef**)operator_new(newCap * 4, kEastlTag, 0, 0,
            kEastlAllocFile, 0xd1);
    else
        nb = 0;
    int bytes = (char*)pos - (char*)v->mpBegin;
    CountedRef** p = (CountedRef**)SporeMemcpy(nb, v->mpBegin, bytes);
    p = p + (bytes >> 2);
    if (p) {
        CountedRef* t = *val;
        *p = t;
        if (t)
            t->mnRefCount += 1;
    }
    int bytes2 = (char*)v->mpEnd - (char*)pos;
    CountedRef** q = (CountedRef**)SporeMemcpy(p + 1, pos, bytes2);
    CountedRef** ne = q + (bytes2 >> 2);
    if (v->mpBegin && ((int*)v->mpBegin)[-1] != 0)
        operator_delete__(v->mpBegin);
    v->mpBegin = nb;
    v->mpEnd = ne;
    v->mpCapacity = nb + newCap;
}

// @ 0x0067b370
void RefVec::insert(RefObject** position, RefObject** value)
{
    InsertCounted((CountedRefVec*)this, (CountedRef**)position, (CountedRef**)value);
}
}  // namespace port_0067b370

// ---------------------------------------------------------------------------
// 0x0067b030: the same code as 0x0067b030, for the type used here.
// ---------------------------------------------------------------------------
void __cdecl operator delete[](void* p) throw();                    // 0x00f47380
void* __cdecl operator new[](unsigned nSize, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);   // 0x00f473a0
extern "C" void* __cdecl memcpy(void* pDest, const void* pSource, unsigned n);
extern "C" __declspec(dllimport) void* __cdecl memmove(void* pDest, const void* pSource, unsigned n);
extern const char kStringFile[];                                     // 0x013ebb38
extern const char kStringName[];                                     // 0x013eb430
namespace port_0067b030 {
template <class T> static inline const T& MinAlt(const T& a, const T& b) { return b < a ? b : a; }
template <class T> static inline const T& MaxAlt(const T& a, const T& b) { return a < b ? b : a; }
static inline wchar_t* UninitializedCopy(const wchar_t* pFirst, const wchar_t* pLast, wchar_t* pDest)
{
    memcpy(pDest, pFirst, (unsigned)(pLast - pFirst) * sizeof(wchar_t));
    return pDest + (pLast - pFirst);
}
// eastl::basic_string<wchar_t>
struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mnAllocator;
    static wchar_t* DoAllocate(unsigned n) { return (wchar_t*)new (kStringName, 0, 0, kStringFile, 0xd1) char[n * sizeof(wchar_t)]; }
    static unsigned GetNewCapacity(unsigned nCapacity) { return nCapacity > 8 ? 2 * nCapacity : 8; }
    void DeallocateSelf() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
    wchar_t* insert(wchar_t* position, wchar_t c);
};

// @ 0x0067b030
wchar_t* WString::insert(wchar_t* position, wchar_t c)
{
    wchar_t* pNewPosition = position;
    if ((mpEnd + 1) < mpCapacity) {
        *(mpEnd + 1) = 0;
        memmove(position + 1, position, (unsigned)(mpEnd - position) * sizeof(wchar_t));
        *position = c;
        ++mpEnd;
    }
    else {
        const unsigned nOldSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nOldCapacity = (unsigned)((mpCapacity - mpBegin) - 1);
        const unsigned nLength = MaxAlt(GetNewCapacity(nOldCapacity), nOldSize + 1) + 1;
        wchar_t* const pNewBegin = DoAllocate(nLength);
        wchar_t* pNewEnd = pNewBegin;
        pNewEnd = UninitializedCopy(mpBegin, position, pNewBegin);
        pNewPosition = pNewEnd;
        *pNewEnd = c;
        pNewEnd = UninitializedCopy(position, mpEnd, ++pNewEnd);
        *pNewEnd = 0;
        DeallocateSelf();
        mpBegin = pNewBegin;
        mpEnd = pNewEnd;
        mpCapacity = pNewBegin + nLength;
    }
    return pNewPosition;
}
}  // namespace port_0067b030
