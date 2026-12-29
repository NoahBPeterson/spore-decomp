// 0x00ccd3a0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
extern "C" void __cdecl FUN_013c4620(...);
extern "C" void __cdecl FUN_013c4640(...);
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
    virtual int s36();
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
    virtual int s9(int, int);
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
    virtual int s20();
};

extern "C" unsigned char g_0158128c[];
extern "C" unsigned char g_015d9c6c[];
extern "C" unsigned char g_0169b190[];
extern "C" unsigned char g_0169b194[];
extern "C" unsigned char g_0169b198[];
extern "C" unsigned char g_0169b1a8[];
extern "C" unsigned char g_0169b1ac[];
extern "C" unsigned char g_0169b1b0[];
extern "C" unsigned char g_0169b1bc[];
extern "C" unsigned char g_0169b1c0[];
extern "C" void __cdecl FUN_00720250(...);
struct C_00b01b50 { void FUN_00b01b50(unsigned int, unsigned int); };
struct C_00b05980 { int FUN_00b05980(); };
struct C_00b09070 { void FUN_00b09070(unsigned int, float, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d440(...);
struct C_00bca2c0 { int FUN_00bca2c0(); };
struct C_00bfc5f0 { int FUN_00bfc5f0(); };
extern "C" int __cdecl FUN_00ccad80(...);
struct C_00ccb810 { void FUN_00ccb810(unsigned int); };
struct C_00cccbd0 { int FUN_00cccbd0(unsigned int); };
struct C_00ea9440 { void FUN_00ea9440(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);
extern "C" void __cdecl FUN_011e07ef(...);

// @ 0x00ccd3a0
extern "C" int __fastcall FUN_00ccd3a0(char* self, int edx_unused)
{
    int t1004;
    int v_l1060;
    int t1006;
    int t1009;
    unsigned char t5;
    unsigned char t10;
    unsigned char t1029;
    int t1036;
    int t1041;
    int t1042;
    int t1048;
    int v_l1080[2];
    int t1049;
    float t1055;
    unsigned char t24;
    int v_l1084;
    __int64 t1076;
    __int64 t1;
    __int64 t1083;
    __int64 t2;
    __int64 t32;
    unsigned __int64 t33;
    unsigned __int64 t34;
    unsigned __int64 t35;
    unsigned __int64 t36;
    __int64 t38;
    __int64 t39;
    int t1094;
    int t1095;
    int v_l1072[3];
    int t1098;
    int t1116;
    int v_l1024[256];
    int v_l1048[6];
    int v_l0;
    int v_l1056[2];
    int t1187;
    int t1188;
    int t1200;
    t1004 = (int)((int)(self));
    v_l1060 = (int)(t1004);
    t1006 = (int)FUN_00b3d300();
    t1009 = (int)(t1006);
    t1006 = (int)((C_00bfc5f0*)(t1009))->FUN_00bfc5f0();
    t1009 = (int)(t1006);
    t1006 = (int)((il2c_vc0*)(t1009))->s36();
    t5 = (unsigned char)((unsigned char)(*(unsigned char*)g_0169b1c0) & (unsigned char)1);
    t1009 = (int)(t1006);
    if (t5 == (unsigned char)0) {
        *(int*)g_0169b1c0 = (int)((int)(*(int*)g_0169b1c0) | (int)1);
        t1006 = (int)((int)0);
        *(int*)g_0169b1a8 = (int)(t1006);
        *(int*)g_0169b1ac = (int)(t1006);
        *(int*)g_0169b1b0 = (int)(t1006);
        FUN_011e07ef((unsigned int)((int)&FUN_013c4620));
    }
    t1006 = (int)(t1004 + (int)1240);
    t1004 = (int)((int)g_0169b1a8);
    (*(int*)&v_l1080[1]) = (int)(t1006);
    ((C_00ccb810*)(t1004))->FUN_00ccb810((unsigned int)(t1006));
    t10 = (unsigned char)((unsigned char)(*(unsigned char*)g_0169b1c0) & (unsigned char)2);
    t1029 = (unsigned char)(*(unsigned char*)((char*)(t1006) + 20));
    *(unsigned char*)g_0169b1bc = (unsigned char)(t1029);
    if (t10 == (unsigned char)0) {
        *(int*)g_0169b1c0 = (int)((int)(*(int*)g_0169b1c0) | (int)2);
        t1006 = (int)((int)0);
        *(int*)g_0169b190 = (int)(t1006);
        *(int*)g_0169b194 = (int)(t1006);
        *(int*)g_0169b198 = (int)(t1006);
        FUN_011e07ef((unsigned int)((int)&FUN_013c4640));
    }
    t1004 = (int)((int)(*(int*)g_0169b194));
    t1006 = (int)((int)(*(int*)g_0169b190));
    t1036 = (int)(t1006);
    memcpy((void*)((unsigned int)(t1006)), (const void*)((unsigned int)(t1004)), (unsigned int)((unsigned int)((int)0)));
    t1006 = (int)((int)(*(int*)g_0169b194));
    t1041 = (int)((int)(*(int*)g_0158128c));
    t1042 = (int)(t1004 - t1036);
    t1004 = (int)(t1042 >> (int)2);
    t1036 = (int)(-t1004);
    t1042 = (int)(t1036 << (int)2);
    t1004 = (int)(t1006 + t1042);
    *(int*)g_0169b194 = (int)(t1004);
    if (t1041 != (int)0 && (t1048 = (int)((int)&v_l1080), t1049 = (int)((il2c_vc1*)(t1041))->s9((int)((int)805146099), (int)(t1048)), (unsigned char)(t1049) != (unsigned char)0)) {
        t1006 = (int)((*(int*)&v_l1080[0]));
        t1041 = (int)(*(unsigned short*)((char*)(t1006) + 18));
        if ((unsigned short)(t1041) != (unsigned short)13 && (unsigned short)(t1041) != (unsigned short)16) {
            t1036 = (int)((int)g_015d9c6c);
            t1055 = *(float*)((char*)(t1036));
        } else {
            t24 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1006) + 16) & (unsigned char)48);
            if (t24 != (unsigned char)0) {
                t1042 = (int)(*(int*)((char*)(t1006)));
                t1055 = *(float*)((char*)(t1042));
            } else {
                t1004 = (int)((unsigned short)(t1041));
                t1041 = (int)(((int)(t1004) != (int)((int)0)) ? (int)(t1006) : (int)((int)0));
                t1055 = *(float*)((char*)(t1041));
            }
        }
    } else {
        t1055 = 10.0f;
    }
    t1006 = (int)(*(int*)((char*)(t1009)));
    t1036 = (int)(*(int*)((char*)(t1009) + 4));
    *(float*)&v_l1080[0] = t1055;
    v_l1084 = (int)(t1006);
    (*(int*)&v_l1056[1]) = (int)(t1036);
    if (t1006 != t1036) {
        do {
            t1009 = (int)(*(int*)((char*)(t1006)));
            t1042 = (int)(*(int*)((char*)(t1009) + 2892));
            t1004 = (int)((C_00bca2c0*)(t1042))->FUN_00bca2c0();
            t1041 = (int)(t1004);
            if (t1041 != (int)0) {
                if ((int)*(int*)((char*)(t1041)) == (int)2) {
                    t1036 = (int)((il2c_vc2*)((t1009 + (int)(192))))->s20();
                    if ((unsigned char)(t1036) != (unsigned char)0) {
                        t1009 = (int)(t1041 + (int)44);
                        t1076 = (__int64)(*(float*)((char*)(t1009)));
                        t1 = (__int64)(t1076 << (__int64)16);
                        t1083 = (__int64)(*(float*)((char*)(t1009) + 4));
                        t2 = (__int64)(t1 | t1083);
                        t1042 = (int)(t2);
                        t32 = (__int64)(t2 >> (int)32);
                        t1004 = (int)(t32);
                        t1041 = (int)(t1042);
                        t33 = (unsigned __int64)((unsigned int)(t1004));
                        t34 = (unsigned __int64)((unsigned int)(t1041));
                        t35 = (unsigned __int64)(t33 << (int)32);
                        t36 = (unsigned __int64)(t35 | t34);
                        t1036 = (int)((int)16 & (int)31);
                        t36 = (unsigned __int64)(t36 << t1036);
                        t36 = (unsigned __int64)(t36 >> (int)32);
                        t1042 = (int)(t36);
                        t1004 = (int)(t1041 << (int)16);
                        t38 = (__int64)(*(float*)((char*)(t1009) + 8));
                        t1041 = (int)(t38);
                        t39 = (__int64)(t38 >> (int)32);
                        t1036 = (int)(t39);
                        t1094 = (int)((int)(*(int*)g_0169b1ac));
                        t1095 = (int)(t1004 | t1041);
                        t1004 = (int)((unsigned char)(*(unsigned char*)g_0169b1bc));
                        t1041 = (int)((int)&v_l1072);
                        t1098 = (int)(t1042 | t1036);
                        t1042 = (int)((int)(*(int*)g_0169b1a8));
                        (*(int*)&v_l1072[0]) = (int)(t1095);
                        (*(int*)&v_l1072[1]) = (int)(t1098);
                        t1036 = (int)FUN_00ccad80((unsigned int)(t1042), (unsigned int)(t1094), (unsigned int)(t1041), (unsigned int)(t1004));
                        if (t1036 != t1094) {
                            if ((unsigned int)(t1098) >= (unsigned int)*(int*)((char*)(t1036) + 4)) {
                                if ((unsigned int)(t1098) > (unsigned int)*(int*)((char*)(t1036) + 4) || (unsigned int)(t1095) >= (unsigned int)*(int*)((char*)(t1036))) {
                                    t1004 = (int)(t1036 + (int)24);
                                    if (t1036 != t1004) {
                                        if ((unsigned int)(t1004) < (unsigned int)(t1094)) {
                                            FUN_00720250((unsigned int)(t1004), (unsigned int)(t1094), (unsigned int)(t1036));
                                            t1094 = (int)((int)(*(int*)g_0169b1ac));
                                        }
                                        t1041 = (int)(t1094 - (int)24);
                                        *(int*)g_0169b1ac = (int)(t1041);
                                    }
                                }
                            }
                        }
                        t1094 = (int)((*(int*)&v_l1080[1]));
                        t1042 = (int)(*(unsigned char*)((char*)(t1094) + 20));
                        t1036 = (int)(*(int*)((char*)(t1094) + 4));
                        t1004 = (int)(*(int*)((char*)(t1094)));
                        t1041 = (int)((int)&v_l1072);
                        t1094 = (int)FUN_00ccad80((unsigned int)(t1004), (unsigned int)(t1036), (unsigned int)(t1041), (unsigned int)(t1042));
                        if (t1094 == t1036 || !((unsigned int)(t1098) >= (unsigned int)*(int*)((char*)(t1094) + 4) && (((unsigned int)(t1098) > (unsigned int)*(int*)((char*)(t1094) + 4) || (unsigned int)(t1095) >= (unsigned int)*(int*)((char*)(t1094))) && (t1116 = (int)(t1094 + (int)24), t1094 != t1116)))) {
                            t1094 = (int)(t1036);
                        }
                        t1095 = (int)(v_l1060);
                        if (t1094 == (int)*(int*)((char*)(t1095) + 1244)) {
                            t1098 = (int)((*(int*)&v_l1080[1]));
                            t1042 = (int)((int)&v_l1072);
                            t1036 = (int)((C_00cccbd0*)(t1098))->FUN_00cccbd0((unsigned int)(t1042));
                            t1004 = (int)(*(int*)((char*)(t1009)));
                            *(int*)((char*)(t1036)) = (int)(t1004);
                            t1041 = (int)(*(int*)((char*)(t1009) + 4));
                            *(int*)((char*)(t1036) + 4) = (int)(t1041);
                            t1094 = (int)(*(int*)((char*)(t1009) + 8));
                            *(int*)((char*)(t1036) + 8) = (int)(t1094);
                        }
                        t1095 = (int)((int)&v_l1024);
                        t1098 = (int)(t1095);
                        (*(int*)&v_l1048[0]) = (int)(t1095);
                        t1042 = (int)((int)&v_l1048);
                        t1036 = (int)((int)&v_l0);
                        (*(int*)&v_l1048[5]) = (int)((int)0);
                        (*(int*)&v_l1048[1]) = (int)(t1098);
                        (*(int*)&v_l1048[2]) = (int)(t1036);
                        ((C_00b09070*)((int)FUN_00b3d440()))->FUN_00b09070((unsigned int)(t1009), (float)((*(float*)&v_l1080)), (unsigned int)(t1042), (unsigned int)((int)0));
                        t1009 = (int)((*(int*)&v_l1048[0]));
                        t1004 = (int)(t1009);
                        if (t1009 != (*(int*)&v_l1048[1])) {
                            do {
                                t1041 = (int)(*(int*)((char*)(t1004)));
                                t1094 = (int)((int)0);
                                (*(int*)&v_l1056[0]) = (int)(t1041);
                                if (t1041 != (int)0) {
                                    if ((int)*(int*)((char*)(t1041) + 160) != t1094) {
                                        t1094 = (int)((int)1);
                                    }
                                    t1095 = (int)(t1041);
                                    t1098 = (int)((C_00b05980*)(t1095))->FUN_00b05980();
                                    if ((unsigned int)(t1098) > (unsigned int)0) {
                                        t1094 = (int)((int)2);
                                    }
                                }
                                t1042 = (int)(t1041);
                                ((C_00b01b50*)(t1042))->FUN_00b01b50((unsigned int)(t1094), (unsigned int)((int)0));
                                if (t1094 != (int)0) {
                                    t1036 = (int)((int)(*(int*)g_0169b194));
                                    if ((unsigned int)(t1036) < (unsigned int)((int)(*(int*)g_0169b198))) {
                                        t1094 = (int)(t1036);
                                        t1095 = (int)(t1036 + (int)4);
                                        *(int*)g_0169b194 = (int)(t1095);
                                        if (t1094 != (int)0) {
                                            *(int*)((char*)(t1094)) = (int)(t1041);
                                        }
                                    } else {
                                        t1041 = (int)((int)&v_l1056);
                                        t1098 = (int)((int)g_0169b190);
                                        ((C_00ea9440*)(t1098))->FUN_00ea9440((unsigned int)(t1036), (unsigned int)(t1041));
                                    }
                                }
                                t1004 = (int)(t1004 + (int)4);
                            } while (t1004 != (*(int*)&v_l1048[1]));
                            t1009 = (int)((*(int*)&v_l1048[0]));
                        }
                        if (t1009 != (int)0) {
                            if ((int)*(int*)((char*)(t1009) - 4) != (int)0) {
                                FUN_00f47380((unsigned int)(t1009));
                            }
                        }
                        t1006 = (int)(v_l1084);
                    }
                }
            }
            t1006 = (int)(t1006 + (int)4);
            v_l1084 = (int)(t1006);
        } while (t1006 != (*(int*)&v_l1056[1]));
    }
    t1006 = (int)((int)(*(int*)g_0169b1a8));
    t1009 = (int)(t1006);
    v_l1084 = (int)(t1006);
    if (t1006 != (int)(*(int*)g_0169b1ac)) {
        do {
            t1055 = *(float*)((char*)(t1009) + 8);
            t1004 = (int)((int)&v_l1024);
            t1042 = (int)(t1004);
            (*(int*)&v_l1048[0]) = (int)(t1004);
            t1036 = (int)((int)&v_l1048);
            t1094 = (int)((int)&v_l0);
            *(float*)&v_l1072[0] = t1055;
            t1055 = *(float*)((char*)(t1009) + 12);
            (*(int*)&v_l1048[1]) = (int)(t1042);
            t1095 = (int)((int)&v_l1072);
            *(float*)&v_l1072[1] = t1055;
            t1055 = *(float*)((char*)(t1009) + 16);
            (*(float*)&v_l1072[2]) = t1055;
            (*(int*)&v_l1048[5]) = (int)((int)0);
            (*(int*)&v_l1048[2]) = (int)(t1094);
            ((C_00b09070*)((int)FUN_00b3d440()))->FUN_00b09070((unsigned int)(t1095), (float)((*(float*)&v_l1080)), (unsigned int)(t1036), (unsigned int)((int)0));
            t1041 = (int)((*(int*)&v_l1048[0]));
            if (t1041 != (*(int*)&v_l1048[1])) {
                t1098 = (int)((int)(*(int*)g_0169b190));
                do {
                    t1004 = (int)((int)(*(int*)g_0169b194));
                    t1042 = (int)(*(int*)((char*)(t1041)));
                    t1036 = (int)(t1004 - t1098);
                    t1094 = (int)(t1036 >> (int)2);
                    t1095 = (int)(t1098);
                    if (t1094 > (int)0) {
                        do {
                            t1004 = (int)(t1094);
                            t1036 = (int)(t1004 >> (int)1);
                            if ((unsigned int)*(int*)((char*)(t1095) + (t1036)*4) < (unsigned int)(t1042)) {
                                t1004 = (int)((int)(-1));
                                t1187 = (int)(t1004 - t1036);
                                t1094 = (int)(t1094 + t1187);
                                t1009 = (int)(v_l1084);
                                t1004 = (int)(t1036 << (int)2);
                                t1187 = (int)(t1095 + t1004);
                                t1095 = (int)(t1187 + (int)4);
                            } else {
                                t1094 = (int)(t1036);
                            }
                        } while (t1094 > (int)0);
                    }
                    if (t1095 == (int)(*(int*)g_0169b194) || !((unsigned int)(t1042) >= (unsigned int)*(int*)((char*)(t1095)) && (t1188 = (int)(t1095 + (int)4), t1095 != t1188))) {
                        ((C_00b01b50*)(t1042))->FUN_00b01b50((unsigned int)((int)0), (unsigned int)((int)0));
                        t1098 = (int)((int)(*(int*)g_0169b190));
                    }
                    t1041 = (int)(t1041 + (int)4);
                } while (t1041 != (*(int*)&v_l1048[1]));
                t1041 = (int)((*(int*)&v_l1048[0]));
            }
            t1098 = (int)((*(int*)&v_l1080[1]));
            t1042 = (int)(*(unsigned char*)((char*)(t1098) + 20));
            t1094 = (int)(*(int*)((char*)(t1098) + 4));
            t1095 = (int)(*(int*)((char*)(t1098)));
            t1006 = (int)FUN_00ccad80((unsigned int)(t1095), (unsigned int)(t1094), (unsigned int)(t1009), (unsigned int)(t1042));
            if (t1006 == t1094 || !((unsigned __int64)*(__int64*)((char*)(t1009)) >= (unsigned __int64)*(__int64*)((char*)(t1006)) && (t1200 = (int)(t1006 + (int)24), t1006 != t1200))) {
                t1006 = (int)(t1094);
            }
            if (t1006 != t1094) {
                t1006 = (int)(t1006 + (int)24);
                if ((unsigned int)(t1006) < (unsigned int)(t1094)) {
                    t1036 = (int)(t1006 + (int)(-24));
                    do {
                        t1004 = (int)(*(int*)((char*)(t1006)));
                        *(int*)((char*)(t1036)) = (int)(t1004);
                        t1187 = (int)(*(int*)((char*)(t1006) + 4));
                        *(int*)((char*)(t1036) + 4) = (int)(t1187);
                        t1042 = (int)(*(int*)((char*)(t1006) + 8));
                        *(int*)((char*)(t1036) + 8) = (int)(t1042);
                        t1095 = (int)(*(int*)((char*)(t1006) + 12));
                        *(int*)((char*)(t1036) + 12) = (int)(t1095);
                        t1004 = (int)(*(int*)((char*)(t1006) + 16));
                        *(int*)((char*)(t1036) + 16) = (int)(t1004);
                        t1187 = (int)(*(int*)((char*)(t1006) + 20));
                        *(int*)((char*)(t1036) + 20) = (int)(t1187);
                        t1006 = (int)(t1006 + (int)24);
                        t1036 = (int)(t1036 + (int)24);
                    } while (t1006 != t1094);
                    t1041 = (int)((*(int*)&v_l1048[0]));
                }
                *(int*)((char*)(t1098) + 4) += (int)(-24);
            }
            if (t1041 != (int)0) {
                if ((int)*(int*)((char*)(t1041) - 4) != (int)0) {
                    t1006 = (int)FUN_00f47380((unsigned int)(t1041));
                }
            }
            t1009 = (int)(t1009 + (int)24);
            v_l1084 = (int)(t1009);
        } while (t1009 != (int)(*(int*)g_0169b1ac));
    }
    return (int)(t1006);
}
