// 0x00834c60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00834a00/s00834a00.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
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
    virtual int s14();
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
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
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
    virtual void s31(int, int);
};

struct C_007f6340 { int FUN_007f6340(); };
struct C_007f63b0 { void FUN_007f63b0(); };
extern "C" void __cdecl FUN_00808d20(...);
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00834660 { int FUN_00834660(unsigned char); };
struct C_00834730 { int FUN_00834730(unsigned int, float, float, unsigned int); };
struct C_008347f0 { void FUN_008347f0(unsigned int, float, float); };

extern "C" void __fastcall FUN_00834c60(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1009;
    int t1013;
    int t1016;
    int t1019;
    int t1023;
    int t1031;
    unsigned char t1036;
    int v_l16[4];
    int t1044;
    float t1051;
    float t1056;
    float t1061;
    int t1073;
    int t1076;
    float t1083;
    int t1087;
    int t1093;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 100));
    if (t1003 != (int)0) {
        if ((int)*(int*)((char*)(t1002) + 104) != (int)0) {
            t1009 = (int)((il2c_vc0*)(t1003))->s4();
            t1013 = (int)(t1009);
            t1016 = (int)((il2c_vc1*)(((int)(*(int*)((char*)(t1002) + 104)))))->s4();
            t1019 = (int)(t1016);
            do {
                if ((unsigned char)(a4) == (unsigned char)0) {
                    t1023 = (int)((il2c_vc2*)(((int)(t1013))))->s14();
                    *(float*)&(a4) = (float)(((float)(((float)(*(float*)((char*)(t1023) + 8))) - (float)*(float*)((char*)(t1023)))));
                    t1031 = (int)((il2c_vc3*)(((int)(t1019))))->s14();
                    if (!(((float)(((float)(*(float*)((char*)(t1031) + 8))) - (float)*(float*)((char*)(t1031)))) >= (*(float*)&a4))) {
                        t1036 = (unsigned char)((int)0);
                        break;
                    }
                }
                t1036 = (unsigned char)((int)1);
            } while (0);
            FUN_00808d20((unsigned int)(((int)((int)&v_l16))), (unsigned int)(t1019), (unsigned int)((int)0));
            t1044 = (int)((il2c_vc4*)(((int)(t1013))))->s14();
            *(float*)((char*)(t1002) + 92) = (float)(((float)(((float)(*(float*)((char*)(t1044) + 8))) - (float)*(float*)((char*)(t1044)))));
            *(float*)((char*)(t1002) + 88) = (float)(((float)(((float)((*(float*)&v_l16[2]))) - (*(float*)&v_l16))));
            if (t1036 != (unsigned char)0) {
                t1051 = (float)((float)0);
            } else {
                t1051 = (float)((float)(0.15f));
            }
            *(float*)&(a4) = (float)(t1051);
            ((C_00834730*)(((int)(t1002))))->FUN_00834730((unsigned int)(t1019), (float)((*(float*)&a4)), (float)((float)0), (unsigned int)((int)255));
            if (t1036 != (unsigned char)0) {
                t1056 = (float)((float)0);
            } else {
                t1056 = (float)((float)(0.15f));
            }
            *(float*)&(a4) = (float)(t1056);
            ((C_00834730*)(((int)(t1002))))->FUN_00834730((unsigned int)(t1013), (float)((*(float*)&a4)), (float)((float)0), (unsigned int)((int)0));
            if (t1036 != (unsigned char)0) {
                t1061 = (float)((float)0);
            } else {
                t1061 = (float)((float)(0.15f));
            }
            *(float*)&(a4) = (float)(t1061);
            ((C_008347f0*)(((int)(t1002))))->FUN_008347f0((unsigned int)(t1013), (float)((*(float*)&a4)), (float)((float)0));
            ((il2c_vc5*)(((int)(t1013))))->s31((int)((int)1), (int)((int)0));
            t1073 = (int)((C_008105b0*)(((int)(t1002 + (int)48))))->FUN_008105b0((unsigned int)((int)103211960), (unsigned int)((int)0));
            t1076 = (int)(t1073);
            if (t1076 != (int)0) {
                ((il2c_vc6*)(((int)(t1076))))->s31((int)((int)1), (int)((int)0));
                if (t1036 != (unsigned char)0) {
                    t1083 = (float)((float)0);
                } else {
                    t1083 = (float)((float)(0.15f));
                }
                *(float*)&(a4) = (float)(t1083);
                t1073 = (int)((C_00834730*)(((int)(t1002))))->FUN_00834730((unsigned int)(t1076), (float)((*(float*)&a4)), (float)((float)0), (unsigned int)((int)0));
            }
            if ((unsigned char)*(unsigned char*)((char*)(t1002) + 96) != (unsigned char)0) {
                t1087 = (int)(t1002 + (int)16);
                ((C_007f63b0*)(((int)(t1087))))->FUN_007f63b0();
                t1093 = (int)((C_007f6340*)(((int)(t1087))))->FUN_007f6340();
                t1073 = (int)((C_00834660*)(((int)(t1002))))->FUN_00834660((unsigned char)(((unsigned char)((int)((unsigned char)(t1093)) == (int)((int)0)))));
            }
        }
    }
    return;
}

