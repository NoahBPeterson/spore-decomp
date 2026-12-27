// Functions near 0x00ebfad0 whose own source file is not known yet.
extern "C" char g_13eb95c[];
extern "C" char g_13eecd8[];
extern "C" char g_13eeda0[];
extern "C" char g_1485378[];
extern "C" char g_14853bc[];
extern "C" char g_1488900[];
extern "C" char g_1488f74[];
extern "C" char g_1488f98[];
extern "C" char g_1488fa4[];
extern "C" char g_1601760[];

#include <string.h>
#include <stddef.h>
#include <math.h>
#include "SPGonzago/CreatureBase_s00c0_45a0.h"
#include "nSPBehaviorTree/Stimuli.h"

typedef unsigned int   uint32;
typedef unsigned char  uint8;
typedef unsigned short uint16;

struct ExtApi {
    int  __thiscall i0();                          // 0x00c04750
    int  __thiscall i1();                          // 0x00c04790
    char __thiscall c0();                          // 0x00c0c0e0 Flag388
    char __thiscall c1(int v);                     // 0x00c0e070
    char* __thiscall i3();                         // 0x00c0e370
    char __thiscall c2(int v);                     // 0x00c0e0c0
    int  __thiscall i4();                          // 0x00c0f780
    int  __thiscall i5();                          // 0x00c7d070 vector accessor
    int  __thiscall i6();                          // 0x00c7d080
    int  __thiscall i7(int a, int b);              // 0x00bc96a0 PlayIdleAnimation
    int  __thiscall i8(int a, int b, float c, int d); // 0x00bc97f0
    int  __thiscall i9(int a, int b);              // 0x00bc98f0 ClearAll
    int  __thiscall iA();                          // 0x00e31100 GetPriority
    char __thiscall iB();                          // 0x00c42e20 IsNearGoal
    int  __thiscall iC();                          // 0x00c2e4e0 SetSerializer
    void __thiscall v0(unsigned v);                // 0x00811ad0 Shutdown
    char __thiscall c3(char v);                    // 0x00810590 SetVisibility
    void __thiscall v1(int noun);                  // 0x00b225d0 RemoveNoun
    int  __thiscall iD();                          // 0x00b1fdb0 GetAvatar
    int  __thiscall iE();                          // 0x00b18530 cGameData
    int  __thiscall iF(int src, float a, float b); // 0x00f30cc0
    int  __thiscall iG();                          // 0x00f30bc0 SimSingleton ctor
    void __thiscall v2();                          // 0x00d997e0 stimuli GetAny
    int  __thiscall iH();                          // 0x00c04590
    int  __thiscall iI(int* key);                  // 0x00b72230 hash step
    void __thiscall v3();                          // 0x00b720e0 hash close
    int  __thiscall rnd(int n);                    // 0x00a68fb0 RandomUint32Uniform
};
struct CSPCreatureBase {
    int  __thiscall PlayAnim(int a, int b, int c);       // 0x00c12190
    int  __thiscall InterruptAnim(int a, int b, int c);  // 0x00c12310
    char __thiscall AnimFinished(int a);                 // 0x00c12400
};
#define EXT(p)      (*(ExtApi*)(p))
#define CREATURE(p) (*(CSPCreatureBase*)(p))

extern "C" void  FUN_00f47380(void* p);               // operator delete
extern "C" void* FUN_00f473a0(int n, const char* tag, int a, int b, const char* f, int d);
extern "C" int   FUN_00a68fb0(int o, int n);          // RandomUint32Uniform
struct VecBool;                                        // eastl vector<bool> (3 ptrs)
extern "C" int   FUN_00b3d300(void);                  // SP::NounManager
extern "C" int   FUN_00d99a10(int o);                 // 0x00d99a10
extern "C" int   FUN_00d998f0(int o);                 // 0x00d998f0
extern "C" int   FUN_00f5f5b0(int o, int a, void* b);  // eastl vector copy
extern "C" void  FUN_00f5ee00(void* p);                // eastl free

static int g_pSimSingleton;                            // 0x0168d824
static int g_SimSingletonCtor(int p) { return EXT(p).iG(); }

static float* const g_pZero   = (float*)g_1485378;
static float* const g_p3      = (float*)g_13eb95c;
static float* const g_pBig    = (float*)g_1488900;
static float* const g_pDist2  = (float*)0x01486110;
static float* const g_p8      = (float*)g_13eeda0;
static float* const g_pDist1  = (float*)g_14853bc;
static float* const g_pSmall  = (float*)g_13eecd8;

