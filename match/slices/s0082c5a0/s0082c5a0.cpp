// 0x0082c5a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/SPUISerialization.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_014613b8[];
struct C_00928dc0 { int FUN_00928dc0(); };
struct C_009a9600 { void FUN_009a9600(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_0082c5a0 {
    __forceinline void f() {
        int t1003;
        t1003 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1003));
    }
};
struct il2c_m2_0082c5a0 {
    __forceinline void f() {
        int t1008;
        t1008 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1008));
    }
};
struct il2c_m3_0082c5a0 {
    __forceinline void f() {
        int t1013;
        t1013 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1013));
    }
};
struct il2c_m4_0082c5a0 {
    __forceinline void f() {
        int t1018;
        t1018 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1018));
    }
};
struct il2c_m5_0082c5a0 {
    __forceinline void f() {
        int t1023;
        t1023 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1023));
    }
};
struct il2c_m6_0082c5a0 {
    __forceinline void f() {
        int t1036;
        t1036 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1036));
    }
};
struct il2c_m7_0082c5a0 {
    __forceinline void f() {
        int t1028;
        t1028 = (int)(*(int*)((char*)this));
        if (t1028 != (int)0) {
            if ((int)*(int*)((char*)(t1028) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1028));
            }
        }
    }
};
struct il2c_m8_0082c5a0 {
    __forceinline void f() {
        int t1032;
        t1032 = (int)(*(int*)((char*)this));
        if (t1032 != (int)0) {
            if ((int)*(int*)((char*)(t1032) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1032));
            }
        }
    }
};

extern "C" void __fastcall FUN_0082c5a0(char* self, int edx_unused)
{
    int t1002;
    int t1041;
    int t1045;
    t1002 = (int)((int)(self));
    ((il2c_m1_0082c5a0*)((int)(t1002 + (int)232)))->f();
    ((il2c_m2_0082c5a0*)((int)(t1002 + (int)204)))->f();
    ((il2c_m3_0082c5a0*)((int)(t1002 + (int)176)))->f();
    ((il2c_m4_0082c5a0*)((int)(t1002 + (int)148)))->f();
    ((il2c_m5_0082c5a0*)((int)(t1002 + (int)120)))->f();
    ((il2c_m7_0082c5a0*)((int)(t1002 + (int)100)))->f();
    ((il2c_m8_0082c5a0*)((int)(t1002 + (int)80)))->f();
    ((il2c_m6_0082c5a0*)((int)(t1002 + (int)52)))->f();
    t1041 = (int)(t1002 + (int)16);
    ((C_00928dc0*)(t1041))->FUN_00928dc0();
    int* vp1 = (int*)((char*)(t1002) + 12);
    *vp1 = (int)((int)g_014613b8);
    t1045 = (int)(*(int*)((char*)(t1002)));
    if (t1045 != (int)0) {
        ((il2c_vc0*)(t1045))->s2();
        return;
    }
    return;
}

