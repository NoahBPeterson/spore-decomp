// 0x010c6490: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010c6490/s010c6490.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_014a3d84[];
extern "C" unsigned char g_016e4174[];
extern "C" unsigned char g_016e4178[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };
struct C_010c5de0 { void FUN_010c5de0(); };

extern "C" void __fastcall FUN_010c6490(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t9;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t16;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t19;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 68));
    t1005 = (int)((int)0);
    *(int*)((char*)(t1003)) = (int)((int)g_014a3d84);
    if (t1004 > (int)0) {
        do {
            t1007 = (int)(*(int*)((char*)(t1003) + 64));
            t1008 = (int)(*(int*)((char*)(t1007) + (t1005)*4));
            if (t1008 != (int)0) {
                t1009 = (int)(t1008);
                ((C_010c5de0*)(t1009))->FUN_010c5de0();
                t1013 = (int)((int)(*(int*)g_016e4178));
                ((il2c_vc0*)(t1013))->s5((int)(t1008), (int)((int)72), (int)((int)34));
            }
            t1018 = (int)(*(int*)((char*)(t1003) + 68));
            t1005 = (int)(t1005 + (int)1);
        } while (t1005 < t1018);
    }
    t1019 = (int)(*(int*)((char*)(t1003) + 72));
    t1020 = (int)((int)(*(int*)g_013cc2bc));
    t1021 = (int)((int)(-2147483648));
    t9 = (int)(t1021 & t1019);
    if (t9 == (int)0) {
        t1022 = (int)((int)(*(int*)g_016e4174));
        t1023 = (int)((int (__stdcall*)(unsigned int))(t1020))((unsigned int)(t1022));
        t1026 = (int)(*(int*)((char*)(t1003) + 72));
        t1027 = (int)(*(int*)((char*)(t1003) + 64));
        t1028 = (int)(t1026 & (int)1073741823);
        t1029 = (int)(t1028 * (int)4);
        t1030 = (int)(t1023);
        ((C_0107db10*)(t1030))->FUN_0107db10((unsigned int)(t1027), (unsigned int)(t1029), (unsigned int)((int)20));
    }
    t16 = (int)((int)*(int*)((char*)(t1003) + 44) & t1021);
    if (t16 == (int)0) {
        t1034 = (int)((int)(*(int*)g_016e4174));
        t1035 = (int)((int (__stdcall*)(unsigned int))(t1020))((unsigned int)(t1034));
        t1038 = (int)(*(int*)((char*)(t1003) + 44));
        t1039 = (int)(t1038 & (int)1073741823);
        t19 = (int)(t1039 * (int)2);
        t1040 = (int)(t1039 + t19);
        t1041 = (int)(*(int*)((char*)(t1003) + 36));
        t1042 = (int)(t1040 * (int)16);
        t1043 = (int)(t1035);
        ((C_0107db10*)(t1043))->FUN_0107db10((unsigned int)(t1041), (unsigned int)(t1042), (unsigned int)((int)20));
    }
    *(int*)((char*)(t1003)) = (int)((int)g_013ef094);
    return;
}

