// 0x0066cd20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0066bf70/s0066bf70.cpp, src/game/SPEditors/SPUILargeAssetView.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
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
    virtual void s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01527da4[];
extern "C" int __cdecl FUN_00432f10(...);
extern "C" int __cdecl FUN_0067de30(...);
extern "C" void __cdecl FUN_006a1250(...);

extern "C" void __cdecl FUN_0066cd20(int a4, float a8, int a12, int a16)
{
    int t1003;
    int t1006;
    int t1009;
    int v_l16;
    int t1010;
    int t1013;
    int t1014;
    int t1020;
    int t1023;
    int t1024;
    int t1028;
    int v_l12[3];
    int t1034;
    int t1038;
    int t1039;
    float t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    t1003 = (int)FUN_00432f10((unsigned int)((int)(a4)));
    t1006 = (int)(t1003);
    if (t1006 != (int)(-1)) {
        t1009 = (int)((int)0);
        v_l16 = (int)(t1009);
        t1010 = (int)FUN_0067de30();
        t1013 = (int)(v_l16);
        t1014 = (int)(t1010);
        if (t1013 != t1009) {
            il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1013);
            v_l16 = (int)(t1009);
            _ReadWriteBarrier();
            rq1->s1();
        }
        t1020 = (int)((int)(*(int*)g_01527da4));
        t1023 = (int)((int)&v_l16);
        t1024 = (int)(t1014);
        ((il2c_vc1*)(t1024))->s11((int)(t1006), (int)(t1020), (int)(t1023));
        t1028 = (int)(v_l16);
        if (t1028 != t1009) {
            (*(int*)&v_l12[0]) = (int)(t1009);
            (*(int*)&v_l12[1]) = (int)(t1009);
            (*(int*)&v_l12[2]) = (int)(t1009);
            FUN_006a1250((unsigned int)(t1028), (unsigned int)((int)78264713), (unsigned int)((int)(a12)));
            t1034 = (int)(v_l16);
            FUN_006a1250((unsigned int)(t1034), (unsigned int)((int)(-1269315738)), (unsigned int)((int)(a16)));
            t1038 = (int)(v_l16);
            t1039 = (int)((int)&v_l12);
            FUN_006a1250((unsigned int)(t1038), (unsigned int)((int)(-714210679)), (unsigned int)(t1039));
            t1043 = (float)((float)(a8));
            if (t1043 > (float)(0.0f)) {
                t1044 = (int)((*(int*)&v_l12[0]));
                if (t1044 != t1009) {
                    t1045 = (int)((*(int*)&v_l12[1]));
                    *(int*)((char*)((int)(a16))) = (int)(t1044);
                    t1046 = (int)((*(int*)&v_l12[2]));
                    *(int*)((char*)((int)(a16)) + 4) = (int)(t1045);
                    *(int*)((char*)((int)(a16)) + 8) = (int)(t1046);
                }
            }
            t1047 = (int)(v_l16);
            if (t1047 != t1009) {
                ((il2c_vc2*)(t1047))->s1();
            }
        }
    }
    return;
}
