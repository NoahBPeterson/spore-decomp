extern "C" char g_1416460[];
// src/game/Spui/_at_007f0000.cpp -- migrated from slice(s) s007ffc70, s007fed20, s007fd840, s007fc880, s007f8540 by tools/migrate/rewrite.py
// Object file: Spui/_at_007f0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include <new>
#include <cstddef>
#include "EA/Stopwatch.h"
#include <math.h>
#include <intrin.h>
extern "C" void RefCountAdd(void*) throw(...);  // 0x007fd140
extern "C" void RefCountRelease(void*) throw(...);  // 0x007fcff0
struct Pair8;
struct Pair8Vector {  // defined in Spui/SPUIBehavior.cpp
    Pair8* Insert(Pair8*, Pair8*);  // 0x007fcca0
};
namespace EA { namespace UTFWin { struct SerInfo; } }
struct PredicateBaseObj {  // defined in Spui/SPUIBehavior.cpp
    void GetSerializationInfo(EA::UTFWin::SerInfo*);  // 0x007fb250
};
struct ValueInterpolatorObj {  // defined in Spui/SPUIBehavior.cpp
    void* Ctor();  // 0x007fba00
};

// ---- items of slice s007f8540 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
// ---- items of slice s007f8540 end

// ---- items of slice s007fc880 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_ser_type_7fd430[];
inline void* VCallR(void* o, int off) {
    return ((void*(__thiscall*)(void*))(*(void**)((char*)*(void**)o + off)))(o);
}
inline bool VCallB(void* o, int off) {
    return ((bool(__thiscall*)(void*))(*(void**)((char*)*(void**)o + off)))(o);
}
inline void VCallV(void* o, int off) {
    ((void(__thiscall*)(void*))(*(void**)((char*)*(void**)o + off)))(o);
}
void* f_5701b0(void* a, void* b, void* c, unsigned d); // hash find
void  f_50e200(void* p);                              // hash free node
void  f_56f3e0(void* a, void* b);                     // hash lookup
extern "C" void* FUN_008ac360(int n, void* p) throw(...);                       // allocate raw
struct FlagObj {
    char pad0[0x10];
    unsigned mFlags;        // +0x10
    char pad1[0x24];        // +0x14 .. +0x37
    void* mpOwner;          // +0x38
};
struct SerBuffer {
    void* type;      // +0
    void* base;      // +4
    unsigned count;  // +8
};
struct SerItem14 {
    char pad[0x14];
    unsigned count;  // +0x14
};
struct C53 {
    char pad0[4];
    unsigned off;
    void* M(SerItem14* item);
};
struct Vec8 {
    void* b; void* e; void* c; void* alloc;
    void* Emplace(void* pos, void* value);
};
// A Vec8 used as a sorted map: the lower bound of a key is found with f_5701b0, a missing key is inserted.
struct VecMap8 : Vec8 {
    void* mUnused10;                // +0x10
    unsigned char mFlag14;          // +0x14
    void** __thiscall FindInsert(void** out, unsigned* key);   // 0x007fd090
    struct InsertResult {  // eastl::pair<iterator, bool>
        void* first; bool second;
        InsertResult(void* const& a, const bool& b) : first(a), second(b) {}
    };
    InsertResult FindInsert(unsigned* key);                    // 0x007fd090 (eastl::vector_map::insert)
    void* Begin() { return b; }
    void* End() { return e; }
    bool Less(const unsigned& x, const unsigned& y) const { return x < y; }
    void* LowerBound(unsigned* key) { return f_5701b0(Begin(), End(), key, mFlag14); }
};
// ---- items of slice s007fc880 end

