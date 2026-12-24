// 0x00671da0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00671840/s00671840.cpp, src/game/SPEditors/SPUISearchBox.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" unsigned char g_013cc2b8[];
extern "C" unsigned char g_013fa29c[];
extern "C" unsigned char g_01528cf0[];
extern "C" void __cdecl FUN_00671ca0(...);
struct C_00810000 { int FUN_00810000(); };
struct C_00810090 { void FUN_00810090(unsigned int, unsigned int); };
struct C_008120d0 { void FUN_008120d0(unsigned int, unsigned int, unsigned int); };
struct C_008121b0 { void FUN_008121b0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00671da0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1007;
    int t1008;
    int t1011;
    int t1032;
    int v_l12[3];
    unsigned __int64 t34;
    unsigned int t1061;
    unsigned __int64 t35;
    unsigned int t1062;
    t1005 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1005) + 56));
    t1008 = (int)((int)0);
    if ((int)(a4) != t1007) {
        if ((int)(a4) != t1008) {
            t1011 = (int)((int)(a4));
            ((il2c_vc0*)(t1011))->s0();
        }
        *(int*)((char*)(t1005) + 56) = (int)((int)(a4));
        if (t1007 != t1008) {
            t1011 = (int)(t1007);
            ((il2c_vc1*)(t1011))->s1();
        }
    }
    t1007 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013fa29c), (unsigned int)(t1008), (unsigned int)(t1008), (unsigned int)(t1008), (unsigned int)(t1008));
    if (t1007 != t1008) {
        t1011 = (int)(t1007);
        t1007 = (int)((C_00810000*)(t1011))->FUN_00810000();
        t1011 = (int)(t1007);
    } else {
        t1011 = (int)((int)0);
    }
    t1007 = (int)(*(int*)((char*)(t1005) + 52));
    if (t1011 != t1007) {
        if (t1011 != t1008) {
            t1032 = (int)(t1011);
            ((il2c_vc2*)(t1032))->s1();
        }
        *(int*)((char*)(t1005) + 52) = (int)(t1011);
        if (t1007 != t1008) {
            t1011 = (int)(t1007);
            ((il2c_vc3*)(t1011))->s2();
        }
    }
    t1007 = (int)((int)(*(int*)g_01528cf0));
    t1032 = (int)(*(int*)((char*)(t1005) + 52));
    int& t1043_r = t1032;
    t1011 = (int)((int)&v_l12);
    (*(int*)&v_l12[0]) = (int)((int)(-556943863));
    (*(int*)&v_l12[1]) = (int)((int)84978011);
    (*(int*)&v_l12[2]) = (int)(t1007);
    ((C_008120d0*)(t1043_r))->FUN_008120d0((unsigned int)(t1011), (unsigned int)((int)1), (unsigned int)((int)95787258));
    t1007 = (int)(*(int*)((char*)(t1005) + 56));
    _ReadWriteBarrier();
    ((C_008121b0*)(((int)(*(int*)((char*)(t1005) + 52)))))->FUN_008121b0((unsigned int)(t1007), (unsigned int)((int)1), (unsigned int)((int)95787258));
    ((C_00810090*)(((int)(*(int*)((char*)(t1005) + 52)))))->FUN_00810090((unsigned int)((int)&FUN_00671ca0), (unsigned int)(t1005));
    t1032 = (int)(*(int*)((char*)(t1005) + 52));
    FUN_00671ca0((unsigned int)(t1005), (unsigned int)(t1032), (unsigned int)((int)1));
    if ((int)*(int*)((char*)(t1005) + 40) == (int)1) {
        t34 = (unsigned __int64)__rdtsc();
        t1061 = (unsigned int)((unsigned int)(t34));
        t35 = (unsigned __int64)(t34 >> (int)32);
        t1062 = (unsigned int)((unsigned int)(t35));
        *(int*)((char*)(t1005) + 24) = (int)((int)(t1061));
        *(int*)((char*)(t1005) + 28) = (int)((int)(t1062));
        *(int*)((char*)(t1005) + 32) = (int)(t1008);
        *(int*)((char*)(t1005) + 36) = (int)(t1008);
        return;
    }
    t1011 = (int)((int)&v_l12);
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2b8))((unsigned int)(t1011));
    t1007 = (int)((*(int*)&v_l12[0]));
    t1032 = (int)((*(int*)&v_l12[1]));
    *(int*)((char*)(t1005) + 24) = (int)(t1007);
    *(int*)((char*)(t1005) + 28) = (int)(t1032);
    *(int*)((char*)(t1005) + 32) = (int)(t1008);
    *(int*)((char*)(t1005) + 36) = (int)(t1008);
    return;
}
