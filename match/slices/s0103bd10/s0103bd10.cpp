// 0x0103bd10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0103b3e0/s0103b3e0.cpp, src/game/SPGonzago/SPSpaceTrading.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" void __cdecl FUN_0103a330(...);

struct il2c_w1 { int x; };
extern "C" int __cdecl FUN_0103bd10(int a4, int a8, il2c_w1 a12, int a16)
{
    int t16;
    int t1005;
    int t1007;
    int t1008;
    int t1011;
    int t1013;
    int t1016;
    int t1018;
    int t1032;
    t16 = (int)((int)(a8));
    t1005 = (int)((int)(a16));
    for (;;) {
        t1007 = (int)(*(int*)((char*)(a4)));
        t1008 = (int)((int (__cdecl*)(int, int))(t1005))((int)(t1007), (int)((int)(a12.x)));
        if (t1008 != (int)0) {
            a4 = (int)(a4 + (int)4);
            continue;
        }
        t16 = (int)(t16 - (int)4);
        t1011 = (int)(*(int*)((char*)(t16)));
        t1013 = (int)((int (__cdecl*)(int, int))(t1005))((int)((int)(a12.x)), (int)(t1011));
        if (t1013 != (int)0) {
            do {
                t16 = (int)(t16 - (int)4);
                t1016 = (int)(*(int*)((char*)(t16)));
                t1018 = (int)((int (__cdecl*)(int, int))(t1005))((int)((int)(a12.x)), (int)(t1016));
            } while (t1018 != (int)0);
        }
        if ((unsigned int)(a4) < (unsigned int)(t16)) {
            FUN_0103a330((unsigned int)(a4), (unsigned int)(t16));
            a4 = (int)(a4 + (int)4);
            continue;
        }
        break;
    }
    if ((int)(a12.x) != (int)0) {
        ((il2c_vc0*)((int)(a12.x)))->s2();
    }
    t1032 = (int)(a4);
    return (int)(t1032);
}
