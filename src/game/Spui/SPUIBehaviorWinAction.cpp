// src/game/Spui/SPUIBehaviorWinAction.cpp -- migrated from slice(s) s012f64e0, s007fd840 by tools/migrate/rewrite.py
// Object file: Spui/SPUIBehaviorWinAction.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_vtblWinInterp0[];    // 0x1415f18
extern "C" char g_vtblWinInterp4[];    // 0x1415f08
extern "C" char g_vtblWinInterpC[];    // 0x1415ef8
extern "C" char g_serTypeWinAction[];  // 0x1416034
extern "C" char g_serObjWinAction[];   // 0x1542c44
extern "C" char g_serObjWinAction4[];  // 0x1542c48
extern "C" char g_serObjWinAction8[];  // 0x1542c4c
extern "C" char g_serObjWinActionC[];  // 0x1542c50
extern "C" char g_serObjWinAction10[]; // 0x1542c54
extern "C" char g_serObjWinAction14[]; // 0x1542c58
extern "C" char g_serObjWinAction18[]; // 0x1542c5c
extern "C" char g_vtblWinState0[];     // 0x1415fe8
extern "C" char g_vtblWinState4[];     // 0x1415fd4
extern "C" char g_vtblWinStateC[];     // 0x1415fc4

#include "EA/UTFWinControls/IWinButton.h"
#include "game/types.h"
#include <cstddef>
#include <math.h>
#include "EA/Stopwatch.h"
#include <intrin.h>
#include "EA/AutoRefCount.h"
#include "EA/UTFWinControls/IWinText.h"
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* pObject);  // 0x00b5f950
#include "cISPUIBehaviorTimeFunction.h"
#include "cISPUIBehaviorValueInterpolator.h"
struct BehaviorActionBase_s007f_9b80 {  // defined in Spui/SmallFunctions.cpp
    bool HandleMessageBase(int, int);  // 0x007f9b80
};
struct SListObj_s0098_5db0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void SetAllocator(int);  // 0x00985db0
};
struct ActionBaseObj {  // defined in Spui/SPUIBehavior.cpp
    void Dtor();  // 0x007fb320
    void* Base2Init();  // 0x007fbbc0
    bool Activate(unsigned char);  // 0x007fb3b0
    bool SetEvent(void*);  // 0x007f9ae0
};

using EA::Stopwatch;

// ---- forward declarations and retail types
inline void* VCallR(void* o, int off) {
    return ((void*(__thiscall*)(void*))(*(void**)((char*)*(void**)o + off)))(o);
}
inline void VCallV(void* o, int off) {
    ((void(__thiscall*)(void*))(*(void**)((char*)*(void**)o + off)))(o);
}
inline bool VCallB(void* o, int off) {
    return ((bool(__thiscall*)(void*))(*(void**)((char*)*(void**)o + off)))(o);
}
inline int VCallI(void* o, int off) {
    return ((int(__thiscall*)(void*))(*(void**)((char*)*(void**)o + off)))(o);
}
inline void VCallI1(void* o, int off, int a) {
    ((void(__thiscall*)(void*, int))(*(void**)((char*)*(void**)o + off)))(o, a);
}
inline float VCallF(void* o, int off) {
    return ((float(__thiscall*)(void*))(*(void**)((char*)*(void**)o + off)))(o);
}
inline float VCallFI(void* o, int off, int a) {
    return ((float(__thiscall*)(void*, int))(*(void**)((char*)*(void**)o + off)))(o, a);
}
inline void VCallF1(void* o, int off, float a) {
    ((void(__thiscall*)(void*, float))(*(void**)((char*)*(void**)o + off)))(o, a);
}
inline void VCallF2(void* o, int off, float a, int b) {
    ((void(__thiscall*)(void*, float, int))(*(void**)((char*)*(void**)o + off)))(o, a, b);
}
inline void VCallI2(void* o, int off, int a, int b) {
    ((void(__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)o + off)))(o, a, b);
}

