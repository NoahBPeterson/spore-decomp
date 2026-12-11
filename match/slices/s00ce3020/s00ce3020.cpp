// 0x00ce3020: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ce2330/s00ce2330.cpp, src/game/SPGonzago/SPTribePlanner.cpp.
struct C_00bca2c0 { int FUN_00bca2c0(); };
struct C_00bcaf40 { void FUN_00bcaf40(); };
struct C_00ce0e60 { int FUN_00ce0e60(unsigned int, unsigned int); };
struct C_00ce0f70 { void FUN_00ce0f70(); };
extern "C" int __cdecl FUN_00ce2d20(...);
struct C_00e25bd0 { void FUN_00e25bd0(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00ce3020(int a4, int a8, int a12, int a16)
{
    int t1007;
    int t1010;
    int t1016;
    int t1032;
    t1007 = (int)((C_00ce0e60*)(((int)(*(int*)((char*)((int)(a4)) + 4)))))->FUN_00ce0e60((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
    t1010 = (int)(t1007);
    if (t1010 != (int)0) {
        if ((unsigned char)(a16) != (unsigned char)0) {
            ((C_00ce0f70*)(((int)(t1010))))->FUN_00ce0f70();
        }
        if ((int)*(int*)((char*)(t1010) + 4) == (int)4) {
            if ((unsigned int)((int)(a8)) < (unsigned int)12) {
                if ((int)*(int*)((char*)(t1010) + 84) == (int)0) {
                    t1016 = (int)FUN_00ce2d20((unsigned int)(((int)(*(int*)((char*)(t1010))))));
                    *(int*)((char*)(t1010) + 84) = (int)(t1016);
                }
                *(float*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + 44)))) + ((int)(a8))*4) = (float)(*(float*)((char*)(((int)(*(volatile int*)((char*)(t1010) + 84)))) + 8));
            }
        }
        ((C_00e25bd0*)(((int)(t1010 + (int)28))))->FUN_00e25bd0((unsigned int)(((int)(*(int*)((char*)(t1010) + 28)))), (unsigned int)(((int)(*(int*)((char*)(t1010) + 32)))));
        *(float*)((char*)(t1010) + 20) = (float)(((float)((float)0)));
        *(int*)((char*)(t1010) + 16) = (int)((int)0);
        *(int*)((char*)(t1010) + 4) = (int)((int)0);
    }
    t1032 = (int)((C_00bca2c0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + 16)))))->FUN_00bca2c0();
    if (t1032 != (int)0) {
        if ((int)*(int*)((char*)(t1032)) == (int)(a8)) {
            ((C_00bcaf40*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + 16)))))->FUN_00bcaf40();
            return;
        }
    }
    return;
}
