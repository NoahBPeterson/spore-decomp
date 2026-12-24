// 0x0084d570: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0084cd70/s0084cd70.cpp, src/game/UTFSpore_Win32/gifwrite.cpp.
#include <string.h>
extern "C" void __cdecl FUN_0084d000(...);
extern "C" int __stdcall FUNr84d2a0_0087d510(unsigned int, unsigned int, unsigned int);

static __declspec(noinline) int FUN_0084d2a0(int t1005, int a4)
{
    int t1001;
    int v_l4;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    unsigned char t1010;
    int t1011;
    int t1012;
    int t1017;
    int t1018;
    int t1019;
    unsigned char t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    unsigned char t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1046;
    int t1049;
    int t1050;
    int t1054;
    int t1055;
    int t1056;
    int t1058;
    int t1061;
    int r84d2a0_il2c_f1;
    int r84d2a0_il2c_f2;
    t1001 = (int)((int)(a4));
    v_l4 = (int)((int)1);
    if (t1001 == (int)4096) {
        if ((int)*(int*)((char*)(t1005) + 36) > (int)0) {
            t1006 = (int)(t1005 + (int)52);
            do {
                t1007 = (int)(*(int*)((char*)(t1005) + 40));
                t1008 = (int)(*(int*)((char*)(t1005) + 48));
                t1009 = (int)(t1007 & (int)255);
                do {
                    if (t1009 == (int)4096) {
                        t1010 = (unsigned char)(*(unsigned char*)((char*)(t1006)));
                        if (t1010 == (unsigned char)0 || (t1011 = (int)(t1010), t1012 = (int)(t1011 + (int)1), t1001 = (int)FUNr84d2a0_0087d510((unsigned int)(t1008), (unsigned int)(t1006), (unsigned int)(t1012)), t1001 != (int)0)) {
                            *(unsigned char*)((char*)(t1006)) = (unsigned char)((int)0);
                            t1001 = (int)FUNr84d2a0_0087d510((unsigned int)(t1008), (unsigned int)(t1006), (unsigned int)((int)1));
                        }
                    } else {
                        r84d2a0_il2c_f2 = 0;
                        if ((unsigned char)*(unsigned char*)((char*)(t1006)) == (unsigned char)255) {
                            t1001 = (int)FUNr84d2a0_0087d510((unsigned int)(t1008), (unsigned int)(t1006), (unsigned int)((int)256));
                            if (t1001 == (int)0) {
                                r84d2a0_il2c_f2 = 1;
                            }
                            if (r84d2a0_il2c_f2 == 0) {
                                *(unsigned char*)((char*)(t1006)) = (unsigned char)((int)0);
                            }
                        }
                        if (r84d2a0_il2c_f2 == 0) {
                            *(unsigned char*)((char*)(t1006)) += (unsigned char)1;
                            t1031 = (int)(*(unsigned char*)((char*)(t1006)));
                            *(unsigned char*)((char*)(t1031) + t1006) = (unsigned char)((unsigned char)(t1009));
                            break;
                        }
                    }
                    if (t1001 == (int)0) {
                        v_l4 = (int)((int)0);
                    }
                } while (0);
                *(unsigned int*)((char*)(t1005) + 40) >>= (int)8;
                *(int*)((char*)(t1005) + 36) += (int)(-8);
            } while ((int)*(int*)((char*)(t1005) + 36) > (int)0);
        }
        t1017 = (int)(*(int*)((char*)(t1005) + 48));
        t1018 = (int)((int)0);
        t1019 = (int)(t1005 + (int)52);
        *(int*)((char*)(t1005) + 36) = (int)(t1018);
        t1020 = (unsigned char)(*(unsigned char*)((char*)(t1019)));
        if (!((t1020 == (unsigned char)0 || (t1021 = (int)(t1020), t1022 = (int)(t1021 + (int)1), t1023 = (int)FUNr84d2a0_0087d510((unsigned int)(t1017), (unsigned int)(t1019), (unsigned int)(t1022)), t1023 != (int)0)) && (*(unsigned char*)((char*)(t1019)) = (unsigned char)((int)0), t1026 = (int)FUNr84d2a0_0087d510((unsigned int)(t1017), (unsigned int)(t1019), (unsigned int)((int)1)), t1026 != (int)0))) {
            v_l4 = (int)(t1018);
        }
    } else {
        t1032 = (int)(*(int*)((char*)(t1005) + 36));
        t1033 = (int)(t1001 << (t1032));
        *(int*)((char*)(t1005) + 40) |= t1033;
        t1034 = (int)(*(int*)((char*)(t1005) + 24));
        t1035 = (int)(t1034 + t1032);
        *(int*)((char*)(t1005) + 36) = (int)(t1035);
        if (t1035 >= (int)8) {
            t1036 = (int)(t1005 + (int)52);
            do {
                t1037 = (int)(*(int*)((char*)(t1005) + 40));
                t1038 = (int)(*(int*)((char*)(t1005) + 48));
                t1039 = (int)(t1037 & (int)255);
                do {
                    if (t1039 == (int)4096) {
                        t1040 = (unsigned char)(*(unsigned char*)((char*)(t1036)));
                        if ((t1040 == (unsigned char)0 || (t1041 = (int)(t1040), t1042 = (int)(t1041 + (int)1), t1043 = (int)FUNr84d2a0_0087d510((unsigned int)(t1038), (unsigned int)(t1036), (unsigned int)(t1042)), t1043 != (int)0)) && (*(unsigned char*)((char*)(t1036)) = (unsigned char)((int)0), t1046 = (int)FUNr84d2a0_0087d510((unsigned int)(t1038), (unsigned int)(t1036), (unsigned int)((int)1)), t1046 != (int)0)) {
                            break;
                        }
                    } else {
                        r84d2a0_il2c_f1 = 0;
                        if ((unsigned char)*(unsigned char*)((char*)(t1036)) == (unsigned char)255) {
                            t1058 = (int)FUNr84d2a0_0087d510((unsigned int)(t1038), (unsigned int)(t1036), (unsigned int)((int)256));
                            if (t1058 == (int)0) {
                                r84d2a0_il2c_f1 = 1;
                            }
                            if (r84d2a0_il2c_f1 == 0) {
                                *(unsigned char*)((char*)(t1036)) = (unsigned char)((int)0);
                            }
                        }
                        if (r84d2a0_il2c_f1 == 0) {
                            *(unsigned char*)((char*)(t1036)) += (unsigned char)1;
                            t1061 = (int)(*(unsigned char*)((char*)(t1036)));
                            *(unsigned char*)((char*)(t1061) + t1036) = (unsigned char)((unsigned char)(t1039));
                            break;
                        }
                    }
                    v_l4 = (int)((int)0);
                } while (0);
                *(unsigned int*)((char*)(t1005) + 40) >>= (int)8;
                *(int*)((char*)(t1005) + 36) += (int)(-8);
            } while ((int)*(int*)((char*)(t1005) + 36) >= (int)8);
        }
    }
    t1049 = (int)(*(int*)((char*)(t1005) + 20));
    t1050 = (int)(v_l4);
    if (t1049 >= (int)*(int*)((char*)(t1005) + 28)) {
        if ((int)(a4) <= (int)4095) {
            *(int*)((char*)(t1005) + 24) += (int)1;
            t1054 = (int)(*(int*)((char*)(t1005) + 24));
            t1055 = (int)((int)1);
            t1056 = (int)(t1055 << (t1054));
            *(int*)((char*)(t1005) + 28) = (int)(t1056);
        }
    }
    return (int)(t1050);
}