struct IObj {
    virtual void AddRef();
    virtual void Release();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};

struct BehaviorActionBase {
};

struct EvBase {
    void Base2Init();                              // 0x7fc200
};

struct AutoRefSlot {
    void* mpObj;
    void Assign(void* p);                     // 0x00b5f950
};

#include "EA/UTFWin/MultiHeapObject.h"
extern "C" void* __cdecl FUN_005ca960(void* o) throw(...);           // 0x005ca960 interface_cast

struct SListObj { }; // 0x00985db0
struct CastObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual SListObj* Cast(unsigned id);
};
struct AllocSrc {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void* GetAllocator();
};

struct SerBuffer { void* type; char* base; unsigned count; };
struct SerItem14 { uint32_t mWords[4]; int mOffset; unsigned count; };

struct MsgArg {
    uint32_t mWords[4];
    int mStateFlag; // +0x10
    uint32_t mUnused14;
    struct MsgSub* mpSub; // +0x18
};
struct MsgSub {
    uint32_t mWords[6];
    void* mValue; // +0x18
};

struct Interp {
    void*     mVtbl0;         // +0x00
    void*     mVtbl4;         // +0x04
    unsigned  m08;            // +0x08
    void*     mVtblC;         // +0x0c
    unsigned  m10, m14, m18, m1c, m20, m24, m28, m2c, m30, m34;
    void*     mpOwnerWin;     // +0x38
    IObj*     mpTimeFunction; // +0x3c
    IObj*     mpValueInterp;  // +0x40
    float     mLastTime;      // +0x44
    Stopwatch mStopwatch;     // +0x48 (0x18 bytes)

    Interp();
    void* DeletingDtor(unsigned char flags);
    bool HandleMessage(int msg, void* arg);   // @ 0x007fdbc0
    char SetEnabled(int v);                   // @ 0x007fdd10
    void SetTimeFunction(IObj* p);            // @ 0x007fdb60
    void SetValueInterp(IObj* p);             // @ 0x007fdb90
};

// The primary object's vtable slots HandleMessage calls on itself.
struct InterpPrimary { virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual bool IsActive(); virtual void SetActive(int active); };
// The sub-object starts at primary+0x0c, so its 8-aligned Stopwatch sits at +0x3c: pack 4 keeps it there.
#pragma pack(push, 4)
struct InterpSub {
    void*     mVtbl;          // +0x00 (primary +0x0c)
    unsigned  mWords[2];      // +0x04..+0x08
    void*     mpEvent;        // +0x0c
    unsigned  mWords10[8];    // +0x10..+0x2c
    cISPUIBehaviorTimeFunction*      mpTimeFunction; // +0x30 (primary +0x3c)
    cISPUIBehaviorValueInterpolator* mpValueInterp;  // +0x34 (primary +0x40)
    float     mLastTime;      // +0x38 (primary +0x44)
    Stopwatch mStopwatch;     // +0x3c (primary +0x48)
};
#pragma pack(pop)

