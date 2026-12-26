// 0x00cc81f0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" void __cdecl FUN_00684ca0(...);
extern "C" void __cdecl FUN_00720250(...);
struct C_00cc80c0 { int FUN_00cc80c0(unsigned int); };

// @ 0x00cc81f0
extern "C" void __fastcall FUN_00cc81f0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int x12;
    int t1001;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1013;
    int t1020;
    int t5;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t6;
    int t1030;
    int t1031;
    int t1032;
    int t7;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int v_l60;
    int t1038;
    int v_l56[2];
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int v_l48[12];
    int t1059;
    int t1060;
    int t1063;
    int t1064;
    t1001 = (int)((int)(a12));
    (*(int*)&v_l56[1]) = (int)((int)(self));
    if ((unsigned int)(t1001) <= (unsigned int)5) {
        t1006 = (int)((int)(a8));
        t1007 = (int)(*(int*)((char*)(t1006)));
        t1008 = (int)(*(int*)((char*)(t1006) + 4));
        FUN_00720250((unsigned int)(t1008), (unsigned int)(t1008), (unsigned int)(t1007));
        t1012 = (int)((int)(a4));
        t1013 = (int)(t1008 - t1007);
        t1020 = (int)(t1013 / (int)(-24));
        t5 = (int)(t1020 * (int)2);
        t1021 = (int)(t1020 + t5);
        t1022 = (int)(t1021 + t1021);
        t1023 = (int)(t1022 + t1022);
        t1024 = (int)(t1023 + t1023);
        *(int*)((char*)(t1006) + 4) += t1024;
        t1025 = (int)(t1012);
        t1026 = (int)((unsigned int)(t1025) >> (int)16);
        t1027 = (int)(t1012);
        t1028 = (int)(t1026 & (int)8191);
        t1029 = (int)((unsigned int)(t1012) >> (int)29);
        t6 = (int)(t1028 + t1001);
        t1030 = (int)(t6 + (int)1);
        t1031 = (int)(t1027 & (int)65535);
        t1032 = (int)(t1028 - t1001);
        (*(int*)&v_l48[6]) = (int)(t1029);
        t7 = (int)(t1031 + t1001);
        t1033 = (int)(t7 + (int)1);
        (*(int*)&v_l48[2]) = (int)(t1030);
        (*(int*)&v_l48[1]) = (int)(t1033);
        *(int*)&(x12) = (int)(t1032);
        if (t1032 < t1030) {
            t1034 = (int)(t1031 - t1001);
            (*(int*)&v_l48[3]) = (int)(t1034);
            t1035 = (int)((int)0);
            do {
                t1036 = (int)(t1034);
                if (t1036 < t1033) {
                    do {
                        t1037 = (int)((*(int*)&v_l48[6]));
                        v_l60 = (int)(t1032);
                        t1038 = (int)((int)&v_l56);
                        t1039 = (int)((*(int*)&v_l56[1]));
                        t1040 = (int)((int)&v_l60);
                        t1041 = (int)(*(int*)((char*)(t1039)));
                        *(int*)&(a4) = (int)(t1037);
                        t1042 = (int)((int)&a4);
                        (*(int*)&v_l56[0]) = (int)(t1036);
                        FUN_00684ca0((unsigned int)(t1041), (unsigned int)(t1042), (unsigned int)(t1040), (unsigned int)(t1038), (unsigned int)(t1035), (unsigned int)(t1035));
                        t1046 = (int)((int)(a4));
                        t1047 = (int)(v_l60);
                        t1048 = (int)((*(int*)&v_l56[0]));
                        t1049 = (int)(t1047);
                        t1050 = (int)(t1047 & (int)8191);
                        *(unsigned char*)&v_l48[11] = (unsigned char)((unsigned char)(t1035));
                        *(unsigned char*)((char*)&v_l48[11] + 1) = (unsigned char)((unsigned char)(t1035));
                        t1051 = (int)(t1046);
                        t1052 = (int)(t1046 << (int)13);
                        t1053 = (int)(t1052 + t1050);
                        t1054 = (int)((unsigned short)(t1048)); int& t1054_r = t1054;
                        (*(int*)&v_l48[8]) = (int)(t1048);
                        t1055 = (int)(t1053 << (int)16);
                        t1056 = (int)(t1055 + t1054_r);
                        t1057 = (int)((int)(a8));
                        t1058 = (int)((int)&v_l48);
                        t1059 = (int)((int)0);
                        (*(int*)&v_l48[0]) = (int)(t1056);
                        t1060 = (int)((C_00cc80c0*)(t1057))->FUN_00cc80c0((unsigned int)(t1058));
                        t1063 = (int)((*(int*)&v_l48[8]));
                        t1064 = (int)((*(int*)&v_l48[11]));
                        *(int*)((char*)(t1060)) = (int)(t1049);
                        *(int*)((char*)(t1060) + 4) = (int)(t1063);
                        t1033 = (int)((*(int*)&v_l48[1]));
                        *(int*)((char*)(t1060) + 8) = (int)(t1051);
                        *(int*)((char*)(t1060) + 12) = (int)(t1059);
                        t1036 = (int)(t1036 + (int)1);
                        t1035 = (int)((int)0);
                        *(int*)((char*)(t1060) + 16) = (int)(t1064);
                        t1032 = (int)((int)(x12));
                    } while (t1036 < t1033);
                    t1030 = (int)((*(int*)&v_l48[2]));
                    t1034 = (int)((*(int*)&v_l48[3]));
                }
                t1032 = (int)(t1032 + (int)1);
                *(int*)&(x12) = (int)(t1032);
            } while (t1032 < t1030);
        }
    }
    return;
}
