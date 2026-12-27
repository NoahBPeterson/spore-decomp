// GfxObj::Destroy, the cell game's graphics object: releases its model, effect and layout references.
#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"

struct S00e61710 { void f(); };                    // 0x00e61710
struct cMWModelRefSet { void Destroy(); };         // 0x00e63400
void NoOp();                                       // 0x00c2e4e0
struct GfxObj { void Destroy(); };

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc9_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc10_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc11_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc12_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc13_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc14_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc15_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc16_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc17_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc18_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc19_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc20_s00e64090 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc21_s00e64090 {
    virtual void s0();
    virtual void s1();
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

struct il2c_m1_00e64090 {
    __forceinline void f() {
        int t1009;
        t1009 = (int)(*(int*)((char*)this));
        if (t1009 != (int)0) {
            ((il2c_vc0*)(t1009))->s1();
        }
    }
};
struct il2c_m2_00e64090 {
    __forceinline void f() {
        int t1015;
        t1015 = (int)(*(int*)((char*)this));
        if (t1015 != (int)0) {
            ((il2c_vc1_s00e64090*)(t1015))->s1();
        }
    }
};
struct il2c_m3_00e64090 {
    __forceinline void f() {
        int t1021;
        t1021 = (int)(*(int*)((char*)this));
        if (t1021 != (int)0) {
            ((il2c_vc2_s00e64090*)(t1021))->s1();
        }
    }
};
struct il2c_m4_00e64090 {
    __forceinline void f() {
        int t1027;
        t1027 = (int)(*(int*)((char*)this));
        if (t1027 != (int)0) {
            ((il2c_vc3_s00e64090*)(t1027))->s1();
        }
    }
};
struct il2c_m5_00e64090 {
    __forceinline void f() {
        int t1033;
        t1033 = (int)(*(int*)((char*)this));
        if (t1033 != (int)0) {
            ((il2c_vc4_s00e64090*)(t1033))->s1();
        }
    }
};
struct il2c_m6_00e64090 {
    __forceinline void f() {
        int t1039;
        t1039 = (int)(*(int*)((char*)this));
        if (t1039 != (int)0) {
            ((il2c_vc5_s00e64090*)(t1039))->s1();
        }
    }
};
struct il2c_m7_00e64090 {
    __forceinline void f() {
        int t1045;
        t1045 = (int)(*(int*)((char*)this));
        if (t1045 != (int)0) {
            ((il2c_vc6_s00e64090*)(t1045))->s1();
        }
    }
};
struct il2c_m8_00e64090 {
    __forceinline void f() {
        int t1051;
        t1051 = (int)(*(int*)((char*)this));
        if (t1051 != (int)0) {
            ((il2c_vc7_s00e64090*)(t1051))->s1();
        }
    }
};
struct il2c_m9_00e64090 {
    __forceinline void f() {
        int t1057;
        t1057 = (int)(*(int*)((char*)this));
        if (t1057 != (int)0) {
            ((il2c_vc8_s00e64090*)(t1057))->s1();
        }
    }
};
struct il2c_m10_00e64090 {
    __forceinline void f() {
        int t1063;
        t1063 = (int)(*(int*)((char*)this));
        if (t1063 != (int)0) {
            ((il2c_vc9_s00e64090*)(t1063))->s1();
        }
    }
};
struct il2c_m11_00e64090 {
    __forceinline void f() {
        int t1069;
        t1069 = (int)(*(int*)((char*)this));
        if (t1069 != (int)0) {
            ((il2c_vc10_s00e64090*)(t1069))->s1();
        }
    }
};
struct il2c_m12_00e64090 {
    __forceinline void f() {
        int t1075;
        t1075 = (int)(*(int*)((char*)this));
        if (t1075 != (int)0) {
            ((il2c_vc11_s00e64090*)(t1075))->s1();
        }
    }
};
struct il2c_m13_00e64090 {
    __forceinline void f() {
        int t1081;
        t1081 = (int)(*(int*)((char*)this));
        if (t1081 != (int)0) {
            ((il2c_vc12_s00e64090*)(t1081))->s1();
        }
    }
};
struct il2c_m14_00e64090 {
    __forceinline void f() {
        int t1087;
        t1087 = (int)(*(int*)((char*)this));
        if (t1087 != (int)0) {
            ((il2c_vc13_s00e64090*)(t1087))->s1();
        }
    }
};
struct il2c_m15_00e64090 {
    __forceinline void f() {
        int t1093;
        t1093 = (int)(*(int*)((char*)this));
        if (t1093 != (int)0) {
            ((il2c_vc14_s00e64090*)(t1093))->s1();
        }
    }
};
struct il2c_m16_00e64090 {
    __forceinline void f() {
        int t1099;
        t1099 = (int)(*(int*)((char*)this));
        if (t1099 != (int)0) {
            if (t1099 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void*)t1099);
            }
        }
    }
};
struct il2c_m17_00e64090 {
    __forceinline void f() {
        int t1107;
        t1107 = (int)(*(int*)((char*)this));
        if (t1107 != (int)0) {
            ((il2c_vc15_s00e64090*)(t1107))->s1();
        }
    }
};
struct il2c_m18_00e64090 {
    __forceinline void f() {
        int t1113;
        t1113 = (int)(*(int*)((char*)this));
        if (t1113 != (int)0) {
            ((il2c_vc16_s00e64090*)(t1113))->s1();
        }
    }
};
struct il2c_m19_00e64090 {
    __forceinline void f() {
        int t1133;
        t1133 = (int)(*(int*)((char*)this));
        if (t1133 != (int)0) {
            ((il2c_vc19_s00e64090*)(t1133))->s1();
        }
    }
};
struct il2c_m20_00e64090 {
    __forceinline void f() {
        int t1139;
        t1139 = (int)(*(int*)((char*)this));
        if (t1139 != (int)0) {
            ((il2c_vc20_s00e64090*)(t1139))->s1();
        }
    }
};
struct il2c_m21_00e64090 {
    __forceinline void f() {
        int t1145;
        t1145 = (int)(*(int*)((char*)this));
        if (t1145 != (int)0) {
            ((il2c_vc21_s00e64090*)(t1145))->s1();
        }
    }
};
struct il2c_m22_00e64090 {
    __forceinline void f() {
        int t1127;
        t1127 = (int)(*(int*)((char*)this));
        if (t1127 != (int)0) {
            ((il2c_vc18_s00e64090*)(t1127))->s1();
        }
    }
};

