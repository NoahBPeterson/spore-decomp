// 0x011e25d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e0560/s011e0560.cpp.
extern "C" int __fastcall FUN_011e25d0(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1002;
    int t1003;
    int t1;
    int t1004;
    int t2;
    int t1005;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1020;
    int t1021;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 12));
    t1002 = (int)(*(int*)((char*)(t1001) + 16));
    t1003 = (int)(*(int*)((char*)(t1001) + 24));
    t1 = (int)(t1003 * (int)2);
    t1004 = (int)(t1003 + t1);
    t2 = (int)(t1004 * (int)8);
    t1005 = (int)(t1002 + t2);
    if (t1002 != t1005) {
        do {
            if ((int)*(int*)((char*)(t1002)) == (int)(a4)) {
                t1010 = (int)(*(volatile int*)((char*)((int)(self)) + 12));
                t1011 = (int)(t1002 - (int)*(int*)((char*)(t1010) + 16));
                t1012 = (int)(t1011);
                t1020 = (int)(t1012 / (int)24);
                *(int*)((char*)((int)(a8))) = (int)(t1020);
                t1021 = (int)((int)1);
                return (int)(t1021);
            }
            t1002 = (int)(t1002 + (int)24);
        } while (t1002 != t1005);
    }
    t1008 = (int)((int)0);
    return (int)(t1008);
}

