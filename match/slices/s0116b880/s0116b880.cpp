// 0x0116b880: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0116b1c0/s0116b1c0.cpp.
struct C_01175ce0 { void FUN_01175ce0(unsigned int, unsigned int, unsigned int); };
struct C_01175d70 { void FUN_01175d70(unsigned int, unsigned int); };
struct C_01175da0 { int FUN_01175da0(unsigned int, unsigned int); };

extern "C" int __cdecl FUN_0116b880(int a4, int a8, int a12, int a16)
{
    int x16;
    int t1000;
    int t1004;
    int t1009;
    int t1012;
    int t5;
    int t1013;
    int t1015;
    int t1016;
    int t1021;
    int t10;
    int t1031;
    t1000 = (int)((int)(a16));
    t1004 = (int)((int)0);
    *(int*)&(x16) = (int)(t1000);
    if (a8 > t1004) {
        do {
            t1009 = (int)((C_01175da0*)(((int)(*(int*)((char*)((int)(a4)) + 28)))))->FUN_01175da0((unsigned int)(((int)((int)&x16))), (unsigned int)(a8));
            t1012 = (int)((int)(x16));
            *(int*)((char*)((int)(a4)) + 32) += t1009;
            a8 = (int)(a8 - t1009);
            t5 = (int)(t1009 * (int)4);
            t1013 = (int)(t1012 + t5);
            *(int*)&(x16) = (int)(t1013);
            if (t1009 < a8) {
                int v_l12[3];
                t1015 = (int)(*(int*)((char*)((int)(a4)) + 28));
                t1016 = (int)((int)&v_l12);
                *(int*)((char*)((int)(a4)) + 32) = (int)(((int)(*(int*)((char*)((int)(a4)) + 36))));
                (*(int*)&v_l12[1]) = (int)(t1004);
                (*(int*)&v_l12[0]) = (int)(t1004);
                (*(int*)&v_l12[2]) = (int)((int)1);
                ((C_01175d70*)(t1015))->FUN_01175d70((unsigned int)(t1016), (unsigned int)(t1004));
                t1021 = (int)(((int)(*(int*)((char*)((int)(a4)) + 40))) - (int)*(int*)((char*)((int)(a4)) + 36));
                t10 = (int)(t1021 * (int)4);
                ((C_01175ce0*)(((int)(*(int*)((char*)((int)(a4)) + 28)))))->FUN_01175ce0((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 44)))), (unsigned int)(((int)(t10 + (int)4))), (unsigned int)(((int)(t1021 + (int)1))));
            }
        } while (a8 > t1004);
    }
    t1031 = (int)((int)1);
    return (int)(t1031);
}
