// 0x00e886a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e886a0/s00e886a0.cpp.
struct il2c_gm0 { int m(unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(unsigned char);
};

struct C_00e92740 { void FUN_00e92740(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00e886a0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1007;
    int t1016;
    int t1019;
    int t1020;
    t1007 = (int)((int)(self));
    ((C_00e92740*)(((int)(t1007))))->FUN_00e92740((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
    if ((int)(a4) != (int)0) {
        t1016 = (int)(((il2c_gm0*)(((int)((int)(a4)))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 12))))((unsigned int)((int)249035783));
        t1019 = (int)(t1016);
    } else {
        t1019 = (int)((int)0);
    }
    t1020 = (int)(*(int*)((char*)(t1007) + 52));
    if (t1019 != t1020) {
        if (t1019 != (int)0) {
            ((il2c_vc1*)(((int)(t1019))))->s0();
        }
        *(int*)((char*)(t1007) + 52) = (int)(t1019);
        if (t1020 != (int)0) {
            ((il2c_vc2*)(((int)(t1020))))->s1();
        }
    }
    ((il2c_vc3*)(((int)(t1007))))->s4((unsigned char)(((unsigned char)((int)(*(unsigned char*)((char*)(((int)(*(int*)((char*)(t1007) + 52)))) + 264)) == (int)((int)0)))));
    return;
}

