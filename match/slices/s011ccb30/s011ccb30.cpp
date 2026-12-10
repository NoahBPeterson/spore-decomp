// 0x011ccb30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_0117a910(...);
extern "C" int __cdecl FUN_0117b100(...);
extern "C" void __cdecl FUN_011abd90(...);
extern "C" int __cdecl FUN_011abf60(...);
extern "C" int __cdecl FUN_011ac040(...);
extern "C" int __cdecl FUN_011db4d0(...);

extern "C" int __cdecl FUN_011ccb30(int a4, int a8)
{
    int t1002;
    int t1008;
    int t1013;
    int t1016;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1027;
    int t1032;
    int t1035;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 156));
    if (t1002 != (int)0) {
        FUN_011abd90((unsigned int)(t1002));
        *(int*)((char*)((int)(a4)) + 156) = (int)((int)0);
    }
    t1008 = (int)(*(int*)((char*)((int)(a4)) + 160));
    if (t1008 != (int)0) {
        FUN_0117a910((unsigned int)(t1008));
        *(int*)((char*)((int)(a4)) + 160) = (int)((int)0);
    }
    t1013 = (int)FUN_011db4d0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    if (t1013 != (int)0) {
        do {
            if ((int)*(int*)((char*)((int)(a8)) + 156) != (int)0) {
                t1016 = (int)FUN_011ac040();
                *(int*)((char*)((int)(a4)) + 156) = (int)(t1016);
                if (t1016 == (int)0) {
                    t1032 = (int)((int)0);
                    return (int)(t1032);
                }
                t1019 = (int)(*(int*)((char*)((int)(a8)) + 156));
                t1020 = (int)FUN_011abf60((unsigned int)(t1016), (unsigned int)(t1019));
                if (t1020 == (int)0) {
                    break;
                }
            }
            t1023 = (int)(*(int*)((char*)((int)(a8)) + 160));
            if (t1023 == (int)0 || (t1024 = (int)FUN_0117b100((unsigned int)(t1023)), *(int*)((char*)((int)(a4)) + 160) = (int)(t1024), t1024 != (int)0)) {
                t1035 = (int)((int)1);
                return (int)(t1035);
            }
        } while (0);
        t1027 = (int)(*(int*)((char*)((int)(a4)) + 156));
        if (t1027 != (int)0) {
            FUN_011abd90((unsigned int)(t1027));
            *(int*)((char*)((int)(a4)) + 156) = (int)((int)0);
        }
    }
    t1032 = (int)((int)0);
    return (int)(t1032);
}

