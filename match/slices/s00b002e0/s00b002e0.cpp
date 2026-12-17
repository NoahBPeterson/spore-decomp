// 0x00b002e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00afef10/s00afef10.cpp, src/game/SPGonzago/SPPlanet.cpp.
extern "C" void __cdecl FUN_013c1e40(...);
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0167bb38[];
extern "C" unsigned char g_0167bb3c[];
extern "C" void __cdecl FUN_011e07ef(...);

extern "C" void __cdecl FUN_00b002e0(int a4)
{
    int t1004;
    int t1006;
    int t1009;
    int t1010;
    unsigned char t2;
    int t1015;
    int t1016;
    int t1025;
    char* __restrict rp_a4 = (char*)(a4);
    t1004 = (int)(*(int*)(rp_a4 + 32));
    t1006 = (int)((int (__cdecl*)(int))(t1004))((int)((int)(a4)));
    t1009 = (int)(t1006);
    t1010 = (int)((int)1);
    t2 = (unsigned char)((unsigned char)(*(unsigned char*)g_0167bb3c) & (unsigned char)(t1010));
    if (t2 == (unsigned char)0) {
        *(int*)g_0167bb3c = (int)((int)(*(int*)g_0167bb3c) | t1010);
        *(int*)g_0167bb38 = (int)((int)0);
        FUN_011e07ef((unsigned int)((int)&FUN_013c1e40));
    }
    t1015 = (int)(*(int*)((char*)(t1009)));
    t1016 = (int)(((int)((int)(*(int*)g_0167bb38))));
    if (((int)((int)(*(int*)g_0167bb38))) != t1015) {
        if (((int)((int)(*(int*)g_0167bb38))) != (int)0) {
            ((il2c_vc0*)(((int)((int)(*(int*)g_0167bb38)))))->s0();
        }
        *(int*)((char*)(t1009)) = (int)(t1016);
        if (t1015 != (int)0) {
            t1025 = (int)(t1015);
            ((il2c_vc1*)(t1025))->s1();
            return;
        }
    }
    return;
}