// ---- items of slice s007fd840 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gAngularFrequencyScale;   // 0x0164b620, set to 2*pi at startup
inline void* VCallR1(void* o, int off, int a) {
    return ((void*(__thiscall*)(void*, int))(*(void**)((char*)*(void**)o + off)))(o, a);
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
struct Damped {
    char  pad0[0xc];
    float mParamDuration;        // +0x0c
    float mParamFrequency;       // +0x10
    float mParamDamping;         // +0x14
    char  pad18[8];
    float mParamPreDelayFactor;  // +0x20
    float mParamPostDelayFactor; // +0x24
    char  pad28[0x18];
    float mWorkTimeFrom;         // +0x40
    float mWorkTimeTo;           // +0x44
    char  mbCeilingMode;         // +0x48
    char  pad49[3];
    unsigned mPeriodicType;      // +0x4c
    float v25(float t);          // @ 0x007fd840
    bool  v24();                 // @ 0x007fd890
};
struct SerItem { void* type; void* base; unsigned count; void* extra; };
// ---- items of slice s007fd840 end

// ---- items of slice s007fed20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char vt_sc_a[], vt_sc_b[];                                  // 0x14163f8 0x14163e8
inline int VCallI(void* o, int off) {
    return ((int(__thiscall*)(void*))(*(void**)((char*)*(void**)o + off)))(o);
}
struct SerItem3 { void* f0; void* f4; void* f8; void* fC; };
struct Obj7fb250 {
};
struct EvApi {                                          // thiscall helpers
    void BaseCtor();                                    // 0x7fbf40 ret 0
    void SetWinMessageType(unsigned);                   // 0x7fec00 ret 4
    void SetMessageWinId(unsigned);                     // 0x7fec90 ret 4
};
struct PredWindow {  // the slots PredState::Refresh calls
    virtual void AddRef();                              // +0x00
    virtual void Release();                             // +0x04
    virtual void v08(); virtual void v0c();
    virtual PredWindow* GetParent();                    // +0x10
    virtual PredWindow* GetManager();                   // +0x14
    virtual void v18();
    virtual unsigned GetControlID();                    // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4();
    virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual PredWindow* FindWindowByID(unsigned id, bool recurse);  // +0xf0
};
struct PredManager {
    virtual void m00();
    virtual PredWindow* GetMainWindow();                // +0x04
};
struct PredEvent {
    virtual void e00(); virtual void e04(); virtual void e08(); virtual void e0c(); virtual void e10(); virtual void e14();
    virtual void e18();
    virtual PredWindow* GetWindow();                    // +0x1c
    virtual void e20(); virtual void e24(); virtual void e28(); virtual void e2c(); virtual void e30(); virtual void e34();
    virtual void e38(); virtual void e3c(); virtual void e40(); virtual void e44(); virtual void e48(); virtual void e4c();
    virtual void e50(); virtual void e54();
    virtual PredWindow* GetEventWindow();               // +0x58
};
struct PredWindowRef {                                  // EA::AutoRefCount<IWindow>
    PredWindow* mpObject;
    void Assign(PredWindow* p);                         // 0x00b5f950 (operator=)
    void Reset() { if (mpObject) { PredWindow* const p = mpObject; mpObject = 0; p->Release(); } }
    void Set(PredWindow* p) {
        if (p != mpObject) {
            PredWindow* const pOld = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pOld) pOld->Release();
        }
    }
};
struct PredState {
    char pad0[0x14];
    void* mpEvent;            // +0x14
    unsigned mWinStateQuery;  // +0x18
    void* mpQueryWindow;      // +0x1c
    unsigned mQueryWindowId;  // +0x20
    unsigned mQueryHexParam;  // +0x24
    unsigned mRelationToWindow; // +0x28
    int Refresh();
};
struct ShadeColorFull {
    char pad0[0xc];
    char mbFrom;          // +0xc
    char mbUseWin;        // +0xd
    char padE[2];
    void* mpWindow;       // +0x10
    unsigned mColorTo;    // +0x14
    unsigned mColorFrom;  // +0x18
    ShadeColorFull* Ctor();
};
// ---- items of slice s007fed20 end

// ---- items of slice s007ffc70 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s007ffc70 end

