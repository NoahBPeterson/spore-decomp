// 0x00a4e2e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a4e2e0/s00a4e2e0.cpp, src/game/SPAudio/eapdgraph.cpp.
struct il2c_fr0 {
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
    int v_l4;
};
extern "C" void __cdecl FUN_00a4c630(...);
extern "C" void __cdecl FUN_00a4c6d0(...);
extern "C" void __cdecl FUN_00a4da60(...);

static void FUN_00a4e2e0(int t1003, int a4)
{
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1010;
    int t1012;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    il2c_fr0 fr0;
    t1001 = (int)((int)&fr0.v_l32);
    t1002 = (int)((int)&fr0.v_l20);
    t1004 = (int)(*(int*)((char*)(t1003) + 44));
    t1005 = (int)((int)&fr0.v_l8);
    t1006 = (int)((int)&fr0.v_l28);
    FUN_00a4da60((unsigned int)(t1003), (unsigned int)(t1004), (unsigned int)(t1006), (unsigned int)(t1005), (unsigned int)(t1002), (unsigned int)(t1001));
    t1010 = (int)(*(int*)((char*)(t1003) + 40));
    if (t1010 != (int)0) {
        t1012 = (int)(fr0.v_l28);
        t1014 = (int)(fr0.v_l32);
        do {
            t1015 = (int)((int)&fr0.v_l4);
            t1016 = (int)((int)&fr0.v_l16);
            t1017 = (int)((int)&fr0.v_l12);
            t1018 = (int)((int)&fr0.v_l24);
            FUN_00a4c630((unsigned int)(t1010), (unsigned int)(t1003), (unsigned int)(t1018), (unsigned int)(t1017), (unsigned int)(t1016), (unsigned int)(t1015));
            t1022 = (int)(fr0.v_l24);
            if (t1022 >= t1012) {
                t1023 = (int)(fr0.v_l20);
                if (t1022 <= t1023) {
                    t1024 = (int)(fr0.v_l16);
                    if (t1024 >= t1012) {
                        if (t1024 <= t1023) {
                            t1025 = (int)(fr0.v_l12);
                            t1026 = (int)(fr0.v_l8);
                            if (t1025 >= t1026) {
                                if (t1025 <= t1014) {
                                    t1027 = (int)(fr0.v_l4);
                                    if (t1027 >= t1026) {
                                        if (t1027 <= t1014) {
                                            FUN_00a4c6d0((unsigned int)(t1010), (unsigned int)(t1003), (unsigned int)((int)(a4)));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            t1010 = (int)(*(int*)((char*)(t1010) + 4));
        } while (t1010 != (int)0);
    }
    return;
}

extern "C" void __cdecl il2c_caller_00a4e2e0(int t1003, int a4)
{
    FUN_00a4e2e0(t1003, a4);
}
