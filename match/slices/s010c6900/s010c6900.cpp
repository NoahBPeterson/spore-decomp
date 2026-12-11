// 0x010c6900: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010c6490/s010c6490.cpp.
extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_016e4174[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_010c6900(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    int t2;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t9;
    int t1018;
    int t1019;
    int t1023;
    int t1027;
    int t1031;
    int t17;
    int t1032;
    int t1033;
    int t1038;
    int t1040;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 48));
    t1005 = (int)((int)(*(int*)g_013cc2bc));
    t2 = (int)(t1003 & (int)(-2147483648));
    if (t2 == (int)0) {
        t1006 = (int)((int)(*(int*)g_016e4174));
        t1007 = (int)((int (__stdcall*)(unsigned int))(t1005))((unsigned int)(t1006));
        t1011 = (int)(*(int*)((char*)(t1002) + 40));
        t1012 = (int)(((int)(*(int*)((char*)(t1002) + 48))) & (int)1073741823);
        t1013 = (int)(t1007);
        ((C_0107db10*)(t1013))->FUN_0107db10((unsigned int)(t1011), (unsigned int)(t1012), (unsigned int)((int)20));
    }
    t1017 = (int)(*(int*)((char*)(t1002) + 36));
    t9 = (int)(t1017 & (int)(-2147483648));
    if (t9 == (int)0) {
        t1018 = (int)((int)(*(int*)g_016e4174));
        t1019 = (int)((int (__stdcall*)(unsigned int))(t1005))((unsigned int)(t1018));
        t1023 = (int)(((int)(*(int*)((char*)(t1002) + 36))) & (int)1073741823);
        t1027 = (int)(t1019);
        ((C_0107db10*)(t1027))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 28)))), (unsigned int)(((int)(t1023) * 12)), (unsigned int)((int)20));
    }
    t1031 = (int)(*(int*)((char*)(t1002) + 24));
    t17 = (int)(t1031 & (int)(-2147483648));
    if (t17 == (int)0) {
        t1032 = (int)((int)(*(int*)g_016e4174));
        t1033 = (int)((int (__stdcall*)(unsigned int))(t1005))((unsigned int)(t1032));
        t1038 = (int)(((int)(*(int*)((char*)(t1002) + 24))) & (int)1073741823);
        t1040 = (int)(t1033);
        ((C_0107db10*)(t1040))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 16)))), (unsigned int)(((int)(t1038) * 16)), (unsigned int)((int)20));
    }
    *(int*)((char*)(t1002)) = (int)((int)g_013ef094);
    return;
}
