// 0x00e6d560: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e6cbd0/s00e6cbd0.cpp, src/game/SPGonzago/SPCellGame.cpp.
struct il2c_k3 { int m0, m1, m2; };
extern "C" unsigned char g_016b3c04[];
extern "C" int __cdecl FUN_0067de90(...);
struct C_007eb820 { void FUN_007eb820(unsigned int); };
struct C_007ec160 { int FUN_007ec160(unsigned int, unsigned int); };
struct C_00b721d0 { int FUN_00b721d0(unsigned int); };
extern "C" int __cdecl FUN_00e679e0(...);

extern "C" int __cdecl FUN_00e6d560(void)
{
    int t1006;
    int t1009;
    int t1010;
    int t1015;
    int t1016;
    int t1017;
    int t1019;
    int t1020;
    int t1021;
    int t1023;
    int t1024;
    int t1025;
    int t1028;
    int t1031;
    int t1030;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    t1006 = (int)((C_007ec160*)((int)FUN_0067de90()))->FUN_007ec160((unsigned int)((int)0), (unsigned int)((int)1));
    t1009 = (int)(t1006);
    t1010 = (int)(t1009);
    ((C_007eb820*)(t1010))->FUN_007eb820((unsigned int)((int)3));
    t1015 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016b3c04)))) + 20880));
    t1016 = (int)(*(int*)((char*)(t1015) + 116));
    t1017 = (int)(*(int*)((char*)(t1009) + 12));
    *(int*)((char*)(t1017)) = (int)(t1016);
    t1019 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016b3c04)))) + 20880));
    t1020 = (int)(*(int*)((char*)(t1019) + 28));
    t1021 = (int)(*(int*)((char*)(t1009) + 12));
    *(int*)((char*)(t1021) + 4) = (int)(t1020);
    t1023 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016b3c04)))) + 16668));
    t1024 = (int)(((int)((int)(*(int*)g_016b3c04))) + (int)28);
    t1025 = (int)((C_00b721d0*)(t1024))->FUN_00b721d0((unsigned int)(t1023));
    if (t1025 == (int)0) {
        t1028 = (int)(*(int*)((char*)(t1009) + 12));
        *(int*)((char*)(t1028) + 8) = (int)(t1025);
        return (int)(t1025);
    }
    t1031 = (int)(t1025 + (int)252);
    t1030 = (int)(*(int*)((char*)(t1031)));
    t1033 = (int)(*(int*)((char*)(t1031) + 4));
    t1034 = (int)(*(int*)((char*)(t1031) + 8));
    t1035 = (int)FUN_00e679e0(*(il2c_k3*)((char*)(t1025) + 252));
    t1038 = (int)(*(int*)((char*)(t1009) + 12));
    t1039 = (int)(*(int*)((char*)(t1035)));
    *(int*)((char*)(t1038) + 8) = (int)(t1039);
    return (int)(t1039);
}
