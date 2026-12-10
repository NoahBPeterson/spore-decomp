// 0x00933b70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/EAInifile.cpp.
#include <string.h>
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
    virtual int s9(int);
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
    virtual int s12(int, int);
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
    virtual void s10(int, int);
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
    virtual int s12(int, int);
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
    virtual void s10(int, int);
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
    virtual int s9(int);
};

struct C_00455d60 { void FUN_00455d60(unsigned int, unsigned int); };

extern "C" unsigned char __fastcall FUN_00933b70(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    unsigned char v_l66;
    int t1009;
    int t1013;
    int t1014;
    unsigned char t1015;
    int t1016;
    int t1017;
    int v_l64[16];
    int t1021;
    int t1024;
    int t1025;
    int t1028;
    int t13;
    unsigned char t1029;
    int t1030;
    int t1033;
    int t1037;
    int t1040;
    char v_l65;
    int t1041;
    unsigned char t1044;
    int t1045;
    int t29;
    int t1051;
    int t1052;
    int t1057;
    int t1060;
    unsigned char t1063;
    int il2c_f1;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 1080));
    v_l66 = (unsigned char)((int)0);
    t1009 = (int)((il2c_vc0*)(t1006))->s9((int)((int)0));
    t1013 = (int)(t1009);
    t1014 = (int)(*(int*)((char*)((int)(a4))));
    t1015 = (unsigned char)((int)0);
    if (t1014 != (int)*(int*)((char*)((int)(a4)) + 4)) {
        *(unsigned char*)((char*)(t1014)) = (unsigned char)(t1015);
        t1016 = (int)(*(int*)((char*)((int)(a4))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1016);
    }
    t1017 = (int)((int)&v_l64);
    memset((void*)((unsigned int)(t1017)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)64)));
    for (;;) {
        t1021 = (int)(*(int*)((char*)(t1005) + 1080));
        t1024 = (int)((int)&v_l64);
        t1025 = (int)((il2c_vc1*)(t1021))->s12((int)(t1024), (int)((int)64));
        if (t1025 != (int)0) {
            if (t1025 != (int)(-1)) {
                t1028 = (int)((int)0);
                v_l66 = (unsigned char)((int)1);
                if (t1025 > (int)0) {
                    il2c_f1 = 0;
                    for (;;) {
                        t13 = (int)((int)&v_l64);
                        t1029 = (unsigned char)(*(unsigned char*)((char*)(t13) + t1028));
                        if (t1029 != (unsigned char)13) {
                            if (t1029 != (unsigned char)10) {
                                t1028 = (int)(t1028 + (int)1);
                                if (t1028 < t1025) {
                                    continue;
                                }
                                il2c_f1 = 1;
                                break;
                            }
                        }
                        break;
                    }
                    if (il2c_f1 == 0) {
                        t1030 = (int)(*(int*)((char*)(t1005) + 1080));
                        t1033 = (int)(t1028 + t1013);
                        t1015 = (unsigned char)((int)1);
                        ((il2c_vc2*)(t1030))->s10((int)(t1033), (int)((int)0));
                        for (;;) {
                            t1037 = (int)(*(int*)((char*)(t1005) + 1080));
                            t1040 = (int)((int)&v_l65);
                            t1041 = (int)((il2c_vc3*)(t1037))->s12((int)(t1040), (int)((int)1));
                            if (t1041 == (int)1) {
                                t1044 = (unsigned char)((unsigned char)(v_l65));
                                if (t1044 == (unsigned char)13) {
                                    continue;
                                }
                                if (t1044 == (unsigned char)10) {
                                    continue;
                                }
                                t1045 = (int)(*(int*)((char*)(t1005) + 1080));
                                ((il2c_vc4*)(t1045))->s10((int)((int)(-1)), (int)((int)1));
                            }
                            break;
                        }
                    }
                }
                t29 = (int)((int)&v_l64);
                t1051 = (int)(t29 + t1028);
                t1052 = (int)((int)&v_l64);
                ((C_00455d60*)((int)(a4)))->FUN_00455d60((unsigned int)(t1052), (unsigned int)(t1051));
                t1057 = (int)(*(int*)((char*)(t1005) + 1080));
                t1060 = (int)((il2c_vc5*)(t1057))->s9((int)((int)0));
                t1013 = (int)(t1060);
                if (t1015 == (unsigned char)0) {
                    continue;
                }
            }
        }
        break;
    }
    t1063 = (unsigned char)(v_l66);
    return (unsigned char)(t1063);
}
