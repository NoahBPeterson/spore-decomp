// 0x00a583e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a576c0/s00a576c0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};


extern "C" int __fastcall FUN_00a583e0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1001;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    int t1014;
    int t1016;
    t1001 = (int)(*(int*)((char*)((int)(a8)) + 28));
    t1008 = (int)((int)(self));
    *(int*)((char*)((int)(a4)) + 4) = (int)((int)(a12));
    *(int*)((char*)((int)(a4))) = (int)(t1001);
    if (t1001 == (int)0) {
        t1009 = (int)((int)4);
        do {
            *(int*)((char*)((int)(a4)) + 4) += t1009;
            t1011 = (int)(*(int*)((char*)(((int)(*(volatile int*)((char*)((int)(a4)) + 4))))));
            *(int*)((char*)((int)(a4))) = (int)(t1011);
        } while (t1011 == (int)0);
    }
    t1012 = (int)(*(int*)((char*)((int)(a12))));
    if (t1012 == (int)(a8)) {
        *(int*)((char*)((int)(a12))) = (int)(((int)(*(int*)((char*)(t1012) + 28))));
    } else {
        t1014 = (int)(*(int*)((char*)(t1012) + 28));
        if (t1014 != (int)(a8)) {
            do {
                t1012 = (int)(t1014);
                t1014 = (int)(*(int*)((char*)(t1014) + 28));
            } while (t1014 != (int)(a8));
        }
        *(int*)((char*)(t1012) + 28) = (int)(((int)(*(int*)((char*)(t1014) + 28))));
    }
    t1016 = (int)((int)(-1));
    if ((int)(a8) != (int)*(int*)((char*)(t1008) + 80)) {
        *(int*)((char*)(t1008) + 68) += t1016;
        if ((unsigned int)((int)(a8)) >= (unsigned int)*(int*)((char*)(t1008) + 56)) {
            if ((unsigned int)((int)(a8)) < (unsigned int)*(int*)((char*)(t1008) + 60)) {
                *(int*)((char*)((int)(a8))) = (int)(((int)(*(int*)((char*)(t1008) + 64))));
                *(int*)((char*)(t1008) + 64) = (int)((int)(a8));
                *(int*)((char*)(t1008) + 12) += t1016;
                return (int)(((int)((int)(a4))));
            }
        }
        ((il2c_vc0*)((t1008 + (int)(40))))->s3((int)((int)(a8)));
    }
    int* hs_p1 = (int*)((char*)(t1008) + 12);
    *hs_p1 += t1016;
    return (int)(((int)((int)(a4))));
}
