// 0x00f086d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f07c90/s00f07c90.cpp.
extern "C" int __cdecl FUN_00f084b0(...);
extern "C" int __cdecl FUN_00f085b0(...);
extern "C" int __cdecl FUN_00f08630(...);
extern "C" void __cdecl FUN_00f08680(...);

extern "C" int __cdecl FUN_00f086d0(int a4, int a8)
{
    int t1008;
    int t1011;
    int t1014;
    int t1016;
    int t1017;
    int t1020;
    int t1022;
    FUN_00f08680((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    t1008 = (int)FUN_00f08630((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    if ((int)*(int*)((char*)((int)(a8))) != (int)(-1)) {
        for (;;) {
            t1011 = (int)(*(volatile int*)((char*)((int)(a8))));
            t1008 = (int)FUN_00f084b0((unsigned int)((int)(a4)), (unsigned int)(t1011));
            if ((unsigned char)(t1008) == (unsigned char)0) {
                t1008 = (int)(*(int*)((char*)((int)(a8))));
                if (t1008 == (int)0) {
                    *(volatile int*)((char*)((int)(a8))) = (int)((int)1000);
                } else {
                    t1014 = (int)(t1008 + (int)1);
                    *(volatile int*)((char*)((int)(a8))) = (int)(t1014);
                    t1016 = (int)((int)1000);
                    t1008 = (int)(t1014 / t1016);
                    t1017 = (int)(t1014 % t1016);
                    if (t1017 >= (int)5) {
                        do {
                            t1008 = (int)FUN_00f085b0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
                            if ((int)*(int*)((char*)((int)(a8))) == (int)(-1)) {
                                return (int)(t1008);
                            }
                            t1020 = (int)(*(volatile int*)((char*)((int)(a8))));
                            t1016 = (int)((int)1000);
                            t1008 = (int)(t1020 / t1016);
                            t1022 = (int)(t1020 % t1016);
                        } while (t1022 >= (int)5);
                    }
                }
                if ((int)*(int*)((char*)((int)(a8))) != (int)(-1)) {
                    continue;
                }
            }
            break;
        }
    }
    return (int)(t1008);
}
