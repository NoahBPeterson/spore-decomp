// 0x00f2bbd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f2b3d0/s00f2b3d0.cpp.
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __cdecl FUN_00f2bbd0(int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int t1007;
    unsigned char t2;
    int t1008;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    if (a4 != (int)(a8)) {
        t1005 = (int)(a4 + (int)528);
        do {
            t1006 = (int)(*(int*)((char*)(a4)));
            t1007 = (int)((unsigned int)(t1006) >> (int)31);
            t2 = (unsigned char)((unsigned char)(t1007) & (unsigned char)1);
            if (t2 == (unsigned char)0) {
                t1008 = (int)(*(int*)((char*)(t1005)));
                if (t1008 != (int)0) {
                    if ((int)*(int*)((char*)(t1008) - 4) != (int)0) {
                        FUN_00f47380((unsigned int)(t1008));
                    }
                }
                t1013 = (int)(*(int*)((char*)(t1005) - 480));
                t1014 = (int)(*(int*)((char*)(t1005) - 484));
                if ((unsigned int)(t1014) < (unsigned int)(t1013)) {
                    do {
                        t1015 = (int)(*(int*)((char*)(t1014) + 28));
                        if (t1015 != (int)0) {
                            if ((int)*(int*)((char*)(t1015) - 4) != (int)0) {
                                FUN_00f47380((unsigned int)(t1015));
                            }
                        }
                        t1014 = (int)(t1014 + (int)52);
                    } while ((unsigned int)(t1014) < (unsigned int)(t1013));
                }
                t1019 = (int)(*(int*)((char*)(t1005) - 484));
                if (t1019 != (int)0) {
                    if ((int)*(int*)((char*)(t1019) - 4) != (int)0) {
                        FUN_00f47380((unsigned int)(t1019));
                    }
                }
            }
            a12 = (int)(a12 + (int)568);
            a4 = (int)(a4 + (int)568);
            t1005 = (int)(t1005 + (int)568);
        } while (a4 != (int)(a8));
    }
    return (int)(a12);
}

