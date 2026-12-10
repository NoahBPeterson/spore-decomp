// 0x00d37fe0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d377f0/s00d377f0.cpp, src/game/SPGonzago/_at_00d30000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_00d37fe0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1033;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    unsigned int t1014;
    int t1015;
    int t1;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1034;
    t1002 = (int)((int)(self));
    t1033 = (int)(*(int*)((char*)(t1002) + 12));
    t1009 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1006 = (int)(*(int*)((char*)((int)(a4))));
    t1010 = (int)(t1006);
    t1011 = (int)(t1010 ^ t1009);
    ((unsigned int)(t1011) / (unsigned int)*(unsigned int*)((char*)(t1002) + 8));
    t1014 = (unsigned int)((unsigned int)(t1011) % (unsigned int)*(unsigned int*)((char*)(t1002) + 8));
    t1015 = (int)(*(int*)((char*)(t1002) + 4));
    t1 = (int)((int)(t1014) * (int)4);
    t1016 = (int)(t1015 + t1);
    if ((int)*(int*)((char*)(t1015) + ((int)(t1014))*4) != (int)0) {
        do {
            t1017 = (int)(*(int*)((char*)(t1016)));
            if (t1006 == (int)*(int*)((char*)(t1017))) {
                t1018 = (int)(*(int*)((char*)((int)(a4)) + 4));
                if (t1018 == (int)*(int*)((char*)(t1017) + 4)) {
                    if (t1009 == (int)*(int*)((char*)(t1017) + 8)) {
                        break;
                    }
                }
            }
            t1016 = (int)(t1017 + (int)16);
        } while ((int)*(int*)((char*)(t1017) + 16) != (int)0);
        if ((int)*(int*)((char*)(t1016)) != (int)0) {
            for (;;) {
                t1019 = (int)(*(volatile int*)((char*)(t1016)));
                t1020 = (int)(*(int*)((char*)((int)(a4))));
                if (t1020 == (int)*(int*)((char*)(t1019))) {
                    t1021 = (int)(*(int*)((char*)((int)(a4)) + 4));
                    if (t1021 == (int)*(int*)((char*)(t1019) + 4)) {
                        t1022 = (int)(*(int*)((char*)((int)(a4)) + 8));
                        if (t1022 == (int)*(int*)((char*)(t1019) + 8)) {
                            t1023 = (int)(*(int*)((char*)(t1019) + 16));
                            *(int*)((char*)(t1016)) = (int)(t1023);
                            t1024 = (int)(*(int*)((char*)(t1019) + 12));
                            if (t1024 != (int)0) {
                                ((il2c_vc0*)(t1024))->s1();
                            }
                            FUN_00f47380((unsigned int)(t1019));
                            *(int*)((char*)(t1002) + 12) -= (int)1;
                            if ((int)*(int*)((char*)(t1016)) != (int)0) {
                                continue;
                            }
                        }
                    }
                }
                break;
            }
        }
    }
    t1034 = (int)(t1033 - (int)*(int*)((char*)(t1002) + 12));
    return (int)(t1034);
}
