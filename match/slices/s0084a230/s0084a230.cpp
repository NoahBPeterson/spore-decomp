// 0x0084a230: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00849f70/s00849f70.cpp, src/game/UTFSpore_Win32/_at_00840000.cpp.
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
    virtual int s37();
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
    virtual int s25();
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
    virtual int s25();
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
    virtual void s9(int, int);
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
    virtual void s23();
    virtual void s24();
    virtual int s25();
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
    virtual int s25();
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
    virtual void s11(int, int, int);
};

extern "C" int __cdecl FUN_008d3110(...);
extern "C" void __stdcall FUN_012094e6(unsigned int, unsigned int);
extern "C" void __stdcall FUN_012094ec(unsigned int, unsigned int, unsigned int);
extern "C" int __stdcall FUN_012094f2(unsigned int);

extern "C" void __fastcall FUN_0084a230(char* self, int edx_unused, int a4)
{
    unsigned char t1001;
    int t1004;
    int t1006;
    int t1009;
    int t1012;
    int t1015;
    int t1021;
    int t1022;
    int t1031;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    int t1050;
    int t1053;
    int t1059;
    int t1060;
    t1001 = (unsigned char)((unsigned char)(a4));
    t1004 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 5) != t1001) {
        *(unsigned char*)((char*)(t1004) + 5) = (unsigned char)(t1001);
        if (t1001 != (unsigned char)0) {
            if ((int)*(int*)((char*)(t1004) + 192) == (int)0) {
                t1006 = (int)(*(int*)((char*)(t1004) + 204));
                if (t1006 != (int)0) {
                    t1009 = (int)((il2c_vc0*)(t1006))->s37();
                    *(int*)((char*)(t1004) + 192) = (int)(t1009);
                }
            }
            t1012 = (int)(*(int*)((char*)(t1004) + 204));
            if (t1012 != (int)0) {
                t1015 = (int)((il2c_vc1*)(t1012))->s25();
                if (t1015 != (int)0) {
                    t1021 = (int)(t1004 + (int)188); int& ax1 = t1021;
                    t1022 = (int)((il2c_vc2*)(((int)(*(int*)((char*)(t1004) + 204)))))->s25();
                    ((il2c_vc3*)(((int)(t1022))))->s9((int)(ax1), (int)((int)32378892));
                }
            }
            if ((int)*(int*)((char*)(t1004) + 208) == (int)0) {
                t1031 = (int)FUN_008d3110();
                *(int*)((char*)(t1004) + 208) = (int)(t1031);
            }
            t1035 = (int)FUN_012094f2((unsigned int)(((int)(*(int*)((char*)(t1004) + 192)))));
            t1038 = (int)(t1035);
            if (t1038 == (int)0) {
                return;
            }
            t1039 = (int)(t1004 + (int)200);
            t1040 = (int)(t1004 + (int)196);
            FUN_012094ec((unsigned int)(t1038), (unsigned int)(t1040), (unsigned int)(t1039));
            FUN_012094e6((unsigned int)(((int)(*(int*)((char*)(t1004) + 192)))), (unsigned int)(t1038));
            return;
        }
        t1050 = (int)(*(int*)((char*)(t1004) + 204));
        if (t1050 != (int)0) {
            t1053 = (int)((il2c_vc4*)(t1050))->s25();
            if (t1053 != (int)0) {
                t1059 = (int)(t1004 + (int)188); int& ax2 = t1059;
                t1060 = (int)((il2c_vc5*)(((int)(*(int*)((char*)(t1004) + 204)))))->s25();
                ((il2c_vc6*)(((int)(t1060))))->s11((int)(ax2), (int)((int)32378892), (int)((int)(-9999)));
            }
        }
        *(int*)((char*)(t1004) + 192) = (int)((int)0);
    }
    return;
}
