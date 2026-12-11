// 0x010fbc50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010fadd0/s010fadd0.cpp.
extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_016e4174[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0107f440(...);
extern "C" void __cdecl FUN_0107f5d0(...);

extern "C" void __cdecl FUN_010fbc50(int a4, int a8)
{
    int t1002;
    int t1007;
    int t1008;
    int t1009;
    unsigned short t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1024;
    int t1025;
    int t1026;
    int t7;
    int t1027;
    int t1028;
    int t1029;
    int t1035;
    int t1039;
    t1002 = (int)(*(unsigned short*)((char*)((int)(a4)) + 20));
    t1007 = (int)(*(int*)((char*)((int)(a4)) + 16));
    t1008 = (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + (((int)(*(int*)((char*)((int)(a4)) + 4))))*4 - 4))) - t1002);
    t1009 = (int)(t1008 + t1007);
    if ((int)(a8) != t1009) {
        FUN_0107f440((unsigned int)((int)(a8)), (unsigned int)(t1009), (unsigned int)(t1002));
        t1017 = (unsigned short)(*(unsigned short*)((char*)((int)(a8)) + 14));
        *(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)) + 20)))) + 36)))) + (((int)(*(unsigned short*)((char*)((int)(a8)) + 12))))*8) = (int)((int)(a8));
        t1020 = (int)(t1017);
        *(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)) + 24)))) + 36)))) + (t1020)*8) = (int)((int)(a8));
    }
    t1021 = (int)(*(unsigned short*)((char*)((int)(a4)) + 20));
    *(int*)((char*)((int)(a4)) + 16) -= t1021;
    if ((int)*(int*)((char*)((int)(a4)) + 16) == (int)0) {
        t1022 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1024 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + (t1022)*4 - 4));
        t1025 = (int)(t1022 + (int)(-1));
        t1026 = (int)(*(int*)((char*)((int)(a4)) + 8));
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1025);
        t7 = (int)(t1026 & (int)(-2147483648));
        if (t7 == (int)0) {
            t1027 = (int)(t1025 + (int)1);
            if (t1027 < (int)1 || (t1028 = (int)(t1026 & (int)1073741823), t1029 = (int)(t1027 + t1027), t1029 < t1028)) {
                FUN_0107f5d0((unsigned int)((int)(a4)), (unsigned int)((int)4), (unsigned int)(((int)((int)(a4) + (int)12))), (unsigned int)((int)1));
            }
        }
        t1035 = (int)((int (__stdcall*)(unsigned int))(*(int*)g_013cc2bc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1039 = (int)(t1035);
        ((C_0107db10*)(t1039))->FUN_0107db10((unsigned int)(t1024), (unsigned int)(((int)(*(unsigned short*)((char*)((int)(a4)) + 22)))), (unsigned int)((int)36));
        *(int*)((char*)((int)(a4)) + 16) = (int)(((int)(*(unsigned short*)((char*)((int)(a4)) + 22))));
    }
    return;
}
