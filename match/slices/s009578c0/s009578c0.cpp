// 0x009578c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009568c0/s009568c0.cpp, src/game/UTFSpore_Win32/_at_00950000.cpp.
struct il2c_vc0 {
    virtual int s0(int, int);
};
struct il2c_gm1 { int m(unsigned int); };
typedef int (il2c_gm1::*il2c_gp1)(unsigned int);

extern "C" unsigned char g_0154eea0[];

extern "C" bool __cdecl FUN_009578c0(int a4, int a8, int a12, int a16)
{
    int t1006;
    int t1011;
    int t1013;
    int t1016;
    int v_l16[4];
    int t1020;
    t1011 = (int)(*(int*)((char*)((int)(a12)) + 4));
    t1006 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1013 = (int)((il2c_vc0*)((int)(a16)))->s0((int)(((int)(((int)(*(int*)((char*)((int)(a12)) + 20))) << (int)4))), (int)((int)4));
    t1016 = (int)(t1013);
    if (t1016 != (int)0) {
        t1020 = (int)(((il2c_gm1*)(((int)(t1006))))->*(*(il2c_gp1*)&(*(int*)((char*)(t1011) + 12))))((unsigned int)(((int)((int)&v_l16))));
        *(float*)((char*)(t1016)) = (float)(*(float*)((char*)(t1020)));
        *(float*)((char*)(t1016) + 4) = (float)(*(float*)((char*)(t1020) + 4));
        *(float*)((char*)(t1016) + 8) = (float)(*(float*)((char*)(t1020) + 8));
        *(float*)((char*)(t1016) + 12) = (float)(*(float*)((char*)(t1020) + 12));
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1016);
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)((int)(a12)) + 20))));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)((((int)(((int)(*(unsigned short*)((char*)((int)(a12)) + 12))) & (int)4095)))*4) + (int)g_0154eea0))));
    }
    return (bool)((true));
}