// ---- items of slice s007fc880_o2 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PrimBase {
    virtual void  v00();
    virtual void  v01();
    virtual void  v02();
    virtual void  v03();
    virtual void  v04();
    virtual void  v05();
    virtual void  v06();
    virtual void  v07();
    virtual void  v08();
    virtual void  v09();      // +0x24
    virtual void  v10();
    virtual void  v11();
    virtual void  v12(bool);  // +0x30
    virtual void  v13();
    virtual bool  v14();      // +0x38
    virtual bool  v15();      // +0x3c
    virtual void  v16();
    virtual void  v17();
    virtual void  v18();
    virtual void  v19();
    virtual void  v20();
    virtual void  v21();
    virtual float v22(float); // +0x58
    virtual void  v23();
    virtual bool  v24();      // +0x60
    virtual float v25(float); // +0x64
};
struct RefCountBase {
    virtual long AddRef();
    virtual long Release();
    virtual long GetRefCount();
    int mRefCount;            // +0x08
};
class cSPUIBehaviorTimeFunction_s007f_c880__o2 : public PrimBase, public RefCountBase { public:
    float mParamDuration;         // +0x0c
    float mParamFrequency;        // +0x10
    float mParamDamping;          // +0x14
    float mParamEaseInTimeFactor; // +0x18
    float mParamEaseOutTimeFactor;// +0x1c
    float mParamPreDelayFactor;   // +0x20
    float mParamPostDelayFactor;  // +0x24
    float mParamUser1;            // +0x28
    float mParamUser2;            // +0x2c
    float mParamUser3;            // +0x30
    float mParamUser4;            // +0x34
    bool  mbExpired;              // +0x38
    bool  mbNegated;              // +0x39
    bool  mbDirty;                // +0x3a
    float mTime;                  // +0x3c
    float mWorkTimeFrom;          // +0x40
    float mWorkTimeTo;            // +0x44

    float Ease(float t);          // @ 0x007fae90 (non-virtual)
    void  SetParams(float duration, float pre, float post);
    cSPUIBehaviorTimeFunction_s007f_c880__o2();
    // base virtuals referenced out of line
    virtual void  v12(bool);
    virtual bool  v15();
    virtual bool  v24();
    virtual float v22(float);
};
class cSPUIBehaviorTimeFunctionRamp : public cSPUIBehaviorTimeFunction_s007f_c880__o2 { public:
    cSPUIBehaviorTimeFunctionRamp();
    virtual float v22(float t);   // @ 0x007fd4e0
    virtual bool  v24();          // @ 0x007fd540
    void SetParams(float duration, float pre, float post); // @ 0x007fd4a0
};
class cSPUIBehaviorTimeFunctionDampedPeriodic : public cSPUIBehaviorTimeFunction_s007f_c880__o2 { public:
    bool  mbCeilingMode;          // +0x48
    bool  mbInitialized;          // +0x49
    char  pad4a[2];
    unsigned int mPeriodicType;   // +0x4c

    cSPUIBehaviorTimeFunctionDampedPeriodic(bool ceiling);
    void  SetParams(float duration, float pre, float post, float freq, float damping, int periodicType);
    virtual void  v12(bool param);          // @ 0x007fd6b0
    virtual bool  v15();                    // @ 0x007fd700
    virtual float v22(float t);             // 0x007fd790
};
// ---- items of slice s007fc880_o2 end

// @ 0x007f9340
void* SPUICreateAnimationSequence(void** p, void** out)
{
    p[0] = (void*)0x13f6400;
    p[2] = (void*)0x13f63fc;
    p[3] = 0;
    void** obj = (void**)operator new(0x1c, "UI/cSPUIAnimationSequence", 0, 0, 0, 0);
    if (obj != 0) {
        obj[0] = (void*)0x141542c;
        obj[1] = 0;
        obj[2] = 0;
        obj[3] = 0;
        obj[4] = 0;
    } else {
        obj = 0;
    }
    p[4] = obj;
    if (out != 0) *out = obj;
    p[1] = (void*)0x7f9230;
    return p;
}

template <int N> inline void ScratchSlots_007fd090() { unsigned int slots[N]; }

struct Elem_7fcf40 { unsigned first, second; };   // the 8-byte element (Pair8)

// @ 0x007fcf40
void* Vec8::Emplace(void* pos, void* value)
{
    int n = (Elem_7fcf40*)pos - (Elem_7fcf40*)b;
    if (pos != e || e == c) {
        ((Pair8Vector*)this)->Insert((Pair8*)pos, (Pair8*)value);
    } else {
        void* mem = FUN_008ac360(8, (*(Elem_7fcf40**)&e)++);
        mem ? (*(Elem_7fcf40*)mem = *(Elem_7fcf40*)value, (Elem_7fcf40*)mem) : 0;
    }
    return (Elem_7fcf40*)b + n;
}

// @ 0x007fcff0
extern "C" void RefCountRelease(void* p) throw(...)
{
    if (p == 0)
        return;
    void* node;
    f_56f3e0(&node, &p);
    void* n = (node == 0) ? 0 : node;
    if (n != 0 && (*(int*)((char*)n + 4) = *(int*)((char*)n + 4) - 1, *(int*)((char*)n + 4) == 0)) {
        VCallV(p, 0xa0);
        f_50e200(n);
        VCallV(p, 4);
    }
}

