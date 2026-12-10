// 0x008d6830: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008d62f0/s008d62f0.cpp, src/game/UTFSpore_Win32/DatabaseDirectoryFiles.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};

extern "C" int __cdecl FUN_005e9260(...);
extern "C" void __cdecl FUN_009216a0(...);
struct C_009337f0 { void FUN_009337f0(unsigned int); };

extern "C" int __fastcall FUN_008d6830(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1002;
    int t1006;
    int t1007;
    int t1009;
    int t1013;
    int t1016;
    int t1018;
    int t1021;
    int t1024;
    int t1025;
    int t1034;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a8 = (char*)(a8);
    t1002 = (int)((int)(a8));
    t1006 = (int)((int)(self));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            t1007 = (int)(t1006 + (int)4);
            if (t1002 != t1007) {
                t1009 = (int)((int)(a12));
                t1013 = (int)FUN_005e9260((unsigned int)((int)(*(int*)((char*)(t1009)))), (unsigned int)((int)(*(int*)((char*)(t1009) + 4))), (unsigned int)((int)(*(int*)(rp_a8 + 16))), (unsigned int)((int)(*(int*)(rp_a8 + 20))));
                if (t1013 >= (int)0) {
                    t1016 = (int)((int)1);
                    break;
                }
            }
        }
        t1016 = (int)((int)0);
    } while (0);
    t1018 = (int)(*(int*)(rp_self + 24));
    t1021 = (int)((il2c_vc0*)(t1018))->s2((int)((int)36), (int)((int)0), (int)((int)(*(int*)(rp_self + 28))));
    t1024 = (int)(t1021);
    t1025 = (int)(t1024 + (int)16);
    if (t1025 != (int)0) {
        ((C_009337f0*)(t1025))->FUN_009337f0((unsigned int)((int)((int)(a12))));
    }
    FUN_009216a0((unsigned int)(t1024), (unsigned int)(t1002), (unsigned int)((int)(t1006 + (int)4)), (unsigned int)(t1016));
    t1034 = (int)((int)(a4));
    *(int*)(rp_self + 20) += (int)1;
    *(int*)(rp_a4) = (int)(t1024);
    return (int)(t1034);
}
