// 0x0075d9e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0075cf20/s0075cf20.cpp, match/slices/s0075de80/s0075de80.cpp, src/game/SPEngine/SPGraphicsRenderer.cpp.
struct il2c_fr0 {
    int v_l72;
    char pad0[36];
    int v_l32[8];
};
extern "C" unsigned char g_013cc054[];
extern "C" unsigned char g_013cc058[];
extern "C" unsigned char g_013cc05c[];
extern "C" unsigned char g_013cc6a4[];
extern "C" unsigned char g_016f89c8[];

extern "C" float __cdecl FUN_0075d9e0(int a4)
{
    int t1000;
    float v_l80;
    int t1007;
    int t1010;
    int t1014;
    int t1016;
    int t1019;
    int t1021;
    int t1022;
    int t1026;
    il2c_fr0 fr0;
    t1000 = (int)((int)(*(int*)g_016f89c8));
    v_l80 = (float)0;
    t1007 = (int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)((char*)(((int)(*(int*)((char*)(t1000))))) + 60)))((unsigned int)(t1000), (unsigned int)((int)(a4)));
    t1010 = (int)((int)&fr0.v_l72);
    fr0.v_l72 = (int)((int)72);
    ((void (__stdcall*)(unsigned int, unsigned int))(*(int*)g_013cc6a4))((unsigned int)(t1007), (unsigned int)(t1010));
    t1014 = (int)((int)&fr0.v_l32);
    t1016 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc05c))((unsigned int)(((int)(t1014))), (unsigned int)(t1014), (unsigned int)((int)0), (unsigned int)((int)0));
    t1019 = (int)(t1016);
    if (t1019 != (int)0) {
        t1021 = (int)((int)(*(int*)g_013cc058));
        t1022 = (int)((int (__stdcall*)(unsigned int, unsigned int))(t1021))((unsigned int)(t1019), (unsigned int)((int)4));
        t1026 = (int)((int (__stdcall*)(unsigned int, unsigned int))(t1021))((unsigned int)(t1019), (unsigned int)((int)6));
        v_l80 = (float)(t1022) / (float)(t1026);
        t1016 = (int)((int (__stdcall*)(unsigned int))(*(int*)g_013cc054))((unsigned int)(t1019));
    }
    return v_l80;
}
