// 0x00a00c40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a00980/s00a00980.cpp, src/game/SPCreatureAnim/_at_00a00000.cpp.
struct C_00a00490 { void FUN_00a00490(); };

extern "C" void __fastcall FUN_00a00c40(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t2;
    int t1019;
    int t1010;
    int t1011;
    int t3;
    int t1013;
    int t1014;
    int t1015;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1028;
    int t1029;
    int t11;
    int t1030;
    int t1031;
    int t1039;
    int t1040;
    int t13;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t14;
    int t1045;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + ((int)(a4))*4 + 3852));
    if (t1004 != (int)*(int*)((char*)(t1003) + 4008)) {
        t1005 = (int)(t1004);
        t1006 = (int)(t1005 * (int)240);
        t2 = (int)(t1006 + t1003);
        t1019 = (int)(t2 + (int)8);
        t1010 = (int)(((int)(*(int*)((char*)(t1003) + 4008))));
        t1011 = (int)(t1010 * (int)240);
        t3 = (int)(t1011 + t1003);
        t1013 = (int)(t3 + (int)8);
        *(int*)((char*)(t1003) + ((int)(a4))*4 + 3852) = (int)(((int)(*(int*)((char*)(t1003) + 4008))));
        t1014 = (int)((int)0);
        t1015 = (int)(t1003 + (int)3852);
        do {
            if (t1014 != (int)(a4)) {
                t1017 = (int)(*(int*)((char*)(t1015)));
                if (t1017 == (int)*(int*)((char*)(t1003) + 4008)) {
                    *(int*)((char*)(t1015)) = (int)((int)(-1));
                }
            }
            t1014 = (int)(t1014 + (int)1);
            t1015 = (int)(t1015 + (int)4);
        } while ((unsigned int)(t1014) < (unsigned int)16);
        if ((int)*(int*)((char*)(t1013) + 192) == (int)3) {
            *(int*)((char*)(t1013) + 192) = (int)((int)1);
        }
        t1020 = (int)(*(int*)((char*)(t1019) + 108));
        if (t1020 != (int)0) {
            t1021 = (int)(t1020);
            t1022 = (int)(t1021 & (int)255);
            t1023 = (int)(t1022 - (int)1);
            *(int*)((char*)(t1013) + 108) = (int)(t1020);
            if ((unsigned int)(t1023) < (unsigned int)16) {
                t1024 = (int)(t1023 * (int)240);
                t1025 = (int)(t1024 + t1003);
                t1026 = (int)((unsigned int)(t1020) >> (int)8);
                if ((int)*(int*)((char*)(t1025) + 188) == t1026) {
                    t1028 = (int)(*(unsigned char*)((char*)(t1003) + 4008));
                    t1029 = (int)(((int)(*(int*)((char*)(t1013) + 180))) << (int)8);
                    t11 = (int)(t1029 + t1028);
                    t1030 = (int)(t11 + (int)1);
                    *(int*)((char*)(t1025) + 116) = (int)(t1030);
                }
            }
            t1031 = (int)(t1019);
            ((C_00a00490*)(t1031))->FUN_00a00490();
            return;
        }
        t1039 = (int)((unsigned char)(t1004));
        t1040 = (int)(((int)(*(int*)((char*)(t1019) + 180))) << (int)8);
        t13 = (int)(t1040 + t1039);
        t1041 = (int)(t13 + (int)1);
        t1042 = (int)(*(int*)((char*)(t1013) + 180));
        *(int*)((char*)(t1013) + 108) = (int)(t1041);
        t1043 = (int)(*(unsigned char*)((char*)(t1003) + 4008));
        t1044 = (int)(t1042 << (int)8);
        t14 = (int)(t1044 + t1043);
        t1045 = (int)(t14 + (int)1);
        *(int*)((char*)(t1019) + 108) = (int)(t1045);
    }
    return;
}
