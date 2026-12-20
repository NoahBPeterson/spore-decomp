// Functions near 0x00a50000 whose own source file is not known yet.
// Moved from match/slices/s00a52080, s00a52840, s00a52ff0, s00a53f90 and s00a550e0.
#include "types.h"
#include <math.h>

// ---- acoustics/control/group externals (slice s00a52080) ----
// Stand-in name: the real EA::Audio::Eapd::t_symbol in EapdClass.h has a
// different member layout, so keep the slice's name-at-+0 / thing-at-+4 view.
struct t_symbol_s52080 { const char* s_name; int s_thing; };   // 8 bytes

namespace EA { namespace Audio { namespace Eapd {
void* __cdecl pd_new(void* cls);                         // 0xa49390
void  __cdecl pd_free(void* obj);                        // 0xa493d0
void* __cdecl outlet_new(void* obj, ::t_symbol_s52080 s); // 0xa49d30; by-value symbol
void* __cdecl canvas_getcurrentinstance();               // 0xa4a450
void* __cdecl GetVoiceManager();                         // 0xa67d00
}}}

struct VoiceManager {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4();
  virtual char Add(int sym, int a, void* out);   // +0x14
  virtual void S18(int o, int a, int b, int c, int d);  // +0x18
  virtual void S19(int o, int a, int b);                // +0x1c
};

extern void* spMtofClass;          // 0x167550c
extern void* spFtomClass;          // 0x1675500
extern void* spRmstodbClass;       // 0x1675510
extern void* spPowtodbClass;       // 0x1675504
extern void* spDbtopowClass;       // 0x1675514
extern void* spDbtormsClass;       // 0x1675508
extern void* spGroupClass;         // 0x1675520
extern ::t_symbol_s52080 gFloatSymbol;   // 0x16758c4
extern ::t_symbol_s52080 gEmptySymbol;   // 0x167589c
extern int gOutletCount;                 // 0x167545c

// @ 0x00a52080
void* __cdecl FUN_00a52080()
{
  void* p = EA::Audio::Eapd::pd_new(spMtofClass);
  if (p)
    EA::Audio::Eapd::outlet_new(p, gFloatSymbol);
  return p;
}

// @ 0x00a52170
void* __cdecl FUN_00a52170()
{
  void* p = EA::Audio::Eapd::pd_new(spFtomClass);
  if (p)
    EA::Audio::Eapd::outlet_new(p, gFloatSymbol);
  return p;
}

// @ 0x00a52230
void* __cdecl FUN_00a52230()
{
  void* p = EA::Audio::Eapd::pd_new(spRmstodbClass);
  if (p)
    EA::Audio::Eapd::outlet_new(p, gFloatSymbol);
  return p;
}

// @ 0x00a522f0
void* __cdecl FUN_00a522f0()
{
  void* p = EA::Audio::Eapd::pd_new(spPowtodbClass);
  if (p)
    EA::Audio::Eapd::outlet_new(p, gFloatSymbol);
  return p;
}

// @ 0x00a523b0
void* __cdecl FUN_00a523b0()
{
  void* p = EA::Audio::Eapd::pd_new(spDbtopowClass);
  if (p)
    EA::Audio::Eapd::outlet_new(p, gFloatSymbol);
  return p;
}

// @ 0x00a52490
void* __cdecl FUN_00a52490()
{
  void* p = EA::Audio::Eapd::pd_new(spDbtormsClass);
  if (p)
    EA::Audio::Eapd::outlet_new(p, gFloatSymbol);
  return p;
}

// @ 0x00a52780
void __cdecl FUN_00a52780(char* obj)
{
  if (*(int*)(obj + 0x28) != (int)gEmptySymbol.s_name) {
    int r = ((VoiceManager*)EA::Audio::Eapd::GetVoiceManager())
              ->Add(*(int*)(obj + 0x28), *(int*)(obj + 0x2c), obj + 0x30);
    obj[0x34] = (char)r;
  }
}

// @ 0x00a527b0
void __cdecl FUN_00a527b0(char* obj, int sym, int a)
{
  obj[0x34] = 0;
  *(int*)(obj + 0x28) = sym;
  *(int*)(obj + 0x2c) = a;
  if (sym != (int)gEmptySymbol.s_name) {
    int r = ((VoiceManager*)EA::Audio::Eapd::GetVoiceManager())
              ->Add(*(int*)(obj + 0x28), *(int*)(obj + 0x2c), obj + 0x30);
    obj[0x34] = (char)r;
  }
}

