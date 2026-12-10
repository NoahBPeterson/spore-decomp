// 0x00f3d900: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f3cf10/s00f3cf10.cpp.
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

struct C_00645ed0 { void FUN_00645ed0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b18e00(...);
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00f3bbd0 { void FUN_00f3bbd0(unsigned int, unsigned char); };
struct C_00f3d780 { int FUN_00f3d780(unsigned int); };

extern "C" void __fastcall FUN_00f3d900(char* self, int edx_unused)
{
    int t38;
    int t1004;
    int t1005;
    int t1009;
    unsigned char t5;
    int t1015;
    int t1022;
    int t1023;
    int t1025;
    int t39;
    int t1027;
    int t1030;
    int t1031;
    int t1035;
    int v_l8[2];
    int t1040;
    int t1042;
    int t1048;
    int t1049;
    unsigned char t23;
    int t1056;
    unsigned char t1057;
    int t1058;
    int t1065;
    int t1068;
    t38 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t38) + 140));
    if (t1004 != (int)0) {
        t1005 = (int)((C_00f3d780*)((int)(self)))->FUN_00f3d780((unsigned int)(t1004));
        if (t1005 != (int)0) {
            t1009 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t38) + 140)))) + 548));
            t5 = (unsigned char)((unsigned char)(((int)((unsigned int)(((int)(t1009))) >> (int)4))) & (unsigned char)1);
            do {
                if (t5 == (unsigned char)0) {
                    if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(t1009))) >> (int)1))) & (unsigned char)1)) == (unsigned char)0) {
                        if (((unsigned char)((unsigned char)(((int)((unsigned int)(t1009) >> (int)2))) & (unsigned char)1)) == (unsigned char)0) {
                            t1015 = (int)((int)0);
                            break;
                        }
                    }
                }
                t1015 = (int)((int)1);
            } while (0);
            ((C_00f3bbd0*)(((int)(t38))))->FUN_00f3bbd0((unsigned int)(t1005), (unsigned char)(((unsigned char)((int)((unsigned char)(t1015)) == (int)((int)0)))));
        }
    }
    t1022 = (int)(*(int*)((char*)(t38) + 16));
    t1023 = (int)(*(int*)((char*)(t1022) + 11300));
    if ((unsigned int)(t1023) < (unsigned int)1073741823) {
        t1025 = (int)(((int)(t1023 * (int)568)) + (int)*(int*)((char*)(t1022) + 11280));
    } else {
        t1025 = (int)(*(int*)((char*)(t1022) + 11284));
    }
    t1027 = (int)(t1025);
    t39 = (int)(*(int*)((char*)(t1022) + 11284));
    if (t39 != t1025) {
        do {
            t1030 = (int)(t1027 + (int)4);
            if (t1030 == (int)*(int*)((char*)(t38) + 140)) {
                t1031 = (int)FUN_00b3d300();
                t1035 = (int)((C_00b1fdb0*)(((int)(t1031))))->FUN_00b1fdb0();
            } else {
                t1040 = (int)(t38 + (int)176);
                t1042 = (int)((int)0);
                ((C_00645ed0*)(((int)(t1040))))->FUN_00645ed0((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)(t1030 + (int)552))));
                t1048 = (int)((*(int*)&v_l8));
                if ((int)*(int*)((char*)(((int)(*(int*)((char*)(t1040) + 4)))) + (((int)(*(int*)((char*)(t1040) + 8))))*4) != t1048) {
                    t1042 = (int)(*(int*)((char*)(t1048) + 4));
                }
                t1035 = (int)(t1042);
            }
            if (t1035 != (int)0) {
                t1049 = (int)(*(int*)((char*)(t1030) + 548));
                t23 = (unsigned char)((unsigned char)(((int)((unsigned int)(((int)(t1049))) >> (int)4))) & (unsigned char)1);
                do {
                    if (t23 == (unsigned char)0) {
                        if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(t1049))) >> (int)1))) & (unsigned char)1)) == (unsigned char)0) {
                            if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(t1049))) >> (int)2))) & (unsigned char)1)) == (unsigned char)0) {
                                t1056 = (int)((int)0);
                                break;
                            }
                        }
                    }
                    t1056 = (int)((int)1);
                } while (0);
                t1057 = (unsigned char)((int)((unsigned char)(t1056)) == (int)((int)0));
                t1058 = (int)FUN_00b18e00((unsigned int)(t1035));
                *(unsigned char*)((char*)(t1058) + 110) = (unsigned char)(((unsigned char)((int)(t1057) == (int)((int)0))));
                t1065 = (int)((il2c_vc0*)(((int)(t1058))))->s43();
                if (t1065 != (int)0) {
                    if (t1057 == (unsigned char)0) {
                        *(int*)((char*)(t1065) + 4) |= (int)8;
                        *(unsigned char*)((char*)(t1065) + 92) = (unsigned char)((int)1);
                    } else {
                        *(int*)((char*)(t1065) + 4) &= (int)(-9);
                    }
                }
            }
            for (;;) {
                t1068 = (int)(t1027);
                t1027 = (int)(t1027 + (int)568);
                if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(t1068))))) >> (int)30))) & (unsigned char)1)) == (unsigned char)0) {
                    if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(t1027))))) >> (int)31))) & (unsigned char)1)) != (unsigned char)0) {
                        continue;
                    }
                }
                break;
            }
        } while (t39 != t1027);
    }
    return;
}
