// 0x006a2f60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPPropertyList.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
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
    virtual void s11(int, int, int);
};

extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00694440(...);
struct C_006a2b80 { void FUN_006a2b80(unsigned int); };
extern "C" int __cdecl FUN_0093a780(...);

struct il2c_m1_006a2f60 {
    __forceinline int f(int t1036) {
        int t1043;
        int t33;
        ((C_006a2b80*)((int)this))->FUN_006a2b80((unsigned int)(t1036));
        t1043 = (int)(((int)(*(int*)((char*)((int)this) + 4))) - (int)*(int*)((char*)((int)this)));
        t33 = (int)(t1043 / (int)24);
        return t33;
    }
};
struct il2c_m2_006a2f60 {
    __forceinline int f() {
        int t1021;
        int t1022;
        t1021 = (int)(*(int*)((char*)this));
        t1022 = ((int)this + (int)0);
        if (t1021 != (int)0) {
            *(int*)((char*)(t1022)) = (int)((int)0);
            ((il2c_vc0*)(t1021))->s1();
        }
        return t1022;
    }
};

extern "C" unsigned char __fastcall FUN_006a2f60(char* self, int edx_unused, int a4)
{
    int x4;
    int t1002;
    int t1005;
    int t1008;
    int t1009;
    unsigned char t1012;
    int t1013;
    int t7;
    int t1015;
    int t32;
    int t1022;
    int t1032;
    int t1036;
    int t1037;
    int t33;
    int t1053;
    int t1054;
    int t1058;
    int t1059;
    int t1060;
    unsigned char t1066;
    int t5001;
    t1002 = (int)((int)(a4));
    t1005 = (int)((int)0);
    t1008 = (int)((int)(self));
    t1009 = (int)FUN_0093a780((unsigned int)(t1002), (unsigned int)(((int)((int)&x4))), (unsigned int)((int)1), (unsigned int)(t1005));
    t1012 = (unsigned char)((unsigned char)(t1009));
    t1013 = (int)((int)(x4));
    if (t1012 != (unsigned char)0) {
        t7 = (int)(t1013 & (int)(-2147483648));
        if (t7 != (int)0) {
            int v_l12[3];
            (*(int*)&v_l12[0]) = (int)(t1005);
            (*(int*)&v_l12[1]) = (int)(t1005);
            (*(int*)&v_l12[2]) = (int)(t1005);
            t1015 = (int)FUN_0093a780((unsigned int)(t1002), (unsigned int)(((int)((int)&v_l12))), (unsigned int)((int)3), (unsigned int)(t1005));
            t1012 = (unsigned char)((unsigned char)(t1015));
            t32 = (int)FUN_0067de30();
            t1022 = ((il2c_m2_006a2f60*)((int)(t1008 + (int)48)))->f();
            t1032 = (int)(t32);
            ((il2c_vc1*)(t1032))->s11((int)(((int)((*(int*)&v_l12[0])))), (int)(((int)((*(int*)&v_l12[2])))), (int)(t1022));
            t1013 = (int)((int)(x4));
        }
    }
    t1036 = (int)(t1013 & (int)2147483647);
    t1037 = (int)(t1008 + (int)24);
    t33 = ((il2c_m1_006a2f60*)(t1037))->f(t1036);
    t5001 = (int)((int)0);
    for (; t5001 < t33; t5001 = (int)(t5001 + (int)1)) {
        do {
            if (t1012 != (unsigned char)0) {
                t1053 = (int)(((int)(*(int*)((char*)(t1037)))) + (t5001*24));
                t1054 = (int)FUN_0093a780((unsigned int)(t1002), (unsigned int)(t1053), (unsigned int)((int)1), (unsigned int)((int)0));
                if ((unsigned char)(t1054) != (unsigned char)0) {
                    t1058 = (int)(((int)(*(int*)((char*)(t1037)))) + (t5001*24));
                    t1060 = (int)FUN_00694440((unsigned int)(t1002), (unsigned int)(((int)(t1058 + (int)4))), (unsigned int)((int)0));
                    if ((unsigned char)(t1060) != (unsigned char)0) {
                        t1012 = (unsigned char)((int)1);
                        break;
                    }
                }
            }
            t1012 = (unsigned char)((int)0);
        } while (0);
    }
    t1066 = (unsigned char)(t1012);
    return (unsigned char)(t1066);
}
