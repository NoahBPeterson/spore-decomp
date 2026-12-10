// 0x00dfdf70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dfd5b0/s00dfd5b0.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
struct C_00dfbba0 { void FUN_00dfbba0(); };
struct C_00f280f0 { void FUN_00f280f0(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __stdcall FUN_00dfdf70(int a4, int a8)
{
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    if ((unsigned int)(a4) < (unsigned int)((int)(a8))) {
        do {
            t1006 = (int)(a4 + (int)10120);
            t1007 = (int)(t1006);
            ((C_00f280f0*)(t1007))->FUN_00f280f0();
            t1011 = (int)(*(int*)((char*)(t1006) - 10004));
            t1012 = (int)(*(int*)((char*)(a4) + 112));
            if ((unsigned int)(t1012) < (unsigned int)(t1011)) {
                do {
                    t1013 = (int)(t1012);
                    ((C_00dfbba0*)(t1013))->FUN_00dfbba0();
                    t1012 = (int)(t1012 + (int)1248);
                } while ((unsigned int)(t1012) < (unsigned int)(t1011));
            }
            t1017 = (int)(*(int*)((char*)(a4) + 112));
            if (t1017 != (int)0) {
                if ((int)*(int*)((char*)(t1017) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1017));
                }
            }
            a4 = (int)(a4 + (int)10208);
        } while ((unsigned int)(a4) < (unsigned int)((int)(a8)));
    }
    return;
}

