// 0x00c86390: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c85a30/s00c85a30.cpp, src/game/SPGonzago/SPSolarSystem.cpp.
#include <math.h>
struct S6_00c86390;
struct S5_00c86390;
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};

extern "C" unsigned char g_01694c70[];
extern "C" float g_01694c94;
extern "C" float g_01694c98;
extern "C" float g_01694c9c;
extern "C" int __cdecl FUN_0067dd10(...);
struct C_00bd6590 { void FUN_00bd6590(float); };
extern "C" int __cdecl FUN_01021080(...);
extern "C" int __cdecl FUN_01021260(...);
extern "C" float __cdecl FUN_01034630(unsigned int, float, unsigned int);

struct S1_00c86390 {
    void FUN_00c86390(float a4);
    int FUN_00c85380(float);
    char pad_0[36];
    int f_24;
    int f_28;
};
struct S2_00c86390 {
    char pad_0[52];
    int f_34;
    char pad_38[104];
    float f_a0;
    float f_a4;
    float f_a8;
    char pad_ac[20];
    S6_00c86390* f_c0;
    S5_00c86390* f_c4;
    float f_c8;
};
struct S3_00c86390 {
    void FUN_007c3d30(unsigned int, unsigned int, unsigned int, unsigned int);
};
struct S4_00c86390 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4();
};
struct S5_00c86390 {
    void FUN_00c3f160(unsigned int, float);
};
struct S6_00c86390 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int);
    virtual void v7();
    virtual void v8(int);
};
struct B1_00c86390 {
    void FUN_0041cb40(unsigned int);
    int m[9];
};
void S1_00c86390::FUN_00c86390(float arg1)
{
    int n1 = this->f_24;
    if (n1 != this->f_28) {
        do {
            S2_00c86390* obj1 = (S2_00c86390*)*(int*)n1;
            ((C_00bd6590*)*(int*)n1)->FUN_00bd6590(arg1);
            float f1 = 1.0f;
            if (obj1->f_34 == 0) {
                float buf1[3];
                if (FUN_01021080() == 1) {
                    S3_00c86390* obj2 = (S3_00c86390*)((il2c_vc1*)((il2c_vc0*)FUN_0067dd10())->s20())->s7();
                    obj2->FUN_007c3d30((int)&buf1, 0, 0, 0);
                } else {
                    *(il2c_so3*)&buf1 = *(il2c_so3*)((il2c_vc2*)FUN_01021260())->s11();
                }
                float f2 = buf1[0] - obj1->f_a0;
                float f3 = buf1[1] - obj1->f_a4;
                float f4 = buf1[2] - obj1->f_a8;
                f1 = FUN_01034630(3, (float)sqrt((double)(f2 * f2 + (f3 * f3 + f4 * f4))), 0);
                S4_00c86390* obj3 = (S4_00c86390*)obj1->f_c0;
                if (obj3 != 0) {
                    if ((unsigned char)obj3->v4() != 0) {
                        B1_00c86390 n2;
                        int buf2[5];
                        *(unsigned short*)&buf2[0] = 0;
                        *(unsigned short*)((char*)&buf2 + 2) = 0;
                        *(float*)&buf2[1] = g_01694c94;
                        *(float*)&buf2[2] = g_01694c98;
                        *(float*)&buf2[3] = g_01694c9c;
                        *(float*)&buf2[4] = 1.0f;
                        n2.FUN_0041cb40((int)g_01694c70);
                        obj1->f_c0->v8((int)&buf2);
                        float f5 = f1;
                        *(unsigned short*)((char*)&buf2 + 2) = *(unsigned short*)((char*)&buf2 + 2) + 1;
                        *(float*)&buf2[4] = f5;
                        obj1->f_c0->v6((int)&buf2);
                    }
                }
            }
            S5_00c86390* obj4 = obj1->f_c4;
            if (obj4 != 0) {
                obj4->FUN_00c3f160((int)&obj1->f_a0, obj1->f_c8 * f1);
            }
            n1 += 4;
        } while (n1 != this->f_28);
    }
    this->FUN_00c85380(arg1);
}
