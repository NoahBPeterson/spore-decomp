// 0x01095af0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01095320/s01095320.cpp.
extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_016e4174[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_01095af0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    int t2;
    int t1006;
    int t1007;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t9;
    int t1019;
    int t1020;
    int t1025;
    int t1027;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 52));
    t1005 = (int)((int)(*(int*)g_013cc2bc));
    t2 = (int)(t1003 & (int)(-2147483648));
    if (t2 == (int)0) {
        t1006 = (int)((int)(*(int*)g_016e4174));
        t1007 = (int)((int (__stdcall*)(unsigned int))(t1005))((unsigned int)(t1006));
        t1012 = (int)(((int)(*(int*)((char*)(t1002) + 52))) & (int)1073741823);
        t1013 = (int)(t1012 * (int)4);
        t1014 = (int)(t1007);
        ((C_0107db10*)(t1014))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 44)))), (unsigned int)(t1013), (unsigned int)((int)20));
    }
    t1018 = (int)(*(int*)((char*)(t1002) + 40));
    t9 = (int)(t1018 & (int)(-2147483648));
    if (t9 == (int)0) {
        t1019 = (int)((int)(*(int*)g_016e4174));
        t1020 = (int)((int (__stdcall*)(unsigned int))(t1005))((unsigned int)(t1019));
        t1025 = (int)(((int)(*(int*)((char*)(t1002) + 40))) & (int)1073741823);
        t1027 = (int)(t1020);
        ((C_0107db10*)(t1027))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 32)))), (unsigned int)(((int)(t1025) * 16)), (unsigned int)((int)20));
    }
    *(int*)((char*)(t1002)) = (int)((int)g_013ef094);
    return;
}
