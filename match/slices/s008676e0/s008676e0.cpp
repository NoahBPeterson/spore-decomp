// 0x008676e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_008676e0(int a4)
{
    int t1002;
    int t1004;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1035;
    int t1036;
    int t1037;
    unsigned char t1042;
    int t1045;
    int t1046;
    int t1047;
    if ((int)(a4) != (int)0) {
        t1002 = (int)(*(int*)((char*)((int)(a4)) + 28));
        if (t1002 != (int)0) {
            t1004 = (int)(*(int*)((char*)(t1002) + 4));
            if (t1004 != (int)42) {
                if (t1004 != (int)69) {
                    if (t1004 != (int)73) {
                        if (t1004 != (int)91) {
                            if (t1004 != (int)103) {
                                if (t1004 != (int)113) {
                                    if (t1004 != (int)666) {
                                        t1006 = (int)((int)(-2));
                                        return (int)(t1006);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            t1008 = (int)(*(int*)((char*)(t1002) + 8));
            if (t1008 != (int)0) {
                t1009 = (int)(*(int*)((char*)((int)(a4)) + 36));
                t1010 = (int)(*(int*)((char*)((int)(a4)) + 40));
                ((void (__cdecl*)(int, int))(t1009))((int)(t1010), (int)(t1008));
            }
            t1014 = (int)(*(int*)((char*)((int)(a4)) + 28));
            t1015 = (int)(*(int*)((char*)(t1014) + 68));
            if (t1015 != (int)0) {
                t1016 = (int)(*(int*)((char*)((int)(a4)) + 36));
                t1017 = (int)(*(int*)((char*)((int)(a4)) + 40));
                ((void (__cdecl*)(int, int))(t1016))((int)(t1017), (int)(t1015));
            }
            t1021 = (int)(*(int*)((char*)((int)(a4)) + 28));
            t1022 = (int)(*(int*)((char*)(t1021) + 64));
            if (t1022 != (int)0) {
                t1023 = (int)(*(int*)((char*)((int)(a4)) + 36));
                t1024 = (int)(*(int*)((char*)((int)(a4)) + 40));
                ((void (__cdecl*)(int, int))(t1023))((int)(t1024), (int)(t1022));
            }
            t1028 = (int)(*(int*)((char*)((int)(a4)) + 28));
            t1029 = (int)(*(int*)((char*)(t1028) + 56));
            if (t1029 != (int)0) {
                t1030 = (int)(*(int*)((char*)((int)(a4)) + 36));
                t1031 = (int)(*(int*)((char*)((int)(a4)) + 40));
                ((void (__cdecl*)(int, int))(t1030))((int)(t1031), (int)(t1029));
            }
            t1035 = (int)(*(int*)((char*)((int)(a4)) + 28));
            t1036 = (int)(*(int*)((char*)((int)(a4)) + 40));
            t1037 = (int)(*(int*)((char*)((int)(a4)) + 36));
            ((void (__cdecl*)(int, int))(t1037))((int)(t1036), (int)(t1035));
            t1042 = (unsigned char)((int)(t1004) != (int)((int)113));
            *(int*)((char*)((int)(a4)) + 28) = (int)((int)0);
            t1045 = (int)((int)(t1042) - (int)1);
            t1046 = (int)(t1045 & (int)(-3));
            return (int)(t1046);
        }
    }
    t1047 = (int)((int)(-2));
    return (int)(t1047);
}

