// 0x0108cb20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0108c140/s0108c140.cpp, match/slices/s0108d0b0/s0108d0b0.cpp.
extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_016e4174[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_0108cb20(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    int t2;
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    int t1019;
    int t10;
    int t1020;
    int t1021;
    int t1026;
    int t1028;
    int t1032;
    int t17;
    int t1033;
    int t1034;
    int t1039;
    int t1040;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 64));
    t1005 = (int)((int)(*(int*)g_013cc2bc));
    t2 = (int)(t1003 & (int)(-2147483648));
    if (t2 == (int)0) {
        t1006 = (int)((int)(*(int*)g_016e4174));
        t1007 = (int)((int (__stdcall*)(unsigned int))(t1005))((unsigned int)(t1006));
        t1011 = (int)(((int)(*(int*)((char*)(t1002) + 64))) & (int)1073741823);
        t1015 = (int)(t1007);
        ((C_0107db10*)(t1015))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 56)))), (unsigned int)(((int)(t1011) * 20)), (unsigned int)((int)20));
    }
    t1019 = (int)(*(int*)((char*)(t1002) + 40));
    t10 = (int)(t1019 & (int)(-2147483648));
    if (t10 == (int)0) {
        t1020 = (int)((int)(*(int*)g_016e4174));
        t1021 = (int)((int (__stdcall*)(unsigned int))(t1005))((unsigned int)(t1020));
        t1026 = (int)(((int)(*(int*)((char*)(t1002) + 40))) & (int)1073741823);
        t1028 = (int)(t1021);
        ((C_0107db10*)(t1028))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 32)))), (unsigned int)(((int)(t1026) * 32)), (unsigned int)((int)20));
    }
    t1032 = (int)(*(int*)((char*)(t1002) + 20));
    t17 = (int)(t1032 & (int)(-2147483648));
    if (t17 == (int)0) {
        t1033 = (int)((int)(*(int*)g_016e4174));
        t1034 = (int)((int (__stdcall*)(unsigned int))(t1005))((unsigned int)(t1033));
        t1039 = (int)(((int)(*(int*)((char*)(t1002) + 20))) & (int)1073741823);
        t1040 = (int)(t1034);
        ((C_0107db10*)(t1040))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 12)))), (unsigned int)(t1039), (unsigned int)((int)20));
    }
    *(int*)((char*)(t1002)) = (int)((int)g_013ef094);
    return;
}
