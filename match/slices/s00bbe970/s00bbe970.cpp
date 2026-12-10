// 0x00bbe970: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bbe5f0/s00bbe5f0.cpp, src/game/SPGonzago/_at_00bb0000.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};


extern "C" void __cdecl FUN_00bbe970(int a4, int a8, int a12)
{
    int t23;
    int t1008;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1024;
    int t1030;
    int t1034;
    int t1037;
    int t1043;
    int t1049;
    if ((int)(a4) != (int)(a8)) {
        t23 = (int)((int)(a4) + (int)4);
        if (t23 != (int)(a8)) {
            do {
                t1008 = (int)(*(int*)((char*)(t23)));
                if (t1008 != (int)0) {
                    t1011 = (int)(t1008);
                    ((il2c_vc0*)(t1011))->s0();
                }
                t1015 = (int)(t23);
                if (t23 != (int)(a4)) {
                    for (;;) {
                        t1016 = (int)(*(int*)((char*)(t1015) - 4));
                        t1017 = (int)((int (__cdecl*)(unsigned int, unsigned int))((int)(a12)))((unsigned int)(t1008), (unsigned int)(t1016));
                        if ((unsigned char)(t1017) != (unsigned char)0) {
                            t1020 = (int)(*(int*)((char*)(t1015) - 4));
                            t1021 = (int)(*(int*)((char*)(t1015)));
                            if (t1020 != t1021) {
                                if (t1020 != (int)0) {
                                    t1024 = (int)(t1020);
                                    ((il2c_vc1*)(t1024))->s0();
                                }
                                *(int*)((char*)(t1015)) = (int)(t1020);
                                if (t1021 != (int)0) {
                                    t1030 = (int)(t1021);
                                    ((il2c_vc2*)(t1030))->s1();
                                }
                            }
                            t1015 = (int)(t1015 + (int)(-4));
                            if (t1015 != (int)(a4)) {
                                continue;
                            }
                        }
                        break;
                    }
                }
                t1034 = (int)(*(int*)((char*)(t1015)));
                if (t1008 != t1034) {
                    if (t1008 != (int)0) {
                        t1037 = (int)(t1008);
                        ((il2c_vc3*)(t1037))->s0();
                    }
                    *(int*)((char*)(t1015)) = (int)(t1008);
                    if (t1034 != (int)0) {
                        t1043 = (int)(t1034);
                        ((il2c_vc4*)(t1043))->s1();
                    }
                }
                if (t1008 != (int)0) {
                    t1049 = (int)(t1008);
                    ((il2c_vc5*)(t1049))->s1();
                }
                t23 = (int)(t23 + (int)4);
            } while (t23 != (int)(a8));
        }
    }
    return;
}

