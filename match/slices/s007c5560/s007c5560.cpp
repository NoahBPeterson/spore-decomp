// 0x007c5560: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007c4be0/s007c4be0.cpp.
struct C_011e3c30 { int FUN_011e3c30(unsigned int); };

extern "C" int __cdecl FUN_007c5560(int a4, int a8)
{
    int il2c_r0;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1021;
    int t1022;
    int t1024;
    t1005 = (int)((int)0);
    if ((int)*(int*)((char*)((int)(a4)) + 4) > t1005) {
        do {
            t1006 = (int)(*(int*)((char*)((int)(a4))));
            t1007 = (int)(*(int*)((char*)(t1006) + (t1005)*8 + 4));
            if (t1007 == (int)0) {
                t1008 = (int)((int)(-1));
            } else {
                t1009 = (int)(*(int*)((char*)((int)(a8)) + 28));
                t1010 = (int)(*(int*)((char*)(t1009) + 128));
                t1008 = (int)((C_011e3c30*)(*(int*)((char*)(t1010))))->FUN_011e3c30((unsigned int)(t1007));
            }
            t1014 = (int)(*(int*)((char*)((int)(a4))));
            *(int*)((char*)(t1014) + (t1005)*8 + 4) = (int)(t1008);
            t1005 = (int)(t1005 + (int)1);
        } while (t1005 < (int)*(int*)((char*)((int)(a4)) + 4));
    }
    t1015 = (int)(*(int*)((char*)((int)(a4))));
    if (t1015 == (int)0) {
        il2c_r0 = (int)((int)(-1));
    } else {
        t1021 = (int)(*(int*)((char*)((int)(a8)) + 28));
        t1022 = (int)(*(int*)((char*)(t1021) + 128));
        il2c_r0 = (int)((C_011e3c30*)(*(int*)((char*)(t1022))))->FUN_011e3c30((unsigned int)(t1015));
    }
    *(int*)((char*)((int)(a4))) = il2c_r0;
    return (int)((int)(a8));
}
