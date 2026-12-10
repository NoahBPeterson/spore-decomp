// 0x01159500: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011586f0/s011586f0.cpp.
extern "C" void __cdecl FUN_0113ec90(...);
extern "C" int __cdecl FUN_0113f720(...);
extern "C" void __cdecl FUN_01158b10(...);
extern "C" int __cdecl FUN_01159130(...);
extern "C" int __cdecl FUN_011592c0(...);

extern "C" int __cdecl FUN_01159500(int a4, int a8, int a12, int a16)
{
    int t34;
    int t1006;
    int t1018;
    int t1019;
    int t1032;
    int t1033;
    int t1040;
    int t1042;
    int t1046;
    int t1050;
    int t1051;
    t34 = (int)((int)(a12));
    if ((int)*(int*)((char*)((int)(a4)) + 48) == (int)0) {
        t1006 = (int)(*(int*)((char*)((int)(a4)) + 8));
        return (int)(((int)((int (__cdecl*)(int, int, int, int, int))(((int)(*(int*)((char*)(t1006))))))((int)(t1006), (int)((int)200), (int)((int)(a16)), (int)(t34), (int)(((int)(*(unsigned char*)((char*)((int)(a4)) + 26)))))));
    }
    t1018 = (int)(((int)FUN_01159130((unsigned int)((int)(a4)), (unsigned int)((int)(a8)))));
    t1019 = (int)(*(int*)((char*)((int)(a4)) + 32));
    if (t1019 >= (int)0) {
        if (t1018 > ((int)FUN_0113f720((unsigned int)(t1019)))) {
            return (int)(((int)((int)0)));
        }
    }
    if (t1018 > (int)0) {
        if (((int)(((int)(t1018 * (int)4)))) > (int)*(int*)((char*)((int)(a4)) + 6192)) {
            t1032 = (int)(((int)(((int)(t1018)) & (int)(-64))) + (int)64);
            t1033 = (int)((int)(a4) + (int)6188);
            if ((int)*(int*)((char*)((int)(a4)) + 6188) < t1032) {
                FUN_01158b10((unsigned int)(((int)((int)(a4) + (int)6184))), (unsigned int)(t1033), (unsigned int)(t1032), (unsigned int)((int)4));
            }
            t34 = (int)(((int)(*(int*)((char*)((int)(a4)) + 6184))) + (int)8);
        }
        t1040 = (int)(*(int*)((char*)((int)(a4)) + 8));
        t1042 = (int)((int (__cdecl*)(int, int, int, int, int))(((int)(*(int*)((char*)(t1040))))))((int)(t1040), (int)(t1018), (int)((int)(a16)), (int)(t34), (int)(((int)(*(unsigned char*)((char*)((int)(a4)) + 26)))));
        if (t1042 <= (int)0) {
            return (int)(t1042);
        }
    }
    t1046 = (int)FUN_011592c0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t34), (unsigned int)((int)(a16)));
    if (t1046 < (int)(a8)) {
        t1050 = (int)(((int)((int)(a8))) - t1046);
        t1051 = (int)(t1050 + t1050);
        FUN_0113ec90((unsigned int)(((int)((int)(a16) + ((int)(t1046 * (int)4))))), (unsigned int)(((int)(t1051 + t1051))));
    }
    t1042 = (int)((int)(a8));
    return (int)(t1042);
}
