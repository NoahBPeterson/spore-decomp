// 0x00b95480: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b95160/s00b95160.cpp, src/game/SPGonzago/_at_00b90000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_00b2af00(...);

struct il2c_w1 { int x; };
extern "C" int __cdecl FUN_00b95480(int a4, int a8, il2c_w1 a12, int a16)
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
        if ((unsigned char)(t1008) != (unsigned char)0) {
            a4 = (int)(a4 + (int)4);
            continue;
        }
        t16 = (int)(t16 - (int)4);
        t1011 = (int)(*(int*)((char*)(t16)));
        t1013 = (int)((int (__cdecl*)(int, int))(t1005))((int)((int)(a12.x)), (int)(t1011));
        if ((unsigned char)(t1013) != (unsigned char)0) {
            do {
                t16 = (int)(t16 - (int)4);
                t1016 = (int)(*(int*)((char*)(t16)));
                t1018 = (int)((int (__cdecl*)(int, int))(t1005))((int)((int)(a12.x)), (int)(t1016));
            } while ((unsigned char)(t1018) != (unsigned char)0);
        }
        if ((unsigned int)(a4) < (unsigned int)(t16)) {
            FUN_00b2af00((unsigned int)(a4), (unsigned int)(t16));
            a4 = (int)(a4 + (int)4);
            continue;
        }
        break;
    }
    if ((int)(a12.x) != (int)0) {
        ((il2c_vc0*)((int)(a12.x)))->s1();
    }
    t1032 = (int)(a4);
    return (int)(t1032);
}
