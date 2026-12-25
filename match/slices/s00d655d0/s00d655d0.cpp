// 0x00d655d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d65250/s00d65250.cpp, src/game/SPGonzago/SPCreatureFightBehavior.cpp.
#include <math.h>
struct S1_00d655d0;
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_gm1 { int m(); };
typedef int (il2c_gm1::*il2c_gp1)();
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual int s48(int, float, float);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual int s48(int, float, float);
};

struct C_00b1f9c0 { S1_00d655d0* FUN_00b1f9c0(); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c0d560 { int FUN_00c0d560(unsigned int, float, float); };
extern "C" int __cdecl FUN_00d99500(...);

struct S1_00d655d0 {
    int f_0;
    int f_4;
};
struct S2_00d655d0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
};
struct S3_00d655d0 {
    float f_0;
    float f_4;
    float f_8;
};
extern "C" int __cdecl FUN_00d655d0(int a4, int a8, float arg3, float a16)
{
    int t1008;
    int t1015;
    int t1016;
    int t1054;
    float v_l8;
    int t1076;
    int t1081;
    int t1082;
    int t1101;
    float t31;
    int t1123;
    int t1128;
    int t1129;
    if (a8 != 0) {
        S2_00d655d0* obj1 = (S2_00d655d0*)(a8 + 192);
        t1008 = (int)obj1;
        if ((unsigned char)((int)(((il2c_gm0*)(t1008))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)) + 192)))) + 88))))()) != (unsigned char)0) {
            int n1;
            t1015 = a4 + 192;
            t1016 = (int)(((il2c_gm1*)(t1015))->*(*(il2c_gp1*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1015))))) + 44))))();
            S3_00d655d0* obj2 = (S3_00d655d0*)t1016;
            S3_00d655d0* obj3 = (S3_00d655d0*)obj1->v11();
            float f1 = obj2->f_0 - obj3->f_0;
            float f2 = obj2->f_4 - obj3->f_4;
            float f3 = obj2->f_8 - obj3->f_8;
            int n2 = *(int*)((char*)a8 + 0xb58);
            float f4 = f3;
            float f5 = f1;
            int n3 = (unsigned int)n2 >> 9;
            float rs1 = f2 * f2;
            rs1 += f4 * f3;
            rs1 += f5 * f1;
            float f6 = rs1;
            if ((unsigned char)((unsigned char)n3 & 1) != 0) {
                int n4 = 0;
                S1_00d655d0* obj4 = ((C_00b1f9c0*)FUN_00b3d300())->FUN_00b1f9c0();
                int n5 = obj4->f_0;
                int n6 = obj4->f_4;
                n1 = n6;
                if (n5 != n6) {
                    do {
                        int n7 = *(int*)n5;
                        t1054 = FUN_00d99500(n7);
                        if (t1054 != 0) {
                            S3_00d655d0* obj5 = (S3_00d655d0*)((il2c_vc3*)(t1054 + 192))->s11();
                            float f7 = obj2->f_0 - obj5->f_0;
                            float f8 = obj2->f_4 - obj5->f_4;
                            float f9 = obj2->f_8 - obj5->f_8;
                            float f10 = f9 * f9 + f8 * f8 + f7 * f7;
                            float f11 = f10;
                            if (f6 > f10) {
                                float f12 = (float)sqrt((double)f11);
                                v_l8 = f12;
                                t1076 = ((C_00c0d560*)a4)->FUN_00c0d560(t1054, arg3, f12);
                                if ((unsigned char)(t1076) != (unsigned char)0 || (t1081 = (int)((int)(a4)), t1082 = (int)((il2c_vc4*)(t1081))->s48((int)(t1054), a16, v_l8), (unsigned char)(t1082) != (unsigned char)0)) {
                                    f6 = f11;
                                    n4 = t1054;
                                }
                            }
                        }
                        n5 += 4;
                    } while (n5 != n1);
                }
                return n4;
            }
            t1101 = FUN_00d99500(((C_00b1fdb0*)FUN_00b3d300())->FUN_00b1fdb0());
            if (t1101 != 0) {
                S3_00d655d0* obj6 = (S3_00d655d0*)((il2c_vc5*)(t1101 + 192))->s11();
                float f13 = obj2->f_0 - obj6->f_0;
                float f14 = obj2->f_4 - obj6->f_4;
                float f15 = obj2->f_8 - obj6->f_8;
                float f16 = f15 * f15 + f14 * f14 + f13 * f13;
                *(float*)&n1 = f16;
                if (f6 > f16) {
                    t31 = (float)sqrt((double)*(float*)&n1);
                    t1123 = ((C_00c0d560*)a4)->FUN_00c0d560(t1101, arg3, t31);
                    if ((unsigned char)(t1123) != (unsigned char)0 || (t1128 = (int)((int)(a4)), t1129 = (int)((il2c_vc6*)(t1128))->s48((int)(t1101), a16, t31), (unsigned char)(t1129) != (unsigned char)0)) {
                        return t1101;
                    }
                }
            }
        }
    }
    return 0;
}
