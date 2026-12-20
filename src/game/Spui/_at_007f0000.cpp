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

// ---- items of slices s007f2340, s007f5300, s007f5410 begin
#include "sse_helpers.h"
#define VTOBJ(p) (*(void***)(p))

typedef void   (__thiscall *FV0)(void*);
typedef void   (__thiscall *FVI)(void*, int);
typedef void   (__thiscall *FVP)(void*, void*);
typedef void*  (__thiscall *FPR0)(void*);
typedef void*  (__thiscall *FPRP)(void*, void*);
typedef void*  (__thiscall *FPRI)(void*, int);
typedef char   (__thiscall *FPC0)(void*);
typedef char   (__thiscall *FPCV)(void*, void*);
typedef int    (__thiscall *FPI0)(void*);
typedef int64_t(__thiscall *FPI64)(void*);

// externals (relocations masked)
void* __cdecl FUN_0095fba0();
float __cdecl SPUIHelpers_GetElapsedSeconds();

// stub for declared-only callees; overloads give the right stack cleanup
struct Callee {
    void  f();   // 0x0095bb20 (equiv t3)
    void  f(int);
    void  f(void*);
    void  f(void*, int);
    void  f(int, int);
    void  f(void*, int, int);
    void  f(void*, void*, int, int);
    void  f(float);
    void  f(float, float);
    void  f(float, float, float);
    void  f6(float, float, float, float, float, float);   // 0x007fd650 (equiv t3)
    void  resize(int);
    void* ctor();   // 0x00804e20 (equiv t3)
    void* ctor2(int, int);   // 0x0093a560 (equiv t3)
    void* ctorff(float, float);
    void* ctorf(float);   // 0x007fd610 (equiv t3)
    bool  b();
    bool  b(void*);
    void* p();
    void* p(int);   // 0x0095bc10 (equiv t3)
    int64_t i64();   // 0x0093a3a0 (equiv t3)
};
struct SerStub { void SerUpdate(); };               // 0x009614a0 (Win::SerUpdate)
struct SeqStub { void DtorBody(); };                // 0x008048c0 (cSPUIFrameSequencer destructor body)
struct BaseWinStub { void FUN_00962740(); };        // 0x00962740
struct RampStub {
    void* ctor();                                   // 0x007fd460 (cSPUIBehaviorTimeFunctionRamp ctor)
    void  SetParams(float, float, float);           // 0x007fd4a0 (cSPUIBehaviorTimeFunctionRamp::SetParams)
};
struct WT {
    bool Initialize();
    bool Shutdown();   // 0x00961e80 EA::UTFWin::Window::Shutdown
};
struct CastStub { void* Cast(int); };
struct VecCallee { void resize(int); };

extern void* g_vt_014153bc;
extern void* g_vt_013f6400;
extern void* g_vt_013f63fc;
extern void* g_vt_01415298;
extern void* g_vt_01415178;
extern void* g_vt_01415144;
extern void* g_vt_0141513c;
extern void* g_vt_013eb938;
extern void* g_vt_01415350;
extern void* g_vt_01415338;
extern void* g_vt_013fa72c;
extern const float g_c1000;
extern const float g_c001;
extern const float g_c200;   // 0x01477fbc (equiv t3)
extern const float g_c10;   // 0x01473c70 (equiv t3)
extern const float g_c100;
extern const float g_c001p;
extern const float g_c01;
extern const float g_c1f;
extern const float g_c0;     // 0x01485378

// Local views of the animated-icon references and embedded frame sequencer.
struct FrameSequenceControl {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4();
    virtual bool ClearSequence();   // slot 5, 0x00804610: SetSequence(0)
    uint32_t pad04[(0x58 - 4) / 4];
};
struct FrameSequencerView {
    void* mpPrimaryTable;
    int mnRefCount;
    FrameSequenceControl mControl;   // +8
};
struct IconReference { virtual int AddRef(); virtual int Release(); };
struct IconShutdownView {
    uint32_t pad00[0x22c / 4];
    bool mbSequenceActive;
    char pad22d[0x248 - 0x22d];
    IconReference* mpIcon;
    uint32_t pad24c[(0x268 - 0x24c) / 4];
    FrameSequencerView mSequencer;
};

