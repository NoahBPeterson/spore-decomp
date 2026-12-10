// 0x00ae93f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ae8390/s00ae8390.cpp.
extern "C" int __fastcall FUN_00ae93f0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20)
{
    char* il2c_v0;
    int t1001;
    int t1002;
    int t16;
    int t1006;
    int t1007;
    int t1;
    int t1010;
    int t1012;
    int t1013;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    il2c_v0 = (char*)((int)(self)) + 36;
    t1002 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t16 = (int)((int)0);
    t1006 = (int)((int)(-1));
    t1007 = (int)((int)0);
    t1 = (int)(t1002 & (int)(-4));
    if (t1 > (int)0) {
        t1010 = (int)(*(int*)((char*)((int)(self)) + 36));
        do {
            t1012 = (int)(*(int*)((char*)(t1010)));
            t1013 = (int)(*(int*)((char*)(t1012) + 24));
            if (t1013 == (int)(a4) || !((int)(a4) != (int)(-1) && t1013 != (int)(-1))) {
                if ((int)*(int*)((char*)(t1012) + 52) == (int)(a8) || (int)(a8) == (int)(-1)) {
                    if ((int)*(int*)((char*)(t1012) + 64) == (int)(a12) || (int)(a12) == (int)0) {
                        if ((int)*(int*)((char*)(t1012) + 56) == (int)(a16) || (int)(a16) == (int)(-1)) {
                            if ((int)*(int*)((char*)(t1012) + 60) == (int)(a20) || (int)(a20) == (int)(-1)) {
                                t1018 = (int)(*(int*)((char*)(t1012) + 68));
                                if (t1018 > t1006) {
                                    t16 = (int)(t1012);
                                    t1006 = (int)(t1018);
                                }
                            }
                        }
                    }
                }
            }
            t1019 = (int)(*(volatile int*)((char*)((int)(self)) + 40));
            t1020 = (int)(t1019 - (int)*(int*)((char*)((int)(self)) + 36));
            t1007 = (int)(t1007 + (int)1);
            t1021 = (int)(t1020 >> (int)2);
            t1010 = (int)(t1010 + (int)4);
        } while (t1007 < t1021);
    }
    return (int)(t16);
}

