// 0x00ba6e80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ba6750/s00ba6750.cpp, src/game/SPGonzago/_at_00ba0000.cpp.
struct C_005c65e0 { int FUN_005c65e0(); };
extern "C" int __cdecl FUN_00ba6b40(unsigned int, unsigned int, unsigned int, float);

extern "C" int __stdcall FUN_00ba6e80(int a4, int a8, float a12, int a16)
{
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1012;
    int t19;
    int t18;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1027;
    t1005 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1006 = (int)(t1005 - (int)*(int*)((char*)((int)(a4))));
    t1008 = (int)(t1006 >> (int)2);
    t1009 = (int)FUN_00ba6b40((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)((int)(a8)), (float)((float)(a12)));
    t1012 = (int)(t1009);
    t19 = (int)(t1012);
    t18 = (int)((int)1);
    do {
        if ((int)(a16) != (int)0) {
            if ((int)(a16) <= (int)1) {
                break;
            }
        }
        t1015 = (int)((int)0);
        if (t1008 > (int)0) {
            for (;;) {
                if (t1015 < t1012) {
                    if (t1015 == t19) {
                        t18 = (int)(t18 + (int)1);
                        if ((int)(a16) != (int)0) {
                            if (t18 > (int)(a16)) {
                                break;
                            }
                        }
                        t19 = (int)(t1012);
                    }
                    t1016 = (int)(*(int*)((char*)((int)(a4))));
                    t1017 = (int)(*(int*)((char*)(t1016) + (t1015)*4));
                    t1018 = (int)((C_005c65e0*)(t1017))->FUN_005c65e0();
                    t1021 = (int)FUN_00ba6b40((unsigned int)((int)(a4)), (unsigned int)(t1012), (unsigned int)(t1018), (float)((float)(a12)));
                    t1012 = (int)(t1021);
                    t1015 = (int)(t1015 + (int)1);
                    if (t1015 < t1008) {
                        continue;
                    }
                }
                break;
            }
        }
    } while (0);
    t1027 = (int)(t1012);
    return (int)(t1027);
}
