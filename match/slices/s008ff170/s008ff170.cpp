// 0x008ff170: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008fe610/s008fe610.cpp, src/game/UTFSpore_Win32/ResourceProvider.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1(int, int, int, int, int);
};

extern "C" unsigned char g_01439fe4[];
extern "C" unsigned char g_0143a00c[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" void __cdecl FUN_0041e050(...);
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_008ff170(char* self, int edx_unused, int a4, int a8, int a12)
{
    int pa12;
    int t1004;
    int t1015;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1023;
    int t1024;
    int t1025;
    int t14;
    int t1027;
    int t1040;
    int t1041;
    int t1042;
    pa12 = a12;
    t1004 = (int)(*(int*)((char*)((int)(self)) + 12));
    t1015 = (int)((int)(self));
    if (t1004 != (int)*(int*)((char*)((int)(self)) + 16)) {
        do {
            t1012 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(t1004))))))->s1((int)((int)(a4)), (int)((int)(a8)), (int)((int)(pa12)));
            if (t1012 != (int)3) {
                return (int)(t1012);
            }
            t1004 = (int)(t1004 + (int)4);
        } while (t1004 != (int)*(int*)((char*)(t1015) + 16));
    }
    if ((int)*(int*)((char*)((int)(pa12)) + 8) != (int)0) {
        int v_l16[4];
        t1016 = (int)(*(int*)((char*)((int)(pa12)) + 16));
        t1017 = (int)((int)g_01667bac);
        (*(int*)&v_l16[0]) = (int)(t1017);
        (*(int*)&v_l16[1]) = (int)(t1017);
        (*(int*)&v_l16[2]) = (int)((int)g_01667bae);
        if (((int)(*(int*)((char*)((int)(pa12)) + 16))) != (int)*(int*)((char*)((int)(pa12)) + 20)) {
            t1018 = (int)(((int)(*(int*)((char*)((int)(pa12)) + 16))));
            FUN_0041e050((unsigned int)(((int)((int)&v_l16))), (unsigned int)((int)g_0143a00c), (unsigned int)(t1018));
        } else {
            t1023 = (int)((int)g_01439fe4);
            do {
                t1023 = (int)(t1023 + (int)2);
            } while ((unsigned short)*(unsigned short*)((char*)(t1023)) != (unsigned short)0);
            t1024 = (int)(t1023 - (int)g_01439fe4);
            t1025 = (int)(t1024 >> (int)1);
            t14 = (int)(t1025 * (int)2);
            t1027 = (int)((int)&v_l16);
            ((C_00423650*)(t1027))->FUN_00423650((unsigned int)((int)g_01439fe4), (unsigned int)(((int)(t14 + (int)g_01439fe4))));
        }
        ((il2c_vc1*)(((int)(*(int*)((char*)((int)(pa12)) + 8)))))->s1((int)((int)37683200), (int)(((int)(*(int*)((char*)((int)(pa12)) + 12)))), (int)((int)(-1)), (int)((int)(-1)), (int)(((int)((*(int*)&v_l16[0])))));
        t1040 = (int)((*(int*)&v_l16[0]));
        t1041 = (int)(((int)((*(int*)&v_l16[2]))) - t1040);
        t1042 = (int)(t1041 & (int)(-2));
        if (t1042 > (int)2) {
            if (t1040 != (int)0) {
                FUN_00f47380((unsigned int)(t1040));
            }
        }
    }
    t1012 = (int)((int)1);
    return (int)(t1012);
}
