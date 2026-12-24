// 0x00ca31f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ca3030/s00ca3030.cpp, src/game/SPGonzago/SPVehicle.cpp.
struct il2c_fr0 {
    int v_l92[3];
    int v_l80[3];
    int v_l68[3];
    int v_l56[14];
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
    virtual int s43();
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
    virtual int s18();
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
    virtual int s11();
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
    virtual int s11();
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
    virtual float s29();
};

struct C_00409930 { void FUN_00409930(); };
struct C_006ba840 { void FUN_006ba840(unsigned int, unsigned int); };
struct C_00ac7680 { void FUN_00ac7680(unsigned int, float); };
extern "C" int __cdecl FUN_00b3d350(...);
extern "C" int __cdecl FUN_00b3d370(...);
struct C_00b7e3b0 { void FUN_00b7e3b0(unsigned int, unsigned int); };
struct C_00b815a0 { int FUN_00b815a0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00ca31f0(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1009;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    unsigned char t4;
    int t1019;
    unsigned char t6;
    int t1023;
    int t1034;
    float t1045;
    int t1046;
    int t1047;
    float t1048;
    int t1049;
    int t1055;
    int t1056;
    int t1059;
    float t1069;
    float t1070;
    int t1071;
    float t1072;
    int t1073;
    int t1074;
    int t1077;
    float t25;
    float t26;
    il2c_fr0 fr0;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_00b3d370();
    t1009 = (int)(t1005);
    t1013 = (int)((il2c_vc0*)(((int)(((int)(t1004 + (int)52))))))->s43();
    if ((unsigned char)*(unsigned char*)((char*)(t1009) + 32) != (unsigned char)0) {
        if (t1013 != (int)0) {
            t1016 = (int)(*(int*)((char*)(t1013) + 4));
            t1017 = (int)(t1016);
            t1018 = (int)((unsigned int)(t1017) >> (int)14);
            t4 = (unsigned char)((unsigned char)(t1018) & (unsigned char)1);
            if (t4 != (unsigned char)0) {
                t1019 = (int)((unsigned int)(t1016) >> (int)18);
                t6 = (unsigned char)((unsigned char)(t1019) & (unsigned char)1);
                if (t6 == (unsigned char)0) {
                    t1023 = (int)((il2c_vc1*)(((int)(((int)(t1004 + (int)52))))))->s18();
                    if ((unsigned char)(t1023) != (unsigned char)0) {
                        ((C_00409930*)(((int)((int)&fr0.v_l56))))->FUN_00409930();
                        ((C_00b7e3b0*)((int)FUN_00b3d350()))->FUN_00b7e3b0((unsigned int)(((int)((int)&fr0.v_l80))), (unsigned int)(((il2c_vc2*)(((int)(((int)(t1004 + (int)52))))))->s11()));
                        t1045 = (float)0;
                        t1046 = (int)((int)&fr0.v_l80);
                        t1047 = (int)((int)&fr0.v_l92);
                        *(float*)&fr0.v_l92[0] = t1045;
                        (*(float*)&fr0.v_l92[1]) = t1045;
                        t1048 = 1.0f;
                        t1049 = (int)((int)&fr0.v_l56);
                        (*(float*)&fr0.v_l92[2]) = t1048;
                        ((C_006ba840*)(t1049))->FUN_006ba840((unsigned int)(t1047), (unsigned int)(t1046));
                        t1055 = (int)(((int)(t1004 + (int)52)));
                        if ((unsigned char)*(unsigned char*)((char*)(t1004) + 171) != (unsigned char)0) {
                            t1056 = (int)((il2c_vc3*)(t1055))->s11();
                        } else {
                            t1056 = (int)((C_00b815a0*)((int)FUN_00b3d350()))->FUN_00b815a0((unsigned int)(((int)((int)&fr0.v_l68))), (unsigned int)(((il2c_vc4*)(t1055))->s11()));
                        }
                        t1069 = *(float*)((char*)(t1056));
                        *(float*)&fr0.v_l92[0] = t1069;
                        t1070 = *(float*)((char*)(t1056) + 4);
                        t1071 = (int)((*(int*)&fr0.v_l92[0]));
                        (*(float*)&fr0.v_l92[1]) = t1070;
                        t1072 = *(float*)((char*)(t1056) + 8);
                        t1073 = (int)((*(int*)&fr0.v_l92[1]));
                        *(unsigned short*)&fr0.v_l56[0] = (unsigned short)((unsigned short)((*(int*)&fr0.v_l56[0])) | (unsigned short)4);
                        (*(float*)&fr0.v_l92[2]) = t1072;
                        t1074 = (int)((*(int*)&fr0.v_l92[2]));
                        (*(int*)&fr0.v_l56[1]) = (int)(t1071);
                        (*(int*)&fr0.v_l56[2]) = (int)(t1073);
                        (*(int*)&fr0.v_l56[3]) = (int)(t1074);
                        t1077 = (int)((int)1);
                        *(unsigned short*)((char*)&fr0.v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&fr0.v_l56 + 2)) + (unsigned short)(t1077));
                        t25 = (float)((il2c_vc5*)(((int)(((int)(t1004 + (int)52))))))->s29();
                        t26 = t25 * 2.5f;
                        *(unsigned short*)((char*)&fr0.v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&fr0.v_l56 + 2)) + (unsigned short)(t1077));
                        (*(float*)&fr0.v_l56[4]) = t26;
                        ((C_00ac7680*)(((int)(t1009))))->FUN_00ac7680((unsigned int)(((int)((int)&fr0.v_l56))), (float)1);
                    }
                }
            }
        }
    }
    return;
}
