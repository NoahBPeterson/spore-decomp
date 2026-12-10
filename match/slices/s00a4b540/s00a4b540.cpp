// 0x00a4b540: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a4b3a0/s00a4b3a0.cpp.
extern "C" unsigned char g_01454548[];
extern "C" unsigned char g_0167589c[];
extern "C" unsigned char g_016758a0[];
extern "C" void __cdecl FUN_00a477a0(...);
extern "C" void __cdecl FUN_00a49490(...);
extern "C" int __cdecl FUN_00a49500(...);
extern "C" int __cdecl FUN_00a4ae50(...);
extern "C" int __cdecl FUN_00a675f0(...);

extern "C" void __cdecl FUN_00a4b540(int a4, int a8, int a12, int a16, int a20)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1015;
    int t1016;
    int t1021;
    int t1022;
    int t1023;
    int v_l8[2];
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1042;
    int t1043;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    if ((int)(a16) != (int)0) {
        t1002 = (int)(*(int*)((char*)((int)(a20))));
        if (t1002 == (int)2) {
            t1003 = (int)((int)(*(int*)g_016758a0));
            t1004 = (int)((int)(*(int*)g_0167589c));
            t1005 = (int)(*(int*)((char*)((int)(a20)) + 8));
            t1006 = (int)(*(int*)((char*)((int)(a20)) + 4));
            FUN_00a4ae50((unsigned int)((int)(a4)), (unsigned int)(t1006), (unsigned int)(t1005), (unsigned int)(t1004), (unsigned int)(t1003));
            return;
        }
        if (t1002 == (int)8) {
            t1015 = (int)((int)(a4));
            if ((int)*(int*)((char*)((int)(a4)) + 116) == (int)0) {
                do {
                    t1015 = (int)(*(int*)((char*)(t1015) + 44));
                } while ((int)*(int*)((char*)(t1015) + 116) == (int)0);
            }
            t1016 = (int)(*(int*)((char*)(t1015) + 116));
            FUN_00a49490((unsigned int)((int)(a4)));
            t1021 = (int)(*(int*)((char*)(t1016) + 12));
            t1022 = (int)(*(int*)((char*)(t1016) + 8));
            t1023 = (int)((int)&v_l8);
            t1024 = (int)(*(int*)((char*)((int)(a20)) + 8));
            t1025 = (int)(*(int*)((char*)((int)(a20)) + 4));
            FUN_00a477a0((unsigned int)(t1025), (unsigned int)(t1024), (unsigned int)(t1022), (unsigned int)(t1021), (unsigned int)((int)1), (unsigned int)(t1023));
            t1029 = (int)((int)(*(int*)g_016758a0));
            t1030 = (int)((int)(*(int*)g_0167589c));
            t1031 = (int)((*(int*)&v_l8[1]));
            t1032 = (int)((*(int*)&v_l8[0]));
            FUN_00a4ae50((unsigned int)((int)(a4)), (unsigned int)(t1032), (unsigned int)(t1031), (unsigned int)(t1030), (unsigned int)(t1029));
            FUN_00a49500((unsigned int)((int)(a4)));
            return;
        }
    }
    t1042 = (int)((int)&v_l8);
    t1043 = (int)FUN_00a675f0((unsigned int)(t1042), (unsigned int)((int)g_01454548));
    t1046 = (int)((int)(*(int*)g_016758a0));
    t1047 = (int)((int)(*(int*)g_0167589c));
    t1048 = (int)(*(int*)((char*)(t1043) + 4));
    t1049 = (int)(*(int*)((char*)(t1043)));
    FUN_00a4ae50((unsigned int)((int)(a4)), (unsigned int)(t1049), (unsigned int)(t1048), (unsigned int)(t1047), (unsigned int)(t1046));
    return;
}

