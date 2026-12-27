// src/game/SPAudio/SPAudioSound.cpp -- migrated from slice(s) s00a41c40, s00a40cd0 by tools/migrate/rewrite.py
// Object file: SPAudio/SPAudioSound.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/Audio/Sound.h"
#include "EA/Variant.h"
#include "SP/Audio/cAudioPreferences.h"
#include <math.h>

// ---- items of slice s00a40cd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define VP virtual void CAT(pad_, __COUNTER__)();
#define VP4  VP VP VP VP
#define VP8  VP4 VP4
#define VP16 VP8 VP8
namespace EA {
namespace Audio {
}} struct Sound2 {
    bool ConfigureSound();                                       // 0x00a20060
    void TickInternal(int a, float b, int c);                    // 0x00a1c710
    // bodies in SPAudio/AudioSound.cpp
    unsigned char Is3DFlag();                                    // 0x00a1af50
    int TickInternalImpl(int unused, float dt, bool force);      // 0x00a1c710
    void CommitAllPropertiesImpl();                              // 0x00a1d080
    void SetPropertyInternalImpl(unsigned int key, float value, bool dummy);  // 0x00a1d9c0
    virtual bool Init();                                         // 0x00a1b730
    virtual bool Start(double time);                             // 0x00a1b8a0
    virtual bool Stop(int reason, bool force);                   // 0x00a1bba0
    char Check_ef6410();                                         // 0x00ef6410
    void Dtor_8dde10();                                          // 0x008dde10
}; namespace EA { namespace Audio { using ::Sound2;
}
}
namespace EA {
namespace Audio {
struct ResponseCurve_s00a4_0cd0 {
};
}
}
namespace SP {
namespace Audio {
extern "C" int* SPGetSystem() throw(...);                              // 0x00a421f0
}
}
namespace SP {
namespace Audio {
struct SubObj {
    VP VP VP
    virtual void Slot3(unsigned a, int b, int c);      // +0x0c
};
}
}
namespace SP {
namespace Audio {
class cSound { public:
    VP VP VP VP VP VP VP
    virtual char Slot7(int a, int b, float c, int d);  // +0x1c
    virtual char Slot8(int a, int b);                  // +0x20
    VP16 VP4 VP VP VP                                  // slots 9..31
    virtual void Slot32(int a, int b);                 // +0x80

    bool Init();                                       // 0x00a419a0
    bool Start(double v);                              // 0x00a419c0
    void StopThunk(int a, char flags);                 // 0x00a41a00
    void SetPropertyInternal(int key, float value, int arg);   // 0x00a41a20
    void TickInternal(int a, float b, int c);          // 0x00a41a70
    unsigned char ConfigureSound();                    // 0x00a41b60
};
}
}
namespace SP {
namespace Audio {
struct cPropertySet {
    VP VP VP VP VP VP
    virtual bool Has(unsigned key);                    // +0x18
    VP VP
    virtual void Set(unsigned key, void* out);         // +0x24
};
}
}
// ---- items of slice s00a40cd0 end

// ---- items of slice s00a41c40 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float kOne = 1.0f;        // 0x01485720
extern const float kZero;       // 0x01485378
extern char gEmptyString16[];   // 0x01667bac
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void* operator new(unsigned int);
void operator delete(void*);
void operator delete[](void*);
namespace EA {
namespace Audio {
class ResponseCurve_s00a4_1c40
{
public:
    ResponseCurve_s00a4_1c40();                                        // 0x00a1aa50
    ~ResponseCurve_s00a4_1c40() throw();
    float GetOutputValue(float value) const;                // 0x00a1a110

    void* mpData;               // +0x00
    char mPad_04[0x0c];         // +0x04
    void* mpAllocation;         // +0x10
    char mPad_14[0x350];        // +0x14  (sizeof == 0x364)
};
}
}
namespace EA {
namespace Audio {
inline ResponseCurve_s00a4_1c40::~ResponseCurve_s00a4_1c40() throw()
{
    if (mpData && mpData != mpAllocation)
        operator delete(mpData);
}
}
}
namespace EA {
namespace Audio {
class Sound_s00a4_1c40
{
public:
    Sound_s00a4_1c40();                                                // 0x00a1fbb0
    virtual ~Sound_s00a4_1c40();                                       // 0x00a1f4d0
    void CommitAllProperties();                             // 0x00a1d080
};
}
}
struct TeString
{
    const void* mpBegin;        // +0x00
    const void* mpEnd;          // +0x04
    const void* mpCapacity;     // +0x08

    TeString()
        : mpBegin(gEmptyString16),
          mpEnd(gEmptyString16),
          mpCapacity((char*)gEmptyString16 + 1)
    {
    }
    ~TeString() throw();
};
inline TeString::~TeString() throw()
{
    if ((const char*)mpCapacity - (const char*)mpBegin > 1 && mpBegin)
        operator delete((void*)mpBegin);
}
namespace SP {
namespace Audio {
struct __declspec(novtable) CurveSource
{
    VP VP VP
    virtual void Slot0c(unsigned int id, float value, int flag);   // +0x0c
    virtual bool Slot10(unsigned int id, float* pOut);             // +0x10
};
}
}
namespace SP {
namespace Audio {
struct __declspec(novtable) ThirdBase
{
    VP VP
};
}
}
namespace SP {
namespace Audio {
class cSound_s00a4_1c40 : public EA::Audio::Sound_s00a4_1c40, public CurveSource, public ThirdBase
{
public:
    static void* operator new(unsigned int size);           // 0x00a41cc0

