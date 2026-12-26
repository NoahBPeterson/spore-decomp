// 0x00e0c320: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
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
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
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
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
};

extern "C" unsigned char g_015a4bfc[];
extern "C" unsigned char g_016a2064[];
extern "C" unsigned char g_016a2068[];
extern "C" unsigned char g_016a206c[];
struct C_00e0c1f0 { void FUN_00e0c1f0(unsigned int); };

// @ 0x00e0c320
extern "C" void __fastcall FUN_00e0c320(char* self, int edx_unused, int a4)
{
    float t1000;
    int t1003;
    float t1004;
    float t1005;
    float t1006;
    float t1009;
    float v_l24;
    float v_l20;
    float t1023;
    unsigned char t1026;
    float v_l16;
    int t1029;
    int v_l12[3];
    double t8;
    double t9;
    double t11;
    double t13;
    t1000 = *(float*)g_016a206c;
    t1003 = (int)((int)(self));
    t1004 = *(float*)((char*)(t1003) + 2448);
    t1005 = *(float*)((char*)(t1003) + 2456);
    t1006 = t1004 - t1000;
    t1004 = t1005 - t1000;
    t1005 = t1000;
    t1009 = (float)(t1000 + (float)*(float*)((char*)(t1003) + 2460));
    t1000 = (float)(t1005 + (float)*(float*)((char*)(t1003) + 2452));
    *(float*)((char*)(t1003) + 2460) = t1009;
    t1005 = t1009 - t1004;
    *(float*)((char*)(t1003) + 2452) = t1000;
    t1009 = t1000 - t1006;
    v_l24 = t1005;
    t1000 = t1005 * 2.0f;
    t1005 = t1009;
    *(float*)((char*)(t1003) + 2448) = t1006;
    v_l20 = t1004;
    *(float*)((char*)(t1003) + 2456) = t1004;
    if (t1000 > t1005) {
        t1005 = t1000;
    }
    t1004 = *(float*)g_016a2064;
    if (t1004 > t1005) {
        t1005 = t1004;
    }
    t1000 = 0.5f;
    t1004 = t1009 * t1000;
    t1009 = t1004 + t1006;
    t1006 = t1009;
    t1004 = t1005;
    t1009 = t1004 * t1000;
    t1004 = t1006;
    t1023 = t1004 - t1009;
    t1004 = t1009 + t1006;
    *(float*)((char*)(t1003) + 2448) = t1023;
    *(float*)((char*)(t1003) + 2452) = t1004;
    t1026 = (unsigned char)((int)1);
    if (t1005 > *(float*)g_016a2068) {
        t1006 = *(float*)g_015a4bfc;
        t1005 = t1006 * t1000;
        t1026 = (unsigned char)((int)0);
    }
    t1009 = t1005 * t1000;
    v_l16 = t1009;
    *(float*)((char*)(t1003) + 848) = t1009;
    if (t1026 != (unsigned char)0) {
        t1029 = (int)((int)&v_l12);
        t1005 = v_l24 * 0.5f + v_l20;
        t1000 = (float)(v_l16 + (float)*(float*)((char*)(t1003) + 2448));
        t8 = (double)cos((double)(t1005));
        t9 = (double)sin((double)(t1000));
        *(float*)&v_l12[0] = (float)(t9 * t8);
        t11 = (double)cos((double)(t1000));
        (*(float*)&v_l12[1]) = (float)(t8 * t11);
        t13 = (double)sin((double)(t1005));
        (*(float*)&v_l12[2]) = (float)(t13);
        ((C_00e0c1f0*)((int)(self)))->FUN_00e0c1f0((unsigned int)(t1029));
    }
    if ((unsigned char)(a4) != (unsigned char)0) {
        ((il2c_vc0*)((t1003 + (int)(4))))->s36();
        t1029 = (int)(t1003);
        ((il2c_vc1*)(t1029))->s35();
        *(int*)((char*)(t1003) + 860) |= (int)3;
    }
    return;
}