// stand-ins for the typed virtual calls State::Refresh makes (same vtable slots as the byte-exact sibling at 0x007ffa50)
struct RefreshWin_s007fe130 {
    virtual void AddRef();                          // +0x00
    virtual void Release();                         // +0x04
    virtual void v08(); virtual void v0c();
    virtual RefreshWin_s007fe130* GetParent();      // +0x10
    virtual RefreshWin_s007fe130* GetManager();     // +0x14
    virtual void v18();
    virtual unsigned GetControlID();                // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual RefreshWin_s007fe130* FindWindowByID(unsigned id, bool recurse); // +0xf0
};
struct RefreshMgr_s007fe130 {
    virtual void m00();
    virtual RefreshWin_s007fe130* GetMainWindow();  // +0x04
};
struct RefreshEv_s007fe130 {
    virtual void e00(); virtual void e04(); virtual void e08(); virtual void e0c();
    virtual void e10(); virtual void e14(); virtual void e18();
    virtual RefreshWin_s007fe130* GetWindow();      // +0x1c
    virtual void e20(); virtual void e24(); virtual void e28(); virtual void e2c();
    virtual void e30(); virtual void e34(); virtual void e38(); virtual void e3c();
    virtual void e40(); virtual void e44(); virtual void e48(); virtual void e4c();
    virtual void e50(); virtual void e54();
    virtual RefreshWin_s007fe130* GetEventWindow(); // +0x58
};
struct RefreshRef_s007fe130 {
    RefreshWin_s007fe130* mpObject;
    void Assign(RefreshWin_s007fe130* p) {          // 0x00b5f950
        *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)this = (EA::UTFWinControls::IWinText*)p;
    }
    void Reset() { if (mpObject) { RefreshWin_s007fe130* const p = mpObject; mpObject = 0; p->Release(); } }
    void Set(RefreshWin_s007fe130* p) {
        if (p != mpObject) {
            RefreshWin_s007fe130* const pOld = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pOld) pOld->Release();
        }
    }
};

struct State {
    void*    mVtbl0;        // +0x00
    void*    mVtbl4;        // +0x04
    void*    mVtbl8;        // +0x08
    void*    mVtblC;        // +0x0c
    uint32_t mBaseData[10]; // +0x10..+0x34
    void*    mpOwnerWin;    // +0x38
    void*    mpSlot;        // +0x3c
    IObj*    mpValueInterp; // +0x40
    int      mWinID;        // +0x44
    int      mParam;        // +0x48
    unsigned mLookupKind;   // +0x4c

    State();
    void* DeletingDtor(unsigned char flags);
    int Refresh();                       // @ 0x007fe130
    bool Activate(int v);                // @ 0x007fe3f0
    void SetWindow(IObj* p);             // @ 0x007fe0e0
    void SetAllocatorObj();              // @ 0x007fdfa0
    bool InitWith(int v);                // @ 0x007fdfe0
};

// @ 0x007fdb60
void Interp::SetTimeFunction(IObj* np)
{
    IObj* old = mpTimeFunction;
    if (np != old) {
        if (old) old->Release();
        mpTimeFunction = np;
        if (np) np->AddRef();
    }
}

// @ 0x007fdb90
void Interp::SetValueInterp(IObj* np)
{
    IObj* old = mpValueInterp;
    if (np != old) {
        if (old) old->Release();
        mpValueInterp = np;
        if (np) np->AddRef();
    }
}

// @ 0x007fdbc0
bool Interp::HandleMessage(int msg, void* arg)
{
    // ECX is the sub-object at primary+0x0c; the primary object sits 0x0c bytes below.
    // The two nested Apply() calls cast `this` again: through `sub` cl computes the vtable slot address early.
    InterpSub* sub = (InterpSub*)this;
    ((::BehaviorActionBase_s007f_9b80*)this)->HandleMessageBase(msg, (int)(arg));
    switch (msg) {
    case 0xc:
        if (sub->mpTimeFunction != 0 && sub->mpValueInterp != 0) {
            Stopwatch& stopwatch = sub->mStopwatch;
            long long el = stopwatch.GetElapsedTimeCycles();
            float t = (float)el * stopwatch.mfStopwatchCyclesToUnitsCoefficient;
            sub->mpTimeFunction->UpdateTime(t - sub->mLastTime);
            float v = sub->mpTimeFunction->GetCurrentValue();
            sub->mpValueInterp->Apply(v, 0);
            sub->mLastTime = t;
            if (!sub->mpTimeFunction->IsExpired())
                return false;
        }
        ((InterpPrimary*)((char*)this - 0x0c))->SetActive(0);
        break;
    case 0x24f6efa:
        if (sub->mpTimeFunction != 0) {
            sub->mpTimeFunction->SetNegated(((MsgArg*)arg)->mStateFlag == 0);
            if (!((InterpPrimary*)((char*)this - 0x0c))->IsActive())
                ((InterpSub*)this)->mpValueInterp->Apply(sub->mpTimeFunction->GetCurrentValue(), 0);
        }
        break;
    case 0x15:
        if (sub->mpTimeFunction != 0 && sub->mpValueInterp != 0) {
            void* target = ((MsgArg*)arg)->mpSub->mValue;
            ((InterpSub*)this)->mpValueInterp->Apply(sub->mpTimeFunction->GetCurrentValue(), target);
        }
        break;
    }
    return false;
}

