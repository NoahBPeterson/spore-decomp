// 0x00f1aff0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f1ae10/s00f1ae10.cpp, src/game/SPGonzago/_at_00f10000.cpp.
extern "C" void __cdecl FUN_01186577(...);
struct il2c_gm0 { int m(unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_gm1 { int m(unsigned int); };
typedef int (il2c_gm1::*il2c_gp1)(unsigned int);

extern "C" unsigned char g_016c7aa4[];
extern "C" int __cdecl FUN_00b18e00(...);
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c8ad30 { void FUN_00c8ad30(unsigned int, unsigned int); };
struct C_00e133b0 { void FUN_00e133b0(unsigned int, unsigned int); };
struct C_00e13b50 { void FUN_00e13b50(unsigned int, unsigned int); };
struct C_00e16a70 { void FUN_00e16a70(unsigned int); };
struct C_00f1ae10 { void FUN_00f1ae10(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00f1aff0(char* self, int edx_unused, int a4, int a8)
{
    int t1050;
    int t1007;
    int t1011;
    int t53;
    int t54;
    int t1017;
    int t1021;
    int t1030;
    int t1035;
    int t1042;
    int t52;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1059;
    t1050 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1050) + 144) == (int)3) {
        t1007 = (int)FUN_00b3d300();
        t1011 = (int)((C_00b1fdb0*)(((int)(t1007))))->FUN_00b1fdb0();
        if ((int)(a4) == t1011) {
            t53 = (int)(*(int*)((char*)((int)(a8)) + 28));
            if (t53 != (int)(-1)) {
                t54 = (int)(*(int*)((char*)(t1050) + 104));
                t1017 = (int)(*(int*)((char*)(t1050) + 100));
                if (t1017 != t54) {
                    do {
                        if ((int)*(int*)((char*)(t1017) + 36) == (int)8) {
                            if ((int)*(int*)((char*)(t1017) + 40) == t53) {
                                if ((unsigned char)*(unsigned char*)((char*)(t1017)) == (unsigned char)0) {
                                    t1021 = (int)(((il2c_gm0*)(((int)((int)(a8)))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)))))) + 12))))((unsigned int)((int)&FUN_01186577));
                                    ((C_00f1ae10*)(((int)(t1050))))->FUN_00f1ae10((unsigned int)(t1017), (unsigned int)(t1021), (unsigned int)((int)0));
                                } else {
                                    *(int*)((char*)(t1017) + 4) += (int)1;
                                }
                            }
                        }
                        if ((int)*(int*)((char*)(t1017) + 36) == (int)9) {
                            if ((int)*(int*)((char*)(t1017) + 40) == t53) {
                                if ((unsigned char)*(unsigned char*)((char*)(t1017)) == (unsigned char)0) {
                                    t1030 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 108)))) + 328));
                                    if (t1030 != (int)0) {
                                        ((C_00e16a70*)(((int)(t1030))))->FUN_00e16a70((unsigned int)((int)0));
                                        t1035 = (int)(t1030);
                                        if ((unsigned char)*(unsigned char*)((char*)(t1030) + 16) != (unsigned char)0) {
                                            ((C_00e133b0*)(t1035))->FUN_00e133b0((unsigned int)((int)0), (unsigned int)((int)0));
                                        } else {
                                            ((C_00e13b50*)(t1035))->FUN_00e13b50((unsigned int)((int)0), (unsigned int)((int)0));
                                        }
                                    }
                                }
                            }
                        }
                        t1017 = (int)(t1017 + (int)428);
                    } while (t1017 != t54);
                }
            }
        } else {
            t1042 = (int)(*(int*)((char*)((int)(a4)) + 28));
            t52 = (int)(*(int*)((char*)((int)(a8)) + 28));
            if (t1042 != (int)(-1)) {
                if (t52 != (int)(-1)) {
                    t1044 = (int)(*(int*)((char*)(t1050) + 100));
                    t1045 = (int)(*(int*)((char*)(t1050) + 104));
                    if (t1044 != t1045) {
                        do {
                            if ((int)*(int*)((char*)(t1044) + 36) == (int)9) {
                                if ((int)*(int*)((char*)(t1044) + 40) == t52) {
                                    t1046 = (int)(*(int*)((char*)(t1044) + 44));
                                    if (t1046 == t1042 || t1046 == (int)(-1)) {
                                        if ((unsigned char)*(unsigned char*)((char*)(t1044)) == (unsigned char)0) {
                                            t1047 = (int)FUN_00b18e00((unsigned int)((int)(a8)));
                                            ((C_00f1ae10*)(t1050))->FUN_00f1ae10((unsigned int)(t1044), (unsigned int)(t1047), (unsigned int)((int)0));
                                        } else {
                                            *(int*)((char*)(t1044) + 4) += (int)1;
                                        }
                                    }
                                }
                            }
                            t1044 = (int)(t1044 + (int)428);
                        } while (t1044 != t1045);
                    }
                }
            }
        }
    }
    if ((int)(a8) != (int)0) {
        t1059 = (int)(((il2c_gm1*)(((int)((int)(a8)))))->*(*(il2c_gp1*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)))))) + 12))))((unsigned int)((int)&FUN_01186577));
        if (t1059 != (int)0) {
            ((C_00c8ad30*)(((int)(t1059))))->FUN_00c8ad30((unsigned int)(((int)((int)129038189))), (unsigned int)(((int)((int)1))));
            return;
        }
    }
    return;
}

