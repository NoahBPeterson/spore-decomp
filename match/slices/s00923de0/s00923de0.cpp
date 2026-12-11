// 0x00923de0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/ealog_imp.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};

extern "C" unsigned char g_013cc4dc[];
extern "C" void __cdecl FUN_009216a0(...);

struct il2c_m1_00923de0 {
    __forceinline void f(int a12) {
        if ((int)this != (int)0) {
            *(int*)((char*)((int)this)) = (int)(((int)(*(int*)((char*)((int)(a12))))));
            *(int*)((char*)((int)this) + 4) = (int)(((int)(*(int*)((char*)((int)(a12)) + 4))));
        }
    }
};

struct il2c_R { int m0; il2c_R(int a0) : m0(a0) {} };
struct D_00923de0 { il2c_R FUN_00923de0(int a8, int a12, int a16); };
il2c_R D_00923de0::FUN_00923de0(int a8, int a12, int a16)
{
    int pa8;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1014;
    int t1019;
    int t1022;
    pa8 = a8;
    t1006 = (int)((int)(this));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            t1007 = (int)(t1006 + (int)4);
            if ((int)(pa8) != t1007) {
                t1008 = (int)(*(int*)((char*)((int)(pa8)) + 16));
                t1010 = (int)(*(int*)((char*)((int)(a12))));
                t1011 = (int)((int (__cdecl*)(...))(*(int*)g_013cc4dc))(t1010, t1008);
                if (t1011 >= (int)0) {
                    t1014 = (int)((int)1);
                    break;
                }
            }
        }
        t1014 = (int)((int)0);
    } while (0);
    t1019 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(t1006) + 24)))))->s2((int)((int)24), (int)((int)0), (int)(((int)(*(int*)((char*)(t1006) + 28)))));
    t1022 = (int)(t1019);
    ((il2c_m1_00923de0*)((int)(t1022 + (int)16)))->f(a12);
    FUN_009216a0((unsigned int)(t1022), (unsigned int)((int)(pa8)), (unsigned int)(((int)(t1006 + (int)4))), (unsigned int)(t1014));
    *(int*)((char*)(t1006) + 20) += (int)1;
    return il2c_R((t1022));
}
