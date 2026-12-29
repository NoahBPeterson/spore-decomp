// 0x00d0db30: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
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
    virtual int s14();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } __forceinline il2c_bi_fff(const il2c_bi_fff& o) { m0 = o.m0; m1 = o.m1; m2 = o.m2; } };
struct il2c_vc7 {
    virtual void s0();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};

struct C_008e7f80 { int FUN_008e7f80(); };
struct C_00a0a360 { void FUN_00a0a360(unsigned int, unsigned int); };
struct C_00bd7f40 { int FUN_00bd7f40(); };
struct C_00bda000 { int FUN_00bda000(unsigned int); };
struct C_00c3f540 { int FUN_00c3f540(); };
struct C_00d096e0 { int FUN_00d096e0(unsigned int); };
struct C_00d0bbd0 { void FUN_00d0bbd0(il2c_bi_fff, unsigned int); };
struct C_00fcc210 { int FUN_00fcc210(); };

// @ 0x00d0db30
extern "C" void __fastcall FUN_00d0db30(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    unsigned char v_l17;
    int t1010;
    int t1014;
    int t1017;
    int t1020;
    int t1023;
    int t1024;
    int t1026;
    int t1029;
    int t1039;
    int t1042;
    int t1044;
    int t1048;
    int t1052;
    int t1058;
    int t1061;
    unsigned char t1062;
    int t1065;
    int t1068;
    int t1070;
    int t1075;
    int t1080;
    int t1086;
    int t1091;
    int t1095;
    int t1099;
    int t1101;
    int t1104;
    int t1105;
    int t1106;
    int t1107;
    int t1110;
    int t1111;
    int v_l16[4];
    int t1120;
    int t1121;
    int t1124;
    int t1134;
    int t1140;
    int t1141;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 192));
    t1006 = (int)((int)0);
    v_l17 = (unsigned char)((int)0);
    if (t1005 != t1006) {
        t1010 = (int)((il2c_vc0*)(t1005))->s46((int)((int)245151930));
        if (t1010 != t1006) {
            t1014 = (int)((C_00c3f540*)(((int)(t1010))))->FUN_00c3f540();
            if ((unsigned char)(t1014) != (unsigned char)0) {
                v_l17 = (unsigned char)((int)1);
            }
        }
    }
    t1017 = (int)(*(int*)((char*)(t1004) + 192));
    if (t1017 != t1006) {
        t1020 = (int)((il2c_vc1*)(t1017))->s46((int)((int)70710037));
        if (t1020 != t1006) {
            t1023 = (int)(*(int*)((char*)(t1004) + 328));
            t1024 = (int)(*(int*)((char*)(t1004) + 324));
            if (t1024 != t1023) {
                while ((int)*(int*)((char*)(t1024)) != t1020 && (t1024 = (int)(t1024 + (int)4), t1024 != t1023)) {
                }
                if (t1024 != t1023) {
                    t1026 = (int)((C_008e7f80*)(((int)(t1020 + (int)1416))))->FUN_008e7f80();
                    if (t1026 != (int)2) {
                        v_l17 = (unsigned char)((int)1);
                    }
                }
            }
        }
    }
    t1029 = (int)(*(int*)((char*)(t1004) + 244));
    if (t1029 != t1006) {
        if (((int)(*(int*)((char*)(t1004) + 608))) == (int)*(int*)((char*)(t1004) + 612)) {
            t1039 = (int)(((int)(((int)(*(int*)((char*)(t1029) + 84))) - (int)*(int*)((char*)(t1029) + 80))) / (int)24);
            (*(int*)&v_l16[1]) = (int)(t1006);
            (*(int*)&v_l16[3]) = (int)(t1039);
            if (t1039 > t1006) {
                (*(int*)&v_l16[2]) = (int)(t1006);
                do {
                    t1042 = (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 244)))) + 80))) + (*(int*)&v_l16[2]));
                    t1044 = (int)((C_00fcc210*)(((int)(t1042))))->FUN_00fcc210();
                    do {
                        if (t1044 != (int)0) {
                            t1048 = (int)((C_00fcc210*)(((int)(t1042))))->FUN_00fcc210();
                            if (t1048 == (int)0) {
                                break;
                            }
                            t1052 = (int)((C_00fcc210*)(((int)(t1042))))->FUN_00fcc210();
                            t1058 = (int)((il2c_vc2*)(((int)(t1052))))->s14();
                            if (t1058 == (int)268938851) {
                                break;
                            }
                        }
                        t1061 = (int)(*(int*)((char*)(t1004) + 64));
                        t1062 = (unsigned char)((int)1);
                        if (t1061 != (int)0) {
                            t1065 = (int)((il2c_vc3*)(t1061))->s3((int)((int)(-291823054)));
                            t1068 = (int)(t1065);
                            if (t1068 != (int)0) {
                                t1070 = (int)((C_00bd7f40*)(((int)(t1068))))->FUN_00bd7f40();
                                if ((int)*(int*)((char*)(t1004) + 244) == t1070) {
                                    t1075 = (int)((C_00bda000*)(((int)(t1068))))->FUN_00bda000((unsigned int)(((int)((*(int*)&v_l16[1])))));
                                    if ((unsigned char)(t1075) == (unsigned char)0) {
                                        t1062 = (unsigned char)((int)0);
                                    }
                                }
                            }
                        }
                        if (((int)((*(int*)&v_l16[1]))) != (int)*(int*)((char*)(t1004) + 248)) {
                            if (v_l17 != (unsigned char)0) {
                                t1062 = (unsigned char)((int)0);
                            }
                        }
                        t1080 = (int)((C_00fcc210*)(((int)(t1042))))->FUN_00fcc210();
                        if (t1080 != (int)0) {
                            t1086 = (int)((il2c_vc4*)(((int)(t1080))))->s3((int)((int)245151930));
                            if (t1086 != (int)0) {
                                if (((int)(t1086 + (int)52)) != (int)*(int*)((char*)(t1004) + 192)) {
                                    t1091 = (int)((C_00c3f540*)(((int)(t1086))))->FUN_00c3f540();
                                    if ((unsigned char)(t1091) != (unsigned char)0) {
                                        t1062 = (unsigned char)((int)0);
                                    }
                                }
                            }
                        }
                        t1095 = (int)((C_00fcc210*)(((int)(t1042))))->FUN_00fcc210();
                        if (t1095 == (int)0 || (t1099 = (int)(t1095), t1101 = (int)((il2c_vc5*)(t1099))->s3((int)((int)70710037)), t1104 = (int)(t1101), !(t1104 != (int)0 && (t1105 = (int)(t1104 + (int)52), (t1105 != (int)*(int*)((char*)(t1004) + 192) && (t1106 = (int)(t1004), t1107 = (int)((C_00d096e0*)(t1106))->FUN_00d096e0((unsigned int)(t1104)), ((unsigned char)(t1107) != (unsigned char)0 && (t1110 = (int)(t1104 + (int)1416), t1111 = (int)((C_008e7f80*)(t1110))->FUN_008e7f80(), t1111 != (int)2)))))))) {
                            if (t1062 != (unsigned char)0) {
                                (*(int*)&v_l16[0]) = (int)((int)0);
                                ((C_00d0bbd0*)(((int)(t1004))))->FUN_00d0bbd0((*(il2c_bi_fff*)((char*)(t1042) + 12)), (unsigned int)(((int)((int)&v_l16))));
                                t1120 = (int)(*(int*)((char*)(t1004) + 612));
                                t1121 = (int)(t1004 + (int)608);
                                if ((unsigned int)(t1120) < (unsigned int)*(int*)((char*)(t1004) + 616)) {
                                    *(int*)((char*)(t1121) + 4) = (int)(((int)(t1120 + (int)4)));
                                    if (t1120 != (int)0) {
                                        *(int*)((char*)(t1120)) = (int)(((int)((*(int*)&v_l16[0]))));
                                        t1124 = (int)((*(int*)&v_l16[0]));
                                        if (t1124 != (int)0) {
                                            ((il2c_vc7*)(t1124))->s0();
                                        }
                                    }
                                } else {
                                    ((C_00a0a360*)(t1121))->FUN_00a0a360((unsigned int)(t1120), (unsigned int)(((int)((int)&v_l16))));
                                }
                                t1134 = (int)((*(int*)&v_l16[0]));
                                if (t1134 != (int)0) {
                                    ((il2c_vc8*)(t1134))->s1();
                                }
                            }
                        }
                    } while (0);
                    t1140 = (int)((*(int*)&v_l16[1]));
                    (*(int*)&v_l16[2]) = (int)((*(int*)&v_l16[2]) + (int)24);
                    t1141 = (int)(t1140 + (int)1);
                    (*(int*)&v_l16[1]) = (int)(t1141);
                } while (t1141 < (*(int*)&v_l16[3]));
            }
        }
    }
    return;
}