struct DeciderState {
    int    tag;      // +0x00
    int    pad04;    // +0x04
    int    pad08;    // +0x08
    char   active;   // +0x0c
    char   pad0d[3];
    int    stage;    // +0x10  (1 == "start" stage)
    int    anim;     // +0x14
};

struct AnimState {
    int tag;   // +0x00
    int anim;  // +0x04
};

struct LayoutElem {
    char pad00[0x14];
    int  beg;   // +0x14
    int  end;   // +0x18
    char pad1c[0x0c];
    int  sub;   // +0x28 cSPUILayout*
};

struct VecBool {
    int b, e, c;
    void __thiscall swap(VecBool* other);   // 0x00ebf480
};

void FUN_00ebfad0(void);

void FUN_00ebfc20(void);

extern "C" int g_1488908[133][3];
int FUN_00ebfd50(int obj, int def);

// @ 0x00ebfdc0
extern "C" int FUN_00ebfdc0(int obj) throw(...)
{
    switch (((::CreatureBase_s00c0_45a0*)&EXT(obj))->Sub47d0()) {
    case 1:  return 0x7c7c136;
    case 2:  return 0x7c7bb42;
    case 3:  return 0x7c7bb42;
    case 4:  return 0x7c7b779;
    case 5:  return 0x7c7b779;
    default: return 0x7c7bb42;
    }
}

float FUN_00ebfe00(int obj, int a, int b, uint32 flags);

float FUN_00ebfe60(int o);

float FUN_00ebfe90(int o);

extern "C" int g_1488f44[];   // 3 ints per level
struct ICreature_ebfec0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35();
    virtual int  Get_d8();   // +0xd8
};

int FUN_00ebfec0(int o);

char FUN_00ebff10(int obj, int a, int b, int c, int d, void* out);

struct CreatureAnimationPrefix {
    uint32 mUnknown[0x1660 / 4];
    float mTimeRemaining_1660;
    int mAnimationID_1664;
};
typedef char CreatureAnimationTimeOffset[(offsetof(CreatureAnimationPrefix, mTimeRemaining_1660) == 0x1660) ? 1 : -1];
typedef char CreatureAnimationIDOffset[(offsetof(CreatureAnimationPrefix, mAnimationID_1664) == 0x1664) ? 1 : -1];
typedef char CreatureAnimationPrefixSize[(sizeof(CreatureAnimationPrefix) == 0x1668) ? 1 : -1];

char FUN_00ebff50(CreatureAnimationPrefix* obj, int a, int b, int c, int d, int* p, int e, float dt);

char FUN_00ebff90(int o);

float FUN_00ebffb0(int o);

char FUN_00ebffd0(int obj);

char FUN_00ec0010(int obj, int a, int b, int c, int d, DeciderState* st);

char FUN_00ec00e0(int noun, int a, int b, int c, int d, float* acc, int e, float dt);

int FUN_00ec0110(int o);

char FUN_00ec0160(int obj, int a, int b, int c, int d, AnimState* st);

char FUN_00ec01b0(int obj, int a, int b, int c, int d, AnimState* st);

char FUN_00ec0220(int obj, int a, int b, int c, int d, int* st);

// 0x00ec0270 — |b.pos - a.pos| minus the two objects' radii.
float FUN_00ec0270(int* a, int* b);

void FUN_00ec02e0(int obj);

struct CastObj_ec0340 {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void* Cast(unsigned int typeID);   // +0x0c
};

bool FUN_00ec0340(CastObj_ec0340* obj);

struct H_00c7d080 { void* __thiscall Beg(); };   // 0x00c7d080 (the noun vector at creature+0x670)

// First entry of the creature's object vector whose payload exposes a 0x17f243b interface reporting one of two
// type tags.
namespace SP {
class cSPCreatureBase;
// @ 0x00ec03c0
void* FUN_00ec03c0(cSPCreatureBase* c)
{
    H_00c7d080* inventory = (H_00c7d080*)((char*)c + 0x670);
    int beg;
    int end;

    beg = *(int*)inventory->Beg();
    end = *(int*)((char*)inventory->Beg() + 4);
    if (beg != end) {
        do {
            int e = *(int*)beg;
            if (e != 0) {
                int s = (*(int (__thiscall**)(int, int))((*(int*)e) + 0xb8))(e, 0x17f243b);
                if (s != 0) {
                    int t = (*(int (__thiscall**)(int))((*(int*)s) + 0x20))(s);
                    if (t == 0x18c6de8 || t == 0x18eb45e)
                        return (void*)e;
                }
            }
            beg += 4;
        } while (beg != end);
    }
    return 0;
}
}

