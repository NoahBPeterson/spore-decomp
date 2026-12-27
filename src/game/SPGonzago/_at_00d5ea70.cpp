// src/game/SPGonzago/_at_00d5ea70.cpp -- SP::cCityVisualizer's teardown (the destructor's body), lifted from retail.
// A file of its own because SPCityVisualizer.cpp declares SP::cActionCircle_s00af_ab70 without its destructor.
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cGonzagoTimer.h"
#include "SPGonzago/CivModeCallees.h"

struct cStarRecordVector_s00ae_6970 { void Destroy(); };   // 0x00ae6970
struct PropRecord { void destroy(); };                     // 0x00bc4730
struct VigInfo;
struct VigVec { void FUN_00d595d0(VigInfo* begin, VigInfo* end); };   // 0x00d595d0
struct CityVis;
void __fastcall FUN_00d58a80(CityVis* self, void* edx);    // 0x00d58a80

struct il2c_vc0_s00d5ea70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00d5ea70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00d5ea70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00d5ea70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00d5ea70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00d5ea70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00d5ea70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25();
};
struct il2c_vc7_s00d5ea70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s00d5ea70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48();
};

extern "C" unsigned char g_0147bbb0[];
struct il2c_m1_00d5ea70 {
    __forceinline int f() {
        int t1023;
        ((VigVec*)this)->FUN_00d595d0((VigInfo*)*(int*)this, (VigInfo*)*(int*)((char*)this + 4));
        t1023 = (int)(*(int*)((char*)((int)this)));
        return t1023;
    }
};
struct il2c_m2_00d5ea70 {
    __forceinline int f() {
        int t1098;
        ((cStarRecordVector_s00ae_6970*)((int)this))->Destroy();
        t1098 = (int)((int)this);
        return t1098;
    }
};
struct il2c_m3_00d5ea70 {
    __forceinline int f(int t1027) {
        int t1029;
        int t1030;
        t1029 = (int)(*(int*)((char*)this));
        if ((unsigned int)(t1027) < (unsigned int)(t1029)) {
            do {
                t1030 = (int)(t1027);
                ((PropRecord*)(t1030))->destroy();
                t1027 = (int)(t1027 + (int)1972);
            } while ((unsigned int)(t1027) < (unsigned int)(t1029));
        }
        return t1027;
    }
};
struct il2c_m4_00d5ea70 {
    __forceinline void f() {
        int t1034;
        t1034 = (int)(*(int*)((char*)this));
        if (t1034 != (int)0) {
            if ((int)*(int*)((char*)(t1034) - 4) != (int)0) {
                operator delete[]((void*)t1034);
            }
        }
    }
};
struct il2c_m5_00d5ea70 {
    __forceinline void f() {
        int t1038;
        t1038 = (int)(*(int*)((char*)this));
        if (t1038 != (int)0) {
            if ((int)*(int*)((char*)(t1038) - 4) != (int)0) {
                operator delete[]((void*)t1038);
            }
        }
    }
};
struct il2c_m6_00d5ea70 {
    __forceinline void f() {
        int t1042;
        t1042 = (int)(*(int*)((char*)this));
        if (t1042 != (int)0) {
            if ((int)*(int*)((char*)(t1042) - 4) != (int)0) {
                operator delete[]((void*)t1042);
            }
        }
    }
};
struct il2c_m7_00d5ea70 {
    __forceinline void f() {
        int t1046;
        t1046 = (int)(*(int*)((char*)this));
        if (t1046 != (int)0) {
            if ((int)*(int*)((char*)(t1046) - 4) != (int)0) {
                operator delete[]((void*)t1046);
            }
        }
    }
};
struct il2c_m8_00d5ea70 {
    __forceinline void f() {
        int t1050;
        t1050 = (int)(*(int*)((char*)this));
        if (t1050 != (int)0) {
            ((il2c_vc0_s00d5ea70*)(t1050))->s1();
        }
    }
};
struct il2c_m9_00d5ea70 {
    __forceinline void f() {
        int t1056;
        t1056 = (int)(*(int*)((char*)this));
        if (t1056 != (int)0) {
            ((il2c_vc1_s00d5ea70*)(t1056))->s1();
        }
    }
};
struct il2c_m10_00d5ea70 {
    __forceinline void f() {
        int t1062;
        t1062 = (int)(*(int*)((char*)this));
        if (t1062 != (int)0) {
            ((il2c_vc2_s00d5ea70*)(t1062))->s1();
        }
    }
};
struct il2c_m11_00d5ea70 {
    __forceinline void f() {
        int t1068;
        t1068 = (int)(*(int*)((char*)this));
        if (t1068 != (int)0) {
            ((il2c_vc3_s00d5ea70*)(t1068))->s1();
        }
    }
};
struct il2c_m12_00d5ea70 {
    __forceinline void f() {
        int t1078;
        t1078 = (int)(*(int*)((char*)this));
        if (t1078 != (int)0) {
            if ((int)*(int*)((char*)(t1078) - 4) != (int)0) {
                operator delete[]((void*)t1078);
            }
        }
    }
};
struct il2c_m13_00d5ea70 {
    __forceinline void f() {
        int t1082;
        t1082 = (int)(*(int*)((char*)this));
        if (t1082 != (int)0) {
            ((il2c_vc4_s00d5ea70*)(t1082))->s1();
        }
    }
};
struct il2c_m14_00d5ea70 {
    __forceinline void f() {
        int t1115;
        t1115 = (int)(*(int*)((char*)this));
        if (t1115 != (int)0) {
            ((il2c_vc6_s00d5ea70*)(t1115))->s25();
        }
    }
};
struct il2c_m15_00d5ea70 {
    __forceinline void f() {
        int t1122;
        t1122 = (int)(*(int*)((char*)this));
        if (t1122 != (int)0) {
            ((il2c_vc7_s00d5ea70*)(t1122))->s1();
        }
    }
};
struct il2c_m16_00d5ea70 {
    __forceinline void f() {
        int t1134;
        t1134 = (int)(*(int*)((char*)this));
        if (t1134 != (int)0) {
            ((il2c_vc8_s00d5ea70*)(t1134))->s48();
        }
    }
};
struct il2c_m17_00d5ea70 {
    __forceinline void f() {
        int t1166;
        t1166 = (int)(*(int*)((char*)this));
        if (t1166 != (int)0) {
            if ((int)*(int*)((char*)(t1166) - 4) != (int)0) {
                operator delete[]((void*)t1166);
            }
        }
    }
};
struct il2c_m18_00d5ea70 {
    __forceinline void f() {
        int t1183;
        t1183 = (int)(*(int*)((char*)this));
        if (t1183 != (int)0) {
            if ((int)*(int*)((char*)(t1183) - 4) != (int)0) {
                operator delete[]((void*)t1183);
            }
        }
    }
};
struct il2c_m19_00d5ea70 {
    __forceinline void f() {
        int t1107;
        t1107 = (int)(*(int*)((char*)this));
        if (t1107 != (int)0) {
            if ((int)*(int*)((char*)(t1107) - 4) != (int)0) {
                operator delete[]((void*)t1107);
            }
        }
    }
};
struct il2c_m20_00d5ea70 {
    __forceinline void f() {
        int t1101;
        t1101 = (int)(*(int*)((char*)this));
        if (t1101 != (int)0) {
            ((il2c_vc5_s00d5ea70*)(t1101))->s1();
        }
    }
};

