// 0x00957710: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009568c0/s009568c0.cpp, src/game/UTFSpore_Win32/_at_00950000.cpp.
struct il2c_vc0 {
    virtual int s0(int, int);
};
struct il2c_gm1 { int m(unsigned int); };
typedef int (il2c_gm1::*il2c_gp1)(unsigned int);

extern "C" unsigned char g_0154eea0[];

extern "C" bool __cdecl FUN_00957710(int a4, int a8, int a12, int a16)
{
    int t1006;
    int t1011;
    int t1012;
    int t1013;
    int t1015;
    int t1018;
    int t1022;
    t1011 = (int)(*(int*)((char*)((int)(a12)) + 4));
    t1006 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1012 = (int)(((int)(*(int*)((char*)((int)(a12)) + 20))) + ((int)(*(int*)((char*)((int)(a12)) + 20))));
    t1013 = (int)(t1012 + t1012);
    t1015 = (int)((il2c_vc0*)((int)(a16)))->s0((int)(((int)(t1013 + t1013))), (int)((int)4));
    t1018 = (int)(t1015);
    if (t1018 != (int)0) {
        int v_l8[2];
        t1022 = (int)(((il2c_gm1*)(((int)(t1006))))->*(*(il2c_gp1*)&(*(int*)((char*)(t1011) + 12))))((unsigned int)(((int)((int)&v_l8))));
        *(int*)((char*)(t1018)) = (int)(((int)(*(int*)((char*)(t1022)))));
        *(int*)((char*)(t1018) + 4) = (int)(((int)(*(int*)((char*)(t1022) + 4))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1018);
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)((int)(a12)) + 20))));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)((((int)(((int)(*(unsigned short*)((char*)((int)(a12)) + 12))) & (int)4095)))*4) + (int)g_0154eea0))));
    }
    return (bool)((true));
}