// ---- lifted control "anything" method (slice s00a52840) ----
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int, int, int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int, int, int, float);
};
extern "C" int __cdecl FUN_00a67d00(...);

// @ 0x00a52840
extern "C" void __cdecl FUN_00a52840(int a4, int a8, int a12, int a16, int a20)
{
    int t1001;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1024;
    int t1027;
    int t1028;
    if ((int)(a16) == (int)1) {
        t1001 = (int)((int)(a4));
        if ((unsigned char)*(unsigned char*)((char*)(t1001) + 52) != (unsigned char)0) {
            t1003 = (int)FUN_00a67d00();
            t1006 = (int)((int)(a20));
            t1007 = (int)(t1003);
            t1008 = (int)(*(int*)((char*)(t1006)));
            switch ((unsigned int)(t1008)) {
              case 2:
                t1014 = (int)(*(int*)((char*)(t1006) + 8));
                t1015 = (int)(*(int*)((char*)(t1006) + 4));
                t1016 = (int)((int)(a12));
                t1017 = (int)((int)(a8));
                t1018 = (int)(*(int*)((char*)(t1001) + 48));
                ((il2c_vc0*)(t1007))->s6((int)(t1018), (int)(t1017), (int)(t1016), (int)(t1015), (int)(t1014));
                return;
              case 1:
                t1024 = (int)((int)(a12));
                t1027 = (int)((int)(a8));
                t1028 = (int)(*(int*)((char*)(t1001) + 48));
                ((il2c_vc1*)(t1007))->s7((int)(t1028), (int)(t1027), (int)(t1024), (float)(*(float*)((char*)(t1006) + 4)));
            }
        }
    }
    return;
}

// ---- group externals (slice s00a52080) ----
struct CanvasInstance { int FUN_00a65360(int a, int b, int argc, int* argv); };   // 0x00a65360

// @ 0x00a529e0
void* __cdecl FUN_00a529e0(int a, int b, int argc, int* argv)
{
  void* inst = EA::Audio::Eapd::canvas_getcurrentinstance();
  if (argc < 1 || *argv != 2)
    return 0;
  int v1 = argv[1];
  int v2 = argv[2];
  char* p = (char*)EA::Audio::Eapd::pd_new(spGroupClass);
  if (!p)
    return 0;
  void* out = EA::Audio::Eapd::outlet_new(p, gFloatSymbol);
  *(void**)(p + 0x28) = out;
  *(int*)(p + 0x2c) = v1;
  *(int*)(p + 0x30) = v2;
  int g = ((CanvasInstance*)inst)->FUN_00a65360(v1, v2, argc - 1, argv + 3);
  *(int*)(p + 0x34) = g;
  *(void**)(p + 0x38) = inst;
  if (*(int*)(p + 0x28) != 0 && g != 0)
    return p;
  EA::Audio::Eapd::pd_free(p);
  return 0;
}

// ---- GroupHelp::Init (slice s00a52080) ----
struct GroupHelp { int v0, v1, v2, dummy, v10, v14;
  void* __thiscall Init(int b);
};

// @ 0x00a52f70
void* __thiscall GroupHelp::Init(int b)
{
  extern const char g_1454fac[];  // Group helper table
  const int value = *(int*)(b + 4);
  v0 = 0;
  v1 = 0;
  v2 = 0;
  dummy = (int)g_1454fac;
  v10 = value;
  v14 = (int)"EAPd/Group";
  return this;
}