// @ 0x00e64090
void GfxObj::Destroy()
{
    int t1003;
    int t1119;
    int t1120;
    int t1126;
    int t1151;
    int t1152;
    int t1153;
    int t1154;
    int t1156;
    int t1158;
    int t1161;
    int t1163;
    t1003 = (int)this;
    ((S00e61710*)(t1003 + 90588))->f();
    ((il2c_m1_00e64090*)((int)(t1003 + (int)90584)))->f();
    ((il2c_m2_00e64090*)((int)(t1003 + (int)90580)))->f();
    ((il2c_m3_00e64090*)((int)(t1003 + (int)90576)))->f();
    ((il2c_m4_00e64090*)((int)(t1003 + (int)90572)))->f();
    ((il2c_m5_00e64090*)((int)(t1003 + (int)90568)))->f();
    ((il2c_m6_00e64090*)((int)(t1003 + (int)90564)))->f();
    ((il2c_m7_00e64090*)((int)(t1003 + (int)90560)))->f();
    ((il2c_m8_00e64090*)((int)(t1003 + (int)90556)))->f();
    ((il2c_m9_00e64090*)((int)(t1003 + (int)90552)))->f();
    ((il2c_m10_00e64090*)((int)(t1003 + (int)90548)))->f();
    ((il2c_m11_00e64090*)((int)(t1003 + (int)90544)))->f();
    ((il2c_m12_00e64090*)((int)(t1003 + (int)90540)))->f();
    ((il2c_m13_00e64090*)((int)(t1003 + (int)90536)))->f();
    ((il2c_m14_00e64090*)((int)(t1003 + (int)90532)))->f();
    ((il2c_m15_00e64090*)((int)(t1003 + (int)90528)))->f();
    ((il2c_m16_00e64090*)((int)(t1003 + (int)388)))->f();
    ((void (__thiscall*)(void*))&NoOp)((void*)(t1003 + 360));
    ((il2c_m17_00e64090*)((int)(t1003 + (int)356)))->f();
    ((il2c_m18_00e64090*)((int)(t1003 + (int)352)))->f();
    t1119 = (int)(*(int*)((char*)(t1003) + 348));
    t1120 = (int)(t1003 + (int)348);
    if (t1119 != (int)0) {
        ((il2c_vc17_s00e64090*)(t1119))->s1();
    }
    t1126 = (int)((int)63);
    do {
        t1120 = (int)(t1120 - (int)4);
        ((il2c_m22_00e64090*)(t1120))->f();
        t1126 = (int)(t1126 - (int)1);
    } while (t1126 >= (int)0);
    ((il2c_m19_00e64090*)((int)(t1003 + (int)88)))->f();
    ((il2c_m20_00e64090*)((int)(t1003 + (int)84)))->f();
    ((il2c_m21_00e64090*)((int)(t1003 + (int)80)))->f();
    t1151 = (int)(t1003 + (int)76);
    t1152 = (int)((int)2);
    do {
        t1151 = (int)(t1151 - (int)4);
        t1153 = (int)(*(int*)((char*)(t1151)));
        if (t1153 != (int)0) {
            t1154 = (int)(t1153 + (int)8);
            _InterlockedDecrement((long volatile*)(t1154));
            if (((int)_InterlockedExchangeAdd((long volatile*)(t1154), 0)) < (int)1) {
                _InterlockedIncrement((long volatile*)(t1154));
            } else {
                _InterlockedExchangeAdd((long volatile*)(t1154), 0);
            }
        }
        t1152 = (int)(t1152 - (int)1);
    } while (t1152 >= (int)0);
    ((cMWModelRefSet*)t1003)->Destroy();
    return;
}
