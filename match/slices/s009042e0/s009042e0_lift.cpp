// 0x009042e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009042e0/s009042e0.cpp.
static int FUN_009042e0(int t1003)
{
    int t1004;
    int t1005;
    int t1007;
    int t1009;
    int t1011;
    int t1016;
    int t1018;
    int t1019;
    int t1021;
    int t1023;
    int t1024;
    int t1026;
    int t1029;
    int t1034;
    int t1035;
    int t1039;
    int t1040;
    int t1042;
    int t1045;
    int t1046;
    int t1051;
    t1004 = (int)(t1003);
    t1005 = (int)(*(int*)((char*)(t1004) + 356));
    if ((int)*(int*)((char*)(t1005) + 184) == ((int)((int)0))) {
        t1007 = (int)(*(int*)((char*)(t1004) + 468));
        t1009 = (int)(t1007 + t1007);
        t1011 = (int)((int (__cdecl*)(int))(((int)(*(int*)((char*)(t1004) + 12)))))((int)(((int)(t1009 + t1009))));
        *(int*)((char*)(t1005) + 184) = (int)(t1011);
        if (t1011 == ((int)((int)0))) {
            t1016 = (int)((int)(-1));
            return (int)(t1016);
        }
        *(int*)((char*)(t1011)) = (int)(((int)((int)0)));
    }
    t1018 = (int)(*(int*)((char*)(t1005) + 172));
    if ((unsigned int)*(int*)((char*)(t1005) + 176) >= (unsigned int)(t1018)) {
        t1019 = (int)(*(int*)((char*)(t1005) + 164));
        if (t1019 != ((int)((int)0))) {
            t1021 = (int)(((int)(((int)(t1018 * (int)8)))) - t1018);
            t1023 = (int)(t1021 + t1021);
            t1024 = (int)(t1023 + t1023);
            t1026 = (int)((int (__cdecl*)(int, int))(((int)(*(int*)((char*)(t1004) + 16)))))((int)(t1019), (int)(((int)(t1024 + t1024))));
            if (t1026 == ((int)((int)0))) {
                t1016 = (int)((int)(-1));
                return (int)(t1016);
            }
            t1029 = (int)(*(int*)((char*)(t1005) + 172));
            *(int*)((char*)(t1005) + 172) = (int)(((int)(t1029 + t1029)));
        } else {
            t1026 = (int)((int (__cdecl*)(int))(((int)(*(int*)((char*)(t1004) + 12)))))((int)((int)896));
            if (t1026 == ((int)((int)0))) {
                t1016 = (int)((int)(-1));
                return (int)(t1016);
            }
            *(int*)((char*)(t1005) + 172) = (int)((int)32);
        }
        *(int*)((char*)(t1005) + 164) = (int)(t1026);
    }
    t1034 = (int)(*(int*)((char*)(t1005) + 176));
    t1035 = (int)(*(int*)((char*)(t1005) + 164));
    *(int*)((char*)(t1005) + 176) = (int)(((int)(t1034 + (int)1)));
    t1039 = (int)(t1035 + ((int)(((int)(((int)(((int)(t1034 * (int)8)))) - t1034)) * (int)4)));
    t1040 = (int)(*(int*)((char*)(t1005) + 180));
    if (t1040 != ((int)((int)0))) {
        t1042 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1005) + 184)))) + (t1040)*4 - 4));
        t1045 = (int)(t1035 + ((int)(((int)(((int)(((int)(t1042 * (int)8)))) - t1042)) * (int)4)));
        t1046 = (int)(*(int*)((char*)(t1045) + 16));
        if (t1046 != ((int)((int)0))) {
            *(int*)((char*)(t1035) + (((int)(((int)(((int)(t1046 * (int)8)))) - t1046)))*4 + 24) = (int)(t1034);
        }
        t1051 = (int)(*(int*)((char*)(t1045) + 20));
        if (t1051 == ((int)((int)0))) {
            *(int*)((char*)(t1045) + 12) = (int)(t1034);
        }
        *(int*)((char*)(t1045) + 16) = (int)(t1034);
        *(int*)((char*)(t1045) + 20) = (int)(((int)(t1051 + (int)1)));
    }
    *(int*)((char*)(t1039) + 24) = (int)(((int)((int)0)));
    *(int*)((char*)(t1039) + 20) = (int)(((int)((int)0)));
    *(int*)((char*)(t1039) + 16) = (int)(((int)((int)0)));
    *(int*)((char*)(t1039) + 12) = (int)(((int)((int)0)));
    return (int)(t1034);
}

extern "C" int __cdecl il2c_caller_009042e0(int t1003)
{
    return FUN_009042e0(t1003);
}