// @ 0x007fd090
VecMap8::InsertResult VecMap8::FindInsert(unsigned* key)
{
    void* found = LowerBound(key);
    if (found != End() && !Less(*key, *(unsigned*)found))
        return InsertResult(found, false);
    ScratchSlots_007fd090<2>();
    return InsertResult(Emplace(found, key), true);
}

// @ 0x007fd140
extern "C" void RefCountAdd(void* p) throw(...)
{
    if (p == 0)
        return;
    int c = 1;
    void* node;
    f_56f3e0(&node, &p);
    void* n = (node == 0) ? 0 : node;
    if (n == 0) {
        void* v = p;
        int cc = c;
        unsigned char res[8];
        ((VecMap8*)0)->FindInsert((void**)res, (unsigned*)&v);
        VCallV(p, 0);
    } else {
        *(int*)((char*)n + 4) = *(int*)((char*)n + 4) + 1;
        c = *(int*)((char*)n + 4);
    }
    if (c == 1)
        VCallV(p, 0x9c);
}

// ---- items of slice s007fd200 begin (byte-exact, lifted) ----
struct il2c_vc0_s007fd200 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_vc1_s007fd200 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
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
    virtual int s21();
};
extern "C" int __cdecl FUN_007fcff0(...);
extern "C" int __cdecl FUN_007fd140(...);
struct D_007fd200 { void FUN_007fd200(int a4, int a8); };
// ---- items of slice s007fd200 end

// @ 0x007fd200
void D_007fd200::FUN_007fd200(int a4, int a8)
{
    int v_l8;
    int v_l16;
    int v_l12;
    v_l8 = (int)(int)*(int*)((char*)(int)this + 16);
    v_l12 = (int)(int)(~a4 & (int)*(int*)((char*)(int)this + 16));
    if ((int)(unsigned char)a8 != 0) {
        v_l12 = v_l12 | a4;
    }
    if (v_l8 == v_l12) {
    } else {
        *(int*)((char*)(int)this + 16) = v_l12;
        v_l16 = (int)(int)((int)*(int*)((char*)(int)this + 56) != 0 ? (int)(int)((il2c_vc0_s007fd200*)(int)*(int*)((char*)(int)this + 56))->s7() : 0);
        if (v_l16 != 0) {
            if (((v_l8 ^ v_l12) & 1) != 0) {
                if ((int)(unsigned char)(int)((il2c_vc1_s007fd200*)(int)(int)*(int*)((char*)(int)this + 56))->s21() != 0) {
                    if ((int)((int)*(int*)((char*)(int)this + 16) & 1) != 0) {
                        FUN_007fd140((unsigned int)v_l16);
                    } else {
                        FUN_007fcff0((unsigned int)v_l16);
                    }
                }
            }
        }
    }
    return;
}

// ---- items of slice s007fd390 begin (byte-exact, lifted) ----
struct il2c_vc0_s007fd390 {
    virtual int s0(int, int);
};
extern "C" unsigned char g_01415b14[];
struct C_007f53c0 { int FUN_007f53c0(unsigned int); };
// ---- items of slice s007fd390 end

// @ 0x007fd390
extern "C" bool __cdecl FUN_007fd390(int a4, int a8, int a12, int a16)
{
    int v_l8;
    int v_l16;
    int v_l12;
    v_l12 = (int)((C_007f53c0*)a8)->FUN_007f53c0((unsigned int)a12);
    v_l8 = (int)((il2c_vc0_s007fd390*)a16)->s0((int)(int)((int)*(int*)((char*)a12 + 20) << 2), 4);
    if (v_l8 != 0) {
        *(int*)((char*)a4 + 4) = v_l8;
        *(int*)((char*)a4 + 8) = (int)(int)*(int*)((char*)a12 + 20);
        *(int*)(char*)a4 = (int)g_01415b14;
        v_l16 = 0;
        for (; (unsigned int)v_l16 < (unsigned int)*(int*)((char*)a12 + 20); v_l16 = v_l16 + 1, v_l12 = v_l12 + 4, v_l8 = v_l8 + 4) {
            *(int*)(char*)v_l8 = (int)(int)*(int*)(char*)v_l12;
        }
        return (unsigned char)1;
    }
        return (unsigned char)0;
}

