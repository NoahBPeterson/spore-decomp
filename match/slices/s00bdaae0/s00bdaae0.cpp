// 0x00bdaae0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bda190/s00bda190.cpp, src/game/SPGonzago/SPCity.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};


extern "C" int __cdecl FUN_00bdaae0(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1010;
    int t1016;
    int t1020;
    int t1021;
    int t1024;
    int t1030;
    int t1036;
    if (a8 != (int)(a4)) {
        do {
            a8 = (int)(a8 - (int)12);
            t1006 = (int)(*(int*)((char*)(a8)));
            a12 = (int)(a12 - (int)12);
            t1007 = (int)(*(int*)((char*)(a12)));
            if (t1006 != t1007) {
                if (t1006 != (int)0) {
                    t1010 = (int)(t1006);
                    ((il2c_vc0*)(t1010))->s0();
                }
                *(int*)((char*)(a12)) = (int)(t1006);
                if (t1007 != (int)0) {
                    t1016 = (int)(t1007);
                    ((il2c_vc1*)(t1016))->s1();
                }
            }
            t1020 = (int)(*(int*)((char*)(a8) + 4));
            t1021 = (int)(*(int*)((char*)(a12) + 4));
            if (t1020 != t1021) {
                if (t1020 != (int)0) {
                    t1024 = (int)(t1020);
                    ((il2c_vc2*)(t1024))->s0();
                }
                *(int*)((char*)(a12) + 4) = (int)(t1020);
                if (t1021 != (int)0) {
                    t1030 = (int)(t1021);
                    ((il2c_vc3*)(t1030))->s1();
                }
            }
            *(int*)((char*)(a12) + 8) = (int)(((int)(*(int*)((char*)(a8) + 8))));
        } while (a8 != (int)(a4));
    }
    return (int)(a12);
}
