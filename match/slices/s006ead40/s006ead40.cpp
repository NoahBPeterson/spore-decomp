// 0x006ead40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006ea030/s006ea030.cpp, src/game/SPEngine/SPGraphicsEffectsRenderer.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(float, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(float, int, int);
};

struct C_00537dc0 { void FUN_00537dc0(unsigned int); };

struct il2c_m1_006ead40 {
    __forceinline void f(int a8, int t1009) {
        float t1036;
        float t1037;
        ((C_00537dc0*)((int)this))->FUN_00537dc0((unsigned int)((int)(a8)));
        t1036 = *(float*)((char*)(t1009) + 20);
        t1037 = (float)(t1036 * (float)*(float*)((char*)((int)this) + 16));
        *(unsigned short*)((char*)((int)this)) |= (unsigned short)1;
        *(unsigned short*)((char*)((int)this) + 2) += (unsigned short)1;
        *(float*)((char*)((int)this) + 16) = t1037;
    }
};

extern "C" void __fastcall FUN_006ead40(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1006;
    int t1009;
    int t1010;
    int t1021;
    int t1028;
    int t1038;
    float t1039;
    int t1040;
    float t1041;
    float t1042;
    int t1046;
    t1003 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    t1009 = (int)(((int)(t1003) * 104) + ((int)(*(int*)((char*)(t1006) + 440))));
    t1010 = (int)(*(int*)((char*)(((int)(((int)(t1003) * 104) + ((int)(*(int*)((char*)(t1006) + 440)))))) + 96));
    if (((int)(*(int*)((char*)(((int)(((int)(t1003) * 104) + ((int)(*(int*)((char*)(t1006) + 440)))))) + 96))) != (int)0) {
        ((il2c_vc0*)(t1010))->s5((int)((int)(a4)), (int)((int)(a8)));
        return;
    }
    if ((int)(a4) >= (int)0) {
        t1021 = (int)(((int)(*(int*)((char*)(t1006) + 444))) - (int)*(int*)((char*)(t1006) + 440));
        t1028 = (int)(t1021 / (int)104);
        if ((int)(a4) < t1028) {
            ((il2c_m1_006ead40*)((int)(t1009 + (int)24)))->f(a8, t1009);
            t1038 = (int)(*(int*)((char*)(t1006) + 480));
            if (((int)(*(int*)((char*)(t1006) + 480))) != (int)0) {
                int v_l12[3];
                t1039 = *(float*)((char*)((int)(a8)) + 4);
                t1040 = (int)(*(int*)((char*)(t1009) + 92));
                (*(float*)&v_l12[0]) = t1039;
                t1041 = *(float*)((char*)((int)(a8)) + 8);
                (*(float*)&v_l12[1]) = t1041;
                t1042 = *(float*)((char*)((int)(a8)) + 12);
                (*(float*)&v_l12[2]) = t1042;
                if (((int)(*(int*)((char*)(t1009) + 92))) == (int)0) {
                    t1046 = (int)((il2c_vc1*)(((int)(*(int*)((char*)(t1006) + 480)))))->s6((float)1, (int)(((int)((int)&v_l12))));
                    *(int*)((char*)(t1009) + 92) = (int)(t1046);
                    return;
                }
                ((il2c_vc2*)(t1038))->s7((float)1, (int)(((int)((int)&v_l12))), (int)(t1040));
            }
        }
    }
    return;
}
