// 0x0088f4e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0088f1b0/s0088f1b0.cpp, src/game/UTFSpore_Win32/EATextLayout.cpp.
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
    virtual void s12(int);
};


extern "C" void __cdecl FUN_0088f4e0(int a4, int a8, int a12)
{
    float t1002;
    int t1010;
    int t1011;
    int v_l68[17];
    float t1012;
    float t1013;
    int t1017;
    int t1018;
    float t1022;
    t1002 = (float)0;
    t1010 = (int)((int)0);
    t1011 = (int)(a4 + ((int)(a8) * 40));
    (*(int*)&v_l68[0]) = (int)(t1010);
    *(float*)((char*)((int)(a12)) + 16) = t1002;
    *(float*)((char*)((int)(a12)) + 20) = t1002;
    if ((unsigned int)(a4) < (unsigned int)(t1011)) {
        t1012 = (float)((*(float*)&v_l68[7]));
        t1013 = (float)((*(float*)&v_l68[5]));
        do {
            if (t1010 != ((int)(*(int*)((char*)(a4))))) {
                t1010 = (int)(((int)(*(int*)((char*)(a4)))));
                t1017 = (int)((int)&v_l68);
                t1018 = (int)(t1010);
                ((il2c_vc0*)(t1018))->s12((int)(t1017));
                t1012 = (float)((*(float*)&v_l68[7]));
                t1013 = (float)((*(float*)&v_l68[5]));
            }
            if (t1012 > (float)*(float*)((char*)((int)(a12)) + 16)) {
                *(float*)((char*)((int)(a12)) + 16) = t1012;
            }
            if (*(float*)((char*)((int)(a12)) + 20) > t1013) {
                *(float*)((char*)((int)(a12)) + 20) = t1013;
            }
            a4 = (int)(a4 + (int)40);
        } while ((unsigned int)(a4) < (unsigned int)(t1011));
    }
    return;
}
