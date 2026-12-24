// 0x01200ee0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01200010/s01200010.cpp, src/game/RenderWare/_at_01200000.cpp.
extern "C" void __cdecl FUN_01200ab0(...);
struct C_011e2300 { int FUN_011e2300(unsigned int); };

extern "C" int __cdecl FUN_01200ee0(int a4, int a8)
{
    int t1004;
    int t1007;
    int t1010;
    int t1012;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1023;
    int t1024;
    int t6;
    int t1025;
    int t1027;
    int t1030;
    int t1032;
    int t1034;
    int t1039;
    t1004 = (int)(*(int*)((char*)((int)(a4))));
    *(volatile int*)((char*)((int)(a4)) + 4) = (int)((int)&FUN_01200ab0);
    t1007 = (int)((C_011e2300*)(((int)(*(int*)((char*)((int)(a8)) + 120)))))->FUN_011e2300((unsigned int)(t1004));
    *(volatile int*)((char*)((int)(a4))) = (int)(t1007);
    t1010 = (int)(*(int*)((char*)((int)(a4)) + 16));
    t1012 = (int)((C_011e2300*)(((int)(*(int*)((char*)((int)(a8)) + 120)))))->FUN_011e2300((unsigned int)(t1010));
    *(volatile int*)((char*)((int)(a4)) + 16) = (int)(t1012);
    t1017 = (int)((int)(a4));
    t1018 = (int)(t1017 - ((int)(*(int*)((char*)((int)(a8)) + 124))));
    t1019 = (int)(((int)(*(int*)((char*)((int)(a4)) + 8))) + t1018);
    t1020 = (int)(*(int*)((char*)((int)(a4)) + 20));
    t1021 = (int)((int)0);
    *(volatile int*)((char*)((int)(a4)) + 8) = (int)(t1019);
    if ((unsigned int)(t1020) > (unsigned int)0) {
        do {
            t1023 = (int)(*(int*)((char*)((int)(a4)) + 8));
            t6 = (int)(t1021 * (int)8);
            t1025 = (int)(t1023 + t6);
            t1024 = (int)(*(int*)((char*)(t1025)));
            t1027 = (int)((C_011e2300*)(((int)(*(int*)((char*)((int)(a8)) + 120)))))->FUN_011e2300((unsigned int)(t1024));
            *(volatile int*)((char*)(t1025)) = (int)(t1027);
            t1030 = (int)(*(int*)((char*)((int)(a4)) + 20));
            t1021 = (int)(t1021 + (int)1);
        } while ((unsigned int)(t1021) < (unsigned int)(t1030));
    }
    t1032 = (int)(*(int*)((char*)((int)(a4)) + 12));
    t1034 = (int)((C_011e2300*)(((int)(*(int*)((char*)((int)(a8)) + 120)))))->FUN_011e2300((unsigned int)(t1032));
    *(volatile int*)((char*)((int)(a4)) + 12) = (int)(t1034);
    t1039 = (int)((int)1);
    return (int)(t1039);
}
