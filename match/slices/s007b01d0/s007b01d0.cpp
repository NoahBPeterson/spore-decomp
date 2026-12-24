// 0x007b01d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007af8b0/s007af8b0.cpp, src/game/SPEngine/SPGraphicsTextureUtilities.cpp.
extern "C" void __cdecl FUN_007ae910(...);
extern "C" void __cdecl FUN_007b03d0(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};

extern "C" int __cdecl FUN_0067dcc0(...);
struct C_0068f9f0 { bool FUN_0068f9f0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_007acfe0(...);

extern "C" bool __fastcall FUN_007b01d0(char* self, int edx_unused, int a4)
{
    char* il2c_v0;
    int t1003;
    int t1005;
    int t1008;
    int t1;
    int t1010;
    int t1011;
    int t1017;
    int t1019;
    int t1022;
    unsigned char t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    unsigned char t1035;
    unsigned char t1036;
    int t1037;
    int t1038;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    unsigned char t1044;
    unsigned char t1045;
    int t1046;
    int t1047;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    unsigned char t1053;
    int t1054;
    bool t1055;
    int t1062;
    int t1063;
    int t1067;
    int t1074;
    bool t1080;
    int t1082;
    bool t1083;
    char* il2c_mp1 = (char*)((int)(a4)) + 28;
    t1003 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 12)))) + 12));
    t1008 = (int)(*(int*)(il2c_mp1));
    t1 = (int)(t1008 * (int)4);
    t1010 = (int)(t1005 + t1);
    t1011 = (int)(*(int*)((char*)(t1010) - 4));
    FUN_007acfe0((unsigned int)(t1011), (unsigned int)(((int)(*(int*)((char*)(t1010))))));
    il2c_v0 = (char*)(((int)(*(int*)((char*)(t1003) + 12)))) + 12;
    t1017 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1008 = (int)(t1008 + (int)1);
    t1019 = (int)(t1017 >> (int)2);
    if (t1008 >= t1019) {
        if ((unsigned char)*(unsigned char*)((char*)(t1003) + 24) != (unsigned char)0) {
            t1022 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 12)))) + 12)))) + (t1008)*4 - 4)))) + 40));
            t1024 = (unsigned char)(*(unsigned char*)((char*)(t1022)));
            t1025 = (int)((int)255);
            t1026 = (int)(t1025 - ((int)(*(unsigned char*)((char*)(t1022) + 3))));
            t1027 = (unsigned char)(*(unsigned char*)((char*)(t1022)));
            t1028 = (int)(t1027 * t1026);
            t1028 = (int)(t1028 - (int)(-128));
            t1031 = (int)(t1028);
            t1032 = (int)(t1031 >> (int)8);
            t1033 = (int)(t1032 + t1028);
            t1034 = (int)(t1033 >> (int)8);
            t1035 = (unsigned char)((unsigned char)(t1034) + t1024);
            t1036 = (unsigned char)(*(unsigned char*)((char*)(t1022) + 1));
            t1037 = (unsigned char)(*(unsigned char*)((char*)(t1022) + 1));
            t1038 = (int)(t1037 * t1026);
            *(unsigned char*)((char*)(t1022)) = (unsigned char)(t1035);
            t1038 = (int)(t1038 - (int)(-128));
            t1040 = (int)(t1038);
            t1041 = (int)(t1040 >> (int)8);
            t1042 = (int)(t1041 + t1038);
            t1043 = (int)(t1042 >> (int)8);
            t1044 = (unsigned char)((unsigned char)(t1043) + t1036);
            t1045 = (unsigned char)(*(unsigned char*)((char*)(t1022) + 2));
            t1046 = (unsigned char)(*(unsigned char*)((char*)(t1022) + 2));
            t1047 = (int)(t1046 * t1026);
            *(unsigned char*)((char*)(t1022) + 1) = (unsigned char)(t1044);
            t1047 = (int)(t1047 - (int)(-128));
            t1049 = (int)(t1047);
            t1050 = (int)(t1049 >> (int)8);
            t1051 = (int)(t1050 + t1047);
            t1052 = (int)(t1051 >> (int)8);
            t1053 = (unsigned char)((unsigned char)(t1052) + t1045);
            t1054 = (int)((int)(a4));
            *(unsigned char*)((char*)(t1022) + 2) = (unsigned char)(t1053);
            t1055 = (bool)((C_0068f9f0*)(t1054))->FUN_0068f9f0((unsigned int)((int)&FUN_007ae910), (unsigned int)(t1003));
            return (bool)((unsigned char)(t1055));
        }
        t1062 = (int)(*(int*)(il2c_mp1 + 8));
        t1063 = (int)(*(int*)(il2c_mp1 + 4));
        *(int*)(il2c_mp1 + 4) = (int)(((int)(*(int*)((char*)(t1003) + 12))));
        *(int*)(il2c_mp1 + 8) = (int)((int)0);
        if (t1062 != (int)0) {
            ((void (__cdecl*)(int))(t1062))((int)(t1063));
        }
        if ((int)*(int*)((char*)(t1003) + 16) != (int)0) {
            t1067 = (int)FUN_0067dcc0();
            t1074 = (int)(t1067);
            ((il2c_vc0*)(t1074))->s6((int)(((int)(*(int*)((char*)(t1003) + 16)))), (int)(((int)(*(int*)((char*)(t1003) + 20)))), (int)((int)0), (int)((int)0));
        }
        t1080 = true;
        return (bool)(t1080);
    }
    t1082 = (int)((int)(a4));
    *(int*)(il2c_mp1) = (int)(t1008);
    t1083 = (bool)((C_0068f9f0*)(t1082))->FUN_0068f9f0((unsigned int)((int)&FUN_007b03d0), (unsigned int)(t1003));
    return (bool)((unsigned char)(t1083));
}
