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

#include "game/types.h"
#include <cstddef>
#include <math.h>
#include "EA/Stopwatch.h"
#include <intrin.h>
struct BehaviorActionBase_s007f_9b80 {  // defined in Spui/SmallFunctions.cpp
    bool HandleMessageBase(int, int);  // 0x007f9b80
};
struct SListObj_s0098_5db0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void SetAllocator(int);  // 0x00985db0
};
struct ActionBaseObj {  // defined in Spui/SPUIBehavior.cpp
    void Dtor();  // 0x007fb320
    void* Ctor();  // 0x007fbbc0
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
    void Ctor();                              // 0x7fc200
};

struct AutoRefSlot {
    void* mpObj;
    void Assign(void* p);                     // 0x00b5f950
};

void MultiHeapObject_operator_delete(void* p); // 0x00951330
void SList_SetAllocator(void* p, void* a);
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
    int mValue; // +0x18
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

// The sub-object starts at primary+0x0c, so its 8-aligned Stopwatch sits at +0x3c: pack 4 keeps it there.
#pragma pack(push, 4)
struct InterpSub {
    void*     mVtbl;          // +0x00 (primary +0x0c)
    unsigned  mWords[2];      // +0x04..+0x08
    void*     mpEvent;        // +0x0c
    unsigned  mWords10[8];    // +0x10..+0x2c
    void*     mpTimeFunction; // +0x30 (primary +0x3c)
    void*     mpValueInterp;  // +0x34 (primary +0x40)
    float     mLastTime;      // +0x38 (primary +0x44)
    Stopwatch mStopwatch;     // +0x3c (primary +0x48)
};
#pragma pack(pop)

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
    // ECX is the sub-object at primary+0x0c; primary sits 0x0c bytes below.
    void* primary = (char*)this - 0x0c;
    InterpSub* sub = (InterpSub*)this;
    ((::BehaviorActionBase_s007f_9b80*)this)->HandleMessageBase(msg, (int)(arg));
    if (msg == 0xc) {
        if (sub->mpTimeFunction != 0 && sub->mpValueInterp != 0) {
            long long el = sub->mStopwatch.GetElapsedTimeCycles();
            float t = (float)el * sub->mStopwatch.mfStopwatchCyclesToUnitsCoefficient;
            VCallF1(sub->mpTimeFunction, 0x2c, t - sub->mLastTime);
            float v = VCallF(sub->mpTimeFunction, 0x18);
            VCallF2(sub->mpValueInterp, 0x18, v, 0);
            sub->mLastTime = t;
            if (!VCallB(sub->mpTimeFunction, 0x3c))
                return false;
        }
        VCallI1(primary, 0x1c, 0);
    } else if (msg == 0x15) {
        if (sub->mpTimeFunction != 0 && sub->mpValueInterp != 0) {
            int u = ((MsgArg*)arg)->mpSub->mValue;
            float v = VCallFI(sub->mpTimeFunction, 0x18, u);
            VCallF1(sub->mpValueInterp, 0x18, v);
        }
    } else if (msg == 0x24f6efa) {
        if (sub->mpTimeFunction != 0) {
            VCallI1(sub->mpTimeFunction, 0x30, ((MsgArg*)arg)->mStateFlag == 0);
            if (VCallB(primary, 0x18) == 0) {
                float v = VCallFI(sub->mpTimeFunction, 0x18, 0);
                VCallF1(sub->mpValueInterp, 0x18, v);
            }
        }
    }
    return false;
}

// @ 0x007fdd10
char Interp::SetEnabled(int v)
{
    char before = VCallB(this, 0x18);
    char ok = ((ActionBaseObj*)this)->Activate(v);
    if (ok == 0)
        return 0;
    if (mpTimeFunction != 0 && mpOwnerWin != 0) {
        int q = VCallI(mpOwnerWin, 0x44);
        VCallI1(mpTimeFunction, 0x30, q == 0);
    }
    if (before == 0) {
        if (VCallB(this, 0x18) != 0) {
            if (mpTimeFunction != 0)
                VCallV(mpTimeFunction, 0x24);
            long long el = mStopwatch.GetElapsedTimeCycles();
            mLastTime = (float)el * mStopwatch.mfStopwatchCyclesToUnitsCoefficient;
        }
    }
    return ok;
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
    void* w = mpValueInterp;
    if (w) {
        void* s = VCallR(w, 0xc);
        if (s) {
            void* src = mpOwnerWin;
            if (src)
                SList_SetAllocator(s, VCallR(src, 0x1c));
            else
                SList_SetAllocator(s, 0);
        }
    }
    return true;
}