// @ 0x00ec0430 — pick an eligible victim for the "creature is tame / being
struct il2c_vc0_s00ec0430 {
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
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc1_s00ec0430 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc2_s00ec0430 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
extern "C" unsigned char g_017f243b[];
extern "C" void __cdecl FUN_01186577(...);
class Simulator_cCreatureBase { public: unsigned int FindFirstValid(); };      // 0x00c0f780
struct H_00c7d070 { void* __thiscall Beg(); };                                 // 0x00c7d070
float FUN_00ec0430(int obj, int a, int b, int d)
{
    int t1003;
    int t28;
    int t1007;
    int t1010;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t8;
    int t1031;
    int t1034;
    int t1039;
    int t17;
    int t1040;
    t1003 = obj;
    t28 = (int)((CreatureBase_s00c0_45a0*)(t1003))->Sub4750();
    t1007 = (int)(*(int*)((char*)(t28) + 1200));
    if (t1007 != (int)2) {
        if (t1007 != (int)3) {
            return (float)0;
        }
    }
    t1010 = obj;
    t1007 = (int)((Simulator_cCreatureBase*)(t1010))->FindFirstValid();
    if (t1007 > (int)(-1)) {
        return (float)0;
    }
    t1017 = (int)((H_00c7d070*)(((int)(obj + (int)1648))))->Beg();
    t1020 = (int)(t1017);
    t1021 = (int)(*(int*)((char*)(t1020) + 4));
    t1022 = (int)(t1021 - (int)*(int*)((char*)(t1020)));
    t1023 = (int)((int)0);
    t1024 = (int)(t1022 >> (int)2);
    if (t1024 > (int)0) {
        do {
            t1025 = (int)(*(int*)((char*)(t1020)));
            t8 = (int)(t1023 * (int)4);
            t1017 = (int)(t1025 + t8);
            if ((int)(*(int*)((char*)(t1017))) != (int)0) {
                t1026 = (int)(*(int*)((char*)(t1017)));
                t1017 = (int)((il2c_vc0_s00ec0430*)(t1026))->s46((int)((int)g_017f243b));
                t1031 = (int)(t1017);
                if (t1031 != (int)0) {
                    t1034 = (int)(t1031);
                    t1017 = (int)((il2c_vc1_s00ec0430*)(t1034))->s8();
                    if (t1017 == (int)60969246) {
                        t1039 = (int)(t1031);
                        t1017 = (int)((il2c_vc2_s00ec0430*)(t1039))->s3((int)((int)&FUN_01186577));
                        t17 = (int)((int)*(int*)((char*)(t1017) + 80) & (int)256);
                        if (t17 == (int)0) {
                            t1017 = (int)(t28);
                            if ((int)*(int*)((char*)(t1017) + 1200) != (int)3 || (t1040 = (int)(*(int*)((char*)(t1017) + 1212)), t1040 == (int)*(int*)((char*)(t1031) + 28))) {
                                t1017 = (int)((Stimuli*)(((int)(((int)(*(int*)((char*)(obj) + 2892))) + (int)8))))->Add(0, 262144, 5.0f, (StimulusTarget*)t1031);
                                if (t1017 != (int)0) {
                                    *(int*)((char*)(t1017) + 12) = (int)((int)4);
                                    return (float)1;
                                }
                            }
                        }
                    }
                }
            }
            t1023 = (int)(t1023 + (int)1);
        } while (t1023 < t1024);
    }
    return (float)0;
}

struct FileSetObj { int GetFileCount(); };   // 0x008e7f80 (thiscall, ecx = this)

// @ 0x00ec0530 — nearest eligible combatant, arms the multistage attraction
float FUN_00ec0530(int obj, int a, int b, int d);

float FUN_00ec0740(int obj);

float FUN_00ec07a0(int obj);

float FUN_00ec0820(int obj);

static int sim_singleton(void)
{
    if (g_pSimSingleton == 0) {
        int p = (int)FUN_00f473a0(0x24, "Simulator/SimSingleton", 0, 0, 0, 0);
        g_pSimSingleton = (p != 0) ? g_SimSingletonCtor(p) : 0;
    }
    return g_pSimSingleton;
}

float FUN_00ec08d0(int obj, int a, int b, int d, int stim, char* out);

float FUN_00ec0970(int obj, int a, int b, int d, int stim, char* out);
