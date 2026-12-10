// 0x00b99530: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b99070/s00b99070.cpp.
extern "C" void __cdecl FUN_00ace070(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
struct C_00b23650 { int FUN_00b23650(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);

extern "C" void __cdecl FUN_00b99530(int a4, int a8, int a12)
{
    int t1022;
    int t1004;
    int t1005;
    int t1009;
    int t35;
    int t33;
    int t1016;
    int t1017;
    int t1018;
    unsigned char t1020;
    int t1021;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    int t1039;
    int t1045;
    int il2c_f1;
    t1022 = (int)FUN_00b3d300();
    t1004 = (int)(t1022);
    t1005 = (int)((C_00b21340*)(t1004))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00ace070), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)57401982));
    t1009 = (int)(t1005 + (int)4);
    t35 = (int)(*(int*)((char*)(t1009)));
    t33 = (int)(*(int*)((char*)(t1009) + 4));
    if (t35 != t33) {
        do {
            t1016 = (int)(*(int*)((char*)(t35)));
            t1017 = (int)(*(int*)((char*)(t1016) + 268));
            for (;;) {
                if (t1017 != (int)0) {
                    t1018 = (int)(*(int*)((char*)(t1016) + 272));
                    if (t1018 != (int)0) {
                        if ((unsigned char)(a4) != (unsigned char)0) {
                            if ((int)*(int*)((char*)(t1016) + 420) != (int)0) {
                                break;
                            }
                            if ((unsigned char)*(unsigned char*)((char*)(t1016) + 452) != (unsigned char)0) {
                                break;
                            }
                        }
                        for (;;) {
                            il2c_f1 = 0;
                            if ((int)(a8) != (int)0) {
                                if ((int)(a12) != (int)0) {
                                    t1020 = (unsigned char)((int)0);
                                    t1021 = (int)((int)0);
                                    for (;;) {
                                        if ((unsigned int)(t1021) < (unsigned int)((int)(a12))) {
                                            t1020 = (unsigned char)((int)(*(int*)((char*)((int)(a8)) + (t1021)*4)) == (int)(t1017));
                                            t1021 = (int)(t1021 + (int)1);
                                            if (t1020 == (unsigned char)0) {
                                                continue;
                                            }
                                            il2c_f1 = 1;
                                            break;
                                        }
                                        break;
                                    }
                                    if (il2c_f1 == 0) {
                                        if (t1020 == (unsigned char)0) {
                                            break;
                                        }
                                    }
                                }
                            }
                            t1023 = (int)(t1016 + (int)436);
                            t1024 = (int)(t1016 + (int)424);
                            t1025 = (int)(t1016 + (int)276);
                            t1026 = (int)(t1022);
                            t1027 = (int)((C_00b23650*)(t1026))->FUN_00b23650((unsigned int)(t1017), (unsigned int)(t1018), (unsigned int)(t1025), (unsigned int)(t1024), (unsigned int)(t1023));
                            t1030 = (int)(t1027);
                            t1031 = (int)(*(int*)((char*)(t1016) + 420));
                            if (t1031 != (int)0) {
                                t1032 = (int)(t1022);
                                ((C_00b225d0*)(t1032))->FUN_00b225d0((unsigned int)(t1031));
                            }
                            t1036 = (int)(*(int*)((char*)(t1016) + 420));
                            if (t1030 != t1036) {
                                if (t1030 != (int)0) {
                                    t1039 = (int)(t1030);
                                    ((il2c_vc0*)(t1039))->s0();
                                }
                                *(int*)((char*)(t1016) + 420) = (int)(t1030);
                                if (t1036 != (int)0) {
                                    t1045 = (int)(t1036);
                                    ((il2c_vc1*)(t1045))->s1();
                                }
                            }
                            break;
                        }
                    }
                }
                break;
            }
            t35 = (int)(t35 + (int)4);
        } while (t35 != t33);
    }
    return;
}