static int FUN_0084d570(int t1003, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int v_l4;
    int v_l8;
    int t1011;
    unsigned char t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1026;
    int t1029;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1043;
    int t1044;
    int t1045;
    int t1049;
    int t1051;
    int t1055;
    int t1058;
    int t1064;
    int t1069;
    int il2c_f1;
    t1004 = (int)(*(int*)((char*)(t1003) + 72));
    t1005 = (int)(*(int*)((char*)(t1004) + 32));
    t1006 = (int)(*(int*)((char*)(t1004) + 308));
    t1007 = (int)((int)0);
    if (t1005 == (int)4097) {
        t1009 = (int)((int)(a4));
        t1010 = (int)(*(unsigned char*)((char*)(t1009)));
        v_l4 = (int)((int)1);
        v_l8 = (int)(t1010);
        t1007 = (int)(v_l4);
    } else {
        v_l8 = (int)(t1005);
    }
    if (t1007 < (int)(a8)) {
        do {
            t1011 = (int)((int)(a4));
            t1012 = (unsigned char)(*(unsigned char*)((char*)(t1007) + t1011));
            t1007 = (int)(t1007 + (int)1);
            t1013 = (int)(v_l8);
            t1014 = (int)(t1012);
            t1015 = (int)(t1013 << (int)8);
            t1016 = (int)(t1015 + t1014);
            t1017 = (int)(t1016);
            t1018 = (int)((unsigned int)(t1017) >> (int)12);
            t1019 = (int)(t1018 ^ t1016);
            t1020 = (int)(t1019 & (int)8191);
            t1021 = (int)(*(int*)((char*)(t1006) + (t1020)*4));
            t1022 = (int)((unsigned int)(t1021) >> (int)12);
            v_l4 = (int)(t1007);
            il2c_f1 = 0;
            if (t1022 != (int)1048575) {
                do {
                    if (t1016 == t1022) {
                        il2c_f1 = 1;
                        break;
                    }
                    t1023 = (int)(t1020 + (int)1);
                    t1020 = (int)(t1023 & (int)8191);
                    t1024 = (int)(*(int*)((char*)(t1006) + (t1020)*4));
                    t1022 = (int)((unsigned int)(t1024) >> (int)12);
                } while (t1022 != (int)1048575);
            }
            if (il2c_f1 != 0) {
                t1043 = (int)(*(int*)((char*)(t1006) + (t1020)*4));
                t1044 = (int)(t1043 & (int)4095);
                if (t1044 >= (int)0) {
                    v_l8 = (int)(t1044);
                    continue;
                }
            }
            t1026 = (int)FUN_0084d2a0((unsigned int)(t1004), (unsigned int)((int)(v_l8)));
            if (t1026 == (int)0) {
                t1069 = (int)((int)0);
                return (int)(t1069);
            }
            t1029 = (int)(*(int*)((char*)(t1004) + 20));
            v_l8 = (int)(t1014);
            if (t1029 >= (int)4095) {
                t1031 = (int)FUN_0084d2a0((unsigned int)(t1004), (unsigned int)((int)(*(int*)((char*)(t1004) + 12))));
                if (t1031 == (int)0) {
                    t1069 = (int)((int)0);
                    return (int)(t1069);
                }
                t1034 = (int)(*(int*)((char*)(t1004) + 8));
                t1035 = (int)(*(int*)((char*)(t1004) + 16));
                t1036 = (int)(t1034 + (int)1);
                t1037 = (int)((int)1);
                t1038 = (int)(t1037 << (t1036));
                t1039 = (int)(t1035 + (int)1);
                *(int*)((char*)(t1004) + 20) = (int)(t1039);
                *(int*)((char*)(t1004) + 24) = (int)(t1036);
                *(int*)((char*)(t1004) + 28) = (int)(t1038);
                memset((void*)((unsigned int)(t1006)), (int)((unsigned int)((int)255)), (unsigned int)((unsigned int)((int)32768)));
            } else {
                t1045 = (int)(t1029 + (int)1);
                *(int*)((char*)(t1004) + 20) = (int)(t1045);
                FUN_0084d000((unsigned int)(t1006), (unsigned int)(t1016), (unsigned int)(t1029));
            }
            t1007 = (int)(v_l4);
        } while (t1007 < (int)(a8));
    }
    t1049 = (int)(v_l8);
    *(int*)((char*)(t1004) + 32) = (int)(t1049);
    if ((int)*(int*)((char*)(t1004) + 44) == (int)0) {
        t1051 = (int)FUN_0084d2a0((unsigned int)(t1004), (unsigned int)(t1049));
        if (t1051 == (int)0) {
            t1069 = (int)((int)0);
            return (int)(t1069);
        }
        t1055 = (int)FUN_0084d2a0((unsigned int)(t1004), (unsigned int)((int)(*(int*)((char*)(t1004) + 16))));
        if (t1055 == (int)0) {
            t1069 = (int)((int)0);
            return (int)(t1069);
        }
        t1058 = (int)FUN_0084d2a0((unsigned int)(t1004), (unsigned int)((int)4096));
        if (t1058 == (int)0) {
            t1069 = (int)((int)0);
            return (int)(t1069);
        }
    }
    t1064 = (int)((int)1);
    return (int)(t1064);
    t1069 = (int)((int)0);
    return (int)(t1069);
}

extern "C" int __cdecl il2c_caller_0084d570(int t1003, int a4, int a8)
{
    return FUN_0084d570(t1003, a4, a8);
}
