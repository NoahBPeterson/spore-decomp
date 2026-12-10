// 0x00a69db0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a691c0/s00a691c0.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };

extern "C" int __cdecl FUN_00a69db0(int a4, int a8, int a12)
{
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1024;
    int t1030;
    int t1036;
    if (a8 != (int)(a4)) {
        t1006 = (int)(a8 + (int)16);
        do {
            a8 = (int)(a8 - (int)36);
            a12 = (int)(a12 - (int)36);
            t1006 = (int)(t1006 - (int)36);
            if (a8 != a12) {
                t1008 = (int)(*(int*)((char*)(t1006) - 12));
                t1009 = (int)(*(int*)((char*)(a8)));
                t1010 = (int)(a12);
                ((C_00454cb0*)(t1010))->FUN_00454cb0((unsigned int)(t1009), (unsigned int)(t1008));
            }
            t1014 = (int)(a12 + (int)16);
            if (t1006 != t1014) {
                t1015 = (int)(*(int*)((char*)(t1006) + 4));
                t1016 = (int)(*(int*)((char*)(t1006)));
                ((C_00454cb0*)(t1014))->FUN_00454cb0((unsigned int)(t1016), (unsigned int)(t1015));
            }
            t1020 = (int)(*(int*)((char*)(t1006) + 16));
            t1021 = (int)(*(int*)((char*)(a12) + 32));
            if (t1020 != t1021) {
                if (t1020 != (int)0) {
                    t1024 = (int)(t1020);
                    ((il2c_vc0*)(t1024))->s0();
                }
                *(int*)((char*)(a12) + 32) = (int)(t1020);
                if (t1021 != (int)0) {
                    t1030 = (int)(t1021);
                    ((il2c_vc1*)(t1030))->s1();
                }
            }
        } while (a8 != (int)(a4));
        t1036 = (int)(a12);
        return (int)(t1036);
    }
    return (int)(a12);
}

