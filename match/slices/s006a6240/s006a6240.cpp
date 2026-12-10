// 0x006a6240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006a5690/s006a5690.cpp, src/game/SPEngine/SPPropertyManager.cpp.
extern "C" unsigned char g_013cc4cc[];
extern "C" unsigned char g_013cc4f8[];
struct C_007e2ea0 { int FUN_007e2ea0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00840cc0(...);

extern "C" bool __fastcall FUN_006a6240(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    int t1014;
    bool t1020;
    int t1022;
    int v_l8[2];
    int t1023;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    bool t1035;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    bool t1051;
    bool t1055;
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a8 = (char*)(a8);
    t1005 = (int)((int)(self));
    t1006 = (int)(t1005 + (int)360);
    FUN_00840cc0((unsigned int)((int)(a4)), (unsigned int)(t1006));
    t1010 = (int)(*(unsigned char*)(rp_a4));
    t1011 = (int)((int (__cdecl*)(...))(*(int*)g_013cc4cc))(t1010);
    if (t1011 != (int)0) {
        t1014 = (int)((int (__cdecl*)(...))(*(int*)g_013cc4f8))((int)(a4), (int)0, (int)0);
        *(int*)(rp_a8) = (int)(t1014);
        t1020 = true;
        return (bool)(t1020);
    }
    t1022 = (int)((int)&v_l8);
    t1023 = (int)(t1005 + (int)296);
    t1024 = (int)(t1023);
    ((C_007e2ea0*)(t1024))->FUN_007e2ea0((unsigned int)(t1022), (unsigned int)(t1006));
    t1028 = (int)(*(int*)((char*)(t1023) + 8));
    t1029 = (int)(*(int*)((char*)(t1023) + 4));
    t1030 = (int)((*(int*)&v_l8[0]));
    if (t1030 != (int)*(int*)((char*)(t1029) + (t1028)*4)) {
        t1031 = (int)(*(int*)((char*)(t1030) + 16));
        *(int*)(rp_a8) = (int)(t1031);
        t1035 = true;
        return (bool)(t1035);
    }
    t1037 = (int)((int)&v_l8);
    t1038 = (int)(t1005 + (int)148);
    t1039 = (int)(t1038);
    t1040 = (int)((C_007e2ea0*)(t1039))->FUN_007e2ea0((unsigned int)(t1037), (unsigned int)(t1006));
    t1043 = (int)(*(int*)((char*)(t1040)));
    t1044 = (int)(*(int*)((char*)(t1040) + 4));
    t1045 = (int)(*(int*)((char*)(t1038) + 8));
    (*(int*)&v_l8[1]) = (int)(t1044);
    t1046 = (int)(*(int*)((char*)(t1038) + 4));
    if (t1043 != (int)*(int*)((char*)(t1046) + (t1045)*4)) {
        t1047 = (int)(*(int*)((char*)(t1043) + 16));
        *(int*)(rp_a8) = (int)(t1047);
        t1051 = true;
        return (bool)(t1051);
    }
    t1055 = false;
    return (bool)(t1055);
}
