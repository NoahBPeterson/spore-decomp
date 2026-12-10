// 0x00619530: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00619150/s00619150.cpp, src/game/SPEditors/SPPollinatorTransactions.cpp.
extern "C" void __cdecl FUN_00617530(...);
extern "C" void __cdecl FUN_00618a60(...);
extern "C" int __cdecl FUN_00618aa0(...);

extern "C" void __cdecl FUN_00619530(int a4, int a8, int a12, int a16)
{
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    FUN_00618a60((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a16)));
    t1011 = (int)((int)(a8));
    if ((unsigned int)((int)(a8)) < (unsigned int)((int)(a12))) {
        do {
            t1012 = (int)(*(int*)((char*)(t1011)));
            t1013 = (int)(*(int*)((char*)((int)(a4))));
            t1014 = (int)(*(int*)((char*)((int)(a16)) + 96));
            t1015 = (int)(t1013 * (int)280);
            t1016 = (int)(t1012);
            t1017 = (int)(t1016 * (int)280);
            if ((__int64)*(__int64*)((char*)(t1017) + t1014 + 48) > (__int64)*(__int64*)((char*)(t1015) + t1014 + 48)) {
                t1020 = (int)(*(int*)((char*)((int)(a4))));
                t1021 = (int)((int)(a8));
                t1022 = (int)(t1021 - (int)(a4));
                t1023 = (int)(t1022 >> (int)2);
                *(int*)((char*)(t1011)) = (int)(t1020);
                FUN_00617530((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)(t1023), (unsigned int)((int)0), (unsigned int)(t1012), (unsigned int)((int)(a16)));
            } else {
            }
            t1011 = (int)(t1011 + (int)4);
        } while ((unsigned int)(t1011) < (unsigned int)((int)(a12)));
    }
    FUN_00618aa0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a16)));
    return;
}

