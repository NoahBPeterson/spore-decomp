// 0x00e514c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e50810/s00e50810.cpp.
extern "C" unsigned char g_016b3c04[];
extern "C" int __cdecl FUN_0067de90(...);
struct C_007eb820 { void FUN_007eb820(unsigned int); };
struct C_007ec160 { int FUN_007ec160(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00e394f0(...);

static void FUN_00e514c0(int t1025)
{
    int t1000;
    int t1002;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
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
    int t1028;
    int t1031;
    int v_l24[3];
    int t1032;
    int v_l12[3];
    int t1033;
    int t1034;
    t1000 = (int)((int)(*(int*)g_016b3c04));
    t1002 = (int)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(t1000) + 20840) == (unsigned char)(t1002)) {
        t1009 = (int)((C_007ec160*)(((int)FUN_0067de90())))->FUN_007ec160((unsigned int)(t1002), (unsigned int)((int)2));
        t1012 = (int)(t1009);
        t1013 = (int)(t1012);
        ((C_007eb820*)(t1013))->FUN_007eb820((unsigned int)((int)4));
        t1017 = (int)((int)(*(int*)g_016b3c04));
        t1018 = (int)(*(int*)((char*)(t1017) + 20880));
        t1019 = (int)(*(int*)((char*)(t1018) + 116));
        t1020 = (int)(*(int*)((char*)(t1012) + 12));
        *(int*)((char*)(t1020)) = (int)(t1019);
        t1021 = (int)((int)(*(int*)g_016b3c04));
        t1022 = (int)(*(int*)((char*)(t1021) + 20880));
        t1023 = (int)(*(int*)((char*)(t1022) + 28));
        t1024 = (int)(*(int*)((char*)(t1012) + 12));
        *(int*)((char*)(t1024) + 4) = (int)(t1023);
        t1026 = (int)(*(int*)((char*)(t1025) + 264));
        t1027 = (int)(*(int*)((char*)(t1012) + 12));
        t1028 = (int)(*(int*)((char*)(t1026)));
        *(int*)((char*)(t1027) + 12) = (int)(t1028);
        if ((int)*(int*)((char*)(((int)(t1025 + (int)252)))) != t1002) {
            t1031 = (int)((int)&v_l24);
            t1032 = (int)((int)&v_l12);
            t1033 = (int)((int)(*(int*)g_016b3c04));
            (*(int*)&v_l24[0]) = (int)(t1002);
            (*(int*)&v_l24[1]) = (int)(t1002);
            (*(int*)&v_l24[2]) = (int)(t1002);
            (*(int*)&v_l12[0]) = (int)(t1002);
            (*(int*)&v_l12[1]) = (int)(t1002);
            (*(int*)&v_l12[2]) = (int)(t1002);
            t1034 = (int)(*(int*)((char*)(t1033) + 20880));
            FUN_00e394f0((unsigned int)((int)682971447), (unsigned int)(((int)(t1034 + (int)16))), (unsigned int)(((int)(t1025 + (int)252))), (unsigned int)(t1032), (unsigned int)(t1031));
        }
    }
    return;
}

extern "C" void __cdecl il2c_caller_00e514c0(int t1025)
{
    FUN_00e514c0(t1025);
}