// Local storage view of the animated icon geometry and refresh interface.
struct AnimatedIconGeometryView {
    virtual void Reserved0();
    virtual void Reserved1();
    virtual void Reserved2();
    virtual void Reserved3();
    virtual void Reserved4();
    virtual void Reserved5();
    virtual void Reserved6();
    virtual void Reserved7();
    virtual void Reserved8();
    virtual void Reserved9();
    virtual void Reserved10();
    virtual void Reserved11();
    virtual void Reserved12();
    virtual void Reserved13();
    virtual void Reserved14();
    virtual void Reserved15();
    virtual void Reserved16();
    virtual void Reserved17();
    virtual void Reserved18();
    virtual void Reserved19();
    virtual void Reserved20();
    virtual void Reserved21();
    virtual void Reserved22();
    virtual void Reserved23();
    virtual void Reserved24();
    virtual void Reserved25();
    virtual void Reserved26();
    virtual void Reserved27();
    virtual void Reserved28();
    virtual void Reserved29();
    virtual void Reserved30();
    virtual void Reserved31();
    virtual void Reserved32();
    virtual void Reserved33();
    virtual void Reserved34();
    virtual void Reserved35();
    virtual void Reserved36();
    virtual void Reserved37();
    virtual void RefreshGeometry(); // slot 38, 0x007f5d00
    uint32_t pad004[(0x230 - 4) / 4];
    int mnFrameCount;
    int mnFrameWidth;
    int mnFrameHeight;
    int mnColumns;
    int mnRows;
    uint32_t pad244;
    IconReference* mpIcon;
};

// stand-in vtable shapes: slot 0x98 (38) and slot 0x90 (36)
struct VSlot98 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void Slot98(); };
struct VSlot90 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void Slot90(); };
// --------------------------------------------------------------------------
struct Vec4 {
  float* b;  // +0
  float* e;  // +4
  float* c;  // +8
  void SlowPush(float* end, const float* v);
  void push_back(const float& v);
};
struct VecU {
  uint32_t* b;  // +0
  uint32_t* e;  // +4
  uint32_t* c;  // +8
  void SlowPush(uint32_t* end, const uint32_t* v);
  void push_back(const uint32_t& v);
};
struct Obj {
    int   M53C0(void* p);
    bool  M53D0();
    bool  M5460(int v);
    int   M5490();
    void  M54B0(int v);
    bool  M54E0();
    void  M55B0();
    bool  M55F0(void* ev);
    bool  M5660(void* p);
    void  M5690();
    void  M56C0();
    float M56E0();
    bool  M5710(float v);
    void  M58E0();
    bool  M5990();
    bool  M59E0(void* obj, int a2, int a3, int a4);
    bool  M5A60(void* ctx);
    bool  M5BD0(void* out, int, int);
};

extern "C" void __cdecl FUN_0105a93d(...);
extern "C" void __cdecl FUN_0106f146(...);
extern "C" void __cdecl FUN_010edf11(...);
struct C_0095f960 { int FUN_0095f960(unsigned int); };

// ---- items of slices s007f2340, s007f5300, s007f5410 end

// @ 0x007f2a10
void Vec4::push_back(const float& v) {
  float* p = e;
  if (p < c) {
    e = p + 1;
    if (p) *p = v;
  } else {
    SlowPush(p, &v);
  }
}

// @ 0x007f2a40
void VecU::push_back(const uint32_t& v) {
  uint32_t* p = e;
  if (p < c) {
    e = p + 1;
    if (p) *p = v;
  } else {
    SlowPush(p, &v);
  }
}

// @ 0x007f53c0
int Obj::M53C0(void* p)
{
    return *(int*)((char*)p + 0x10) + *(int*)((char*)this + 4);
}

// @ 0x007f53d0
bool Obj::M53D0()
{
    if (*(char*)((char*)this + 0x22c) == 0) {
        *(char*)((char*)this + 0x22c) = 1;
        ((VSlot98*)this)->Slot98();
        ((VSlot90*)((char*)this + 4))->Slot90();
        return ((WT*)this)->Initialize();
    }
    return true;
}


