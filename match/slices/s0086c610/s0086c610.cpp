// 0x0086c610: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_014221b0[];
extern "C" int __cdecl FUN_0086aed0(...);
extern "C" void __cdecl FUN_0086b300(...);
extern "C" void __cdecl FUN_00877d30(...);
extern "C" void __cdecl FUN_00878e00(...);
extern "C" void __cdecl FUN_00878e80(...);
extern "C" void __cdecl FUN_00879440(unsigned int, double);
extern "C" void __cdecl FUN_00879520(...);
extern "C" void __cdecl FUN_008795d0(...);
extern "C" void __cdecl FUN_00879920(...);
extern "C" void __cdecl FUN_00879a00(unsigned int, double, double, double, double, double, double, double, double);

extern "C" void __cdecl FUN_0086c610(int a4, int a8)
{
    int t3;
    int t1009;
    int t6;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    unsigned char t19;
    int t24;
    int t1026;
    int t29;
    int t1030;
    int t1031;
    int t1032;
    unsigned char t36;
    int t1036;
    int t1037;
    unsigned char t41;
    int t1044;
    int t1045;
    int t61;
    int t1046;
    int t62;
    int t1047;
    int t1048;
    unsigned char t1051;
    unsigned char t68;
    unsigned char t70;
    int t73;
    int t1052;
    int t1053;
    int t1057;
    int t79;
    int t1058;
    int t1059;
    int t80;
    if ((int)(a4) != (int)0) {
        if ((int)(a8) != (int)0) {
            t3 = (int)((int)*(int*)((char*)((int)(a4)) + 104) & (int)1024);
            if (t3 == (int)0) {
                FUN_00877d30((unsigned int)((int)(a4)));
                t1009 = (int)((int)4096);
                t6 = (int)((int)*(int*)((char*)((int)(a4)) + 104) & t1009);
                if (t6 != (int)0) {
                    if ((int)*(int*)((char*)((int)(a4)) + 560) != (int)0) {
                        FUN_0086b300((unsigned int)((int)(a4)), (unsigned int)((int)g_014221b0));
                        *(int*)((char*)((int)(a4)) + 560) = (int)((int)0);
                    }
                }
                t1013 = (int)(*(unsigned char*)((char*)((int)(a8)) + 28));
                t1014 = (int)(*(unsigned char*)((char*)((int)(a8)) + 27));
                t1015 = (int)(*(unsigned char*)((char*)((int)(a8)) + 26));
                t1016 = (int)(*(unsigned char*)((char*)((int)(a8)) + 25));
                t1017 = (int)(*(unsigned char*)((char*)((int)(a8)) + 24));
                t1018 = (int)(*(int*)((char*)((int)(a8)) + 4));
                t1019 = (int)(*(int*)((char*)((int)(a8))));
                FUN_00878e80((unsigned int)((int)(a4)), (unsigned int)(t1019), (unsigned int)(t1018), (unsigned int)(t1017), (unsigned int)(t1016), (unsigned int)(t1015), (unsigned int)(t1014), (unsigned int)(t1013));
                t19 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a8)) + 8) & (unsigned char)1);
                if (t19 != (unsigned char)0) {
                    FUN_00879440((unsigned int)((int)(a4)), (double)((*(float*)((char*)((int)(a8)) + 40))));
                }
                t24 = (int)((int)*(int*)((char*)((int)(a8)) + 8) & (int)2048);
                if (t24 != (int)0) {
                    t1026 = (int)(*(unsigned char*)((char*)((int)(a8)) + 44));
                    FUN_00879520((unsigned int)((int)(a4)), (unsigned int)(t1026));
                }
                t29 = (int)((int)*(int*)((char*)((int)(a8)) + 8) & t1009);
                if (t29 != (int)0) {
                    t1030 = (int)(*(int*)((char*)((int)(a8)) + 204));
                    t1031 = (int)(*(int*)((char*)((int)(a8)) + 200));
                    t1032 = (int)(*(int*)((char*)((int)(a8)) + 196));
                    FUN_008795d0((unsigned int)((int)(a4)), (unsigned int)(t1032), (unsigned int)((int)0), (unsigned int)(t1031), (unsigned int)(t1030));
                }
                t36 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a8)) + 8) & (unsigned char)2);
                if (t36 != (unsigned char)0) {
                    t1036 = (int)(*(unsigned char*)((char*)((int)(a8)) + 25));
                    t1037 = (int)((int)(a8) + (int)68);
                    FUN_00879920((unsigned int)((int)(a4)), (unsigned int)(t1037), (unsigned int)(t1036));
                }
                t41 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a8)) + 8) & (unsigned char)4);
                if (t41 != (unsigned char)0) {
                    FUN_00879a00((unsigned int)((int)(a4)), (double)((*(float*)((char*)((int)(a8)) + 128))), (double)((*(float*)((char*)((int)(a8)) + 132))), (double)((*(float*)((char*)((int)(a8)) + 136))), (double)((*(float*)((char*)((int)(a8)) + 140))), (double)((*(float*)((char*)((int)(a8)) + 144))), (double)((*(float*)((char*)((int)(a8)) + 148))), (double)((*(float*)((char*)((int)(a8)) + 152))), (double)((*(float*)((char*)((int)(a8)) + 156))));
                }
                t1044 = (int)(*(int*)((char*)((int)(a8)) + 192));
                if (t1044 != (int)0) {
                    t1045 = (int)(*(int*)((char*)((int)(a8)) + 188));
                    t61 = (int)(t1044 * (int)4);
                    t1046 = (int)(t1044 + t61);
                    t62 = (int)(t1046 * (int)4);
                    t1047 = (int)(t1045 + t62);
                    if ((unsigned int)(t1045) < (unsigned int)(t1047)) {
                        do {
                            t1048 = (int)FUN_0086aed0((unsigned int)((int)(a4)), (unsigned int)(t1045));
                            if (t1048 != (int)1) {
                                t1051 = (unsigned char)(*(unsigned char*)((char*)(t1045) + 16));
                                if (t1051 != (unsigned char)0) {
                                    t68 = (unsigned char)(t1051 & (unsigned char)6);
                                    if (t68 == (unsigned char)0) {
                                        t70 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1045) + 3) & (unsigned char)32);
                                        if (t70 != (unsigned char)0 || !(t1048 != (int)3 && (t73 = (int)((int)*(int*)((char*)((int)(a4)) + 108) & (int)65536), t73 == (int)0))) {
                                            t1052 = (int)(*(int*)((char*)(t1045) + 12));
                                            t1053 = (int)(*(int*)((char*)(t1045) + 8));
                                            FUN_00878e00((unsigned int)((int)(a4)), (unsigned int)(t1045), (unsigned int)(t1053), (unsigned int)(t1052));
                                        }
                                    }
                                }
                            }
                            t1057 = (int)(*(int*)((char*)((int)(a8)) + 192));
                            t79 = (int)(t1057 * (int)4);
                            t1058 = (int)(t1057 + t79);
                            t1059 = (int)(*(int*)((char*)((int)(a8)) + 188));
                            t1045 = (int)(t1045 + (int)20);
                            t80 = (int)(t1058 * (int)4);
                            t1046 = (int)(t1059 + t80);
                        } while ((unsigned int)(t1045) < (unsigned int)(t1046));
                    }
                }
                *(int*)((char*)((int)(a4)) + 104) |= (int)1024;
            }
        }
    }
    return;
}