// ---- ValueSet::SetValue (slice s00a52ff0) ----
namespace port_00a53e60 {
struct Value {
    int mnType;
    union {
        int   mnValue;
        float mfValue;
    };
    int mnValue2;
};
struct Sink {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual bool SetRange(int hTarget, unsigned nKey, int nIndex, int nFirst, int nLast) = 0;  // +0x18
    virtual bool SetFloat(int hTarget, unsigned nKey, int nIndex, float fValue) = 0;           // +0x1c
};
struct Owner {
    int mnData00[2];
    int mnHandle;                       // +0x08
};
struct ValueMap {
    int      mnHash;
    void*    mpBucketArray;
    unsigned mnBucketCount;
    unsigned mnElementCount;
    Value& operator[](const unsigned& key);                         // 0x00a53c20
};
void __cdecl FormatValue(const Value& value, char* pText, unsigned nSize);  // 0x00a469b0
struct ValueSet {
    int      mnData00;
    Owner*   mpOwner;                   // +0x04
    char     mPad08[0x30];
    ValueMap mValues;                   // +0x38
    char     mPad48[0x44];
    unsigned mnTargets;                 // +0x8c
    int      mnData90;
    unsigned mnMaxValues;               // +0x94
    Sink*    mpSink;                    // +0x98
    char     mPad9c[0xd];
    bool     mbForward;                 // +0xa9
    void Update();                                                  // 0x00a53860
    void SetValue(unsigned nKey, int nIndex, const Value& value);
};

// @ 0x00a53e60
void ValueSet::SetValue(unsigned nKey, int nIndex, const Value& value)
{
    Update();
    if (mbForward && mnTargets > 0) {
        const int hTarget = mpOwner->mnHandle;
        bool bDone = false;
        switch (value.mnType) {
        case 1:
            bDone = mpSink->SetFloat(hTarget, nKey, nIndex, value.mfValue);
            break;
        case 2:
            bDone = mpSink->SetRange(hTarget, nKey, nIndex, value.mnValue, value.mnValue2);
            break;
        }
        if (bDone) {
            if (mValues.mnElementCount < mnMaxValues)
                mValues[nKey] = value;
        }
        else {
            char text[1000];
            FormatValue(value, text, sizeof(text));
        }
    }
    else
        mValues[nKey] = value;
}
}  // namespace port_00a53e60

