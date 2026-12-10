// 0x00e51580: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e50810/s00e50810.cpp.
extern "C" void __cdecl FUN_00b1b104(...);
extern "C" unsigned char g_01483e98[];
extern "C" unsigned char g_0150d6d8[];
extern "C" unsigned char g_016b3c04[];
extern "C" int __cdecl FUN_0067de90(...);
struct C_007eb820 { void FUN_007eb820(unsigned int); };
struct C_007ec160 { int FUN_007ec160(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00e394f0(...);

static void FUN_00e51580(int t1025)
{
    int t1002;
    int t1008;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1026;
    int t1027;
    int v_l36[3];
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int v_l24[3];
    int v_l12[3];
    int t1032;
    int t1033;
    int t1034;
    int il2c_f1;
    t1002 = (int)((int)0);
    t1008 = (int)((C_007ec160*)((int)FUN_0067de90()))->FUN_007ec160((unsigned int)(t1002), (unsigned int)((int)3));
    t1011 = (int)(t1008);
    t1012 = (int)(t1011);
    ((C_007eb820*)(t1012))->FUN_007eb820((unsigned int)((int)4));
    t1016 = (int)((int)(*(int*)g_016b3c04));
    t1017 = (int)(*(int*)((char*)(t1016) + 20880));
    t1018 = (int)(*(int*)((char*)(t1017) + 116));
    t1019 = (int)(*(int*)((char*)(t1011) + 12));
    *(int*)((char*)(t1019)) = (int)(t1018);
    t1020 = (int)((int)(*(int*)g_016b3c04));
    t1021 = (int)(*(int*)((char*)(t1020) + 20880));
    t1022 = (int)(*(int*)((char*)(t1011) + 12));
    t1023 = (int)(*(int*)((char*)(t1021) + 28));
    *(int*)((char*)(t1022) + 4) = (int)(t1023);
    t1024 = (int)(*(int*)((char*)(t1011) + 12));
    *(int*)((char*)(t1024) + 12) = (int)(t1025);
    t1026 = (int)((int)0);
    il2c_f1 = 0;
    do {
        if ((int)*(int*)((char*)((t1026)*8) + (int)g_01483e98) == t1025) {
            il2c_f1 = 1;
            break;
        }
        t1026 = (int)(t1026 + (int)1);
    } while (t1026 < (int)12);
    if (il2c_f1 != 0) {
        t1027 = (int)(*(int*)((char*)((t1026)*8) + (int)g_01483e98 + 4));
    } else {
        t1027 = (int)((int)0);
    }
    (*(int*)&v_l36[0]) = (int)(t1027);
    t1028 = (int)((int)(*(int*)g_0150d6d8));
    t1029 = (int)((int)&v_l36);
    t1030 = (int)((int)(*(int*)g_016b3c04));
    t1031 = (int)((int)&v_l24);
    (*(int*)&v_l36[2]) = (int)(t1028);
    (*(int*)&v_l36[1]) = (int)((int)&FUN_00b1b104);
    (*(int*)&v_l24[0]) = (int)(t1002);
    (*(int*)&v_l24[1]) = (int)(t1002);
    (*(int*)&v_l24[2]) = (int)(t1002);
    (*(int*)&v_l12[0]) = (int)(t1002);
    (*(int*)&v_l12[1]) = (int)(t1002);
    (*(int*)&v_l12[2]) = (int)(t1002);
    t1032 = (int)(*(int*)((char*)(t1030) + 20880));
    t1033 = (int)((int)&v_l12);
    t1034 = (int)(t1032 + (int)16);
    FUN_00e394f0((unsigned int)((int)1269310704), (unsigned int)(t1034), (unsigned int)(t1033), (unsigned int)(t1031), (unsigned int)(t1029));
    return;
}

extern "C" void __cdecl il2c_caller_00e51580(int t1025)
{
    FUN_00e51580(t1025);
}
