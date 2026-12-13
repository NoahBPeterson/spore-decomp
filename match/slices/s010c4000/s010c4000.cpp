// 0x010c4000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010c3860/s010c3860.cpp, src/game/Havok/_at_010c0000.cpp, src/game/Havok/_at_010c3860_b.cpp.
struct il2c_m1_010c4000 {
    __forceinline int f(int a12, int t1014) {
        int t1016;
        int t1017;
        int t1018;
        *(int*)((char*)(a12)) = (int)(t1014);
        t1016 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)(a12) + 4) = (int)(t1016);
        t1017 = (int)(*(int*)((char*)((int)this) + 8));
        *(int*)((char*)(a12) + 8) = (int)(t1017);
        t1018 = (int)(*(int*)((char*)((int)this) + 12));
        return t1018;
    }
};
struct il2c_m2_010c4000 {
    __forceinline int f(int a12, int t1022) {
        int t1024;
        int t1025;
        int t1026;
        *(int*)((char*)(a12) + 16) = (int)(t1022);
        t1024 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)(a12) + 20) = (int)(t1024);
        t1025 = (int)(*(int*)((char*)((int)this) + 8));
        *(int*)((char*)(a12) + 24) = (int)(t1025);
        t1026 = (int)(*(int*)((char*)((int)this) + 12));
        return t1026;
    }
};
struct il2c_m3_010c4000 {
    __forceinline int f(int a12, int t1030) {
        int t1032;
        int t1033;
        int t1034;
        *(int*)((char*)(a12) + 32) = (int)(t1030);
        t1032 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)(a12) + 36) = (int)(t1032);
        t1033 = (int)(*(int*)((char*)((int)this) + 8));
        *(int*)((char*)(a12) + 40) = (int)(t1033);
        t1034 = (int)(*(int*)((char*)((int)this) + 12));
        return t1034;
    }
};
struct il2c_m4_010c4000 {
    __forceinline int f(int a12, int t1038) {
        int t1040;
        int t1041;
        int t1042;
        *(int*)((char*)(a12) + 48) = (int)(t1038);
        t1040 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)(a12) + 52) = (int)(t1040);
        t1041 = (int)(*(int*)((char*)((int)this) + 8));
        *(int*)((char*)(a12) + 56) = (int)(t1041);
        t1042 = (int)(*(int*)((char*)((int)this) + 12));
        return t1042;
    }
};
struct il2c_m5_010c4000 {
    __forceinline int f(int a12, int t1048) {
        int t1050;
        int t1051;
        int t1052;
        *(int*)((char*)(a12)) = (int)(t1048);
        t1050 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)(a12) + 4) = (int)(t1050);
        t1051 = (int)(*(int*)((char*)((int)this) + 8));
        *(int*)((char*)(a12) + 8) = (int)(t1051);
        t1052 = (int)(*(int*)((char*)((int)this) + 12));
        return t1052;
    }
};

extern "C" void __fastcall FUN_010c4000(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t2;
    int t1014;
    int t3;
    int t1018;
    int t1019;
    int t1020;
    int t1022;
    int t4;
    int t1026;
    int t1027;
    int t1028;
    int t1030;
    int t5;
    int t1034;
    int t1035;
    int t1036;
    int t1038;
    int t6;
    int t1042;
    int t1043;
    int t1044;
    int t1046;
    int t1048;
    int t9;
    int t1052;
    int t1053;
    int t1054;
    t1004 = (int)((int)(a8) - (int)1);
    t1006 = (int)(t1004 + (int)1);
    if (t1006 >= (int)4) {
        t1007 = (int)((unsigned int)(t1006) >> (int)2);
        t1008 = (int)(t1007);
        t1009 = (int)(-t1008);
        t2 = (int)(t1009 * (int)4);
        t1004 = (int)(t1004 + t2);
        do {
            t1014 = (int)(*(int*)((char*)(((int)(*(unsigned short*)((char*)(a4))))) + (int)(self) + 16));
            t3 = (int)(((int)(*(unsigned short*)((char*)(a4)))) + (int)(self));
            t1018 = ((il2c_m1_010c4000*)((int)(t3 + (int)16)))->f(a12, t1014);
            *(volatile int*)((char*)(a12) + 12) = (int)(t1018);
            t1019 = (int)(*(unsigned short*)((char*)(a4)));
            t1020 = (int)(t1019 | (int)1056964608);
            *(int*)((char*)(a12) + 12) = (int)(t1020);
            t1022 = (int)(*(int*)((char*)(((int)(*(unsigned short*)((char*)(a4) + 2)))) + (int)(self) + 16));
            t4 = (int)(((int)(*(unsigned short*)((char*)(a4) + 2))) + (int)(self));
            t1026 = ((il2c_m2_010c4000*)((int)(t4 + (int)16)))->f(a12, t1022);
            *(volatile int*)((char*)(a12) + 28) = (int)(t1026);
            t1027 = (int)(*(unsigned short*)((char*)(a4) + 2));
            t1028 = (int)(t1027 | (int)1056964608);
            *(int*)((char*)(a12) + 28) = (int)(t1028);
            t1030 = (int)(*(int*)((char*)(((int)(*(unsigned short*)((char*)(a4) + 4)))) + (int)(self) + 16));
            t5 = (int)(((int)(*(unsigned short*)((char*)(a4) + 4))) + (int)(self));
            t1034 = ((il2c_m3_010c4000*)((int)(t5 + (int)16)))->f(a12, t1030);
            *(volatile int*)((char*)(a12) + 44) = (int)(t1034);
            t1035 = (int)(*(unsigned short*)((char*)(a4) + 4));
            t1036 = (int)(t1035 | (int)1056964608);
            *(int*)((char*)(a12) + 44) = (int)(t1036);
            t1038 = (int)(*(int*)((char*)(((int)(*(unsigned short*)((char*)(a4) + 6)))) + (int)(self) + 16));
            t6 = (int)(((int)(*(unsigned short*)((char*)(a4) + 6))) + (int)(self));
            t1042 = ((il2c_m4_010c4000*)((int)(t6 + (int)16)))->f(a12, t1038);
            *(volatile int*)((char*)(a12) + 60) = (int)(t1042);
            t1043 = (int)(*(unsigned short*)((char*)(a4) + 6));
            t1044 = (int)(t1043 | (int)1056964608);
            *(int*)((char*)(a12) + 60) = (int)(t1044);
            a4 = (int)(a4 + (int)8);
            a12 = (int)(a12 + (int)64);
            t1007 = (int)(t1007 - (int)1);
        } while (t1007 != (int)0);
    }
    if (t1004 >= (int)0) {
        t1046 = (int)(t1004 + (int)1);
        do {
            t1048 = (int)(*(int*)((char*)(((int)(*(unsigned short*)((char*)(a4))))) + (int)(self) + 16));
            t9 = (int)(((int)(*(unsigned short*)((char*)(a4)))) + (int)(self));
            t1052 = ((il2c_m5_010c4000*)((int)(t9 + (int)16)))->f(a12, t1048);
            *(volatile int*)((char*)(a12) + 12) = (int)(t1052);
            t1053 = (int)(*(unsigned short*)((char*)(a4)));
            t1054 = (int)(t1053 | (int)1056964608);
            *(int*)((char*)(a12) + 12) = (int)(t1054);
            a4 = (int)(a4 + (int)2);
            a12 = (int)(a12 + (int)16);
            t1046 = (int)(t1046 - (int)1);
        } while (t1046 != (int)0);
    }
    return;
}
