// 0x007032e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00702980/s00702980.cpp, src/game/SPEngine/SPGraphicsHierGrid.cpp.
struct C_00702660 { void FUN_00702660(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __cdecl FUN_007032e0(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1008;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1028;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a4 + (int)36);
        t1007 = (int)((int)0);
        do {
            t1008 = (int)(*(int*)((char*)(t1006) + 24));
            if (t1008 != t1007) {
                FUN_00f47380((unsigned int)(t1008));
                t1013 = (int)(*(int*)((char*)(t1006) + 28));
                FUN_00f47380((unsigned int)(t1013));
                *(int*)((char*)(t1006) + 24) = (int)(t1007);
                *(int*)((char*)(t1006) + 28) = (int)(t1007);
            }
            t1017 = (int)(*(int*)((char*)(t1006)));
            t1018 = (int)(*(int*)((char*)(t1006) - 4));
            t1019 = (int)(t1006 + (int)(-8));
            ((C_00702660*)(t1019))->FUN_00702660((unsigned int)(t1018), (unsigned int)(t1017));
            *(int*)((char*)(t1006) + 4) = (int)(t1007);
            if ((unsigned int)*(int*)((char*)(t1006)) > (unsigned int)1) {
                t1023 = (int)(*(int*)((char*)(t1006) - 4));
                FUN_00f47380((unsigned int)(t1023));
            }
            a4 = (int)(a4 + (int)68);
            t1006 = (int)(t1006 + (int)68);
            a12 = (int)(a12 + (int)68);
        } while (a4 != (int)(a8));
        t1028 = (int)(a12);
        return (int)(t1028);
    }
    return (int)(a12);
}