// @ 0x00d5ea70
extern "C" void __fastcall FUN_00d5ea70(char* self, int edx_unused)
{
    int t1002;
    int t1008;
    int t1012;
    int t1023;
    int t1027;
    int t1074;
    int t1098;
    int t78;
    int t1099;
    int t1100;
    int t1111;
    int t1128;
    int t1129;
    int t1130;
    int t1140;
    int t1144;
    int t1148;
    int t1152;
    int t1156;
    int t1160;
    int t1161;
    int t1162;
    int t1171;
    int t1175;
    int t1179;
    int t1187;
    int t1191;
    int t1196;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_0147bbb0);
    ((SP::cGonzagoTimer*)(((int)(t1002 + (int)3176))))->SP::cGonzagoTimer::~cGonzagoTimer();
    t1008 = (int)(t1002 + (int)3136);
    ((SP::cGonzagoTimer*)(t1008))->SP::cGonzagoTimer::~cGonzagoTimer();
    t1012 = (int)(t1002 + (int)3028);
    ((SP::cActionCircle_s00af_ab70*)(t1012))->~cActionCircle_s00af_ab70();
    t1023 = ((il2c_m1_00d5ea70*)((int)(t1002 + (int)3004)))->f();
    if (t1023 != (int)0) {
        if ((int)*(int*)((char*)(t1023) - 4) != (int)0) {
            operator delete[]((void*)t1023);
        }
    }
    t1027 = (int)(*(int*)((char*)(t1002) + 2984));
    t1027 = ((il2c_m3_00d5ea70*)((int)(t1002 + (int)2988)))->f(t1027);
    ((il2c_m4_00d5ea70*)((int)(t1002 + (int)2984)))->f();
    ((il2c_m5_00d5ea70*)((int)(t1002 + (int)2964)))->f();
    ((il2c_m6_00d5ea70*)((int)(t1002 + (int)2944)))->f();
    ((il2c_m7_00d5ea70*)((int)(t1002 + (int)2924)))->f();
    ((il2c_m8_00d5ea70*)((int)(t1002 + (int)2920)))->f();
    ((il2c_m9_00d5ea70*)((int)(t1002 + (int)2916)))->f();
    ((il2c_m10_00d5ea70*)((int)(t1002 + (int)2912)))->f();
    ((il2c_m11_00d5ea70*)((int)(t1002 + (int)2908)))->f();
    t1074 = (int)(t1002 + (int)2856);
    ((SP::cGonzagoTimer*)(t1074))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((il2c_m12_00d5ea70*)((int)(t1002 + (int)2816)))->f();
    ((il2c_m13_00d5ea70*)((int)(t1002 + (int)2800)))->f();
    ((cStarRecordVector_s00ae_6970*)(((int)(t1002 + (int)2780))))->Destroy();
    t1098 = ((il2c_m2_00d5ea70*)((int)(t1002 + (int)2760)))->f();
    t78 = (int)((int)3);
    do {
        t1098 = (int)(t1098 - (int)20);
        t1099 = (int)(*(int*)((char*)(t1098) + 4));
        t1100 = (int)(*(int*)((char*)(t1098)));
        if ((unsigned int)(t1100) < (unsigned int)(t1099)) {
            do {
                ((il2c_m20_00d5ea70*)(t1100))->f();
                t1100 = (int)(t1100 + (int)4);
            } while ((unsigned int)(t1100) < (unsigned int)(t1099));
        }
        ((il2c_m19_00d5ea70*)(t1098))->f();
        t78 = (int)(t78 - (int)1);
    } while (t78 >= (int)0);
    t1111 = (int)(t1002 + (int)2660);
    ((cStarRecordVector_s00ae_6970*)(t1111))->Destroy();
    ((il2c_m14_00d5ea70*)((int)(t1002 + (int)2648)))->f();
    ((il2c_m15_00d5ea70*)((int)(t1002 + (int)2644)))->f();
    t1128 = (int)(t1002 + (int)2544);
    t1129 = (int)((int)3);
    do {
        t1128 = (int)(t1128 - (int)408);
        t1130 = (int)(t1128);
        ((void (__thiscall*)(void*))&FUN_00d58a80)((void*)(t1130));
        t1129 = (int)(t1129 - (int)1);
    } while (t1129 >= (int)0);
    ((il2c_m16_00d5ea70*)((int)(t1002 + (int)908)))->f();
    t1140 = (int)(t1002 + (int)888);
    ((cStarRecordVector_s00ae_6970*)(t1140))->Destroy();
    t1144 = (int)(t1002 + (int)868);
    ((cStarRecordVector_s00ae_6970*)(t1144))->Destroy();
    t1148 = (int)(t1002 + (int)764);
    ((SP::cActionCircle_s00af_ab70*)(t1148))->~cActionCircle_s00af_ab70();
    t1152 = (int)(t1002 + (int)664);
    ((SP::cActionCircle_s00af_ab70*)(t1152))->~cActionCircle_s00af_ab70();
    t1156 = (int)(t1002 + (int)564);
    ((SP::cActionCircle_s00af_ab70*)(t1156))->~cActionCircle_s00af_ab70();
    t1160 = (int)(*(int*)((char*)(t1002) + 548));
    t1161 = (int)(*(int*)((char*)(t1002) + 544));
    if ((unsigned int)(t1161) < (unsigned int)(t1160)) {
        do {
            t1162 = (int)(t1161);
            ((SP::cActionCircle_s00af_ab70*)(t1162))->~cActionCircle_s00af_ab70();
            t1161 = (int)(t1161 + (int)100);
        } while ((unsigned int)(t1161) < (unsigned int)(t1160));
    }
    ((il2c_m17_00d5ea70*)((int)(t1002 + (int)544)))->f();
    t1171 = (int)(t1002 + (int)444);
    ((SP::cActionCircle_s00af_ab70*)(t1171))->~cActionCircle_s00af_ab70();
    t1175 = (int)(t1002 + (int)392);
    ((SP::cGonzagoTimer*)(t1175))->SP::cGonzagoTimer::~cGonzagoTimer();
    t1179 = (int)(t1002 + (int)360);
    ((SP::cGonzagoTimer*)(t1179))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((il2c_m18_00d5ea70*)((int)(t1002 + (int)324)))->f();
    t1187 = (int)(t1002 + (int)212);
    ((SP::cActionCircle_s00af_ab70*)(t1187))->~cActionCircle_s00af_ab70();
    t1191 = (int)(t1002 + (int)112);
    ((SP::cActionCircle_s00af_ab70*)(t1191))->~cActionCircle_s00af_ab70();
    t1196 = (int)(t1002 + (int)12);
    ((SP::cActionCircle_s00af_ab70*)(t1196))->~cActionCircle_s00af_ab70();
    return;
}
