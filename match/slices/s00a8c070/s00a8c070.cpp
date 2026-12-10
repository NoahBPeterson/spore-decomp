// 0x00a8c070: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a8b940/s00a8b940.cpp, src/game/Swarm/DistributeEffect.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
};


extern "C" int __cdecl FUN_00a8c070(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1010;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    if (a4 != (int)(a8)) {
        do {
            t1006 = (int)(*(int*)((char*)(a4)));
            t1007 = (int)(*(int*)((char*)(a12)));
            if (t1006 != t1007) {
                if (t1006 != (int)0) {
                    t1010 = (int)(t1006);
                    ((il2c_vc0*)(t1010))->s1();
                }
                *(int*)((char*)(a12)) = (int)(t1006);
                if (t1007 != (int)0) {
                    t1016 = (int)(t1007);
                    ((il2c_vc1*)(t1016))->s0();
                }
            }
            t1020 = (int)(*(int*)((char*)(a4) + 4));
            *(int*)((char*)(a12) + 4) = (int)(t1020);
            t1021 = (int)(*(int*)((char*)(a4) + 8));
            *(int*)((char*)(a12) + 8) = (int)(t1021);
            t1022 = (int)(*(int*)((char*)(a4) + 12));
            *(int*)((char*)(a12) + 12) = (int)(t1022);
            t1023 = (int)(*(int*)((char*)(a4) + 16));
            *(int*)((char*)(a12) + 16) = (int)(t1023);
            t1024 = (int)(*(int*)((char*)(a4) + 20));
            *(int*)((char*)(a12) + 20) = (int)(t1024);
            a4 = (int)(a4 + (int)24);
            a12 = (int)(a12 + (int)24);
        } while (a4 != (int)(a8));
        t1025 = (int)(a12);
        return (int)(t1025);
    }
    return (int)(a12);
}

