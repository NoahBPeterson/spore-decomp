// 0x00ba6800: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ba6750/s00ba6750.cpp, src/game/SPGonzago/_at_00ba0000.cpp.
extern "C" void __cdecl FUN_00ba6800(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int pa4;
    int t1005;
    int t1006;
    int t2;
    int t3;
    int t1010;
    int t1011;
    int t7;
    int t1015;
    int t8;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t10;
    int t11;
    int t1023;
    pa4 = a4;
    t1005 = (int)(a12 + (int)(-1));
    t1006 = (int)(t1005 >> (int)1);
    if (a12 > (int)(a8)) {
        for (;;) {
            t2 = (int)(t1006 * (int)2);
            t3 = (int)(((int)(t1006 + t2)) * (int)4);
            t1010 = (int)((int)(pa4) + t3);
            t1011 = (int)((int (__cdecl*)(unsigned int, unsigned int))((int)(a28)))((unsigned int)(t1010), (unsigned int)(((int)((int)&a16))));
            if ((unsigned char)(t1011) != (unsigned char)0) {
                t7 = (int)(a12 * (int)2);
                t1015 = (int)(a12 + t7);
                t8 = (int)(t1015 * (int)4);
                t1016 = (int)((int)(pa4) + t8);
                *(volatile int*)((char*)(t1016)) = (int)(((int)(*(int*)((char*)(t1010)))));
                t1017 = (int)(*(int*)((char*)(t1010) + 4));
                a12 = (int)(t1006);
                t1018 = (int)(t1006 - (int)1);
                *(volatile int*)((char*)(t1016) + 4) = (int)(t1017);
                t1006 = (int)(t1018 >> (int)1);
                *(volatile int*)((char*)(t1016) + 8) = (int)(((int)(*(int*)((char*)(t1010) + 8))));
                if (a12 > (int)(a8)) {
                    continue;
                }
            }
            break;
        }
    }
    t1021 = (int)((int)(a16));
    t10 = (int)(a12 * (int)2);
    t11 = (int)(((int)(a12 + t10)) * (int)4);
    t1023 = (int)((int)(pa4) + t11);
    *(volatile int*)((char*)(t1023)) = (int)(t1021);
    *(volatile int*)((char*)(t1023) + 4) = (int)(((int)((int)(a20))));
    *(volatile int*)((char*)(t1023) + 8) = (int)(((int)((int)(a24))));
    return;
}