// @ 0x007f5410
extern "C" int __fastcall FUN_007f5410(char* self, int edx_unused, int a4)
{
    int t1000;
    int t6;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    t1000 = (int)((int)(a4));
    if (t1000 != (int)&FUN_0105a93d) {
        if (t1000 != (int)&FUN_0106f146) {
            if (t1000 != (int)&FUN_010edf11) {
                *(int*)&(a4) = (int)(t1000);
                t6 = (int)((C_0095f960*)((int)(self)))->FUN_0095f960((unsigned int)((int)(a4)));
                return (int)(t6);
            }
            if ((int)(self) != (int)0) {
                t1002 = (int)((int)(self) + (int)528);
                return (int)(t1002);
            }
        } else {
            t1003 = (int)((int)(self));
            return (int)(t1003);
        }
    } else if ((int)(self) != (int)0) {
        t1004 = (int)((int)(self) + (int)524);
        return (int)(t1004);
    }
    t1005 = (int)((int)0);
    return (int)(t1005);
}


// @ 0x007f5460
bool Obj::M5460(int v)
{
    if (v < 0)
        return true;
    if (v >= *(int*)((char*)this + 0x24))
        return true;
    if (*(int*)((char*)this + 0x1c) == v)
        return true;
    *(int*)((char*)this + 0x1c) = v;
    void* full = (char*)this - 0x208;
    ((FV0)VTOBJ(full)[0x90 / 4])(full);
    return true;
}

// @ 0x007f5490
int Obj::M5490()
{
    float x = *(float*)((char*)this + 8) * g_c1000;
    float y;
    *(volatile float*)&y = x;
    return (int)y;
}

// @ 0x007f54b0
void Obj::M54B0(int v)
{
    *(float*)((char*)this + 0x214) = (float)v * g_c001;
}

// @ 0x007f54e0
bool Obj::M54E0()
{
    if (*(char*)((char*)this + 0x244) != 0) {
        void* sub = (char*)this + 4;
        char r = ((FPC0)VTOBJ(sub)[0x28 / 4])(sub);
        if ((r & 1) != 0) {
            float f = 0.0f;
            void* sw = (char*)this + 0x250;
            if (*(int64_t*)sw != 0) {
                int64_t t = ((Callee*)sw)->i64();
                f = (float)t * *(float*)((char*)sw + 0x14);
            } else {
                void* q = (char*)this + 0x270;
                ((FV0)VTOBJ(q)[0x24 / 4])(q);
            }
            ((Callee*)sw)->f();
            if (f > g_c200)
                f = g_c10;
            int iv = SseTruncToInt(f);
            void* q = (char*)this + 0x270;
            ((void(__thiscall*)(void*, int, int))VTOBJ(q)[0x3c / 4])(q, iv, 0);
            ((FV0)VTOBJ(sub)[0x98 / 4])(sub);
            return true;
        }
    }
    return false;
}

// @ 0x007f55b0
void Obj::M55B0()
{    void* sub = (char*)this + 4;
    int r = ((FPI0)VTOBJ(sub)[0x28 / 4])(sub);
    struct Flag { bool v; } flag;
    if ((r & 1) != 0 && *(char*)((char*)this + 0x244) != 0)
        flag.v = true;
    else
        flag.v = false;
    ((void(__thiscall*)(void*, int, Flag))VTOBJ(sub)[0x7c / 4])(sub, 8, flag);}

// @ 0x007f55f0
bool Obj::M55F0(void* ev)
{
    if (*(int*)((char*)ev + 8) == 0x16) {
        void* v = *(void**)((char*)ev + 0x18);
        ((FV0)VTOBJ(this)[0x98 / 4])(this);
        void* sub = (char*)this + 4;
        void* p = ((FPR0)VTOBJ(sub)[0xa8 / 4])(sub);
        ((void(__thiscall*)(void*, void*, int, int))VTOBJ(p)[0x18 / 4])(p, v, 0, 0);
        return true;
    }
    if (*(int*)((char*)ev + 8) == 0xe && *(int*)((char*)ev + 0xc) == 1 &&
        ((*(uint32_t*)((char*)ev + 0x14) ^ *(uint32_t*)((char*)ev + 0x10)) & 1) != 0) {
        ((FV0)VTOBJ(this)[0x9c / 4])(this);
    }
    return ((Callee*)this)->b(ev);
}

// @ 0x007f5660
bool Obj::M5660(void* p)
{
    bool r = ((Callee*)this)->b(p);
    ((FV0)VTOBJ(this)[0x98 / 4])(this);
    return r;
}

