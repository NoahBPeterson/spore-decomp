// 0x00f08d10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f08c20/s00f08c20.cpp.
extern "C" int __cdecl FUN_00f07c10(...);

extern "C" void __cdecl FUN_00f08d10(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1;
    int t1002;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    unsigned char t1013;
    int t1014;
    int t1015;
    int t1016;
    unsigned char t1018;
    int t1019;
    int t1020;
    int t7;
    int t1025;
    t1 = (int)(a16 + a16);
    t1002 = (int)(t1 + (int)2);
    do {
        if (t1002 >= (int)(a12)) {
            if (t1002 != (int)(a12)) {
                break;
            }
        } else {
            do {
                t1008 = (int)(*(int*)((char*)((int)(a4)) + (t1002)*4));
                t1009 = (int)(*(int*)((char*)(t1008) + 36));
                t1010 = (int)(*(int*)((char*)((int)(a4)) + (t1002)*4 - 4));
                if (t1009 == (int)2) {
                    t1011 = (int)((int)0);
                } else {
                    t1013 = (unsigned char)((int)(t1009) != (int)((int)9));
                    t1014 = (int)((int)(t1013) + (int)1);
                    t1011 = (int)(t1014);
                }
                t1015 = (int)(*(int*)((char*)(t1010) + 36));
                if (t1015 == (int)2) {
                    t1016 = (int)((int)0);
                } else {
                    t1018 = (unsigned char)((int)(t1015) != (int)((int)9));
                    t1019 = (int)((int)(t1018) + (int)1);
                    t1016 = (int)(t1019);
                }
                if (t1011 <= t1016) {
                    t1002 = (int)(t1002 - (int)1);
                }
                t1020 = (int)(*(int*)((char*)((int)(a4)) + (t1002)*4));
                *(int*)((char*)((int)(a4)) + (a16)*4) = (int)(t1020);
                a16 = (int)(t1002);
                t7 = (int)(t1002 + t1002);
                t1002 = (int)(t7 + (int)2);
            } while (t1002 < (int)(a12));
            if (t1002 != (int)(a12)) {
                break;
            }
        }
        t1025 = (int)(*(int*)((char*)((int)(a4)) + (t1002)*4 - 4));
        *(int*)((char*)((int)(a4)) + (a16)*4) = (int)(t1025);
        a16 = (int)(t1002 + (int)(-1));
    } while (0);
    FUN_00f07c10((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(a16), (unsigned int)((int)(a20)), (unsigned int)((int)(a24)));
    return;
}

