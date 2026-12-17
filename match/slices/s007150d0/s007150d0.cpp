// 0x007150d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00714f20/s00714f20.cpp, src/game/SPEngine/_at_00710000.cpp.
extern "C" void __cdecl FUN_00714c00(...);

extern "C" void __cdecl FUN_007150d0(int a4, int a8, int a12)
{
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    char* t1011;
    int t1013;
    int t1015;
    int t1019;
    t1003 = (int)((int)(a8));
    t1004 = (int)(t1003 - (int)(a4));
    t1005 = (int)(t1004 >> (int)2);
    if (t1005 > (int)1) {
        t1009 = (int)((int)4);
        t1011 = (char*)((int)(a8));
        do {
            t1013 = (int)(*(int*)((char*)(t1011) - 4));
            t1015 = (int)(t1005 - (int)1);
            *(int*)((char*)(t1011) - 4) = (int)(((int)(*(int*)((char*)((int)(a4))))));
            FUN_00714c00((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)(t1015), (unsigned int)((int)0), (unsigned int)(t1013), (unsigned int)((int)(a12)));
            t1011 = t1011 - (4);
            t1019 = (int)((int)t1011 - (int)(a4));
            t1005 = (int)(t1019 >> (int)2);
        } while (t1005 > (int)1);
    }
    return;
}
