// 0x00bbd180: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bbca30/s00bbca30.cpp, src/game/SPGonzago/_at_00bb0000.cpp.
extern "C" int __cdecl FUN_00d52cb0(...);

extern "C" void __cdecl FUN_00bbd180(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t15;
    int t1;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t7;
    int t1014;
    int t1015;
    char* __restrict rp_a4 = (char*)(a4);
    t15 = (int)((int)(a16));
    t1 = (int)(t15 + t15);
    t1005 = (int)(t1 + (int)2);
    do {
        if (t1005 >= (int)(a12)) {
            if (t1005 != (int)(a12)) {
                break;
            }
        } else {
            do {
                t1008 = (int)(*(int*)(rp_a4 + (t1005)*4 - 4));
                t1009 = (int)(*(int*)(rp_a4 + (t1005)*4));
                t1010 = (int)((int (__cdecl*)(unsigned int, unsigned int))((int)(a24)))((unsigned int)(t1009), (unsigned int)(t1008));
                if ((unsigned char)(t1010) != (unsigned char)0) {
                    t1005 = (int)(t1005 - (int)1);
                }
                t1013 = (int)(*(int*)(rp_a4 + (t1005)*4));
                *(int*)(rp_a4 + (t15)*4) = (int)(t1013);
                t15 = (int)(t1005);
                t7 = (int)(t1005 + t1005);
                t1005 = (int)(t7 + (int)2);
            } while (t1005 < (int)(a12));
            if (t1005 != (int)(a12)) {
                break;
            }
        }
        t1014 = (int)(*(int*)(rp_a4 + (t1005)*4 - 4));
        *(int*)(rp_a4 + (t15)*4) = (int)(t1014);
        t15 = (int)(t1005 + (int)(-1));
    } while (0);
    t1015 = (int)((int)(a24));
    FUN_00d52cb0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t15), (unsigned int)((int)(a20)), (unsigned int)(t1015));
    return;
}
