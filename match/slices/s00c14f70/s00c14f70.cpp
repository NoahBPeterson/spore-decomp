// 0x00c14f70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c14350/s00c14350.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
#include <string.h>
struct S8_00c14f70;
struct S7_00c14f70;
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1();
};

extern "C" float g_013ef74c;
extern "C" float g_0157174c;
extern "C" void __cdecl FUN_0059c190(...);
extern "C" int __cdecl FUN_0067ddd0(...);
struct C_00c0c4b0 { void FUN_00c0c4b0(float); };

struct il2c_m1_00c14f70 {
    __forceinline void f() {
        int t1099;
        t1099 = (int)(*(int*)((char*)this));
        if (t1099 != (int)0) {
            int r1099 = (int)(*(int*)((char*)this));
            *(int*)((char*)this) = (int)((int)0);
            if (r1099 != 0) {
                ((il2c_vc6*)(r1099))->s1();
            }
        }
    }
};

struct S1_00c14f70 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int);
    int FUN_00a02bd0();
};
struct S2_00c14f70 {
    void FUN_009caa40(S1_00c14f70*, unsigned int, unsigned int);
};
struct S3_00c14f70 {
    S2_00c14f70* FUN_009cb300(unsigned int, unsigned int, unsigned int);
};
struct S5_00c14f70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
    virtual int v12();
};
struct S4_00c14f70 {
    int FUN_00c14f70(int a4, int a8, int a12);
    char pad_0[192];
    S5_00c14f70 f_c0;
    char pad_c4[2704];
    S7_00c14f70* f_b54;
};
struct S6_00c14f70 {
    char pad_0[268];
    float f_10c;
    char pad_110[40];
    float f_138;
    float f_13c;
    float f_140;
};
struct S7_00c14f70 {
    char pad_0[380];
    S8_00c14f70* f_17c;
};
struct S8_00c14f70 {
    char pad_0[740];
    int f_2e4;
};
struct B1_00c14f70 {
    void FUN_00434040();
    int m[14];
};
int S4_00c14f70::FUN_00c14f70(int arg1, int arg2, int arg3)
{
    if (arg1 != -1) {
        int x4;
        S1_00c14f70* obj1 = 0;
        *&x4 = (int)obj1;
        il2c_vc1* obj2 = (il2c_vc1*)FUN_0067ddd0();
        S1_00c14f70* obj3 = (S1_00c14f70*)x4;
        il2c_vc1* obj4 = obj2;
        if (obj3 != obj1) {
            S1_00c14f70* r1011 = (S1_00c14f70*)x4;
            *&x4 = (int)obj1;
            if (r1011 != 0) {
                r1011->v1();
            }
        }
        if ((unsigned char)obj4->s11(arg2, (int)obj1, (int)&x4) != 0) {
            S1_00c14f70* obj5 = (S1_00c14f70*)this->f_b54;
            if (obj5 != obj1) {
                if (obj5->FUN_00a02bd0() == 0) {
                    int buf1[9];
                    B1_00c14f70 n1;
                    n1.FUN_00434040();
                    S5_00c14f70* obj6 = &this->f_c0;
                    *(il2c_so3*)((char*)&n1.m + 4) = *(il2c_so3*)obj6->v11();
                    *(unsigned short*)&n1.m[0] = (unsigned short)*&n1.m[0] | 4;
                    *(unsigned short*)((char*)&n1.m + 2) = *(unsigned short*)((char*)&n1.m + 2) + 1;
                    FUN_0059c190(&buf1, obj6->v12());
                    memcpy((void*)&n1.m[5], (void*)&buf1, (unsigned int)36);
                    S1_00c14f70* obj7 = (S1_00c14f70*)x4;
                    *(unsigned short*)&n1.m[0] = (unsigned short)*&n1.m[0] | 2;
                    *(unsigned short*)((char*)&n1.m + 2) = *(unsigned short*)((char*)&n1.m + 2) + 1;
                    obj7->v6((int)&n1.m);
                }
            }
            ((il2c_vc5*)x4)->s2(0);
            S1_00c14f70* obj8 = (S1_00c14f70*)x4;
            S1_00c14f70* obj9 = obj8;
            if (obj8 != 0) {
                S3_00c14f70* nn1 = (S3_00c14f70*)this->f_b54->f_17c;
                S2_00c14f70* obj10 = nn1->FUN_009cb300(arg3, 0, 0);
                if (obj10 != 0) {
                    obj10->FUN_009caa40(obj9, arg1, 0);
                    S6_00c14f70* obj11 = (S6_00c14f70*)*(int*)((char*)this->f_b54->f_17c->f_2e4 + arg1 * 700);
                    if (!((obj11->f_140 + obj11->f_13c + obj11->f_138) * g_013ef74c >= obj11->f_10c)) {
                        ((C_00c0c4b0*)((int)obj10 + 24))->FUN_00c0c4b0(g_0157174c);
                    }
                    ((il2c_m1_00c14f70*)((int)obj10 + 164))->f();
                }
                obj8 = (S1_00c14f70*)x4;
            }
            S1_00c14f70* obj12 = obj8;
            if (obj8 != 0) {
                obj8->v1();
            }
            return (int)obj12;
        }
        S1_00c14f70* obj13 = (S1_00c14f70*)x4;
        if (obj13 != obj1) {
            obj13->v1();
        }
    }
    return 0;
}
