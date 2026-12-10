// 0x00e8ef10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e8e0d0/s00e8e0d0.cpp, src/game/SPGonzago/SPOrnamentView.cpp.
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
    virtual int s24();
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
    virtual int s24();
};

struct C_00b6fa60 { int FUN_00b6fa60(unsigned int); };
struct C_00c3f8b0 { int FUN_00c3f8b0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00d37cb0(...);

extern "C" void __fastcall FUN_00e8ef10(char* self, int edx_unused, int a4)
{
    int v_l4;
    int t1001;
    int t1005;
    int t1008;
    int t5;
    int t1010;
    int t1012;
    int t1018;
    int t1019;
    int t1022;
    int t1026;
    int t1027;
    int t1030;
    int t1033;
    int t1034;
    int t1039;
    int t1040;
    int t1044;
    int t1045;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 12));
    if (t1001 != (int)0) {
        t1005 = (int)((il2c_vc0*)(t1001))->s46((int)((int)60310029));
        t1008 = (int)(t1005);
        if (t1008 != (int)0) {
            t5 = (int)((int)*(int*)((char*)(t1008) + 132) & (int)256);
            t1010 = (int)(*(int*)((char*)(t1008) + 272));
            *(unsigned char*)&(v_l4) = (unsigned char)((int)0);
            do {
                if (t5 == (int)0) {
                    t1012 = (int)FUN_00d37cb0();
                    if (t1012 != (int)0) {
                        if (t1010 != (int)4) {
                            break;
                        }
                        t1019 = (int)((C_00b6fa60*)(((int)FUN_00d37cb0())))->FUN_00b6fa60((unsigned int)((int)1255217254));
                        t1022 = (int)(t1019);
                        t1027 = (int)((C_00b6fa60*)(((int)FUN_00d37cb0())))->FUN_00b6fa60((unsigned int)((int)(-1922969289)));
                        t1030 = (int)(t1027);
                        if (t1022 == (int)0 || (t1033 = (int)(t1022), t1034 = (int)((il2c_vc1*)(t1033))->s24(), t1034 != (int)3)) {
                            if (t1030 == (int)0) {
                                break;
                            }
                            t1039 = (int)(t1030);
                            t1040 = (int)((il2c_vc2*)(t1039))->s24();
                            if (t1040 != (int)3) {
                                break;
                            }
                        }
                        *(unsigned char*)&(v_l4) = (unsigned char)((int)1);
                        break;
                    }
                }
                *(unsigned char*)&(v_l4) = (unsigned char)((int)0);
            } while (0);
            t1044 = (int)(v_l4);
            t1045 = (int)(t1008);
            t1005 = (int)((C_00c3f8b0*)(t1045))->FUN_00c3f8b0((unsigned int)(t1044), (unsigned int)((int)(a4)));
        }
    }
    return;
}