struct il2c_gm0_s007fdd10 { int m(); };
typedef int (il2c_gm0_s007fdd10::*il2c_gp0_s007fdd10)();
struct il2c_vc1_s007fdd10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
    virtual int s17();
};
struct il2c_gm2_s007fdd10 { void m(unsigned char); };
typedef void (il2c_gm2_s007fdd10::*il2c_gp2_s007fdd10)(unsigned char);
struct il2c_vc3_s007fdd10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s007fdd10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
};
struct il2c_m1_007fdd10 {
    __forceinline void f_s007fdd10(int t1003) {
        int t1015;
        int t1017;
        int t1019;
        int t1021;
        t1015 = (int)(*(int*)((char*)this));
        if (t1015 != (int)0) {
            if ((int)(*(int*)((char*)(t1003) + 56)) != (int)0) {
                t1017 = (int)(*(int*)((char*)(t1003) + 56));
                t1019 = (int)(*(int*)((char*)(t1015)));
                t1021 = (int)((il2c_vc1_s007fdd10*)(t1017))->s17();
                (((il2c_gm2_s007fdd10*)(((int)(*(int*)((char*)this)))))->*(*(il2c_gp2_s007fdd10*)&(*(int*)((char*)(t1019) + 48))))((unsigned char)(((unsigned char)((int)(t1021) == (int)((int)0)))));
            }
        }
    }
};
struct il2c_m2_007fdd10 {
    __forceinline void f_s007fdd10() {
        int t1037;
        t1037 = (int)(*(int*)((char*)this));
        if (t1037 != (int)0) {
            ((il2c_vc4_s007fdd10*)(t1037))->s9();
        }
    }
};
// @ 0x007fdd10
char Interp::SetEnabled(int v)
{
    __int64 t16;
    unsigned char v_l9 = (unsigned char)((unsigned char)(int)(((il2c_gm0_s007fdd10*)(int)this)->*(*(il2c_gp0_s007fdd10*)&(*(int*)((char*)mVtbl0 + 24))))());
    bool t1014 = ((ActionBaseObj*)this)->Activate((unsigned char)v);
    if (t1014 != 0) {
        ((il2c_m1_007fdd10*)((int)((int)this + 60)))->f_s007fdd10((int)this);
        if (v_l9 == 0) {
            if ((unsigned char)((int)((il2c_vc3_s007fdd10*)(int)this)->s6()) != (unsigned char)0) {
                int v_l8[2];
                ((il2c_m2_007fdd10*)((int)((int)this + 60)))->f_s007fdd10();
                int t1043 = (int)this + 72;
                t16 = (__int64)((EA::Stopwatch*)t1043)->GetElapsedTimeCycles();
                *(__int64*)&v_l8[0] = t16;

                mLastTime = (float)((((*(__int64*)&v_l8)) * *(float*)((char*)t1043 + 20)));
            }
        }
    }
    return t1014;
}

struct il2c_vc0_s007fde00 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1_s007fde00 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s007fde00 {
    virtual int s0();
};