// @ 0x007fe070
State::State()
{
    ((ActionBaseObj*)this)->Ctor();
    mpSlot = 0;
    mVtbl0 = (void*)0x1415fe8;
    mVtbl4 = (void*)0x1415fd4;
    mVtblC = (void*)0x1415fc4;
    mpValueInterp = 0;
    mLookupKind = 0;
    mWinID = 0x7fffffff;
    mParam = 0x7fffffff;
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
    IObj** slot = &mpValueInterp;
    if (*slot != 0) {
        if (VCallI(*slot, 0x10) == 0 ||
            (mWinID != 0x7fffffff && VCallI(*slot, 0x1c) != mWinID)) {
            IObj* p = *slot;
            if (p != 0) {
                *slot = 0;
                p->Release();
            }
        }
    }
    if (*slot == 0) {
        unsigned kind = mLookupKind;
        if (kind == 3) {
            IObj* np = mpOwnerWin ? (IObj*)VCallR(mpOwnerWin, 0x58) : 0;
            IObj* old = *slot;
            if (np != old) {
                if (np) np->AddRef();
                *slot = np;
                if (old) old->Release();
            }
            if (VCallI(*slot, 0x10) == 0 && *slot != 0) {
                IObj* p = *slot;
                *slot = 0;
                p->Release();
            }
        } else if (mWinID == 0x7fffffff) {
            if (mpOwnerWin != 0) {
                void* np = VCallR(mpOwnerWin, 0x1c);
                if (np != 0 && VCallI(np, 0x10) != 0)
                    ((AutoRefSlot*)slot)->Assign(np);
            }
        } else switch (kind) {
        case 0: {
            if (VCallR(mpOwnerWin, 0x1c) != 0) {
                void* e = VCallR(VCallR(mpOwnerWin, 0x1c), 0x14);
                if (e != 0 && VCallI(e, 4) != 0) {
                    void* r = VCallR(e, 4);
                    void* v = ((void*(__thiscall*)(void*, int, int))
                               (*(void**)((char*)*(void**)r + 0xf0)))(r, mWinID, 1);
                    ((AutoRefSlot*)slot)->Assign(v);
                }
            }
            break;
        }
        case 1: {
            if (mpOwnerWin != 0) {
                void* np = VCallR(mpOwnerWin, 0x1c);
                if (np != 0) {
                    void* it = VCallR(np, 0x10);
                    while (it != 0 && *slot == 0) {
                        if (VCallI(it, 0x1c) == mWinID)
                            ((AutoRefSlot*)slot)->Assign(it);
                        it = VCallR(it, 0x10);
                    }
                }
            }
            break;
        }
        case 2: {
            if (mpOwnerWin != 0) {
                void* r = VCallR(mpOwnerWin, 0x1c);
                if (r != 0) {
                    void* v = ((void*(__thiscall*)(void*, int, int))
                               (*(void**)((char*)*(void**)r + 0xf0)))(r, mWinID, 1);
                    ((AutoRefSlot*)slot)->Assign(v);
                }
            }
        }
        }
    }
    return (int)(intptr_t)*slot;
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
    if (flags & 1) MultiHeapObject_operator_delete(this);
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
    if (flags & 1) MultiHeapObject_operator_delete(this);
    return this;
}

// @ 0x007fe3f0
bool State::Activate(int v)
{
    char before = VCallB(this, 0x18);
    char ok = ((ActionBaseObj*)this)->Activate(v);
    if (ok == 0 || before != 0 || VCallB(this, 0x18) == 0)
        return true;

    void* tgt = (void*)(intptr_t)Refresh();
    if (tgt != 0) {
        unsigned action = (unsigned)(intptr_t)mpSlot;
        switch (action) {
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
                VCallI2(btn, 0x28, 4, action == 8);
                VCallV(tgt, 0x90);
            }
            break;
        }
        case 10:
        case 11: {
            void* btn = FUN_005ca960(tgt);
            if (btn != 0) {
                VCallI2(btn, 0x28, 8, action == 10);
                VCallV(tgt, 0x90);
            }
            break;
        }
        case 12:
        case 13: {
            void* btn = FUN_005ca960(tgt);
            if (btn != 0) {
                VCallI2(btn, 0x28, 2, action == 12);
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
            int arg = (action != 0x12) - 1;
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
