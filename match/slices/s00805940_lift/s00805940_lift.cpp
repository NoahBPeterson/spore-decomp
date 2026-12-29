// 0x00805940: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <math.h>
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
    virtual void s20(int, int, int);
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19(int, int, int, int, int, int);
};


// @ 0x00805940
extern "C" void __cdecl FUN_00805940(int a4, float a8, float a12, float a16, int a20, int a24, float a28, float a32, int a36, float a40)
{
    float t1003;
    float t1006;
    float t1007;
    float t1010;
    float t1011;
    float t1012;
    float t1014;
    double t4;
    float t1015;
    int v_l64[15];
    double t7;
    float t1017;
    float t1018;
    float t1019;
    float v_l96;
    float t12;
    float v_l92;
    double t13;
    double t16;
    float t1020;
    float t1022;
    float t1023;
    float t1029;
    float t1031;
    float t1034;
    float t1036;
    int t1040;
    int t1041;
    int t1048;
    int t1049;
    int t1051;
    int t1056;
    int t1057;
    int t1058;
    __declspec(align(8)) int il2c_al = 0;
    t1003 = (float)0;
    t1006 = a28;
    (*(float*)&v_l64[3]) = t1003;
    (*(float*)&v_l64[4]) = t1003;
    (*(float*)&v_l64[8]) = t1003;
    (*(float*)&v_l64[9]) = t1003;
    (*(float*)&v_l64[10]) = t1003;
    (*(float*)&v_l64[11]) = t1003;
    (*(float*)&v_l64[13]) = t1003;
    (*(float*)&v_l64[14]) = t1003;
    t1007 = a32;
    (*(int*)&v_l64[2]) = (int)(a24);
    (*(int*)&v_l64[7]) = (int)(a20);
    (*(int*)&v_l64[12]) = (int)(a24);
    if (t1006 > t1007) {
        t1010 = t1007;
        t1007 = t1006;
        t1006 = t1010;
        *(float*)&a32 = t1007;
        *(float*)&a28 = t1006;
    }
    t1011 = 0.1f;
    t1012 = a16;
    if (t1011 > t1012) {
        if ((int)(a36) != (int)0) {
            t1012 = (float)(*(int*)((char*)((int)(a36)) + 32));
            *(float*)&a16 = t1012;
        }
    }
    t1014 = a8;
    t1015 = a12;
    (*(float*)&v_l64[0]) = t1014;
    (*(float*)&v_l64[1]) = t1015;
    (*(float*)&v_l64[5]) = (float)(((double)cos((double)(a28))) * (double)(a16) + (double)(a8));
    (*(float*)&v_l64[6]) = (float)((double)(a12) - ((double)sin((double)(a28))) * (double)(a16));
    if (t1007 > t1006) {
        for (;;) {
            t1017 = a40;
            t1018 = 1.0f;
            t1019 = t1007 - t1006;
            v_l96 = t1017;
            if (t1017 > t1019) {
                v_l96 = t1019;
            }
            t12 = a28 + v_l96;
            v_l92 = t12;
            t13 = (double)sin((double)(t12));
            (*(float*)&v_l64[11]) = (float)((double)(a12) - t13 * (double)(a16));
            t16 = (double)cos((double)(t12));
            (*(float*)&v_l64[10]) = (float)((double)(a16) * t16 + (double)(a8));
            if ((int)(a36) != (int)0) {
                t1020 = (float)(*(int*)((char*)((int)(a36)) + 28));
                t1012 = (float)(*(int*)((char*)((int)(a36)) + 32));
            } else {
                t1020 = t1012;
            }
            t1022 = t1018 / t1020;
            t1023 = t1018 / t1012;
            (*(float*)&v_l64[3]) = t1022 * t1014;
            (*(float*)&v_l64[4]) = t1023 * t1015;
            t1029 = (float)((*(float*)&v_l64[5]));
            (*(float*)&v_l64[8]) = t1022 * t1029;
            t1031 = (float)((*(float*)&v_l64[6]));
            (*(float*)&v_l64[9]) = t1023 * t1031;
            t1034 = (float)((*(float*)&v_l64[10]));
            (*(float*)&v_l64[13]) = t1022 * t1034;
            t1036 = (float)((*(float*)&v_l64[11]));
            (*(float*)&v_l64[14]) = t1023 * t1036;
            if ((int)(a36) != (int)0) {
                t1040 = (int)((int)&v_l64);
                t1041 = (int)((int)(a4));
                ((il2c_vc0*)(t1041))->s20((int)(t1040), (int)((int)1), (int)((int)(a36)));
            } else {
                int v_l72[2];
                int v_l80[2];
                int v_l88[2];
                t1048 = (int)((*(int*)&v_l64[2]));
                t1049 = (int)((int)&v_l80);
                t1051 = (int)((int)(a4));
                il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1051);
                *(float*)&v_l88[0] = t1034;
                (*(float*)&v_l88[1]) = t1036;
                *(float*)&v_l80[0] = t1029;
                (*(float*)&v_l80[1]) = t1031;
                *(float*)&v_l72[0] = t1014;
                (*(float*)&v_l72[1]) = t1015;
                rq1->s19((int)(((int)((int)&v_l72))), (int)(t1048), (int)(t1049), (int)(a20), (int)(((int)((int)&v_l88))), (int)(a24));
            }
            t1056 = (int)((*(int*)&v_l64[11]));
            t1057 = (int)((*(int*)&v_l64[13]));
            t1006 = v_l92;
            t1007 = a32;
            *(int*)&v_l64[5] = (int)(((int)((*(int*)&v_l64[10]))));
            a24 = (int)((*(int*)&v_l64[12]));
            *(int*)&v_l64[6] = (int)(t1056);
            *(int*)&v_l64[8] = (int)(t1057);
            t1058 = (int)((*(int*)&v_l64[14]));
            a20 = (int)(a24);
            (*(int*)&v_l64[7]) = (int)(a20);
            *(int*)&v_l64[9] = (int)(t1058);
            *(float*)&a28 = t1006;
            if (!(t1007 > t1006)) {
                break;
            }
            t1015 = (float)((*(float*)&v_l64[1]));
            t1014 = (float)((*(float*)&v_l64[0]));
            t1012 = a16;
        }
        return;
    }
    return;
}