// @ 0x007fde00
extern "C" bool __cdecl FUN_007fde00(int a4, int a8, int a12)
{
    int t1000;
    int t1001;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    int t1017;
    int t1024;
    int t1027;
    bool t1031;
    t1000 = (int)((int)(a8));
    t1001 = (int)((int)(a4));
    t1004 = (int)(*(int*)((char*)(t1000) + 4));
    t1005 = (int)((int)(a12));
    t1007 = (int)(*(int*)((char*)(t1001) + 4));
    t1008 = (int)(t1007 + (int)*(int*)((char*)(t1005) + 16));
    t1009 = (int)((int)0);
    if ((unsigned int)*(int*)((char*)(t1005) + 20) > (unsigned int)(t1009)) {
        do {
            t1011 = (int)(*(int*)((char*)(t1008)));
            t1012 = (int)((int)0);
            if (t1011 != (int)0) {
                t1005 = (int)((il2c_vc0_s007fde00*)(t1011))->s1();
            }
            t1017 = (int)(*(int*)((char*)(t1004)));
            if (t1017 != (int)0) {
                t1005 = (int)((il2c_vc1_s007fde00*)(t1017))->s3((int)((int)37988435));
                t1012 = (int)(t1005);
                if (t1012 != (int)0) {
                    t1024 = (int)(t1012);
                    t1005 = (int)((il2c_vc2_s007fde00*)(t1024))->s0();
                }
            }
            t1027 = (int)((int)(a12));
            *(int*)((char*)(t1008)) = (int)(t1012);
            t1009 = (int)(t1009 + (int)1);
            t1008 = (int)(t1008 + (int)4);
            t1004 = (int)(t1004 + (int)4);
        } while ((unsigned int)(t1009) < (unsigned int)*(int*)((char*)(t1027) + 20));
    }
    t1031 = true;
    return (bool)(t1031);
}

// @ 0x007fdfa0
void State::SetAllocatorObj()
{
    if (CastObj* w = (CastObj*)mpValueInterp) {
        if (SListObj* s = w->Cast(0x254a4bb)) {
            if (mpOwnerWin)
                ((::SListObj_s0098_5db0*)s)->SetAllocator((int)(((AllocSrc*)mpOwnerWin)->GetAllocator()));
        }
    }
}

