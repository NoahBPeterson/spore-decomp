// 0x0103d720: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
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
    virtual int s25(int, int);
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
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual int s24(int);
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
    virtual int s9(int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_0040cf10(...);
struct C_0041ea70 { int FUN_0041ea70(); };
extern "C" int __cdecl FUN_0067de30(...);
struct C_00a1ad60 { int FUN_00a1ad60(); };
struct C_00f14270 { void FUN_00f14270(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_0103a480 { void FUN_0103a480(unsigned int, unsigned int, unsigned int, float); };

// @ 0x0103d720
extern "C" void __fastcall FUN_0103d720(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1015;
    int t1018;
    int t1022;
    int t1025;
    int t1026;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t1039;
    int t1040;
    float t1043;
    int t1045;
    int t1052;
    int t1053;
    float t1056;
    int t1057;
    int t1058;
    float t1059;
    int t45;
    int t44;
    float t27;
    int t1079;
    int t1083;
    int t1084;
    int t1085;
    int t1089;
    int t1099;
    int t1103;
    t1003 = (int)((int)(self));
    {
        int v_l8[2];
        (*(int*)&v_l8[0]) = (int)((int)0);
        t1004 = (int)FUN_0067de30();
        t1007 = (int)((*(int*)&v_l8[0]));
        t1008 = (int)(t1004);
        if (t1007 != (int)0) {
            (*(int*)&v_l8[0]) = (int)((int)0);
            ((il2c_vc0*)(t1007))->s1();
        }
        t1015 = (int)((int)(a8));
        t1018 = (int)(t1008);
        ((il2c_vc1*)(t1018))->s11((int)(t1015), (int)((int)55416826), (int)(((int)((int)&v_l8))));
        t1022 = (int)FUN_01002bd0();
        t1025 = (int)(t1022);
        t1026 = (int)((C_00a1ad60*)(t1025))->FUN_00a1ad60();
        t1029 = (int)(t1026);
        t1032 = (int)((int)&a8);
        t1033 = (int)(t1029);
        t1034 = (int)((il2c_vc2*)(t1033))->s25((int)((int)4), (int)(t1032));
        if (t1034 != (int)(-1)) {
            t1039 = (int)(t1029);
            t1040 = (int)((il2c_vc3*)(t1039))->s24((int)(t1034));
            t1043 = (float)(*(int*)((char*)(t1040) + 16));
            if (!(t1043 == 0.0f)) {
                int x4;
                int v_l12;
                t1045 = (int)((*(int*)&v_l8[0]));
                if (t1045 != (int)0) {
                    if ((unsigned char)((int)((il2c_vc4*)(t1045))->s9((int)((int)55515722), (int)(((int)((int)&v_l12))))) != (unsigned char)0) {
                        t1052 = (int)(v_l12);
                        if ((unsigned short)*(unsigned short*)((char*)(t1052) + 18) == (unsigned short)13) {
                            t1053 = (int)((C_0041ea70*)(t1052))->FUN_0041ea70();
                            t1056 = *(float*)((char*)(t1053));
                            (*(float*)&v_l8[1]) = t1056;
                        }
                    }
                    t1045 = (int)((*(int*)&v_l8[0]));
                }
                t1057 = (int)((int)(a4));
                t1058 = (int)(*(int*)((char*)(t1057) + 88));
                t1059 = 1.0f;
                *(float*)&(v_l12) = t1059;
                switch ((unsigned int)(t1058)) {
                  case 0:
                    t45 = (int)((int)&v_l12);
                    t44 = (int)((int)95947570);
                    FUN_0040cf10((unsigned int)(t1045), (unsigned int)(t44), (unsigned int)(t45));
                    break;
                  case 1:
                    t45 = (int)((int)&v_l12);
                    t44 = (int)((int)95947571);
                    FUN_0040cf10((unsigned int)(t1045), (unsigned int)(t44), (unsigned int)(t45));
                    break;
                  case 2:
                    t45 = (int)((int)&v_l12);
                    t44 = (int)((int)95947572);
                    FUN_0040cf10((unsigned int)(t1045), (unsigned int)(t44), (unsigned int)(t45));
                    break;
                  case 3:
                    t45 = (int)((int)&v_l12);
                    t44 = (int)((int)95947573);
                    FUN_0040cf10((unsigned int)(t1045), (unsigned int)(t44), (unsigned int)(t45));
                    break;
                  case 4:
                    t45 = (int)((int)&v_l12);
                    t44 = (int)((int)95947574);
                    FUN_0040cf10((unsigned int)(t1045), (unsigned int)(t44), (unsigned int)(t45));
                    break;
                  case 5:
                    t45 = (int)((int)&v_l12);
                    t44 = (int)((int)95947575);
                    FUN_0040cf10((unsigned int)(t1045), (unsigned int)(t44), (unsigned int)(t45));
                    break;
                  case 6:
                    t45 = (int)((int)&v_l12);
                    t44 = (int)((int)95947576);
                    FUN_0040cf10((unsigned int)(t1045), (unsigned int)(t44), (unsigned int)(t45));
                    break;
                  case 7:
                    t45 = (int)((int)&v_l12);
                    t44 = (int)((int)95947577);
                    FUN_0040cf10((unsigned int)(t1045), (unsigned int)(t44), (unsigned int)(t45));
                    break;
                  case 8:
                    t45 = (int)((int)&v_l12);
                    t44 = (int)((int)95947578);
                    FUN_0040cf10((unsigned int)(t1045), (unsigned int)(t44), (unsigned int)(t45));
                    break;
                  case 9:
                  case 11:
                    t45 = (int)(((int)((int)&v_l12)));
                    t44 = (int)((int)95947580);
                    FUN_0040cf10((unsigned int)(t1045), (unsigned int)(t44), (unsigned int)(t45));
                    break;
                  case 10:
                    t45 = (int)((int)&v_l12);
                    t44 = (int)((int)95947579);
                    FUN_0040cf10((unsigned int)(t1045), (unsigned int)(t44), (unsigned int)(t45));
                    break;
                  case 12:
                  case 16:
                    t45 = (int)((int)&v_l12);
                    t44 = (int)((int)95947581);
                    FUN_0040cf10((unsigned int)(t1045), (unsigned int)(t44), (unsigned int)(t45));
                    break;
                  case 13:
                    t45 = (int)((int)&v_l12);
                    t44 = (int)((int)95947581);
                    FUN_0040cf10((unsigned int)(t1045), (unsigned int)(t44), (unsigned int)(t45));
                    break;
                  case 15:
                  case 17:
                    t45 = (int)((int)&v_l12);
                    t44 = (int)((int)95947579);
                    FUN_0040cf10((unsigned int)(t1045), (unsigned int)(t44), (unsigned int)(t45));
                    break;
                  case 14:
                  case 18:
                    t45 = (int)(((int)((int)&v_l12)));
                    t44 = (int)((int)95947580);
                    FUN_0040cf10((unsigned int)(t1045), (unsigned int)(t44), (unsigned int)(t45));
                }
                t27 = (float)((*(float*)&v_l12) * (*(float*)&v_l8[1]));
                *(int*)&(x4) = (int)((int)0);
                t1079 = (int)(t1003);
                ((C_0103a480*)(t1079))->FUN_0103a480((unsigned int)(((int)((int)&x4))), (unsigned int)(((int)((int)&a8))), (unsigned int)((int)0), t27);
                t1083 = (int)(*(int*)((char*)(t1003) + 140));
                t1084 = (int)(t1003 + (int)136);
                if ((unsigned int)(t1083) < (unsigned int)*(int*)((char*)(t1084) + 8)) {
                    t1085 = (int)((int)(x4));
                    *(int*)((char*)(t1084) + 4) = (int)(((int)(t1083 + (int)4)));
                    if (t1083 != (int)0) {
                        *(int*)((char*)(t1083)) = (int)(t1085);
                        if (t1085 != (int)0) {
                            t1089 = (int)(t1085);
                            ((il2c_vc5*)(t1089))->s1();
                        }
                    }
                } else {
                    ((C_00f14270*)(t1084))->FUN_00f14270((unsigned int)(t1083), (unsigned int)(((int)((int)&x4))));
                    t1085 = (int)((int)(x4));
                }
                if (t1085 != (int)0) {
                    t1099 = (int)(t1085);
                    ((il2c_vc6*)(t1099))->s2();
                }
            }
        }
        t1103 = (int)((*(int*)&v_l8[0]));
    }
    if (t1103 != (int)0) {
        ((il2c_vc7*)(t1103))->s1();
    }
    return;
}
