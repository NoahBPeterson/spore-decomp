// 0x006e9150: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006e8f90/s006e8f90.cpp, src/game/SPEngine/SPGraphicsEffectsRenderer.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21(int);
};


struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" void __fastcall FUN_006e9150(char* self, int edx_unused, int a4)
{
    char* il2c_v0;
    int t1003;
    int t1004;
    int t1011;
    int t1023;
    t1003 = (int)((int)(self));
    il2c_v0 = (char*)(t1003) + 16;
    if ((int)(a4) < ((int)(((int)(((int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0)) >> (int)2)) - (int)1))) {
        *(int*)((char*)(((int)(*(int*)((char*)(t1003) + 16)))) + ((int)(a4))*4) = (int)((int)(-1));
        return;
    }
    t1011 = (int)((int)(-4));
    *(int*)((char*)(t1003) + 20) += t1011;
    int* vq1232 = (int*)((char*)(t1003) + 20);
    if ((int)*(int*)((char*)(((int)(*vq1232))) - 4) < (int)0) {
        do {
            *(int*)((char*)(t1003) + 20) += t1011;
        } while ((int)*(int*)((char*)(((int)(*(volatile int*)((char*)(t1003) + 20)))) - 4) < (int)0);
    }
    int* vq1585 = (int*)((char*)(t1003) + 20);
    ((il2c_vc0*)(((int)(*(int*)((char*)(t1003) + 12)))))->s21((int)(((int)(*(int*)((char*)(((int)(*vq1585))) - 4)))));
    t1023 = (int)(((il2c_vr*)((char*)(t1003) + 16))->d4());
    if (((int)(t1023 & t1011)) == (int)4) {
        *(int*)((char*)(t1003) + 20) += t1011;
    }
    return;
}
