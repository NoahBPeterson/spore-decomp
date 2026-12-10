// 0x00700ff0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00700da0/s00700da0.cpp, src/game/SPEngine/SPGraphicsHierGrid.cpp.
extern "C" int __fastcall FUN_00700ff0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    unsigned char t1;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    unsigned char t3;
    int t1021;
    unsigned char t5;
    t1003 = (int)(*(int*)((char*)((int)(self))));
    t1004 = (int)(a4);
    t1005 = (int)(a4);
    t1006 = (int)(t1005 & (int)127);
    t1007 = (int)((unsigned int)(t1004) >> (int)7);
    t1008 = (int)(*(int*)((char*)(t1003) + (t1007)*4));
    t1009 = (int)(t1006 * (int)16);
    t1010 = (int)(*(int*)((char*)(t1009) + t1008));
    t1011 = (int)((unsigned int)(t1010) >> (int)30);
    t1 = (unsigned char)((unsigned char)(t1011) & (unsigned char)1);
    if (t1 == (unsigned char)0) {
        do {
            a4 = (int)(a4 + (int)1);
            t1012 = (int)(a4);
            t1013 = (int)((unsigned int)(t1012) >> (int)7);
            t1014 = (int)(*(int*)((char*)(t1003) + (t1013)*4));
            t1015 = (int)(a4);
            t1016 = (int)(t1015 & (int)127);
            t1017 = (int)(t1016 * (int)16);
            t1018 = (int)(*(int*)((char*)(t1017) + t1014));
            t1019 = (int)(t1018);
            t1020 = (int)((unsigned int)(t1019) >> (int)31);
            t3 = (unsigned char)((unsigned char)(t1020) & (unsigned char)1);
            if (t3 == (unsigned char)0) {
                return (int)(a4);
            }
            t1021 = (int)((unsigned int)(t1018) >> (int)30);
            t5 = (unsigned char)((unsigned char)(t1021) & (unsigned char)1);
        } while (t5 == (unsigned char)0);
    }
    a4 = (int)((int)1073741823);
    return (int)(a4);
}