// @ 0x007fd430
bool ReadSerItem(SerBuffer* p, C53* self, SerItem14* item)
{
    p->type = g_ser_type_7fd430;
    p->base = self->M(item);
    p->count = item->count;
    return true;
}

// @ 0x007fd4a0
void cSPUIBehaviorTimeFunctionRamp::SetParams(float duration, float pre, float post)
{
    v09();
    mParamPreDelayFactor = pre;
    mParamPostDelayFactor = post;
    mParamDuration = duration;
    v24();
}

// @ 0x007fd4e0
float cSPUIBehaviorTimeFunctionRamp::v22(float t)
{
    float r = 0.0f;
    if (mWorkTimeFrom <= t) {
        if (mTime <= mWorkTimeTo)
            r = (t - mWorkTimeFrom) / (mWorkTimeTo - mWorkTimeFrom);
        else
            r = 1.0f;
    }
    return r;
}

// @ 0x007fd540
bool cSPUIBehaviorTimeFunctionRamp::v24()
{
    if (mParamDuration >= 0.0f && mParamDuration < 1.52587890625e-05f)
        mParamDuration = 1.52587890625e-05f;
    return cSPUIBehaviorTimeFunction_s007f_c880__o2::v24();
}

// @ 0x007fd650
void cSPUIBehaviorTimeFunctionDampedPeriodic::SetParams(float duration, float pre, float post, float freq, float damping, int periodicType)
{
    if (periodicType != -1)
        mPeriodicType = periodicType;
    v09();
    mParamPreDelayFactor = pre;
    mParamPostDelayFactor = post;
    mParamFrequency = freq;
    mParamDamping = damping;
    mParamDuration = duration;
    v24();
    mbInitialized = true;
}

// @ 0x007fd700
bool cSPUIBehaviorTimeFunctionDampedPeriodic::v15()
{
    if (mParamDamping < 0.0f)
        return cSPUIBehaviorTimeFunction_s007f_c880__o2::v15();
    float t = mTime;
    float wf = mWorkTimeFrom;
    if (wf < t) {
        float e = expf(-(t - wf) * mParamDamping);
        if (e < 0.001f) {
            return mTime > mParamDuration;
        }
    }
    return false;
}

// @ 0x007fd790
float cSPUIBehaviorTimeFunctionDampedPeriodic::v22(float t)
{
    float f5 = 1.0f;
    float f1 = 0.0f;
    float local = t - mWorkTimeFrom;
    if (local > 0.0f) {
        if (mParamDamping > 0.0f) {
            f5 = expf(-(mParamDamping * local));
        } else if (mParamDamping < 0.0f && t > mWorkTimeTo) {
            local = mWorkTimeTo - mWorkTimeFrom;
        }
        float v = v25(local);
        f1 = 1.0f - v * f5;
    }
    return f1;
}

// @ 0x007fd840
float Damped::v25(float t)
{
    float r = 1.0f;
    if (mPeriodicType - 1 == 0)
        r = cosf(mParamFrequency * gAngularFrequencyScale * t);
    if (mbCeilingMode)
        r = (r + 1.0f) * 0.5f;
    return r;
}

extern "C" char g_1415dd0[];
// @ 0x007fda80
bool SerReadA(SerItem* out, void* src)
{
    IObj* p = *(IObj**)((char*)src + 4);
    VCallV(p, 0x14);
    out->base = p;
    out->count = 1;
    out->type = g_1415dd0;   // retail stores this address (the type descriptor), not 0
    return true;
}

// @ 0x007fe690
bool SerLoadVector2(SerBuffer* p, void* self, SerItem14* item)
{
    IObj** src = *(IObj***)((char*)self + 4);
    IObj** dst = (IObj**)(*(int*)((char*)p + 4) + *(int*)((char*)item + 0x10));
    for (unsigned i = 0; i < item->count; i++) {
        void* created = 0;
        if (*dst) VCallV(*dst, 4);
        if (*src) {
            created = VCallR1(*src, 0xc, 0x243c076);
            if (created) VCallV(created, 0);
        }
        *dst = (IObj*)created;
        ++dst;
        ++src;
    }
    return true;
}

// @ 0x007ff510
ShadeColorFull* ShadeColorFull::Ctor()
{
    ((ValueInterpolatorObj*)this)->Ctor();
    mbFrom = 0;
    mbUseWin = 1;
    *(void**)((char*)this + 0x00) = (void*)vt_sc_a;
    *(void**)((char*)this + 0x04) = (void*)vt_sc_b;
    mColorTo = 0xffffffff;
    mColorFrom = 0xff000000;
    return this;
}

