// 0x010c5de0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010c54b0/s010c54b0.cpp.
extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_016e4174[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_010c5de0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t8;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t15;
    int t1032;
    int t1033;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t22;
    int t1043;
    int t1044;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t29;
    int t1055;
    int t1056;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int t36;
    int t1067;
    int t1068;
    int t1071;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 68));
    t1005 = (int)((int)(-2147483648));
    t1 = (int)(t1005 & t1004);
    t1007 = (int)((int)(*(int*)g_013cc2bc));
    if (t1 == (int)0) {
        t1008 = (int)((int)(*(int*)g_016e4174));
        t1009 = (int)((int (__stdcall*)(unsigned int))(t1007))((unsigned int)(t1008));
        t1012 = (int)(*(int*)((char*)(t1003) + 68));
        t1013 = (int)(*(int*)((char*)(t1003) + 60));
        t1014 = (int)(t1012 & (int)1073741823);
        t1015 = (int)(t1014 * (int)2);
        t1016 = (int)(t1009);
        ((C_0107db10*)(t1016))->FUN_0107db10((unsigned int)(t1013), (unsigned int)(t1015), (unsigned int)((int)20));
    }
    t8 = (int)((int)*(int*)((char*)(t1003) + 56) & t1005);
    if (t8 == (int)0) {
        t1020 = (int)((int)(*(int*)g_016e4174));
        t1021 = (int)((int (__stdcall*)(unsigned int))(t1007))((unsigned int)(t1020));
        t1024 = (int)(*(int*)((char*)(t1003) + 56));
        t1025 = (int)(*(int*)((char*)(t1003) + 48));
        t1026 = (int)(t1024 & (int)1073741823);
        t1027 = (int)(t1026 * (int)4);
        t1028 = (int)(t1021);
        ((C_0107db10*)(t1028))->FUN_0107db10((unsigned int)(t1025), (unsigned int)(t1027), (unsigned int)((int)20));
    }
    t15 = (int)((int)*(int*)((char*)(t1003) + 44) & t1005);
    if (t15 == (int)0) {
        t1032 = (int)((int)(*(int*)g_016e4174));
        t1033 = (int)((int (__stdcall*)(unsigned int))(t1007))((unsigned int)(t1032));
        t1036 = (int)(*(int*)((char*)(t1003) + 44));
        t1037 = (int)(*(int*)((char*)(t1003) + 36));
        t1038 = (int)(t1036 & (int)1073741823);
        t1039 = (int)(t1033);
        ((C_0107db10*)(t1039))->FUN_0107db10((unsigned int)(t1037), (unsigned int)(t1038), (unsigned int)((int)20));
    }
    t22 = (int)((int)*(int*)((char*)(t1003) + 32) & t1005);
    if (t22 == (int)0) {
        t1043 = (int)((int)(*(int*)g_016e4174));
        t1044 = (int)((int (__stdcall*)(unsigned int))(t1007))((unsigned int)(t1043));
        t1047 = (int)(*(int*)((char*)(t1003) + 32));
        t1048 = (int)(*(int*)((char*)(t1003) + 24));
        t1049 = (int)(t1047 & (int)1073741823);
        t1050 = (int)(t1049 * (int)4);
        t1051 = (int)(t1044);
        ((C_0107db10*)(t1051))->FUN_0107db10((unsigned int)(t1048), (unsigned int)(t1050), (unsigned int)((int)20));
    }
    t29 = (int)((int)*(int*)((char*)(t1003) + 20) & t1005);
    if (t29 == (int)0) {
        t1055 = (int)((int)(*(int*)g_016e4174));
        t1056 = (int)((int (__stdcall*)(unsigned int))(t1007))((unsigned int)(t1055));
        t1059 = (int)(*(int*)((char*)(t1003) + 20));
        t1060 = (int)(*(int*)((char*)(t1003) + 12));
        t1061 = (int)(t1059 & (int)1073741823);
        t1062 = (int)(t1061 * (int)2);
        t1063 = (int)(t1056);
        ((C_0107db10*)(t1063))->FUN_0107db10((unsigned int)(t1060), (unsigned int)(t1062), (unsigned int)((int)20));
    }
    t36 = (int)((int)*(int*)((char*)(t1003) + 8) & t1005);
    if (t36 == (int)0) {
        t1067 = (int)((int)(*(int*)g_016e4174));
        t1068 = (int)((int (__stdcall*)(unsigned int))(t1007))((unsigned int)(t1067));
        t1071 = (int)(*(int*)((char*)(t1003) + 8));
        t1072 = (int)(*(int*)((char*)(t1003)));
        t1073 = (int)(t1071 & (int)1073741823);
        t1074 = (int)(t1073 * (int)4);
        t1075 = (int)(t1068);
        ((C_0107db10*)(t1075))->FUN_0107db10((unsigned int)(t1072), (unsigned int)(t1074), (unsigned int)((int)20));
    }
    return;
}
