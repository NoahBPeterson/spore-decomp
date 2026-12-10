// 0x00ec4900: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec40b0/s00ec40b0.cpp.
extern "C" int __cdecl FUN_00ec45f0(...);

extern "C" void __cdecl FUN_00ec4900(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t13;
    int t1;
    int t1004;
    int t1008;
    int t1009;
    int t5;
    int t1011;
    int t1012;
    t13 = (int)((int)(a16));
    t1 = (int)(t13 + t13);
    t1004 = (int)(t1 + (int)2);
    do {
        if (t1004 >= (int)(a12)) {
            if (t1004 != (int)(a12)) {
                break;
            }
        } else {
            do {
                if ((unsigned __int64)*(__int64*)((char*)((int)(a4)) + (t1004)*8) < (unsigned __int64)*(__int64*)((char*)((int)(a4)) + (t1004)*8 - 8)) {
                    t1004 = (int)(t1004 - (int)1);
                }
                t1008 = (int)(*(int*)((char*)((int)(a4)) + (t1004)*8));
                *(int*)((char*)((int)(a4)) + (t13)*8) = (int)(t1008);
                t1009 = (int)(*(int*)((char*)((int)(a4)) + (t1004)*8 + 4));
                *(int*)((char*)((int)(a4)) + (t13)*8 + 4) = (int)(t1009);
                t13 = (int)(t1004);
                t5 = (int)(t1004 + t1004);
                t1004 = (int)(t5 + (int)2);
            } while (t1004 < (int)(a12));
            if (t1004 != (int)(a12)) {
                break;
            }
        }
        t1011 = (int)(*(int*)((char*)((int)(a4)) + (t1004)*8 - 8));
        *(int*)((char*)((int)(a4)) + (t13)*8) = (int)(t1011);
        t1012 = (int)(*(int*)((char*)((int)(a4)) + (t1004)*8 - 4));
        *(int*)((char*)((int)(a4)) + (t13)*8 + 4) = (int)(t1012);
        t13 = (int)(t1004 + (int)(-1));
    } while (0);
    FUN_00ec45f0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t13), (unsigned int)((int)(a20)), (unsigned int)((int)(a24)));
    return;
}