// @ 0x007ff8c0
bool SerReadC(SerItem3* out, void* src)
{
    IObj* p = *(IObj**)((char*)src + 4);
    VCallV(p, 0x14);
    out->f4 = p;
    out->f8 = (void*)1;
    out->f0 = g_1416460;   // retail stores this address (the type descriptor), not 0
    return true;
}

// @ 0x007ff8f0
bool PredCheck(void* self, char* p)
{    struct Win {
        virtual void v0() {}
        virtual void v1() {}
        virtual void v2() {}
        virtual void v3() {}
        virtual void v4() {}
        virtual void* v5() { return 0; }
        virtual void v6() {}
        virtual void v7() {}
        virtual void v8() {}
        virtual void v9() {}
        virtual void v10() {}
        virtual void v11() {}
        virtual void v12() {}
        virtual void v13() {}
        virtual void v14() {}
        virtual void v15() {}
        virtual void v16() {}
        virtual void v17() {}
        virtual void* v18(int) { return 0; }
    };
    struct PredState { char flag; char pad[3]; int arg; };
    PredState* ps = (PredState*)p;
    int b = (ps->flag != 0 || ((Win*)VCallR(self, 0x14))->v18(ps->arg) == self) ? 1 : 0;
    ps->flag = (char)b;
    return (char)b == 0;
}

// @ 0x007ff940
bool CopyThing(SerItem3* out, void* src)
{
    Obj7fb250* o = *(Obj7fb250**)((char*)src + 4);
    SerItem3 tmp;
    ((PredicateBaseObj*)o)->GetSerializationInfo((EA::UTFWin::SerInfo*)&tmp);
    out->f4 = tmp.f4;
    out->f8 = tmp.f8;
    out->f0 = tmp.f0;
    return true;
}

// @ 0x007ff9f0
void PredStateCtor(void* self)
{
    *(unsigned*)((char*)self + 0x18) = 1;
    *(void**)((char*)self + 0x1c) = 0;
    *(unsigned*)((char*)self + 0x20) = 0x7fffffff;
    *(unsigned*)((char*)self + 0x24) = 0x7fffffff;
    *(unsigned*)((char*)self + 0x28) = 0;
}

// @ 0x007ffa50
int PredState::Refresh()
{
    PredWindowRef& window = *(PredWindowRef*)&mpQueryWindow;

    if (window.mpObject && (!window.mpObject->GetParent() ||
        (mQueryWindowId != 0x7fffffff && window.mpObject->GetControlID() != mQueryWindowId)))
        window.Reset();
    if (mpQueryWindow == 0) {
        if (mRelationToWindow == 3) {
            window.Set(((PredEvent*)mpEvent) ? ((PredEvent*)mpEvent)->GetEventWindow() : 0);
            if (!window.mpObject->GetParent())
                window.Reset();
        } else if (mQueryWindowId == 0x7fffffff) {
            if (((PredEvent*)mpEvent)) {
                PredWindow* w = ((PredEvent*)mpEvent)->GetWindow();
                if (w && w->GetParent())
                    window.Assign(w);
            }
        } else {
            switch (mRelationToWindow) {
            case 0:
                if (((PredEvent*)mpEvent)->GetWindow()) {
                    PredManager* manager = (PredManager*)((PredEvent*)mpEvent)->GetWindow()->GetManager();
                    if (manager && manager->GetMainWindow())
                        window.Assign(manager->GetMainWindow()->FindWindowByID(mQueryWindowId, true));
                }
                break;
            case 1:
                if (((PredEvent*)mpEvent)) {
                    PredWindow* w = ((PredEvent*)mpEvent)->GetWindow();
                    if (w) {
                        for (w = w->GetParent(); w && !window.mpObject; w = w->GetParent()) {
                            if (w->GetControlID() == mQueryWindowId)
                                window.Assign(w);
                        }
                    }
                }
                break;
            case 2:
                if (((PredEvent*)mpEvent)) {
                    PredWindow* w = ((PredEvent*)mpEvent)->GetWindow();
                    if (w)
                        window.Assign(w->FindWindowByID(mQueryWindowId, true));
                }
                break;
            }
        }
    }
    return (int)(intptr_t)window.mpObject;
}