// @ 0x007f5690
void Obj::M5690()
{
    ((SerStub*)this)->SerUpdate();
    ((FV0)VTOBJ(this)[0x98 / 4])(this);
    ((FV0)VTOBJ(this)[0x9c / 4])(this);
}

// @ 0x007f56c0
void Obj::M56C0()
{
    void* q = (char*)this + 0x270;
    ((FV0)VTOBJ(q)[0x24 / 4])(q);
}

// @ 0x007f56e0
float Obj::M56E0()
{
    float f = 0.0f;
    if (*(char*)((char*)this + 0x34) == 0) {
        int n = *(int*)((char*)this + 0x20);
        if (n != 0)
            f = (float)*(int*)((char*)this + 0x18) / (float)n;
    }
    return f;
}

// @ 0x007f5710
bool Obj::M5710(float v)
{    if (*(char*)((char*)this + 0x34) == 0) {
        int n = *(int*)((char*)this + 0x20);
        if (n != 0 && v >= g_c0 && g_c100 >= v) {
            float f = (float)(n - 1) * v;
            _ReadWriteBarrier();
            int idx = SseTruncToInt(f * g_c001p);
            void* sub = (char*)this - 4;
            return ((bool(__thiscall*)(void*, int))VTOBJ(sub)[0x14 / 4])(sub, idx);
        }
    }
    return false;
}

// @ 0x007f58e0
void Obj::M58E0()
{
    void* seq = (char*)this + 0x268;
    *(void**)((char*)this + 0) = &g_vt_01415298;
    *(void**)((char*)this + 4) = &g_vt_01415178;
    *(void**)((char*)this + 0x20c) = &g_vt_01415144;
    *(void**)((char*)this + 0x210) = &g_vt_0141513c;
    ((SeqStub*)seq)->DtorBody();
    void* p = *(void**)((char*)this + 0x248);
    if (p)
        ((FV0)VTOBJ(p)[4 / 4])(p);
    *(void**)((char*)this + 0x20c) = &g_vt_013eb938;
    ((BaseWinStub*)this)->FUN_00962740();
}

// @ 0x007f5990
bool Obj::M5990()
{
    IconShutdownView* view = (IconShutdownView*)this;
    IconReference* icon = view->mpIcon;
    if (icon) {
        view->mpIcon = 0;
        icon->Release();
    }
    if (view->mbSequenceActive) {
        view->mbSequenceActive = 0;
        view->mSequencer.mControl.ClearSequence();
        return ((WT*)this)->Shutdown();
    }
    return true;
}

// @ 0x007f59e0
bool Obj::M59E0(void* obj, int a2, int a3, int a4)
{
    if (obj == 0)
        return false;
    AnimatedIconGeometryView* view = (AnimatedIconGeometryView*)this;
    IconReference* icon = (IconReference*)obj;
    IconReference* old = view->mpIcon;
    if (icon != old) {
        icon->AddRef();
        view->mpIcon = icon;
        if (old)
            old->Release();
    }
    view->mnRows = a3;
    view->mnColumns = a2;
    view->mnFrameCount = a4;
    view->mnFrameWidth = 0;
    view->mnFrameHeight = 0;
    view->RefreshGeometry();
    return true;
}

// @ 0x007f5a60  (best-effort complete, not byte-exact)
bool Obj::M5A60(void* ctx)
{
    void* rc = ((Callee*)ctx)->p(0);
    void* spr = *(void**)((char*)this + 0x248);
    if (spr != 0 && *(int*)((char*)this + 0x240) != 0 && *(int*)((char*)this + 0x23c) != 0) {
        int cols = *(int*)((char*)this + 0x23c);
        int rows = *(int*)((char*)this + 0x240);
        int idx = *(int*)((char*)this + 0x228);
        float rem = (float)(idx % rows);
        float quot = (float)(idx / rows);
        float invRows = g_c1f / (float)rows;
        float invCols = g_c1f / (float)cols;
        struct UV { float a, b, c, d; } uv;
        uv.a = rem * invRows;
        uv.d = (quot + g_c1f) * invCols;
        uv.b = quot * invCols;
        uv.c = (rem + g_c1f) * invRows;
        struct Rect { float x, y, w, h; } r;
        r.x = 0.0f;
        r.y = 0.0f;
        r.w = *(float*)((char*)this + 0x90) - *(float*)((char*)this + 0x88);
        r.h = *(float*)((char*)this + 0x94) - *(float*)((char*)this + 0x8c);
        ((void(__thiscall*)(void*, void*, void*, void*))VTOBJ(rc)[0x58 / 4])(rc, &r, spr, &uv);
    } else {
        float w = *(float*)((char*)this + 0x90) - *(float*)((char*)this + 0x88);
        float h = *(float*)((char*)this + 0x94) - *(float*)((char*)this + 0x8c);
        ((void(__thiscall*)(void*, float, float, float, float))VTOBJ(rc)[0x38 / 4])(
            rc, 0.0f, 0.0f, w, h);
    }
    ((Callee*)ctx)->f();
    return true;
}

