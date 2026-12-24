// 0x00b303e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b2f870/s00b2f870.cpp, src/game/SPGonzago/_at_00b30000.cpp.
struct il2c_vc0 {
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
    virtual int s11();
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual int s20();
};
struct il2c_vc2 {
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
    virtual int s11();
};
struct il2c_vc3 {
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
    virtual void s21(int);
};
struct il2c_vc4 {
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
    virtual int s11(int);
};
struct il2c_gm5 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm5::*il2c_gp5)(unsigned int, unsigned int);
struct il2c_vc6 {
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
};
struct il2c_vc7 {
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
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc9 {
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
};

extern "C" unsigned char g_0167e89c[];
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_00b3d240(...);

extern "C" void __fastcall FUN_00b303e0(char* self, int edx_unused)
{
    int t1002;
    int v_l16;
    unsigned char v_l21;
    float t1005;
    float v_l20;
    int t1010;
    int t1016;
    int t1017;
    int t1023;
    int t1029;
    float t1033;
    float t1035;
    float t1037;
    int t1053;
    int t1057;
    int t1062;
    int t1063;
    int t1086;
    float v_f12[3];
    t1002 = (int)((int)(self));
    v_l16 = (int)(t1002);
    v_l21 = (unsigned char)((int)0);
    if ((int)*(int*)((char*)(t1002) + 356) != (int)0) {
        t1005 = *(float*)((char*)(t1002) + 328) + 0.2f;
        v_l20 = t1005 * t1005;
        t1010 = (int)((il2c_vc0*)((t1002 + (int)(52))))->s11();
        for (int v_i12 = 0; v_i12 < 3; v_i12++) {
            v_f12[v_i12] = ((const float*)((char*)(t1010) + 0))[v_i12];
        }
        t1016 = (int)(*(int*)((char*)(t1002) + 356));
        t1017 = (int)(*(int*)((char*)(t1016)));
        if (t1017 != (int)*(int*)((char*)(t1016) + 4)) {
            do {
                t1023 = (int)((il2c_vc1*)(((int)(*(int*)((char*)(t1017))))))->s20();
                if ((unsigned char)(t1023) == (unsigned char)0) {
                    t1029 = (int)((il2c_vc2*)(((int)(*(int*)((char*)(t1017))))))->s11();
                    t1037 = *(float*)((char*)(t1029)) - v_f12[0];
                    t1035 = *(float*)((char*)(t1029) + 4) - v_f12[1];
                    t1033 = *(float*)((char*)(t1029) + 8) - v_f12[2];
                    if (v_l20 > t1033 * t1033 + t1035 * t1035 + t1037 * t1037) {
                        ((il2c_vc3*)(((int)(*(int*)((char*)(t1017))))))->s21((int)((int)1));
                        t1053 = (int)(*(int*)((char*)(t1017)));
                        v_l21 = (unsigned char)((int)1);
                        t1057 = (int)(((int)FUN_00b3d240()));
                        t1062 = (int)(((int)(*(int*)((char*)(t1057)))) + (int)96);
                        t1063 = (int)((il2c_vc4*)(((int)(t1053))))->s11((int)((int)g_0167e89c));
                        (((il2c_gm5*)(((int)(t1057))))->*(*(il2c_gp5*)&(*(int*)((char*)(t1062)))))((unsigned int)((int)(-1875630145)), (unsigned int)(t1063));
                        t1002 = (int)(v_l16);
                    }
                }
                t1017 = (int)(t1017 + (int)4);
            } while (t1017 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 356)))) + 4));
            if (v_l21 != (unsigned char)0) {
                ((il2c_vc6*)(((int)(t1002))))->s29();
                ((il2c_vc7*)(((int)(t1002))))->s50();
                t1086 = (int)FUN_0067dcc0();
                ((il2c_vc8*)(((int)(t1086))))->s5((int)((int)86971716), (int)((int)0), (int)((int)0));
            }
        }
    }
    ((il2c_vc9*)(((int)(t1002))))->s28();
    return;
}
