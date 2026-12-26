// 0x005b4bf0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <math.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc6 {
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
    virtual int s22();
};
struct FUN_0041cb40 { int d[9]; FUN_0041cb40(const FUN_0041cb40&); };
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff(const il2c_bi_fff&); };

extern "C" int __cdecl FUN_00401050(...);
struct C_00454280 { void FUN_00454280(unsigned int, unsigned int); };
struct C_00454ee0 { void FUN_00454ee0(unsigned int, unsigned int); };
struct C_0045ae40 { void FUN_0045ae40(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0048c790(...);
extern "C" void __cdecl FUN_004961d0(...);
extern "C" void __cdecl FUN_0049ecf0(unsigned int, unsigned int, il2c_bi_fff, FUN_0041cb40);
extern "C" void __cdecl FUN_004a7f30(...);
extern "C" void __cdecl FUN_004a8860(...);
struct C_004accb0 { int FUN_004accb0(unsigned int); };
struct C_004accf0 { int FUN_004accf0(); };
struct C_004adc20 { void FUN_004adc20(unsigned int); };
struct C_004adc40 { int FUN_004adc40(); };
extern "C" int __cdecl FUN_005aa740(...);
extern "C" int __cdecl FUN_0067dd10(...);
struct C_007c4730 { void FUN_007c4730(float, float, unsigned int, unsigned int); };

// @ 0x005b4bf0
extern "C" bool __fastcall FUN_005b4bf0(char* self, int edx_unused, int a4, float a8, float a12, int a16)
{
    int t1003;
    int t1004;
    int t1005;
    int t95;
    int t1010;
    int t1011;
    int t1012;
    int v_l44;
    int v_l40;
    int v_l48;
    int t1056;
    int v_l12[3];
    int v_l24[3];
    float t1131;
    float t1132;
    float t1133;
    float v_l32;
    float v_l28;
    float t1139;
    float t1141;
    unsigned char t1155;
    bool t1205;
    int il2c_f1;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 28));
    t1005 = (int)(*(int*)((char*)(t1003) + 36));
    t95 = (int)(*(int*)((char*)(t1004) + 40));
    t1004 = (int)(*(int*)((char*)(t1003) + 40));
    t1010 = (int)(t1003 + (int)28);
    t1011 = (int)(t1003 + (int)36);
    t1012 = (int)(t1011);
    v_l44 = (int)(t1003);
    ((C_00454280*)(t1012))->FUN_00454280((unsigned int)(t1005), (unsigned int)(t1004));
    t1005 = (int)(t95);
    t1004 = (int)((C_004adc40*)(t1005))->FUN_004adc40();
    *(unsigned char*)((char*)(t1003) + 70) = (unsigned char)((unsigned char)(t1004));
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 69) != (unsigned char)0) {
        t1003 = (int)(t95);
        t1012 = (int)((int)0);
        t1005 = (int)((C_004accf0*)(t1003))->FUN_004accf0();
        v_l40 = (int)(t1005);
        if (t1005 > (int)0) {
            do {
                t1004 = (int)(t95);
                t1003 = (int)((C_004accb0*)(t1004))->FUN_004accb0((unsigned int)(t1012));
                if ((int)*(int*)((char*)(t1003) + 828) == (int)0) {
                    t1005 = (int)(t95);
                    FUN_0048c790((unsigned int)((int)((C_004accb0*)(t1005))->FUN_004accb0((unsigned int)(t1012))), (unsigned int)(t1011), (unsigned int)((int)0));
                    t1004 = (int)(t95);
                    t1003 = (int)((C_004accb0*)(t1004))->FUN_004accb0((unsigned int)(t1012));
                    t1005 = (int)(t1003);
                    v_l48 = (int)(t1005);
                    if (t1005 != (int)0) {
                        t1004 = (int)(t1005);
                        ((il2c_vc0*)(t1004))->s1();
                    }
                    t1003 = (int)(*(int*)((char*)(t1011) + 4));
                    if ((unsigned int)(t1003) < (unsigned int)*(int*)((char*)(t1011) + 8)) {
                        t1004 = (int)(t1003 + (int)4);
                        *(int*)((char*)(t1011) + 4) = (int)(t1004);
                        if (t1003 != (int)0) {
                            *(int*)((char*)(t1003)) = (int)(t1005);
                            if (t1005 != (int)0) {
                                t1004 = (int)(t1005);
                                ((il2c_vc1*)(t1004))->s1();
                            }
                        }
                    } else {
                        t1004 = (int)((int)&v_l48);
                        t1056 = (int)(t1011);
                        ((C_00454ee0*)(t1056))->FUN_00454ee0((unsigned int)(t1003), (unsigned int)(t1004));
                        t1005 = (int)(v_l48);
                    }
                    if (t1005 != (int)0) {
                        t1003 = (int)(t1005);
                        ((il2c_vc2*)(t1003))->s2();
                    }
                }
                t1012 = (int)(t1012 + (int)1);
            } while (t1012 < v_l40);
        }
    } else {
        t1012 = (int)(*(int*)((char*)(t1010)));
        FUN_0048c790((unsigned int)(t1012), (unsigned int)(t1011), (unsigned int)((int)0));
        t1005 = (int)(*(int*)((char*)(t1010)));
        t1004 = (int)(*(int*)((char*)(t1005) + 992));
        if (t1004 != (int)0) {
            FUN_0048c790((unsigned int)(t1004), (unsigned int)(t1011), (unsigned int)((int)0));
            t1056 = (int)(t1004);
            v_l48 = (int)(t1004);
            ((il2c_vc3*)(t1056))->s1();
            t1003 = (int)(*(int*)((char*)(t1011) + 4));
            if ((unsigned int)(t1003) < (unsigned int)*(int*)((char*)(t1011) + 8)) {
                t1012 = (int)(t1003 + (int)4);
                *(int*)((char*)(t1011) + 4) = (int)(t1012);
                if (t1003 != (int)0) {
                    *(int*)((char*)(t1003)) = (int)(t1004);
                    t1005 = (int)(t1004);
                    ((il2c_vc4*)(t1005))->s1();
                }
            } else {
                t1056 = (int)((int)&v_l48);
                t1012 = (int)(t1011);
                ((C_00454ee0*)(t1012))->FUN_00454ee0((unsigned int)(t1003), (unsigned int)(t1056));
                t1004 = (int)(v_l48);
            }
            if (t1004 != (int)0) {
                t1003 = (int)(t1004);
                ((il2c_vc5*)(t1003))->s2();
            }
        }
    }
    t1004 = (int)(v_l44);
    t1005 = (int)(*(int*)((char*)(t1004) + 40));
    t1056 = (int)(*(int*)((char*)(t1011)));
    il2c_f1 = 0;
    if (t1056 != t1005) {
        t1012 = (int)(*(int*)((char*)(t1010)));
        while ((int)*(int*)((char*)(t1056)) != t1012) {
            t1056 = (int)(t1056 + (int)4);
            if (t1056 == t1005) {
                il2c_f1 = 1;
                break;
            }
        }
        if (il2c_f1 == 0) {
            if (t1056 != t1005) {
                t1003 = (int)(t1056 + (int)4);
                t1056 = (int)FUN_005aa740((unsigned int)(t1003), (unsigned int)(t1005), (unsigned int)(t1056), (unsigned int)(t1010));
            }
        }
    }
    t1004 = (int)(t1011);
    ((C_00454280*)(t1004))->FUN_00454280((unsigned int)(t1056), (unsigned int)(t1005));
    t1005 = (int)(*(int*)((char*)(t1010)));
    FUN_004961d0((unsigned int)(t1005), (unsigned int)(t1011));
    t1056 = (int)FUN_0067dd10();
    t1012 = (int)((int)&v_l12);
    t1003 = (int)((int)&v_l24);
    t1004 = (int)(t1056);
    ((C_007c4730*)((int)((il2c_vc6*)(t1004))->s22()))->FUN_007c4730(a8, a12, (unsigned int)(t1003), (unsigned int)(t1012));
    t1005 = (int)(*(int*)((char*)(t1010)));
    t1131 = *(float*)((char*)(t1005) + 76);
    t1132 = (float)((*(float*)&v_l24));
    t1133 = (float)((*(float*)&v_l24[1]));
    v_l32 = t1131;
    t1131 = *(float*)((char*)(t1005) + 80);
    v_l28 = t1131;
    t1131 = -t1132;
    t1132 = -t1133;
    t1133 = t1131;
    t1139 = t1133 * t1131;
    t1133 = t1132;
    t1141 = t1133 * t1132;
    t1133 = t1139 + t1141;
    t1139 = 1.0f;
    t1141 = (float)sqrt((double)(t1133));
    t1133 = t1141;
    t1141 = t1139 / t1133;
    t1139 = t1141;
    t1133 = t1139 * t1131;
    t1131 = t1141;
    t1139 = t1131 * t1132;
    t1132 = (float)0;
    t1131 = t1141 * t1132;
    t1141 = t1139 + t1131;
    t1139 = t1141 * t1132;
    t1132 = t1139 + t1133;
    t1133 = (float)fabs((double)(t1132));
    if (t1133 > 0.5f) {
        t1056 = (int)(*(int*)((char*)(t1005) + 3528));
        t1155 = (unsigned char)((unsigned char)(t1056) & (unsigned char)1);
        if (t1155 == (unsigned char)0) {
            t1012 = (int)(*(int*)((char*)(t1005) + 40));
            ((C_004adc20*)(t1012))->FUN_004adc20((unsigned int)((int)0));
            t1003 = (int)(*(int*)((char*)(t1010)));
            t1004 = (int)(t1003 + (int)168);
            t1005 = (int)(t1004);
            t1131 = (float)0;
            t1141 = v_l32;
            t1139 = v_l28;
            t1056 = (int)(*(volatile int*)((char*)(t1010)));
            FUN_0049ecf0((unsigned int)(t1056), (unsigned int)(t1011), (il2c_bi_fff(t1131, t1141, t1139)), (*(FUN_0041cb40*)(t1005)));
            t1012 = (int)(v_l44);
            t1003 = (int)(*(unsigned char*)((char*)(t1012) + 70));
            t1004 = (int)(*(int*)((char*)(t1010)));
            t1005 = (int)(*(int*)((char*)(t1004) + 40));
            ((C_004adc20*)(t1005))->FUN_004adc20((unsigned int)(t1003));
        }
    }
    t1056 = (int)(t95);
    t95 = (int)((C_004adc40*)(t1056))->FUN_004adc40();
    if ((unsigned char)(t95) == (unsigned char)0) {
        t1012 = (int)(*(int*)((char*)(t1010)));
        FUN_004a8860((unsigned int)(t1012), (unsigned int)(t1011));
    }
    t1003 = (int)(*(int*)((char*)(t1010)));
    FUN_004a7f30((unsigned int)(t1003), (unsigned int)(t1011), (unsigned int)((int)0));
    t1011 = (int)(*(int*)((char*)(t1010)));
    ((C_0045ae40*)((int)FUN_00401050()))->FUN_0045ae40((unsigned int)((int)382786285), (unsigned int)((int)1), (unsigned int)(t1011), (unsigned int)((int)0));
    t1205 = true;
    return (bool)(t1205);
}