// @ 0x007fdfe0
bool State::InitWith(int v)
{
    ((::ActionBaseObj*)this)->SetEvent((void*)(v));
    if (CastObj* w = (CastObj*)mpValueInterp) {
        if (SListObj* list = w->Cast(0x254a4bb)) {
            SListObj_s0098_5db0* const s = (SListObj_s0098_5db0*)list;
            if (mpOwnerWin)
                s->SetAllocator((int)((AllocSrc*)mpOwnerWin)->GetAllocator());
            else
                s->SetAllocator(0);
        }
    }
    return true;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01415fc4[];
extern "C" unsigned char g_01415fd4[];
extern "C" unsigned char g_01415fe8[];
#pragma pack(push, 1)
struct il2c_bc0_s007fe070 { virtual void f(); int m0; __forceinline il2c_bc0_s007fe070(int q0) { m0 = q0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s007fe070 { virtual void f(); char p0[48]; int m0; __forceinline il2c_bc1_s007fe070(int q0) { m0 = q0; } };
#pragma pack(pop)
// @ 0x007fe070
State::State()
{
    ((ActionBaseObj*)this)->Base2Init();
    *(int*)&mpSlot = 0;
    ((il2c_bc0_s007fe070*)((char*)this + 0))->il2c_bc0_s007fe070::il2c_bc0_s007fe070((int)g_01415fd4);
    ((il2c_bc1_s007fe070*)((char*)this + 12))->il2c_bc1_s007fe070::il2c_bc1_s007fe070(0);
    _ReadWriteBarrier();
    mWinID = 2147483647;
    mParam = 2147483647;
    mLookupKind = 0;
    int t1008 = (int)this;
}

// @ 0x007fe0e0
void State::SetWindow(IObj* np)
{
    if (np == 0) {
        IObj* old = mpValueInterp;
        if (old) {
            mpValueInterp = 0;
            old->Release();
        }
    }
    ((::ActionBaseObj*)this)->SetEvent((void*)((int)np));
}

// @ 0x007fe130
int State::Refresh()
{
    RefreshRef_s007fe130& window = *(RefreshRef_s007fe130*)&mpValueInterp;

    if (window.mpObject && (!window.mpObject->GetParent() ||
        (mWinID != 0x7fffffff && window.mpObject->GetControlID() != mWinID)))
        window.Reset();
    if (mpValueInterp == 0) {
        if (mLookupKind == 3) {
            window.Set(((RefreshEv_s007fe130*)mpOwnerWin) ? ((RefreshEv_s007fe130*)mpOwnerWin)->GetEventWindow() : 0);
            if (!window.mpObject->GetParent())
                window.Reset();
        } else if (mWinID == 0x7fffffff) {
            if (((RefreshEv_s007fe130*)mpOwnerWin)) {
                RefreshWin_s007fe130* w = ((RefreshEv_s007fe130*)mpOwnerWin)->GetWindow();
                if (w && w->GetParent())
                    window.Assign(w);
            }
        } else {
            switch (mLookupKind) {
            case 0:
                if (((RefreshEv_s007fe130*)mpOwnerWin)->GetWindow()) {
                    RefreshMgr_s007fe130* manager = (RefreshMgr_s007fe130*)((RefreshEv_s007fe130*)mpOwnerWin)->GetWindow()->GetManager();
                    if (manager && manager->GetMainWindow())
                        window.Assign(manager->GetMainWindow()->FindWindowByID(mWinID, true));
                }
                break;
            case 1:
                if (((RefreshEv_s007fe130*)mpOwnerWin)) {
                    RefreshWin_s007fe130* w = ((RefreshEv_s007fe130*)mpOwnerWin)->GetWindow();
                    if (w) {
                        for (w = w->GetParent(); w && !window.mpObject; w = w->GetParent()) {
                            if (w->GetControlID() == mWinID)
                                window.Assign(w);
                        }
                    }
                }
                break;
            case 2:
                if (((RefreshEv_s007fe130*)mpOwnerWin)) {
                    RefreshWin_s007fe130* w = ((RefreshEv_s007fe130*)mpOwnerWin)->GetWindow();
                    if (w)
                        window.Assign(w->FindWindowByID(mWinID, true));
                }
                break;
            }
        }
    }
    return (int)(intptr_t)window.mpObject;
}

// @ 0x007fe330
void* Interp::DeletingDtor(unsigned char flags)
{
    IObj* a = mpTimeFunction;
    mVtbl0 = (void*)g_vtblWinInterp0;
    mVtbl4 = (void*)g_vtblWinInterp4;
    mVtblC = (void*)g_vtblWinInterpC;
    if (a) {
        a->Release();
        mpTimeFunction = 0;
    }
    IObj* b = mpValueInterp;
    if (b) {
        b->Release();
        mpValueInterp = 0;
    }
    ((ActionBaseObj*)this)->Dtor();
    if (flags & 1) EA::UTFWin::MultiHeapObject::operator delete(this);
    return this;
}

// @ 0x007fe390
void* State::DeletingDtor(unsigned char flags)
{
    mVtbl0 = g_vtblWinState0;
    mVtbl4 = g_vtblWinState4;
    mVtblC = g_vtblWinStateC;
    _ReadWriteBarrier();
    IObj* p = mpValueInterp;
    if (p) {
        mpValueInterp = 0;
        p->Release();
    }
    p = mpValueInterp;
    if (p) {
        p->Release();
    }
    ((ActionBaseObj*)this)->Dtor();
    if (flags & 1) EA::UTFWin::MultiHeapObject::operator delete(this);
    return this;
}

// @ 0x007fe3f0
bool State::Activate(int v)
{
    char before = VCallB(this, 0x18);
    char ok = ((ActionBaseObj*)this)->Activate(v);
    if (ok == 0)
        return true;
    if (before != 0)
        return true;
    if (VCallB(this, 0x18) == 0)
        return true;

    void* tgt = (void*)(intptr_t)Refresh();
    if (tgt != 0) {
        switch ((unsigned)(intptr_t)mpSlot) {
        case 0:  VCallI2(tgt, 0x7c, 1, 1);      break;
        case 1:  VCallI2(tgt, 0x7c, 1, 0);      break;
        case 2:  VCallI2(tgt, 0x7c, 2, 1);      break;
        case 3:  VCallI2(tgt, 0x7c, 2, 0);      break;
        case 4:  VCallI2(tgt, 0x7c, 0x10, 1);   break;
        case 5:  VCallI2(tgt, 0x7c, 0x10, 0);   break;
        case 6:  VCallI2(tgt, 0x7c, 0x1000, 1); break;
        case 7:  VCallI2(tgt, 0x7c, 0x1000, 0); break;
        case 8:
        case 9: {
            void* btn = FUN_005ca960(tgt);
            if (btn != 0 && VCallI(btn, 0x18) != 1) {
                ((EA::UTFWinControls::IWinButton*)btn)->SetButtonStateFlag(4, (unsigned)(intptr_t)mpSlot == 8);
                VCallV(tgt, 0x90);
            }
            break;
        }
        case 10:
        case 11: {
            void* btn = FUN_005ca960(tgt);
            if (btn != 0) {
                ((EA::UTFWinControls::IWinButton*)btn)->SetButtonStateFlag(8, (unsigned)(intptr_t)mpSlot == 10);
                VCallV(tgt, 0x90);
            }
            break;
        }
        case 12:
        case 13: {
            void* btn = FUN_005ca960(tgt);
            if (btn != 0) {
                ((EA::UTFWinControls::IWinButton*)btn)->SetButtonStateFlag(2, (unsigned)(intptr_t)mpSlot == 12);
                VCallV(tgt, 0x90);
            }
            break;
        }
        case 0xe:
            VCallI1(tgt, 0x5c, mParam);
            VCallV(tgt, 0x90);
            break;
        case 0xf:
            VCallI1(tgt, 0xac, mParam);
            VCallV(tgt, 0x90);
            break;
        case 0x10:
            VCallV(tgt, 0x90);
            break;
        case 0x11:
            VCallV(tgt, 0x98);
            break;
        case 0x12:
        case 0x13: {
            void* r = VCallR(tgt, 0x14);
            int arg = ((unsigned)(intptr_t)mpSlot != 0x12) - 1;
            arg &= (int)(intptr_t)tgt;
            VCallI2(r, 0x58, 1, arg);
            break;
        }
        default:
            break;
        }
    }
    ((ActionBaseObj*)this)->Activate(0);
    return true;
}

// @ 0x012f7570
void init_1542c44()
{
    *(int*)g_serObjWinAction = 1;
    *(int*)g_serObjWinAction4 = 0;
    *(void**)g_serObjWinAction8 = (void*)g_serTypeWinAction;
    *(int*)g_serObjWinActionC = 0x254cdfc;
    *(short*)g_serObjWinAction10 = 0x13;
    *(int*)g_serObjWinAction14 = 0x40;
    *(int*)g_serObjWinAction18 = 1;
}

// globals this file uses, with the values the game starts with
extern "C" { char g_serObjWinAction[4]; }  // 0x01542c44
extern "C" { char g_serObjWinAction4[4]; }  // 0x01542c48
extern "C" { char g_serObjWinAction8[4]; }  // 0x01542c4c
extern "C" { char g_serObjWinActionC[4]; }  // 0x01542c50
extern "C" { char g_serObjWinAction10[4]; }  // 0x01542c54
extern "C" { char g_serObjWinAction14[4]; }  // 0x01542c58
extern "C" { char g_serObjWinAction18[4]; }  // 0x01542c5c
