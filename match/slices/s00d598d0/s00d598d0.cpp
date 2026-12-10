// 0x00d598d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d58a80/s00d58a80.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __cdecl FUN_00d598d0(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1008;
    int t1014;
    int t1020;
    if (a4 != (int)(a8)) {
        do {
            t1006 = (int)(*(int*)((char*)(a4) + 12));
            t1007 = (int)(*(int*)((char*)(a4) + 8));
            if ((unsigned int)(t1007) < (unsigned int)(t1006)) {
                do {
                    t1008 = (int)(*(int*)((char*)(t1007)));
                    if (t1008 != (int)0) {
                        ((il2c_vc0*)(t1008))->s1();
                    }
                    t1007 = (int)(t1007 + (int)4);
                } while ((unsigned int)(t1007) < (unsigned int)(t1006));
            }
            t1014 = (int)(*(int*)((char*)(a4) + 8));
            if (t1014 != (int)0) {
                if ((int)*(int*)((char*)(t1014) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1014));
                }
            }
            a4 = (int)(a4 + (int)28);
            a12 = (int)(a12 + (int)28);
        } while (a4 != (int)(a8));
        t1020 = (int)(a12);
        return (int)(t1020);
    }
    return (int)(a12);
}
