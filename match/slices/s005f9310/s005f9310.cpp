// 0x005f9310: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPThumbnailImportExport.cpp.
extern "C" void __cdecl FUN_00a0214b(...);
extern "C" unsigned char g_013fa030[];
extern "C" unsigned char g_013fa034[];
extern "C" unsigned char g_013fa04c[];
struct C_00429580 { void FUN_00429580(unsigned int, unsigned int); };
struct C_005f8f80 { void FUN_005f8f80(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00688830(...);
struct C_006b5240 { void FUN_006b5240(); };
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_006b5770 { void FUN_006b5770(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00932ae0(...);

extern "C" bool __fastcall FUN_005f9310(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t38;
    int t1004;
    int t1006;
    int v_l20[5];
    int t1014;
    int t1015;
    int t1016;
    int t11;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    int t18;
    int t1029;
    int t1030;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1045;
    int t1046;
    int t1047;
    int t30;
    int t1048;
    int t1049;
    int t1053;
    int t1054;
    int t1059;
    bool t1063;
    bool t1067;
    t38 = (int)((int)(a12));
    t1004 = (int)((int)(self));
    if (t38 == (int)(-1)) {
        t38 = (int)((int)435645713);
    }
    t1006 = (int)((int)&v_l20);
    ((C_006b5770*)(t1006))->FUN_006b5770((unsigned int)(t38), (unsigned int)((int)(a4)), (unsigned int)((int)g_013fa04c));
    FUN_00688830((unsigned int)((int)&FUN_00a0214b), (unsigned int)((int)(a8)), (unsigned int)((int)0));
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 388) == (unsigned char)0) {
        t1014 = (int)((int)g_013fa034);
        do {
            t1014 = (int)(t1014 + (int)2);
        } while ((unsigned short)*(unsigned short*)((char*)(t1014)) != (unsigned short)0);
        t1015 = (int)(t1014 - (int)g_013fa034);
        t1016 = (int)(t1015 >> (int)1);
        t11 = (int)(t1016 * (int)2);
        t1017 = (int)(t11 + (int)g_013fa034);
        t1018 = (int)((int)(a8));
        ((C_00429580*)(t1018))->FUN_00429580((unsigned int)((int)g_013fa034), (unsigned int)(t1017));
    }
    t1022 = (int)((int)&v_l20);
    t1023 = (int)((C_006b55c0*)(t1022))->FUN_006b55c0();
    t1026 = (int)(t1023);
    if ((unsigned short)*(unsigned short*)((char*)(t1023)) != (unsigned short)0) {
        do {
            t1026 = (int)(t1026 + (int)2);
        } while ((unsigned short)*(unsigned short*)((char*)(t1026)) != (unsigned short)0);
    }
    t1027 = (int)(t1026 - t1023);
    t1028 = (int)(t1027 >> (int)1);
    t18 = (int)(t1028 * (int)2);
    t1029 = (int)(t1023 + t18);
    t1030 = (int)((int)(a8));
    ((C_00429580*)(t1030))->FUN_00429580((unsigned int)(t1023), (unsigned int)(t1029));
    t1034 = (int)(*(int*)((char*)((int)(a8))));
    t1035 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1036 = (int)(t1035 - t1034);
    t1037 = (int)(t1036 >> (int)1);
    t1038 = (int)(*(unsigned short*)((char*)(t1034) + (t1037)*2 - 2));
    t1039 = (int)((int)65295);
    if ((unsigned short)(t1038) == (unsigned short)(t1039)) {
        t1040 = (int)(t1037 - (int)1);
        t1041 = (int)((int)(a8));
        ((C_005f8f80*)(t1041))->FUN_005f8f80((unsigned int)(t1040), (unsigned int)((int)1), (unsigned int)((int)g_013fa030));
    } else if ((unsigned short)(t1038) != (unsigned short)47) {
        t1045 = (int)((int)g_013fa030);
        if ((unsigned short)(*(unsigned short*)g_013fa030) != (unsigned short)0) {
            do {
                t1045 = (int)(t1045 + (int)2);
            } while ((unsigned short)*(unsigned short*)((char*)(t1045)) != (unsigned short)0);
        }
        t1046 = (int)(t1045 - (int)g_013fa030);
        t1047 = (int)(t1046 >> (int)1);
        t30 = (int)(t1047 * (int)2);
        t1048 = (int)(t30 + (int)g_013fa030);
        t1049 = (int)((int)(a8));
        ((C_00429580*)(t1049))->FUN_00429580((unsigned int)((int)g_013fa030), (unsigned int)(t1048));
    }
    t1053 = (int)(*(int*)((char*)((int)(a8))));
    t1054 = (int)FUN_00932ae0((unsigned int)(t1053));
    t1059 = (int)((int)&v_l20);
    if ((unsigned char)(t1054) != (unsigned char)0) {
        ((C_006b5240*)(t1059))->FUN_006b5240();
        t1063 = true;
        return (bool)(t1063);
    }
    ((C_006b5240*)(t1059))->FUN_006b5240();
    t1067 = false;
    return (bool)(t1067);
}
