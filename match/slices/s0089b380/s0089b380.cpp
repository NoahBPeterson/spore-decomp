// 0x0089b380: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_fr0 {
    int v_l16;
    int v_l12[3];
};
extern "C" int __cdecl FUN_00893fc0(...);
struct C_00898a90 { void FUN_00898a90(unsigned int); };
struct C_008992d0 { void FUN_008992d0(unsigned int, unsigned int); };

// @ 0x0089b380
extern "C" void __fastcall FUN_0089b380(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1004;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1026;
    int t1027;
    int t1028;
    int t11;
    int t1029;
    int t12;
    int t13;
    int t1030;
    int t1032;
    int t1033;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1056;
    int t1057;
    int t1058;
    int t1060;
    il2c_fr0 fr0;
    t1004 = (int)((int)(self));
    fr0.v_l16 = (int)(t1004);
    if ((unsigned char)(a12) != (unsigned char)0) {
        t1006 = (int)((int)65532);
        if ((unsigned short)(a4) == (unsigned short)(t1006)) {
            *(int*)&(a4) = (int)((int)65533);
        }
    }
    t1007 = (int)(*(int*)((char*)(t1004) + 1056));
    t1009 = (int)(t1007 - (int)*(int*)((char*)(t1004) + 1052));
    t1010 = (int)(t1004 + (int)1052);
    t1012 = (int)(t1009 >> (int)1);
    ((C_00898a90*)(((int)(t1010))))->FUN_00898a90((unsigned int)(a4));
    t1016 = (int)(*(int*)((char*)(t1004) + 1076));
    t1017 = (int)(t1004 + (int)1072);
    if ((unsigned int)(t1016) < (unsigned int)*(int*)((char*)(t1004) + 1080)) {
        t1018 = (int)(t1016 + (int)12);
        *(int*)((char*)(t1017) + 4) = (int)(t1018);
        if (t1016 != (int)0) {
            t1019 = (int)((int)0);
            *(int*)((char*)(t1016)) = (int)(t1019);
            *(int*)((char*)(t1016) + 4) = (int)(t1019);
            *(int*)((char*)(t1016) + 8) = (int)(t1019);
        }
    } else {
        t1020 = (int)((int)0);
        (*(int*)&fr0.v_l12[0]) = (int)(t1020);
        (*(int*)&fr0.v_l12[1]) = (int)(t1020);
        (*(int*)&fr0.v_l12[2]) = (int)(t1020);
        ((C_008992d0*)(((int)(t1017))))->FUN_008992d0((unsigned int)(t1016), (unsigned int)(((int)((int)&fr0.v_l12))));
    }
    t1026 = (int)(*(int*)((char*)(t1004) + 1076));
    t1027 = (int)(t1026 - (int)12);
    if (t1012 != (int)0) {
        t1028 = (int)(*(int*)((char*)(t1017)));
        t11 = (int)(t1012 * (int)2);
        t1029 = (int)(t1012 + t11);
        t12 = (int)(t1029 << (int)2);
        t13 = (int)(t1028 + t12);
        t1030 = (int)(t13 + (int)(-12));
    } else {
        t1030 = (int)((int)0);
    }
    t1032 = (int)((int)(a8));
    *(int*)((char*)(t1027)) = (int)(t1032);
    t1033 = (int)FUN_00893fc0((unsigned int)(a4));
    t1036 = (int)(*(int*)((char*)(t1027) + 8));
    t1037 = (int)(t1036 ^ t1033);
    t1038 = (int)(t1037 & (int)127);
    *(int*)((char*)(t1027) + 8) ^= t1038;
    t1039 = (int)(*(int*)((char*)(t1027) + 8));
    t1040 = (int)(t1039 << (int)25);
    t1041 = (int)(t1040 >> (int)25);
    t1042 = (int)(t1041 + (int)(-2));
    switch ((unsigned int)(t1042)) {
      case 0:
      case 2:
      case 4:
      case 12:
      case 20:
      case 22:
      case 27:
      case 48:
        t1042 = (int)(fr0.v_l16);
        *(unsigned char*)((char*)(t1042) + 1316) = (unsigned char)((int)1);
    }
    if (t1030 != (int)0) {
        t1044 = (int)(*(int*)((char*)(t1010)));
        t1045 = (int)(*(unsigned short*)((char*)(t1044) + (t1012)*2 - 2));
        t1046 = (int)(t1045 - (int)8204);
        t1047 = (int)((int)1);
        t1048 = (int)((unsigned short)(a4));
        t1050 = (unsigned char)((unsigned int)(t1047) >= (unsigned int)(t1046));
        t1051 = (int)(t1050 << (int)16);
        t1052 = (int)(t1051 ^ (int)*(int*)((char*)(t1027) + 8));
        t1053 = (int)(t1048 - (int)8204);
        t1054 = (int)(t1052 & (int)65536);
        *(int*)((char*)(t1027) + 8) ^= t1054;
        t1056 = (unsigned char)((unsigned int)(t1047) >= (unsigned int)(t1053));
        t1057 = (int)(t1056 << (int)17);
        t1058 = (int)(t1057 ^ (int)*(int*)((char*)(t1030) + 8));
        t1060 = (int)(t1058 & (int)131072);
        *(int*)((char*)(t1030) + 8) ^= t1060;
        *(int*)((char*)(t1027) + 8) &= (int)(-131073);
        return;
    }
    *(int*)((char*)(t1027) + 8) &= (int)(-196609);
    return;
}
