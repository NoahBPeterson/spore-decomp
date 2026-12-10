// 0x011e6c00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e6870/s011e6870.cpp.
extern "C" int __fastcall FUN_011e6c00(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1014;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1003 = (int)((int)(a4));
    t1005 = (int)(*(int*)((char*)(t1002) + 52));
    t1006 = (int)(t1003 & (int)255);
    if (t1006 < t1005) {
        t1007 = (int)(*(int*)((char*)(t1002) + 48));
        t1008 = (int)(t1006 * (int)312);
        t1010 = (int)(t1008 + t1007);
        t1009 = (int)(*(int*)((char*)(t1010)));
        if ((int)(a4) == t1009) {
            t1011 = (int)(*(int*)((char*)(t1010) + 4));
            if (t1011 != (int)0) {
                t1012 = (int)(*(int*)((char*)(t1010) + 304));
                return (int)(t1012);
            }
        }
    }
    t1014 = (int)((int)0);
    return (int)(t1014);
}
