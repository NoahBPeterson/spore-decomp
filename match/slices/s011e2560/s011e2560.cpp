// 0x011e2560: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e0560/s011e0560.cpp.
extern "C" int __stdcall FUN_011e2560(int a4, int a8, int a12, int a16)
{
    int t1001;
    int t1002;
    int t1;
    int t1005;
    int t2;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1017;
    int t1018;
    int t1025;
    int t1029;
    int t1031;
    t1001 = (int)(*(int*)((char*)((int)(a4)) + 48));
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 36));
    t1 = (int)(t1002 * (int)2);
    t1005 = (int)(t1002 + t1);
    t2 = (int)(t1005 * (int)8);
    t1007 = (int)(t1001 + t2);
    t1008 = (int)(t1001);
    if (t1001 != t1007) {
        do {
            t1010 = (int)(*(int*)((char*)(t1008)));
            if ((unsigned int)((int)(a8)) >= (unsigned int)(t1010) && (t1011 = (int)(*(int*)((char*)(t1008) + 8)), t1012 = (int)(t1011 + t1010), (unsigned int)((int)(a8)) < (unsigned int)(t1012))) {
                t1017 = (int)(t1008 - t1001);
                t1018 = (int)(t1017);
                t1025 = (int)(t1018 / (int)24);
                *(int*)((char*)((int)(a12))) = (int)(t1025);
                t1029 = (int)((int)(a8) - t1010);
                *(int*)((char*)((int)(a16))) = (int)(t1029);
                t1031 = (int)((int)1);
                return (int)(t1031);
            }
            t1008 = (int)(t1008 + (int)24);
        } while (t1008 != t1007);
    }
    t1015 = (int)((int)0);
    return (int)(t1015);
}

