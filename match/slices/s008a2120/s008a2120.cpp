// 0x008a2120: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008a1a10/s008a1a10.cpp.
extern "C" int __cdecl FUN_008a1f60(...);

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" void __cdecl FUN_008a2120(int a4, int a8, int a12, int a16)
{
    int t1002;
    int t1003;
    int t1010;
    int t1013;
    int v_l12;
    int v_l8;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int v_l4;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int t1030;
    t1003 = (int)(((il2c_vr*)((char*)((int)(a12))))->d4());
    t1010 = (int)(t1003 / (int)96);
    if (t1010 != (int)0) {
        t1013 = (int)((int)(a4));
        v_l12 = (int)((int)0);
        v_l8 = (int)(t1010);
        do {
            t1015 = (int)(*(int*)((char*)((int)(a12))));
            t1016 = (int)(t1015 + v_l12);
            t1010 = (int)(*(int*)((char*)(t1016) + 8));
            if (t1010 != (int)*(int*)((char*)(t1016) + 12)) {
                t1018 = (int)(((il2c_vr*)((char*)(t1016) + 8))->d4());
                t1019 = (int)((int)0);
                t1010 = (int)(t1018 >> (int)2);
                v_l4 = (int)(t1010);
                if ((unsigned int)(t1010) > (unsigned int)0) {
                    do {
                        t1021 = (int)(((il2c_vr*)((char*)(t1013) + 44))->d4());
                        t1010 = (int)((int)(a8));
                        t1022 = (int)(*(int*)((char*)(t1016) + 8));
                        t1023 = (int)(*(int*)((char*)(t1022) + (t1019)*4));
                        t1024 = (int)(t1021 >> (int)1);
                        if ((unsigned int)(t1010) < (unsigned int)(t1024)) {
                            do {
                                t1025 = (int)((int)(a16));
                                t1010 = (int)FUN_008a1f60((unsigned int)(t1013), (unsigned int)(t1010), (unsigned int)(t1016), (unsigned int)(t1023), (unsigned int)(t1025));
                                t1029 = (int)(((il2c_vr*)((char*)(t1013) + 44))->d4());
                                t1030 = (int)(t1029 >> (int)1);
                            } while ((unsigned int)(t1010) < (unsigned int)(t1030));
                        }
                        t1019 = (int)(t1019 + (int)1);
                    } while ((unsigned int)(t1019) < (unsigned int)(v_l4));
                }
            }
            v_l12 = (int)(v_l12 + (int)96);
            v_l8 = (int)(v_l8 - (int)1);
        } while (v_l8 != (int)0);
    }
    return;
}
