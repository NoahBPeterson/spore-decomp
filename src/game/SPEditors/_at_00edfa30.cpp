// 0x00edfa30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00edef10/s00edef10.cpp.
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsFloatArray(SP::cPropertyList const *, unsigned int, int *, float **); }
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
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_015ac654[];

// @ 0x00edfa30
extern "C" bool __cdecl FUN_00edfa30(int a4, int a8, int a12, int a16, int a20)
{
    int t1001;
    int t1004;
    int t1005;
    int v_l12;
    int t1008;
    int t1011;
    int t1012;
    int t1018;
    int t1021;
    int t1022;
    int t1026;
    int t1028;
    int v_l8;
    int t1029;
    int t1030;
    int v_l4;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    bool t1047;
    int t1049;
    bool t1057;
    t1001 = (int)((int)0);
    if ((int)(a8) != t1001) {
        t1004 = (int)((int)(a12));
        if (t1004 != t1001) {
            t1005 = (int)((int)(a16));
            if (t1005 != t1001) {
                v_l12 = (int)(t1001);
                t1008 = (int)((int)::SP::PropertyManager());
                t1011 = (int)(v_l12);
                t1012 = (int)(t1008);
                if (t1011 != t1001) {
                    il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1011);
                    v_l12 = (int)(t1001);
                    _ReadWriteBarrier();
                    rq1->s1();
                }
                t1018 = (int)((int)(*(int*)g_015ac654));
                t1021 = (int)((int)&v_l12);
                t1022 = (int)(t1012);
                ((il2c_vc1*)(t1022))->s11((int)((int)696279310), (int)(t1018), (int)(t1021));
                t1026 = (int)(v_l12);
                if (t1026 != t1001) {
                    t1028 = (int)((int)&v_l8);
                    t1029 = (int)((int)(a20));
                    t1030 = (int)((int)&v_l4);
                    v_l4 = (int)(t1001);
                    v_l8 = (int)(t1001);
                    ::SP::GetPropertyAsFloatArray((SP::cPropertyList const *)(t1026), (unsigned int)(t1029), (int *)(t1030), (float **)(t1028));
                    t1034 = (int)(v_l8);
                    if (t1034 != t1001) {
                        t1035 = (int)(v_l4);
                        if (t1035 > (int)2) {
                            t1036 = (int)((int)(a4));
                            *(unsigned char*)((char*)(t1004)) = (unsigned char)((unsigned char)(t1001));
                            *(unsigned char*)((char*)(t1005)) = (unsigned char)((unsigned char)(t1001));
                            if (t1036 <= t1001) {
                                t1036 = (int)((int)0);
                                *(unsigned char*)((char*)(t1004)) = (unsigned char)((int)1);
                            }
                            t1037 = (int)(t1035 - (int)1);
                            if (t1036 >= t1037) {
                                t1036 = (int)(t1037);
                                *(unsigned char*)((char*)(t1005)) = (unsigned char)((int)1);
                            }
                            t1038 = (int)(v_l12);
                            t1039 = (int)((int)(a8));
                            *(float*)((char*)(t1039)) = (float)(*(float*)((char*)(t1034) + (t1036)*4));
                            if (t1038 != t1001) {
                                ((il2c_vc2*)(t1038))->s1();
                            }
                            t1047 = true;
                            return (bool)(t1047);
                        }
                    }
                    t1049 = (int)(v_l12);
                    if (t1049 != t1001) {
                        ((il2c_vc3*)(t1049))->s1();
                    }
                }
            }
        }
    }
    t1057 = false;
    return (bool)(t1057);
}
