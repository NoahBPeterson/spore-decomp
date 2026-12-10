// 0x00db0b80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00db0130/tribe_eat.cpp.
extern "C" void __cdecl FUN_00dabd10(...);
extern "C" void __cdecl FUN_018eb4b7(...);
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_gm2 { void m(unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm2::*il2c_gp2)(unsigned int, unsigned int, unsigned int);
struct il2c_gm3 { int m(); };
typedef int (il2c_gm3::*il2c_gp3)();

extern "C" unsigned char g_0147c2ac[];
extern "C" unsigned char g_01601760[];
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00bc9b00(...);
struct C_00bca620 { int FUN_00bca620(unsigned int, unsigned int, unsigned int); };
struct C_00bcb0b0 { int FUN_00bcb0b0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00bcb480 { void FUN_00bcb480(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c0b9d0 { void FUN_00c0b9d0(float); };
extern "C" int __cdecl FUN_00d998d0(...);

extern "C" bool __cdecl FUN_00db0b80(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1004;
    int t1009;
    int t1012;
    int t1015;
    int t1016;
    int t1040;
    int t1044;
    int t1056;
    int t1057;
    int t1063;
    t1004 = (int)((int)0);
    if ((int)(a24) != t1004) {
        *(int*)((char*)((int)(a24)) + 12) = (int)(t1004);
    }
    t1009 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)8), (unsigned int)(t1004));
    *(int*)((char*)((int)(a24)) + 8) = (int)(t1004);
    t1012 = (int)FUN_00d998d0((unsigned int)(t1009), (unsigned int)((int)1341972186));
    t1015 = (int)(*(int*)((char*)((int)(a24)) + 12));
    t1016 = (int)(t1012);
    if (t1016 != t1015) {
        if (t1016 != (int)0) {
            ((il2c_vc0*)(((int)(t1016))))->s0();
        }
        *(int*)((char*)((int)(a24)) + 12) = (int)(t1016);
        if (t1015 != (int)0) {
            ((il2c_vc1*)(((int)(t1015))))->s1();
        }
    }
    *(unsigned char*)((char*)((int)(a24)) + 4) = (unsigned char)((int)0);
    *(int*)((char*)((int)(a24)) + 16) = (int)((int)(-1));
    *(int*)((char*)((int)(a24))) = (int)((int)(-1));
    (((il2c_gm2*)(((int)((int)(a4)))))->*(*(il2c_gp2*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 132))))((unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if ((int)(a28) != (int)0) {
        *(unsigned char*)((char*)((int)(a24)) + 4) = (unsigned char)(((unsigned char)((int)(*(int*)((char*)((int)(a28)) + 24)) != (int)((int)0))));
    }
    t1040 = (int)(((il2c_gm3*)(((int)((int)(a4) + (int)192))))->*(*(il2c_gp3*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 192)))) + 88))))();
    if ((unsigned char)(t1040) == (unsigned char)0) {
        t1044 = (int)((C_00a68fb0*)(((int)((int)g_01601760))))->FUN_00a68fb0((unsigned int)((int)20));
        ((C_00c0b9d0*)(((int)((int)(a4)))))->FUN_00c0b9d0((float)(((float)(((float)(t1044)) + (float)(20.0f)))));
    }
    t1057 = (int)((C_00bca620*)(((int)FUN_00bc9b00())))->FUN_00bca620((unsigned int)((int)108399033), (unsigned int)((int)&FUN_00dabd10), (unsigned int)((int)(a4)));
    if (t1057 == (int)0) {
        t1057 = (int)((C_00bcb0b0*)(((int)FUN_00bc9b00())))->FUN_00bcb0b0((unsigned int)((int)108399033), (unsigned int)((int)32), (unsigned int)((int)&FUN_018eb4b7), (unsigned int)((int)g_0147c2ac));
        *(int*)((char*)(t1057) + 420) = (int)((int)0);
    }
    ((C_00bcb480*)(((int)(*(int*)((char*)((int)(a4)) + 2892)))))->FUN_00bcb480((unsigned int)(t1057), (unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)((int)0));
    return (bool)((true));
}

