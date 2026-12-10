// 0x01129130: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01128b30/s01128b30.cpp.
struct il2c_vc0 {
    virtual ~il2c_vc0();
};
struct il2c_vc1 {
    virtual ~il2c_vc1();
};

extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_014a6f38[];
extern "C" unsigned char g_016e4174[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_01129130(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t14;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t21;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t28;
    int t1051;
    int t1052;
    int t1055;
    int t1056;
    int t31;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 12));
    t1005 = (int)((int)0);
    *(int*)((char*)(t1003)) = (int)((int)g_014a6f38);
    if (t1004 > (int)0) {
        t1007 = (int)((int)0);
        do {
            t1008 = (int)(*(int*)((char*)(t1003) + 8));
            t1009 = (int)(*(int*)((char*)(t1008) + t1007 + 8));
            if (t1009 != (int)0) {
                if ((unsigned short)*(unsigned short*)((char*)(t1009) + 4) != (unsigned short)0) {
                    *(unsigned short*)((char*)(t1009) + 6) -= (unsigned short)1;
                    if ((unsigned short)*(unsigned short*)((char*)(t1009) + 6) == (unsigned short)0) {
                        delete (il2c_vc0*)(t1009);
                    }
                }
            }
            t1014 = (int)(*(int*)((char*)(t1003) + 12));
            t1005 = (int)(t1005 + (int)1);
            t1007 = (int)(t1007 + (int)12);
        } while (t1005 < t1014);
    }
    t1015 = (int)(*(int*)((char*)(t1003) + 36));
    t1016 = (int)((int)0);
    if (t1015 > (int)0) {
        do {
            t1017 = (int)(*(int*)((char*)(t1003) + 32));
            t1018 = (int)(*(int*)((char*)(t1017) + (t1016)*4));
            if ((unsigned short)*(unsigned short*)((char*)(t1018) + 4) != (unsigned short)0) {
                *(unsigned short*)((char*)(t1018) + 6) -= (unsigned short)1;
                if ((unsigned short)*(unsigned short*)((char*)(t1018) + 6) == (unsigned short)0) {
                    delete (il2c_vc1*)(t1018);
                }
            }
            t1023 = (int)(*(int*)((char*)(t1003) + 36));
            t1016 = (int)(t1016 + (int)1);
        } while (t1016 < t1023);
    }
    t1024 = (int)(*(int*)((char*)(t1003) + 40));
    t1025 = (int)((int)(*(int*)g_013cc2bc));
    t1026 = (int)((int)(-2147483648));
    t14 = (int)(t1026 & t1024);
    if (t14 == (int)0) {
        t1027 = (int)((int)(*(int*)g_016e4174));
        t1028 = (int)((int (__stdcall*)(unsigned int))(t1025))((unsigned int)(t1027));
        t1031 = (int)(*(int*)((char*)(t1003) + 40));
        t1032 = (int)(*(int*)((char*)(t1003) + 32));
        t1033 = (int)(t1031 & (int)1073741823);
        t1034 = (int)(t1033 * (int)4);
        t1035 = (int)(t1028);
        ((C_0107db10*)(t1035))->FUN_0107db10((unsigned int)(t1032), (unsigned int)(t1034), (unsigned int)((int)20));
    }
    t21 = (int)((int)*(int*)((char*)(t1003) + 28) & t1026);
    if (t21 == (int)0) {
        t1039 = (int)((int)(*(int*)g_016e4174));
        t1040 = (int)((int (__stdcall*)(unsigned int))(t1025))((unsigned int)(t1039));
        t1043 = (int)(*(int*)((char*)(t1003) + 28));
        t1044 = (int)(*(int*)((char*)(t1003) + 20));
        t1045 = (int)(t1043 & (int)1073741823);
        t1046 = (int)(t1045 * (int)8);
        t1047 = (int)(t1040);
        ((C_0107db10*)(t1047))->FUN_0107db10((unsigned int)(t1044), (unsigned int)(t1046), (unsigned int)((int)20));
    }
    t28 = (int)((int)*(int*)((char*)(t1003) + 16) & t1026);
    if (t28 == (int)0) {
        t1051 = (int)((int)(*(int*)g_016e4174));
        t1052 = (int)((int (__stdcall*)(unsigned int))(t1025))((unsigned int)(t1051));
        t1055 = (int)(*(int*)((char*)(t1003) + 16));
        t1056 = (int)(t1055 & (int)1073741823);
        t31 = (int)(t1056 * (int)2);
        t1057 = (int)(t1056 + t31);
        t1058 = (int)(*(int*)((char*)(t1003) + 8));
        t1059 = (int)(t1057 * (int)4);
        t1060 = (int)(t1052);
        ((C_0107db10*)(t1060))->FUN_0107db10((unsigned int)(t1058), (unsigned int)(t1059), (unsigned int)((int)20));
    }
    *(int*)((char*)(t1003)) = (int)((int)g_013ef094);
    return;
}

