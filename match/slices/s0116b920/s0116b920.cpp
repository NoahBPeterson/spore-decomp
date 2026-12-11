// 0x0116b920: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0116b1c0/s0116b1c0.cpp.
struct il2c_S3 { int m[3]; };
extern "C" void __cdecl FUN_0116b880(...);
extern "C" void __cdecl FUN_0116bb00(...);
extern "C" void __cdecl FUN_0116bda0(...);
extern "C" int __cdecl FUN_011402c0(...);
struct C_01175ca0 { int FUN_01175ca0(); };
struct C_01175ce0 { int FUN_01175ce0(unsigned int, unsigned int, unsigned int); };
struct C_01175d50 { int FUN_01175d50(unsigned int); };
struct C_01175d70 { void FUN_01175d70(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_0116b920(int a4, int a8)
{
    int t1007;
    int t1010;
    int t1011;
    int v_l12[3];
    int t1015;
    int t1016;
    int v_l24[3];
    int t1022;
    int t1027;
    int t1028;
    int t9;
    int t1029;
    *(int*)((char*)((int)(a4))) = (int)((int)&FUN_0116b880);
    *(int*)((char*)((int)(a4)) + 4) = (int)((int)&FUN_0116bb00);
    *(int*)((char*)((int)(a4)) + 44) = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))));
    *(int*)((char*)((int)(a4)) + 32) = (int)((int)0);
    *(int*)((char*)((int)(a4)) + 36) = (int)(((int)(*(int*)((char*)((int)(a8)) + 16))));
    *(int*)((char*)((int)(a4)) + 40) = (int)(((int)(*(int*)((char*)((int)(a8)) + 20))));
    t1007 = (int)FUN_011402c0((unsigned int)((int)3432));
    if (t1007 != (int)0) {
        t1010 = (int)(t1007);
        t1011 = (int)((C_01175ca0*)(t1010))->FUN_01175ca0();
    } else {
        t1011 = (int)((int)0);
    }
    t1015 = (int)(t1011);
    *(int*)((char*)((int)(a4)) + 28) = (int)(t1011);
    t1016 = (int)((C_01175d50*)(t1015))->FUN_01175d50((unsigned int)(((int)((int)&v_l12))));
    *(il2c_S3*)((int*)&v_l24 + 0) = *(il2c_S3*)((char*)(t1016));
    t1022 = (int)(*(int*)((char*)((int)(a4)) + 28));
    (*(int*)&v_l24[2]) = (int)((int)1);
    ((C_01175d70*)(t1022))->FUN_01175d70((unsigned int)(((int)((int)&v_l24))), (unsigned int)((int)0));
    t1027 = (int)(*(int*)((char*)((int)(a4)) + 36));
    t1028 = (int)(*(int*)((char*)((int)(a8))));
    t9 = (int)(t1027 * (int)4);
    t1029 = (int)(t9);
    ((C_01175ce0*)(((int)(*(int*)((char*)((int)(a4)) + 28)))))->FUN_01175ce0((unsigned int)(t1028), (unsigned int)(t1029), (unsigned int)(t1027));
    *(int*)((char*)((int)(a8)) + 36) = (int)((int)&FUN_0116bda0);
    return;
}