    cSound_s00a4_1c40();
    ~cSound_s00a4_1c40();

    float ComputeGainAttenuation(float a, float b, float c, float d, float e);  // 0x00a41c40
    void CommitAllProperties();                             // 0x00a41d30

    char mPad_0c[0x44 - 0x0c];      // +0x0c
    void* mpObj44;                  // +0x44
    char mPad_48[0xce4 - 0x48];     // +0x48
    unsigned int mFlags;            // +0xce4
    char mPad_ce8[0x1e10 - 0xce8];  // +0xce8
    EA::Audio::ResponseCurve_s00a4_1c40 mCurve1e10;    // +0x1e10
    EA::Audio::ResponseCurve_s00a4_1c40 mCurve2174;    // +0x2174
    EA::Audio::ResponseCurve_s00a4_1c40 mCurve24d8;    // +0x24d8
    EA::Audio::ResponseCurve_s00a4_1c40 mCurve283c;    // +0x283c
    int mStartContext;              // +0x2ba0
    bool mb2ba4;                    // +0x2ba4
    bool mb2ba5;                    // +0x2ba5
    TeString mName;                 // +0x2ba8
    int mPad_2bb4;                  // +0x2bb4  (sizeof == 0x2bb8)
};
}
}
using SP::Audio::cSound_s00a4_1c40;
class Obj44
{
public:
    VP8 VP VP VP
    virtual void Slot2c(unsigned int id, float value, int flag);   // +0x2c
};
// ---- items of slice s00a41c40 end

// @ 0x00a419a0
bool SP::Audio::cSound::Init()
{
    *(int*)((char*)this + 0x1dec) = 6;
    if (((EA::Audio::Sound2*)this)->Sound2::Init()) return true;
    return false;
}

// @ 0x00a419c0
bool SP::Audio::cSound::Start(double v)
{
    int* s = SP::Audio::SPGetSystem();
    int id = ((int(__thiscall*)(int*))(*((int**)s))[0x210 / 4])(s);
    *(int*)((char*)this + 0x2ba0) = id;
    if (((EA::Audio::Sound2*)this)->Sound2::Start(v)) return true;
    return false;
}

// @ 0x00a41a00
void SP::Audio::cSound::StopThunk(int a, char flags)
{
    if (flags && *(char*)((char*)this + 0x2ba5)) flags = 0;
    ((EA::Audio::Sound2*)this)->Sound2::Stop(a, reinterpret_cast<bool&>(flags));
}

// @ 0x00a41a20
void SP::Audio::cSound::SetPropertyInternal(int key, float value, int arg)
{
    if (key != 0x771119f4) {
        ((EA::Audio::Sound2*)this)->SetPropertyInternalImpl(key, value, reinterpret_cast<bool&>(arg));
        return;
    }
    *(unsigned char*)((char*)this + 0x2ba4) = (unsigned char)(value != 0.0f);
}

struct il2c_vc0_s00a41a70 {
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
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90(); virtual void s91(); virtual void s92(); virtual void s93(); virtual void s94();
    virtual void s95(); virtual void s96(); virtual void s97(); virtual void s98(); virtual void s99();
    virtual void s100(); virtual void s101(); virtual void s102(); virtual void s103(); virtual void s104();
    virtual void s105(); virtual void s106(); virtual void s107(); virtual void s108(); virtual void s109();
    virtual void s110(); virtual void s111(); virtual void s112(); virtual void s113(); virtual void s114();
    virtual void s115(); virtual void s116(); virtual void s117(); virtual void s118(); virtual void s119();
    virtual void s120(); virtual void s121(); virtual void s122(); virtual void s123(); virtual void s124();
    virtual void s125(); virtual void s126(); virtual void s127(); virtual void s128(); virtual void s129();
    virtual void s130(); virtual void s131();
    virtual int s132();
};
struct il2c_vc1_s00a41a70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int);
};
struct il2c_vc2_s00a41a70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7(int, int, float, int);
};
struct il2c_vc3_s00a41a70 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, float, int);
};
struct il2c_vc4_s00a41a70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual int s32(int, int);
};
struct il2c_vc5_s00a41a70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int);
};
struct il2c_vc6_s00a41a70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7(int, int, float, int);
};


