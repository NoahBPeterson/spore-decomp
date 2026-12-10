// 0x00ec4e80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec40b0/s00ec40b0.cpp.
extern "C" int __cdecl FUN_00ec4570(...);
extern "C" int __cdecl FUN_00ec4d70(...);
extern "C" void __cdecl FUN_00ec4de0(...);

extern "C" void __cdecl FUN_00ec4e80(int a4, int a8, int a12)
{
    int t1018;
    int t1023;
    int t1026;
    if (((int)(((int)(((int)(a8)) - (int)(a4))) & (int)(-8))) > (int)224) {
        do {
            if (a12 <= (int)0) {
                if (a12 != (int)0) {
                    return;
                }
                FUN_00ec4de0((unsigned int)((int)(a4)), (unsigned int)(a8), (unsigned int)(a8));
                return;
            }
            t1018 = (int)FUN_00ec4570((unsigned int)((int)(a4)), (unsigned int)(((int)((int)(a4) + ((int)(((int)(((int)(((int)(((int)(((int)(a8)) - (int)(a4))) >> (int)3)) / (int)2)))) * (int)8))))), (unsigned int)(((int)(a8 + (int)(-8)))));
            t1023 = (int)FUN_00ec4d70((unsigned int)((int)(a4)), (unsigned int)(a8), (unsigned int)(((int)(*(volatile int*)((char*)(t1018))))), (unsigned int)(((int)(*(int*)((char*)(t1018) + 4)))));
            a12 = (int)(a12 - (int)1);
            t1026 = (int)(t1023);
            FUN_00ec4e80((unsigned int)(t1026), (unsigned int)(a8), (unsigned int)(a12));
            a8 = (int)(t1026);
        } while (((int)(((int)(t1026 - (int)(a4))) & (int)(-8))) > (int)224);
    }
    if (a12 != (int)0) {
        return;
    }
    FUN_00ec4de0((unsigned int)((int)(a4)), (unsigned int)(a8), (unsigned int)(a8));
    return;
}
