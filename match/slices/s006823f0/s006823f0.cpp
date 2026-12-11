// 0x006823f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00681f10/s00681f10.cpp, src/game/SPEngine/_at_00680000.cpp.
struct il2c_fr0 {
    int v_l132;
    int v_l128;
    int v_l124;
    int v_l120;
    int v_l116[2];
};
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14(int, int);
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
    virtual void s14(int, int);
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14(int, int);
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
    virtual void s14(int, int);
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14(int, int);
};
struct il2c_vc5 {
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
    virtual void s14(int, int);
};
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
    virtual void s14(int, int);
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
    virtual void s14(int, int);
};

struct C_00681a10 { void FUN_00681a10(unsigned int); };
void __cdecl FUN_00f47380(...) throw();
struct G0_006823f0 {
    int v_l108[2]; int v_l100; int v_l96[21];
    __forceinline G0_006823f0(int t1022) {
        ((C_00681a10*)((int)((int)&v_l108)))->FUN_00681a10((unsigned int)(t1022));
    }
    __forceinline ~G0_006823f0() {
        int t1093;
        int t1097;
        int t1101;
        if (((int)((*(int*)&v_l96[16]))) != (int)0) {
            if ((int)*(int*)((char*)(((int)((*(int*)&v_l96[16])))) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(((int)((*(int*)&v_l96[16])))));
            }
        }
        t1093 = (int)((*(int*)&v_l96[11]));
        if (t1093 != (int)0) {
            if ((int)*(int*)((char*)(t1093) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1093));
            }
        }
        t1097 = (int)((*(int*)&v_l96[6]));
        if (t1097 != (int)0) {
            if ((int)*(int*)((char*)(t1097) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1097));
            }
        }
        t1101 = (int)((*(int*)&v_l96[1]));
        if (t1101 != (int)0) {
            if ((int)*(int*)((char*)(t1101) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1101));
            }
        }
    }
};

void __stdcall FUN_006823f0(int a4, int a8)
{
    int t1022;
    int t1023;
    int t1059;
    int t1079;
    il2c_fr0 fr0;
    fr0.v_l124 = (int)(((int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 4))) - (int)*(int*)((char*)((int)(a4))))) / (int)96)));
    ((il2c_vc0*)((int)(a8)))->s14((int)((int)((int)&fr0.v_l124)), (int)((int)4));
    t1022 = (int)(*(int*)((char*)((int)(a4))));
    t1023 = (int)(*(int*)((char*)((int)(a4)) + 4));
    (*(int*)&fr0.v_l116[1]) = (int)(t1023);
    if (t1022 != t1023) {
        do {
            {
                G0_006823f0 o0(t1022);
                ((il2c_vc1*)((int)(a8)))->s14((int)((int)((int)&o0.v_l108)), (int)((int)4));
                ((il2c_vc2*)((int)(a8)))->s14((int)((int)((int)&o0.v_l100)), (int)((int)4));
                ((il2c_vc3*)((int)(a8)))->s14((int)((int)((int)&o0.v_l96)), (int)((int)4));
                fr0.v_l132 = (int)(((int)(((int)(((int)((*(int*)&o0.v_l96[2]))) - (*(int*)&o0.v_l96[1]))) >> (int)2)));
                ((il2c_vc4*)((int)(a8)))->s14((int)((int)((int)&fr0.v_l132)), (int)((int)4));
                t1059 = (int)((int)0);
                if ((unsigned int)(fr0.v_l132) > (unsigned int)(t1059)) {
                    do {
                        fr0.v_l120 = (int)(((int)(*(int*)((char*)(((int)((*(int*)&o0.v_l96[1])))) + (t1059)*4))));
                        ((il2c_vc5*)((int)(a8)))->s14((int)((int)((int)&fr0.v_l120)), (int)((int)4));
                        t1059 = (int)(t1059 + (int)1);
                    } while ((unsigned int)(t1059) < (unsigned int)(fr0.v_l132));
                }
                fr0.v_l128 = (int)(((int)(((int)(((int)((*(int*)&o0.v_l96[12]))) - (*(int*)&o0.v_l96[11]))) >> (int)2)));
                ((il2c_vc6*)((int)(a8)))->s14((int)((int)((int)&fr0.v_l128)), (int)((int)4));
                t1079 = (int)((int)0);
                if ((unsigned int)(fr0.v_l128) > (unsigned int)(t1079)) {
                    do {
                        (*(int*)&fr0.v_l116[0]) = (int)(((int)(*(int*)((char*)(((int)((*(int*)&o0.v_l96[11])))) + (t1079)*4))));
                        ((il2c_vc7*)((int)(a8)))->s14((int)((int)((int)&fr0.v_l116)), (int)((int)4));
                        t1079 = (int)(t1079 + (int)1);
                    } while ((unsigned int)(t1079) < (unsigned int)(fr0.v_l128));
                }
            }
            t1022 = (int)(t1022 + (int)96);
        } while (t1022 != (*(int*)&fr0.v_l116[1]));
    }
    return;
}
