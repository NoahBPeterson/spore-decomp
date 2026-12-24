// 0x0075a260: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00759540/s00759540.cpp, src/game/SPEngine/SPGraphicsMorphModel.cpp.
extern "C" unsigned char g_015fd918[];
struct C_004cd3c0 { void FUN_004cd3c0(unsigned int); };
struct C_006a25a0 { int FUN_006a25a0(unsigned int); };
extern "C" void __cdecl FUN_0072ace0(...);
extern "C" int __cdecl FUN_007580a0(...);
struct C_00758ee0 { void FUN_00758ee0(unsigned int); };
extern "C" int __cdecl FUN_00758fc0(...);
struct C_00759ec0 { void FUN_00759ec0(unsigned int, unsigned int); };
struct C_0075a140 { void FUN_0075a140(unsigned int); };
extern "C" void __cdecl FUN_00762d70(...);
extern "C" void __cdecl FUN_00777bf0(...);
extern "C" int __cdecl FUN_00777c10(...);
struct C_011edcf0 { int FUN_011edcf0(unsigned int); };

extern "C" void __fastcall FUN_0075a260(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1003;
    int t1004;
    int t1093;
    int t1014;
    int t1015;
    int t1016;
    int t57;
    int t1018;
    int t58;
    int t1020;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    unsigned char t7;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1039;
    int t16;
    int t1040;
    int t1042;
    int t1044;
    int t1052;
    int t1055;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int t1064;
    int t1068;
    int t1072;
    int t1076;
    int t1080;
    int t1084;
    int t1086;
    int t1087;
    int t37;
    int t1089;
    int t1090;
    int t39;
    int t1092;
    int t41;
    int t42;
    int t1094;
    int t1095;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(*(int*)g_015fd918));
    t1004 = (int)((C_006a25a0*)(t1003))->FUN_006a25a0((unsigned int)((int)40819599));
    if ((unsigned char)(t1004) != (unsigned char)0) {
        FUN_00777bf0();
        t1093 = (int)(*(int*)((char*)((int)(a8)) + 68));
        t1014 = (int)(*(int*)((char*)(t1002) + 16));
        t1015 = (int)(t1014 - (int)*(int*)((char*)(t1002) + 12));
        t57 = (int)(t1015 >> (int)2);
        t1018 = (int)((int)0);
        if (t57 > (int)0) {
            t58 = (int)((int)0);
            t1016 = (int)((int)0);
            do {
                t1020 = (int)(*(int*)((char*)(t1002) + 12));
                t1021 = (int)(*(int*)((char*)(t1020) + (t1018)*4));
                t1022 = (int)FUN_007580a0((unsigned int)(t1021));
                t1025 = (int)(t1022);
                t1026 = (int)((int)0);
                if (t1025 != (int)0) {
                    t7 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1025) + 8) & (unsigned char)8);
                    if (t7 != (unsigned char)0) {
                        t1026 = (int)((C_011edcf0*)(t1025))->FUN_011edcf0((unsigned int)((int)512));
                    }
                }
                t1029 = (int)(*(int*)((char*)(t1002) + 32));
                t1030 = (int)(*(int*)((char*)(t1029) + (t1018)*4));
                t1031 = (int)(*(int*)((char*)(t1002) + 12));
                t1032 = (int)(*(int*)((char*)(t1031) + (t1018)*4));
                t1033 = (int)(*(int*)((char*)(t1002) + 52));
                t1034 = (int)(t1033 + (t1018*20));
                t1035 = (int)FUN_00758fc0((unsigned int)(t1026), (unsigned int)(t1034), (unsigned int)(t1032), (unsigned int)(t1030));
                il2c_f2 = 0;
                il2c_f3 = 0;
                if ((unsigned char)(t1035) == (unsigned char)0) {
                    t1039 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 92)))) + (t1018)*4));
                    t16 = (int)(t1018 * (int)4);
                    t1040 = (int)(((int)(*(int*)((char*)(t1002) + 92))) + t16);
                    if (t1039 < (int)10) {
                        il2c_f2 = 1;
                    }
                    if (il2c_f2 == 0) {
                        if (t1039 == (int)10) {
                            t1042 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 32)))) + (t1018)*4));
                            t1044 = (int)(((int)(*(int*)((char*)(t1002) + 72))) + t58);
                            ((C_0075a140*)(t1044))->FUN_0075a140((unsigned int)(t1042));
                            *(int*)((char*)(((int)(*(int*)((char*)(t1002) + 92)))) + (t1018)*4) += (int)1;
                        }
                        if (((int)(*(int*)((char*)((int)(a4)) + 68))) == (int)*(int*)((char*)((int)(a4)) + 72)) {
                            t1052 = (int)((int)0);
                        } else {
                            t1052 = (int)((int)(a4) + (int)88);
                        }
                        t1055 = (int)(((int)(*(int*)((char*)(t1002) + 72))) + t58);
                        ((C_00759ec0*)(t1055))->FUN_00759ec0((unsigned int)(t1052), (unsigned int)(t1093));
                        il2c_f3 = 1;
                    }
                }
                if (il2c_f3 == 0) {
                    il2c_f4 = 0;
                    if (il2c_f2 == 0) {
                        t1059 = (int)(*(int*)((char*)(t1002) + 72));
                        t1060 = (int)(t1059 + t58);
                        t1061 = (int)(*(int*)((char*)(t1060)));
                        t1062 = (int)(*(int*)((char*)(t1060) + 4));
                        if (t1061 != t1062) {
                            t1063 = (int)(t1062 - t1061);
                            t1064 = (int)(t1063 >> (int)2);
                            FUN_00762d70((unsigned int)(t1064), (unsigned int)(t1061));
                            t1068 = (int)(t1060);
                            ((C_00758ee0*)(t1068))->FUN_00758ee0((unsigned int)((int)0));
                            t1072 = (int)(t1060 + (int)40);
                            ((C_00758ee0*)(t1072))->FUN_00758ee0((unsigned int)((int)0));
                            t1076 = (int)(t1060 + (int)20);
                            ((C_00758ee0*)(t1076))->FUN_00758ee0((unsigned int)((int)0));
                            t1080 = (int)(t1060 + (int)60);
                            ((C_004cd3c0*)(t1080))->FUN_004cd3c0((unsigned int)((int)0));
                        }
                        t1084 = (int)(*(int*)((char*)(t1002) + 92));
                        *(int*)((char*)(t1084) + (t1018)*4) = (int)((int)0);
                        il2c_f4 = 1;
                    }
                    if (il2c_f4 == 0) {
                        *(int*)((char*)(t1040)) += (int)1;
                    }
                    t1086 = (int)(*(int*)((char*)((int)(a4)) + 72));
                    t1087 = (int)(t1086 - (int)*(int*)((char*)((int)(a4)) + 68));
                    t37 = (int)(t1087 & (int)(-4));
                    il2c_f1 = 0;
                    if (t37 != (int)0) {
                        t1089 = (int)(*(int*)((char*)(t1002) + 32));
                        t1090 = (int)((int)(a4) + (int)88);
                        t39 = (int)(t1090);
                        t1092 = (int)(*(int*)((char*)(t1089) + (t1018)*4));
                        t41 = (int)((int)(a12));
                        t42 = (int)(t1092);
                        FUN_0072ace0((unsigned int)(t42), (unsigned int)(t41), (unsigned int)(t1093), (unsigned int)(t39), (unsigned int)((int)0), (unsigned int)((int)0));
                        il2c_f1 = 1;
                    }
                    if (il2c_f1 == 0) {
                        t1089 = (int)((int)(a12));
                        t1094 = (int)(*(int*)((char*)(t1002) + 32));
                        t39 = (int)((int)0);
                        t1095 = (int)(*(int*)((char*)(t1094) + (t1018)*4));
                        t41 = (int)(t1089);
                        t42 = (int)(t1095);
                        FUN_0072ace0((unsigned int)(t42), (unsigned int)(t41), (unsigned int)(t1093), (unsigned int)(t39), (unsigned int)((int)0), (unsigned int)((int)0));
                    }
                }
                t58 = (int)(t58 + (int)80);
                t1018 = (int)(t1018 + (int)1);
            } while (t1018 < t57);
        }
        t1004 = (int)FUN_00777c10();
    }
    return;
}
