// 0x00595ff0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_fr0 {
    int v_l28;
    char pad0[8];
    int v_l16[4];
};
struct C_00594d50 { void FUN_00594d50(unsigned int, unsigned int, unsigned int); };
struct C_00a7bf40 { void FUN_00a7bf40(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00595ff0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1023;
    il2c_fr0 fr0;
    t1002 = (int)((int)(a4));
    t1003 = (int)((int)&fr0.v_l28);
    t1005 = (int)((int)(self));
    ((C_00a7bf40*)((int)(self)))->FUN_00a7bf40((unsigned int)(t1003), (unsigned int)(t1002));
    t1009 = (int)(*(int*)((char*)(t1005) + 8));
    t1010 = (int)(*(int*)((char*)(t1005) + 4));
    t1011 = (int)(fr0.v_l28);
    if (t1011 == (int)*(int*)((char*)(t1010) + (t1009)*4)) {
        t1012 = (int)(*(int*)((char*)(t1002)));
        t1013 = (int)(*(int*)((char*)(t1002) + 4));
        (*(int*)&fr0.v_l16[0]) = (int)(t1012);
        t1014 = (int)((int)0);
        *(unsigned char*)&(a4) = (unsigned char)((unsigned char)(t1014));
        t1015 = (int)((int)(a4));
        (*(int*)&fr0.v_l16[2]) = (int)(t1014);
        (*(int*)&fr0.v_l16[3]) = (int)(t1014);
        (*(int*)&fr0.v_l16[1]) = (int)(t1013);
        t1016 = (int)((int)&fr0.v_l16);
        t1017 = (int)((int)&fr0.v_l28);
        t1018 = (int)(t1005);
        ((C_00594d50*)(t1018))->FUN_00594d50((unsigned int)(t1017), (unsigned int)(t1016), (unsigned int)(t1015));
        t1011 = (int)(fr0.v_l28);
    }
    t1023 = (int)(t1011 + (int)8);
    return (int)(t1023);
}