struct C_00ef6410_s00a41a70 { int FUN_00ef6410(); };
// @ 0x00a41a70
void SP::Audio::cSound::TickInternal(int a, float b, int c)
{
    int t1003 = (int)this;
    (((Sound2*)this)->*reinterpret_cast<void (Sound2::*)(float, float, unsigned int)>(&Sound2::TickInternalImpl))((float)((float)((*(float*)&a))), (float)((float)b), c);
    int t1008 = (int)((Sound2*)t1003)->Is3DFlag();
    if ((unsigned char)t1008 != (unsigned char)0) {
        if (((int)((il2c_vc0_s00a41a70*)(int)SPGetSystem())->s132()) != *(int*)((char*)t1003 + 11168)) {
            if (*(unsigned char*)((char*)t1003 + 11172) == 0) {
                if ((unsigned char)((int)((C_00ef6410_s00a41a70*)t1003)->FUN_00ef6410()) != (unsigned char)0) {
                    t1008 = (int)((il2c_vc1_s00a41a70*)t1003)->s8(5, 0);
                    if ((unsigned char)t1008 != (unsigned char)0) {
                        return;
                    }
                    ((il2c_vc2_s00a41a70*)t1003)->s7(1, 5, (float)((float)0), 1);
                    return;
                }
                ((il2c_vc3_s00a41a70*)((t1003 + 4)))->s3(635371784, (float)((float)0), 1);
                ((il2c_vc4_s00a41a70*)t1003)->s32(3, 1);
                return;
            }
        }
        t1008 = (int)((C_00ef6410_s00a41a70*)t1003)->FUN_00ef6410();
        if ((unsigned char)t1008 != (unsigned char)0) {
            t1008 = (int)((il2c_vc5_s00a41a70*)t1003)->s8(5, 0);
            if ((unsigned char)t1008 != (unsigned char)0) {
                t1008 = (int)((il2c_vc6_s00a41a70*)t1003)->s7(0, 5, (float)((float)(-1.0f)), 1);
            }
        }
    }
}

// @ 0x00a41b60
unsigned char SP::Audio::cSound::ConfigureSound()
{
    if (!((EA::Audio::Sound2*)this)->ConfigureSound()) return 0;
    char* ps = (char*)this + 0xe4;
    ((SP::Audio::cPropertySet*)ps)->Set(0x771119f4, (char*)this + 0x2ba4);
    ((SP::Audio::cPropertySet*)ps)->Set(0x6dbb22a, (char*)this + 0x2ba5);
    if (((SP::Audio::cPropertySet*)ps)->Has(0x64b25f16)) {
        ((EA::Audio::ResponseCurve*)((char*)this + 0x1e10))->InitFromConfiguration((EA::Audio::IConfiguration*)ps, 0x64b25f16);
        *(int*)((char*)this + 0xce4) |= 0x80000;
    }
    if (((SP::Audio::cPropertySet*)ps)->Has(0xbc2614d9)) {
        ((EA::Audio::ResponseCurve*)((char*)this + 0x24d8))->InitFromConfiguration((EA::Audio::IConfiguration*)ps, 0xbc2614d9);
        *(int*)((char*)this + 0xce4) |= 0x100000;
    }
    if (((SP::Audio::cPropertySet*)ps)->Has(0xf70e571c)) {
        ((EA::Audio::ResponseCurve*)((char*)this + 0x283c))->InitFromConfiguration((EA::Audio::IConfiguration*)ps, 0xf70e571c);
        *(int*)((char*)this + 0xce4) |= 0x200000;
    }
    ((EA::Audio::ResponseCurve*)((char*)this + 0x2174))->InitFromConfiguration((EA::Audio::IConfiguration*)ps, 0x1e4db1eb);
    return 1;
}

// @ 0x00a41c40
float SP::Audio::cSound_s00a4_1c40::ComputeGainAttenuation(float a, float b, float c, float d, float e)
{
    float t;
    if (e != kOne)
        t = (kOne / e) * a;
    else
        t = a;
    if (c > t || b == kZero)
        return 1.0f;
    if (t > d)
        return 0.0f;
    return ((EA::Audio::ResponseCurve*)&mCurve2174)->GetOutputValue((t - c) / (d - c));
}

// @ 0x00a41d30
void SP::Audio::cSound_s00a4_1c40::CommitAllProperties()
{
    ((EA::Audio::Sound2*)this)->CommitAllPropertiesImpl();
    if (mFlags & 0x80000) {
        float v;
        if (((CurveSource*)this)->Slot10(0x39f9e0f, &v)) {
            float out = ((EA::Audio::ResponseCurve*)&mCurve1e10)->GetOutputValue(v);
            ((Obj44*)mpObj44)->Slot2c(0x82beafe0, out, 1);
        }
    }
    float v2;
    if (((CurveSource*)this)->Slot10(0x39fb000, &v2)) {
        if (mFlags & 0x100000) {
            float out = ((EA::Audio::ResponseCurve*)&mCurve24d8)->GetOutputValue(v2);
            ((CurveSource*)this)->Slot0c(0x71bc3009, out, 1);
        }
        if (mFlags & 0x200000) {
            float out = ((EA::Audio::ResponseCurve*)&mCurve283c)->GetOutputValue(v2);
            ((CurveSource*)this)->Slot0c(0x25df0108, out, 1);
        }
    }
}
