// 0x00c6ae70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c6a550/s00c6a550.cpp, src/game/SPGonzago/SPNest.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};


extern "C" int __cdecl FUN_00c6ae70(int a4, int a8, int a12, int a16)
{
    int t1006;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1021;
    int t1027;
    if (a4 != (int)(a8)) {
        do {
            t1006 = (int)(*(int*)((char*)(a4)));
            t1008 = (int)((int (__cdecl*)(unsigned int))((int)(a16)))((unsigned int)(t1006));
            if ((unsigned char)(t1008) == (unsigned char)0) {
                t1011 = (int)(*(int*)((char*)(a4)));
                t1012 = (int)(*(int*)((char*)(a12)));
                if (t1011 != t1012) {
                    if (t1011 != (int)0) {
                        t1015 = (int)(t1011);
                        ((il2c_vc0*)(t1015))->s0();
                    }
                    *(int*)((char*)(a12)) = (int)(t1011);
                    if (t1012 != (int)0) {
                        t1021 = (int)(t1012);
                        ((il2c_vc1*)(t1021))->s1();
                    }
                }
                a12 = (int)(a12 + (int)4);
            }
            a4 = (int)(a4 + (int)4);
        } while (a4 != (int)(a8));
        t1027 = (int)(a12);
        return (int)(t1027);
    }
    return (int)(a12);
}
