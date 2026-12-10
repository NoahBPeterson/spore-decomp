// 0x00b953a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b95160/s00b95160.cpp, src/game/SPGonzago/_at_00b90000.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00b953a0 { int FUN_00b953a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_00b953a0(char* self, int edx_unused, int a4, int a8)
{
    int t1030;
    int t1006;
    int t1010;
    int t1011;
    int t1012;
    unsigned char t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    unsigned char t1028;
    int t1029;
    int t1031;
    int t1037;
    t1030 = (int)((int)(self));
    t1006 = (int)FUN_00f473a0((unsigned int)((int)20), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    t1010 = (int)(t1006);
    t1011 = (int)(t1010 + (int)16);
    if (t1011 != (int)0) {
        t1012 = (int)(*(int*)((char*)((int)(a4)) + 16));
        *(int*)((char*)(t1011)) = (int)(t1012);
    }
    *(int*)((char*)(t1010)) = (int)((int)0);
    *(int*)((char*)(t1010) + 4) = (int)((int)0);
    *(int*)((char*)(t1010) + 8) = (int)((int)(a8));
    t1014 = (unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 12));
    *(unsigned char*)((char*)(t1010) + 12) = (unsigned char)(t1014);
    t1015 = (int)(*(int*)((char*)((int)(a4))));
    if (t1015 != (int)0) {
        t1016 = (int)(t1030);
        t1017 = (int)((C_00b953a0*)(t1016))->FUN_00b953a0((unsigned int)(t1015), (unsigned int)(t1010));
        *(int*)((char*)(t1010)) = (int)(t1017);
    }
    t1020 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1021 = (int)(t1010);
    if (t1020 != (int)0) {
        do {
            t1022 = (int)FUN_00f473a0((unsigned int)((int)20), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
            t1025 = (int)(t1022);
            t1026 = (int)(t1025 + (int)16);
            if (t1026 != (int)0) {
                t1027 = (int)(*(int*)((char*)(t1020) + 16));
                *(int*)((char*)(t1026)) = (int)(t1027);
            }
            *(int*)((char*)(t1025)) = (int)((int)0);
            *(int*)((char*)(t1025) + 4) = (int)((int)0);
            *(int*)((char*)(t1025) + 8) = (int)(t1021);
            t1028 = (unsigned char)(*(unsigned char*)((char*)(t1020) + 12));
            *(unsigned char*)((char*)(t1025) + 12) = (unsigned char)(t1028);
            *(int*)((char*)(t1021) + 4) = (int)(t1025);
            t1029 = (int)(*(int*)((char*)(t1020)));
            if (t1029 != (int)0) {
                t1031 = (int)((C_00b953a0*)(t1030))->FUN_00b953a0((unsigned int)(t1029), (unsigned int)(t1025));
                *(int*)((char*)(t1025)) = (int)(t1031);
            }
            t1020 = (int)(*(int*)((char*)(t1020) + 4));
            t1021 = (int)(t1025);
        } while (t1020 != (int)0);
    }
    t1037 = (int)(t1010);
    return (int)(t1037);
}