// @ 0x007f5bd0
bool Obj::M5BD0(void* out, int, int)
{
    *(float*)out = *(float*)((char*)this + 0xc);
    *(float*)((char*)out + 4) = *(float*)((char*)this + 0x10);
    return true;
}
struct AnimatedIconWinBase0 { virtual void v0(); };
struct AnimatedIconWinBase4 { virtual void v4(); };
struct AnimatedIconWindowBase : AnimatedIconWinBase0, AnimatedIconWinBase4 {
    char pad[0x204];
    AnimatedIconWindowBase();          // 0x00962a10
};
struct AnimatedIconSeqBase {
    virtual void vseq();
    AnimatedIconSeqBase() {}
};
struct AnimatedIconTimeBase {
    virtual void vtime();
    AnimatedIconTimeBase() {}
};
struct AnimatedIconPtr {
    void* mpObject;
    AnimatedIconPtr() : mpObject(0) {}
};
struct AnimatedIconStopwatch {
    char pad[0x18];
    AnimatedIconStopwatch(int units, bool start);   // 0x0093a560
};
struct AnimatedIconSequencer {
    char pad[0x60];
    AnimatedIconSequencer();                        // 0x00804e20
};

class cSPUIAnimatedIconWin : public AnimatedIconWindowBase,
                             public AnimatedIconSeqBase,
                             public AnimatedIconTimeBase {
public:
    float                 mfScale;          // +0x214
    int                   m218;             // +0x218
    int                   m21c;             // +0x21c
    int                   m220;             // +0x220
    int                   m224;             // +0x224
    int                   mnCurrentFrame;   // +0x228
    bool                  mbSequenceActive; // +0x22c
    int                   mnFrameCount;     // +0x230
    int                   mnFrameWidth;     // +0x234
    int                   mnFrameHeight;    // +0x238
    int                   mnColumns;        // +0x23c
    int                   mnRows;           // +0x240
    int                   m244;             // +0x244
    AnimatedIconPtr       mpIcon;           // +0x248
    int                   m24c;             // +0x24c
    AnimatedIconStopwatch mStopwatch;       // +0x250
    AnimatedIconSequencer mSequencer;       // +0x268

    virtual void v0();
    virtual void v4();
    virtual void vseq();
    virtual void vtime();

    cSPUIAnimatedIconWin();
};

// @ 0x007f5c20
cSPUIAnimatedIconWin::cSPUIAnimatedIconWin()
    : mfScale(1.0f)
    , m218(0)
    , m21c(0)
    , m220(1)
    , mnCurrentFrame(1)
    , mbSequenceActive(false)
    , mnFrameCount(0)
    , mnFrameWidth(0)
    , mnFrameHeight(0)
    , mnColumns(1)
    , mnRows(0)
    , mpIcon()
    , mStopwatch(4, false)
    , mSequencer()
{}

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

struct Obj_007fbe80 {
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
    virtual void Slot11();
};
// @ 0x007fbe80
void FUN_007fbe80(Obj_007fbe80* p)
{
    p->Slot11();
}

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

#define PV(n) virtual void pv##n();
struct V_007ff970 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
    virtual void F13(int a);                        // slot 13, offset 0x34
};

// @ 0x007ff970
// cdecl: reads the object from the first argument and tail-performs its vtable call
// at slot 13 (offset 0x34) with the second argument as the only stack argument.
void FUN_007ff970(V_007ff970* p, int a)
{
    p->F13(a);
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
