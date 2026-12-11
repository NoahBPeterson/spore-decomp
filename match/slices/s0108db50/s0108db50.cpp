// 0x0108db50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0108d0b0/s0108d0b0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, float, int);
};

struct C_01088410 { void FUN_01088410(unsigned int); };
struct C_0108e680 { void FUN_0108e680(unsigned int); };

extern "C" void __fastcall FUN_0108db50(char* self, int edx_unused, int a4)
{
    int t1007;
    int t1012;
    int t1016;
    int t1020;
    int t1021;
    __declspec(align(16)) int il2c_al = 0;
    t1007 = (int)((int)(self));
    ((C_01088410*)(((int)(t1007 + (int)112))))->FUN_01088410((unsigned int)((int)(a4)));
    t1012 = (int)(*(int*)((char*)(t1007) + 8));
    if (t1012 != (int)0) {
        int v_l36[8];
        t1016 = (int)((int)&v_l36);
        ((il2c_vc0*)(((int)(*(int*)((char*)(t1007) + 28)))))->s3((int)((int)(a4)), (float)(((float)*(float*)((char*)(((int)(*(int*)((char*)(t1012) + 120)))) + 8) * (float)(0.5f))), (int)(t1016));
        t1020 = (int)(t1016);
        t1021 = (int)(t1007);
        ((C_0108e680*)(t1021))->FUN_0108e680((unsigned int)(t1020));
    }
    return;
}
