// 0x00ae3d70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ae2e20/s00ae2e20.cpp, src/game/SPGonzago/_at_00ae0000.cpp.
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
    virtual int s11(int, int, int);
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
    virtual int s9(int, int);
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
    virtual int s9(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual int s1();
};

extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00b3d430(...);
struct C_00bbf730 { int FUN_00bbf730(unsigned int, float); };

extern "C" void __fastcall FUN_00ae3d70(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1024;
    int t1025;
    float t1028;
    int t1029;
    int t1037;
    unsigned char t15;
    float t1038;
    int v_l20[2];
    int t1044;
    unsigned char t23;
    float t1045;
    float t1046;
    float t1047;
    float t1049;
    int t1056;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 20));
    t1003 = (int)(*(int*)((char*)((int)(self)) + 24));
    (*(int*)&v_l20[1]) = (int)(t1003);
    if (t1002 != t1003) {
        t1007 = (int)(t1002 + (int)8);
        t1008 = (int)((int)0);
        do {
            int v_l36;
            v_l36 = (int)(t1008);
            t1009 = (int)FUN_0067de30();
            t1012 = (int)(v_l36);
            t1013 = (int)(t1009);
            if (t1012 != t1008) {
                int r1012 = (int)(v_l36);
                v_l36 = (int)(t1008);
                if (r1012 != 0) {
                    ((il2c_vc0*)(r1012))->s1();
                }
            }
            t1024 = (int)(t1013);
            t1025 = (int)((il2c_vc1*)(t1024))->s11((int)(((int)(*(int*)((char*)(t1007) + 64)))), (int)(((int)(*(int*)((char*)(t1007) + 72)))), (int)(((int)((int)&v_l36))));
            if ((unsigned char)(t1025) != (unsigned char)0) {
                int v_l12[3];
                float v_l32;
                float v_l28;
                t1028 = 66.0f;
                t1029 = (int)(v_l36);
                v_l28 = t1028;
                v_l32 = 48.0f;
                if (t1029 != t1008) {
                    int v_l24;
                    if ((unsigned char)((int)((il2c_vc2*)(t1029))->s9((int)((int)71339735), (int)(((int)((int)&v_l24))))) != (unsigned char)0) {
                        t1037 = (int)(v_l24);
                        if ((unsigned short)*(unsigned short*)((char*)(t1037) + 18) == (unsigned short)13) {
                            t15 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1037) + 16) & (unsigned char)48);
                            if (t15 != (unsigned char)0) {
                                t1037 = (int)(*(int*)((char*)(t1037)));
                            }
                            t1038 = *(float*)((char*)(t1037));
                            v_l28 = t1038;
                        }
                    }
                    t1029 = (int)(v_l36);
                    do {
                        if (t1029 != t1008) {
                            if ((unsigned char)((int)((il2c_vc3*)(t1029))->s9((int)((int)97857105), (int)(((int)((int)&v_l20))))) != (unsigned char)0) {
                                t1044 = (int)((*(int*)&v_l20[0]));
                                if ((unsigned short)*(unsigned short*)((char*)(t1044) + 18) == (unsigned short)13) {
                                    t23 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1044) + 16) & (unsigned char)48);
                                    if (t23 != (unsigned char)0) {
                                        t1044 = (int)(*(int*)((char*)(t1044)));
                                    }
                                    v_l32 = *(float*)((char*)(t1044));
                                    break;
                                }
                            }
                        }
                    } while (0);
                }
                t1045 = *(float*)((char*)(t1007) - 4);
                t1046 = v_l32 + v_l28;
                (*(float*)&v_l12[0]) = t1045;
                t1047 = *(float*)((char*)(t1007));
                (*(float*)&v_l12[1]) = t1047;
                t1049 = *(float*)((char*)(t1007) + 4);
                (*(float*)&v_l12[2]) = t1049;
                t1025 = (int)((C_00bbf730*)((int)FUN_00b3d430()))->FUN_00bbf730((unsigned int)(((int)((int)&v_l12))), t1046);
            }
            t1056 = (int)(v_l36);
            if (t1056 != t1008) {
                t1025 = (int)((il2c_vc4*)(t1056))->s1();
            }
            t1002 = (int)(t1002 + (int)100);
            t1007 = (int)(t1007 + (int)100);
        } while (t1002 != (*(int*)&v_l20[1]));
    }
    return;
}
