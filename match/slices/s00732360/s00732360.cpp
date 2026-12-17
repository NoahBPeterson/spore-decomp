// 0x00732360: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00731620/s00731620.cpp.
extern "C" int __cdecl FUN_0071ddc0(...);

extern "C" bool __cdecl FUN_00732360(int a4)
{
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    bool t1009;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    bool t1029;
    char* __restrict rp_a4 = (char*)(a4);
    t1003 = (int)FUN_0071ddc0((unsigned int)((int)(a4)), (unsigned int)((int)2), (unsigned int)((int)(-1)), (unsigned int)((int)0), (unsigned int)((int)14));
    if (t1003 >= (int)0) {
        t1006 = (int)(t1003 * (int)32);
        t1007 = (int)(t1006 + (int)*(int*)(rp_a4 + 8));
        t1008 = (int)(*(int*)((char*)(t1007) + 8));
        if (t1008 >= (int)3) {
            if (((int)(*(int*)((char*)(t1007) + 8))) <= (int)4) {
                t1009 = true;
                return (bool)(t1009);
            }
        }
    }
    t1011 = (int)FUN_0071ddc0((unsigned int)((int)(a4)), (unsigned int)((int)3), (unsigned int)((int)(-1)), (unsigned int)((int)0), (unsigned int)((int)14));
    if (t1011 >= (int)0) {
        t1014 = (int)(t1011 * (int)32);
        t1015 = (int)(t1014 + (int)*(int*)(rp_a4 + 8));
        t1016 = (int)(*(int*)((char*)(t1015) + 8));
        if (t1016 >= (int)3) {
            if (((int)(*(int*)((char*)(t1015) + 8))) <= (int)4) {
                t1009 = true;
                return (bool)(t1009);
            }
        }
    }
    t1017 = (int)FUN_0071ddc0((unsigned int)((int)(a4)), (unsigned int)((int)10), (unsigned int)((int)(-1)), (unsigned int)((int)0), (unsigned int)((int)14));
    if (t1017 >= (int)0) {
        t1020 = (int)(t1017 * (int)32);
        t1021 = (int)(t1020 + (int)*(int*)(rp_a4 + 8));
        t1022 = (int)(*(int*)((char*)(t1021) + 8));
        if (t1022 >= (int)1) {
            if (((int)(*(int*)((char*)(t1021) + 8))) <= (int)4) {
                t1009 = true;
                return (bool)(t1009);
            }
        }
    }
    t1023 = (int)FUN_0071ddc0((unsigned int)((int)(a4)), (unsigned int)((int)9), (unsigned int)((int)(-1)), (unsigned int)((int)0), (unsigned int)((int)14));
    if (t1023 >= (int)0) {
        t1026 = (int)(t1023 * (int)32);
        t1027 = (int)(t1026 + (int)*(int*)(rp_a4 + 8));
        t1028 = (int)(*(int*)((char*)(t1027) + 8));
        if (t1028 == (int)8) {
            t1009 = true;
            return (bool)(t1009);
        }
        if (((int)(*(int*)((char*)(t1027) + 8))) == (int)9) {
            t1009 = true;
            return (bool)(t1009);
        }
    }
    t1029 = false;
    return (bool)(t1029);
    t1009 = true;
    return (bool)(t1009);
}
