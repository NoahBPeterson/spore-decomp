// 0x0108dbb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0108d0b0/s0108d0b0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, float, int);
};

struct C_0108e680 { void FUN_0108e680(unsigned int); };

extern "C" void __fastcall FUN_0108dbb0(char* self, int edx_unused, int a4, float a8)
{
    int t1005;
    int t1010;
    int t1015;
    int t1020;
    int t1021;
    __declspec(align(16)) int il2c_al = 0;
    t1005 = (int)((int)(self));
    *(int*)((char*)(t1005) + 160) = (int)(((int)(*(int*)((char*)((int)(a4))))));
    *(int*)((char*)(t1005) + 164) = (int)(((int)(*(int*)((char*)((int)(a4)) + 4))));
    *(int*)((char*)(t1005) + 168) = (int)(((int)(*(int*)((char*)((int)(a4)) + 8))));
    *(int*)((char*)(t1005) + 172) = (int)(((int)(*(int*)((char*)((int)(a4)) + 12))));
    char* op1 = (char*)(t1005) + 8;
    t1010 = (int)(*(int*)(op1));
    if (t1010 != (int)0) {
        int v_l36[8];
        t1015 = (int)((int)&v_l36);
        ((il2c_vc0*)(((int)(*(int*)((char*)(t1005) + 28)))))->s3((int)(((int)(t1005 + (int)112))), (float)((((float)*(float*)((char*)(((int)(*(int*)((char*)(t1010) + 120)))) + 8) * (float)(0.5f)) + (float)(a8))), (int)(t1015));
        t1020 = (int)(t1015);
        t1021 = (int)(t1005);
        ((C_0108e680*)(t1021))->FUN_0108e680((unsigned int)(t1020));
    }
    return;
}
