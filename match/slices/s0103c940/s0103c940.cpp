// 0x0103c940: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0103c3a0/s0103c3a0.cpp, src/game/SPGonzago/SPSpaceTrading.cpp.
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
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

struct C_004e3e10 { void FUN_004e3e10(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067de30(...);
extern "C" void __cdecl FUN_006a1250(...);

extern "C" void __fastcall FUN_0103c940(char* self, int edx_unused)
{
    int t1002;
    int t1005;
    int t1007;
    int t1016;
    int t1015;
    int t1018;
    int t1021;
    int t1022;
    int t1031;
    int t1032;
    int t1033;
    int t1037;
    int t1043;
    int t1044;
    int t1049;
    int t1053;
    t1002 = (int)((int)(self));
    t1005 = (int)(t1002 + (int)32);
    if (((int)(*(int*)((char*)(t1005)))) == (int)*(int*)((char*)(t1005) + 4)) {
        int v_l12[3];
        int v_l20[2];
        t1007 = (int)(((int)(*(int*)((char*)(t1002) + 56))) - (int)*(int*)((char*)(t1002) + 52));
        t1016 = (int)(t1007 / (int)12);
        t1015 = (int)((int)0);
        (*(int*)&v_l20[0]) = (int)(t1015);
        (*(int*)&v_l12[0]) = (int)(t1015);
        (*(int*)&v_l12[1]) = (int)(t1015);
        (*(int*)&v_l12[2]) = (int)(t1015);
        if (t1016 > t1015) {
            (*(int*)&v_l20[1]) = (int)(t1016);
            do {
                t1018 = (int)FUN_0067de30();
                t1022 = (int)(t1018);
                if ((int)((*(int*)&v_l20[0])) != (int)0) {
                    t1021 = (int)((*(int*)&v_l20[0]));
                    (*(int*)&v_l20[0]) = (int)((int)0);
                    ((il2c_vc0*)(t1021))->s1();
                }
                t1031 = (int)((int)&v_l20);
                t1032 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 52)))) + t1015));
                t1033 = (int)(t1022);
                ((il2c_vc1*)(t1033))->s11((int)(t1032), (int)((int)55416826), (int)(t1031));
                t1037 = (int)((*(int*)&v_l20[0]));
                FUN_006a1250((unsigned int)(t1037), (unsigned int)((int)55515727), (unsigned int)(((int)((int)&v_l12))));
                if ((*(int*)&v_l12[0]) == (int)137033025) {
                    t1043 = (int)(*(int*)((char*)(t1005) + 4));
                    t1044 = (int)(((int)(*(int*)((char*)(t1002) + 52))) + t1015);
                    if ((unsigned int)(t1043) < (unsigned int)*(int*)((char*)(t1005) + 8)) {
                        *(int*)((char*)(t1005) + 4) = (int)(((int)(t1043 + (int)12)));
                        if (t1043 != (int)0) {
                            *(int*)((char*)(t1043)) = (int)(((int)(*(int*)((char*)(t1044)))));
                            *(int*)((char*)(t1043) + 4) = (int)(((int)(*(int*)((char*)(t1044) + 4))));
                            *(int*)((char*)(t1043) + 8) = (int)(((int)(*(int*)((char*)(t1044) + 8))));
                        }
                    } else {
                        t1049 = (int)(t1005);
                        ((C_004e3e10*)(t1049))->FUN_004e3e10((unsigned int)(t1043), (unsigned int)(t1044));
                    }
                }
                t1015 = (int)(t1015 + (int)12);
                (*(int*)&v_l20[1]) = (int)((*(int*)&v_l20[1]) - (int)1);
            } while ((*(int*)&v_l20[1]) != (int)0);
            if ((int)((*(int*)&v_l20[0])) != (int)0) {
                t1053 = (int)((*(int*)&v_l20[0]));
                ((il2c_vc2*)(t1053))->s1();
            }
        }
    }
    return;
}