// ---- play object + arithmetic float atom classes (slice s00a53f90) ----
namespace port_00a53f90 {
struct t_play_a53f90 {              // size 0xec
    char  pad28[0x28];
    char  play[0xb8];               // +0x28
    void* pUpdateCallback;          // +0xe0
};
struct PlayUpdateManager { void RemoveCallback(void* fn); };  // 0xa644e0 __thiscall
struct PlayDtorStub { void Destroy(); };                      // 0xa53b20 __thiscall
struct Play_a53f90 { void Dolist(unsigned selHash, const char* selName, void* argv); }; // 0xa53e60
void* Play_GetUpdateManager();                                // 0xa67ce0
void  AtomsToString(int argc, void* argv, char* buf, unsigned n); // 0xa46bc0

// @ 0x00a53f90
void play_free(t_play_a53f90* x)
{
    PlayUpdateManager* mgr = (PlayUpdateManager*)Play_GetUpdateManager();
    if (x->pUpdateCallback)
        mgr->RemoveCallback(x->pUpdateCallback);
    ((PlayDtorStub*)&x->play)->Destroy();
}

// @ 0x00a53fc0
void play_anything(t_play_a53f90* x, uint32_t selHash, const char* selName, int argc, void* argv)
{
    char buf[1000];
    if (argc == 1)
        ((Play_a53f90*)((char*)x + 0x28))->Dolist(selHash, selName, argv);
    else
        AtomsToString(argc, argv, buf, 1000);
}

struct FAtomConnect {
    FAtomConnect* mpNext;    // +0x00
    void*         mpTo;      // +0x04
};
struct FAtomOutlet {
    void*         mpOwner;       // +0x00
    void*         mpNext;        // +0x04
    FAtomConnect* mpConnections; // +0x08
};
struct FAtom {
    uint32_t     mGobj[2];   // +0x00
    uint32_t     mBinbuf;    // +0x08
    FAtomOutlet* mpOutlet;   // +0x0c
    uint32_t     pad10[6];   // +0x10
    float        mF1;        // +0x28
    float        mF2;        // +0x2c
};
void outlet_float(void* outlet, float f);                 // 0xa49570

static __forceinline void Broadcast(FAtom* x, float f)
{
    FAtomOutlet* outlet = x->mpOutlet;
    if (++::gOutletCount < 1000) {
        for (FAtomConnect* oc = outlet->mpConnections; oc != 0; oc = oc->mpNext)
            outlet_float(oc->mpTo, f);
    }
    --::gOutletCount;
}

// @ 0x00a54890
void add_bang(FAtom* x)
{
    Broadcast(x, x->mF1 + x->mF2);
}

// @ 0x00a548f0
void add_float(FAtom* x, float f)
{
    float v = x->mF2;
    x->mF1 = f;
    float r = v + f;
    Broadcast(x, r);
}

// @ 0x00a549b0
void sub_bang(FAtom* x)
{
    Broadcast(x, x->mF1 - x->mF2);
}

// @ 0x00a54a10
void sub_float(FAtom* x, float f)
{
    x->mF1 = f;
    Broadcast(x, f - x->mF2);
}

// @ 0x00a54ad0
void mul_bang(FAtom* x)
{
    Broadcast(x, x->mF1 * x->mF2);
}

// @ 0x00a54b30
void mul_float(FAtom* x, float f)
{
    float v = x->mF2;
    x->mF1 = f;
    float r = v * f;
    Broadcast(x, r);
}

// @ 0x00a54bf0
void div_bang(FAtom* x)
{
    float d = x->mF2;
    float f;
    if (d != 0.0f)
        f = x->mF1 / d;
    else
        f = 0.0f;
    Broadcast(x, f);
}

// @ 0x00a54c60
void div_float(FAtom* x, float f)
{
    float d = x->mF2;
    x->mF1 = f;
    if (d != 0.0f)
        f = f / d;
    else
        f = 0.0f;
    Broadcast(x, f);
}

// @ 0x00a54d30
void pow_bang(FAtom* x)
{
    float f;
    if (x->mF1 > 0.0f)
        f = (float)pow((double)x->mF1, (double)x->mF2);
    else
        f = 0.0f;
    Broadcast(x, f);
}

// @ 0x00a54db0
void pow_float(FAtom* x, float f)
{
    float d = x->mF2;
    x->mF1 = f;
    if (f > 0.0f)
        f = (float)pow((double)f, (double)d);
    else
        f = 0.0f;
    Broadcast(x, f);
}

// @ 0x00a54e80
void max_bang(FAtom* x)
{
    float f;
    if (x->mF1 > x->mF2)
        f = x->mF1;
    else
        f = x->mF2;
    Broadcast(x, f);
}

// @ 0x00a54ef0
void max_float(FAtom* x, float f)
{
    x->mF1 = f;
    float r;
    if (f > x->mF2)
        r = f;
    else
        r = x->mF2;
    Broadcast(x, r);
}

// @ 0x00a54fb0
void min_bang(FAtom* x)
{
    float f;
    if (x->mF1 < x->mF2)
        f = x->mF1;
    else
        f = x->mF2;
    Broadcast(x, f);
}

// @ 0x00a55020
void min_float(FAtom* x, float f)
{
    x->mF1 = f;
    float r;
    if (f < x->mF2)
        r = f;
    else
        r = x->mF2;
    Broadcast(x, r);
}
}  // namespace port_00a53f90

// ---- float outlet scalar-node family (slice s00a550e0) ----
namespace port_00a550e0 {
struct tOutNode {
    void*         mpVtbl;                     // +0x00
    void*         mPad04;                     // +0x04
    void*         mPad08;                     // +0x08
    void*         mpOutlets;                  // +0x0c  -> binder
    unsigned char pad_10[0x18];               // +0x10..+0x27
    float         mValue;                     // +0x28
    float         mOperand;                   // +0x2c
};
struct Outlet { Outlet* mpNext; int mIndex; };
void outlet_float(void* o, float f);          // 0x00a49570

static __forceinline void nodeBroadcast(tOutNode* n, float f)
{
    void* binder = n->mpOutlets;
    ++::gOutletCount;
    if (::gOutletCount < 1000) {
        for (Outlet* o = *(Outlet**)((char*)binder + 8); o; o = o->mpNext)
            outlet_float((void*)o->mIndex, f);
    }
    --::gOutletCount;
}

// @ 0x00a550e0
void __cdecl getEq(tOutNode* n)   { nodeBroadcast(n, (float)(n->mValue == n->mOperand)); }

// @ 0x00a55150
void __cdecl setEq(tOutNode* n, float v)
{
    float rhs = n->mOperand;
    n->mValue = v;
    nodeBroadcast(n, (float)(v == rhs));
}
}  // namespace port_00a550e0
