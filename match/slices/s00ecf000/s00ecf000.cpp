// 0x00ecf000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00eceab0/s00eceab0.cpp.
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
    virtual int s12();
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
    virtual void s23(int);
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
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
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
    virtual int s12();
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
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23(int);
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

extern "C" float __cdecl FUN_00805080(...);
extern "C" void __cdecl FUN_00808230(...);
struct C_00ece140 { int FUN_00ece140(unsigned char); };

extern "C" void __fastcall FUN_00ecf000(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    unsigned char t2;
    int t1008;
    unsigned char t4;
    unsigned char t1009;
    int t1010;
    int t1013;
    int t1018;
    int t1024;
    float t15;
    float t1034;
    int t1035;
    int t1036;
    int v_l16[4];
    float t1037;
    int t1043;
    int t1048;
    int t1054;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 76));
    t1004 = (int)(*(int*)((char*)(t1003) + 280));
    do {
        if (t1004 != (int)0) {
            t1005 = (int)(*(int*)((char*)(t1004) + 4));
            t1006 = (int)(t1005);
            t1007 = (int)((unsigned int)(t1006) >> (int)14);
            t2 = (unsigned char)((unsigned char)(t1007) & (unsigned char)1);
            if (t2 != (unsigned char)0) {
                t1008 = (int)((unsigned int)(t1005) >> (int)18);
                t4 = (unsigned char)((unsigned char)(t1008) & (unsigned char)1);
                if (t4 == (unsigned char)0) {
                    t1009 = (unsigned char)((int)0);
                    break;
                }
            }
        }
        t1009 = (unsigned char)((int)1);
    } while (0);
    t1010 = (int)(*(int*)((char*)(t1002) + 92));
    *(unsigned char*)((char*)(t1002) + 104) = (unsigned char)(t1009);
    if (t1009 != (unsigned char)0) {
        if (t1010 != (int)0) {
            t1013 = (int)((il2c_vc0*)(t1010))->s12();
            t1018 = (int)(t1013 & (int)16777215);
            ((il2c_vc1*)(((int)(*(int*)((char*)(t1002) + 92)))))->s23((int)(((int)(t1018 + (int)1342177280))));
        }
        t1024 = (int)(*(int*)((char*)(t1002) + 96));
        if (t1024 != (int)0) {
            ((il2c_vc2*)(t1024))->s31((int)((int)1), (int)((int)1));
            t15 = (float)FUN_00805080();
            t1034 = (float)((float)0);
            t1035 = (int)(*(int*)((char*)(t1002) + 96));
            t1036 = (int)((int)&v_l16);
            (*(float*)&v_l16[3]) = (float)((-(t15 + t15)));
            *(float*)&v_l16[0] = (float)(t1034);
            (*(float*)&v_l16[1]) = (float)(t1034);
            t1037 = (float)((float)(1.0f));
            (*(float*)&v_l16[2]) = (float)(t1037);
            FUN_00808230((unsigned int)(t1035), (unsigned int)(t1036));
        }
    } else {
        if (t1010 != (int)0) {
            t1043 = (int)((il2c_vc3*)(t1010))->s12();
            t1048 = (int)(t1043 & (int)16777215);
            ((il2c_vc4*)(((int)(*(int*)((char*)(t1002) + 92)))))->s23((int)(((int)(t1048 + (int)(-16777216)))));
        }
        t1054 = (int)(*(int*)((char*)(t1002) + 96));
        if (t1054 != (int)0) {
            ((il2c_vc5*)(t1054))->s31((int)((int)1), (int)((int)0));
        }
    }
    ((C_00ece140*)(((int)(t1002))))->FUN_00ece140((unsigned char)(((unsigned char)((int)(*(unsigned char*)((char*)(t1002) + 104)) == (int)((int)0)))));
    return;
}
