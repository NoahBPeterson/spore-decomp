// 0x00a6dfc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a6dfc0/s00a6dfc0.cpp, src/game/Swarm/EffectsManager.cpp.
struct C_004558a0 { int FUN_004558a0(unsigned int, unsigned int); };
struct C_004e0880 { int FUN_004e0880(unsigned int); };

extern "C" int __fastcall FUN_00a6dfc0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 560));
    t1008 = (int)((int)(a4));
    t1009 = (int)((C_004e0880*)(t1008))->FUN_004e0880((unsigned int)(t1006));
    t1012 = (int)(*(int*)((char*)(t1005) + 552));
    t1013 = (int)(*(int*)((char*)(t1012)));
    if (t1013 == (int)0) {
        t1012 = (int)(t1012 + (int)4);
        if ((int)*(int*)((char*)(t1012)) == t1013) {
            do {
                t1012 = (int)(t1012 + (int)4);
            } while ((int)*(int*)((char*)(t1012)) == (int)0);
        }
        t1013 = (int)(*(volatile int*)((char*)(t1012)));
    }
    t1014 = (int)(*(int*)((char*)(t1005) + 556));
    t1016 = (int)(*(int*)((char*)(((int)(*(volatile int*)((char*)(t1005) + 552)))) + (t1014)*4));
    if (t1013 != t1016) {
        do {
            t1009 = (int)(*(int*)((char*)((int)(a4)) + 4));
            if ((unsigned int)(t1009) < (unsigned int)*(int*)((char*)((int)(a4)) + 8)) {
                t1017 = (int)(t1009 + (int)4);
                *(int*)((char*)((int)(a4)) + 4) = (int)(t1017);
                if (t1009 != (int)0) {
                    t1018 = (int)(*(int*)((char*)(t1013)));
                    *(int*)((char*)(t1009)) = (int)(t1018);
                }
            } else {
                t1019 = (int)((int)(a4));
                t1009 = (int)((C_004558a0*)(t1019))->FUN_004558a0((unsigned int)(t1009), (unsigned int)(t1013));
            }
            t1013 = (int)(*(int*)((char*)(t1013) + 8));
            if (t1013 == (int)0) {
                do {
                    t1013 = (int)(*(int*)((char*)(t1012) + 4));
                    t1012 = (int)(t1012 + (int)4);
                } while (t1013 == (int)0);
            }
        } while (t1013 != t1016);
    }
    return (int)(t1009);
}
