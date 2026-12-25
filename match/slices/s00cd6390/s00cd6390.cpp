// 0x00cd6390: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cd5550/s00cd5550.cpp, src/game/SPGonzago/SPTribeModeStrategy.cpp.
struct S12_00cd6390;
struct S1_00cd6390;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25();
    virtual int s26();
};

extern "C" int __cdecl FUN_00449c20(...);
extern "C" int __cdecl FUN_004a9b40(...);
extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bfc5f0 { S1_00cd6390* FUN_00bfc5f0(); };

struct S1_00cd6390 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual int v43();
};
struct S2_00cd6390 {
    virtual void v0();
    virtual void v1();
};
struct S3_00cd6390 {
    void FUN_00cd6390(unsigned int);
    char pad_0[920];
    int f_398;
};
struct S4_00cd6390 {
    S12_00cd6390* f_0;
};
struct S5_00cd6390 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
    virtual int v12();
};
struct S6_00cd6390 {
    float f_0;
    float f_4;
    float f_8;
};
struct S7_00cd6390 {
    char pad_0[20];
    float f_14;
};
struct S8_00cd6390 {
    void FUN_00434040();
};
struct S9_00cd6390 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int);
};
struct S10_00cd6390 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S11_00cd6390 {
    virtual void v0();
    virtual int v1();
};
struct S12_00cd6390 {
    virtual void v0(); virtual void v1();
    virtual int v2(int);
};
extern "C" void __fastcall FUN_00cd6390(S3_00cd6390* self, int edx_unused, int arg3)
{
    S3_00cd6390* obj1 = self;
    if ((unsigned char)arg3 != 0) {
        S4_00cd6390* obj2 = (S4_00cd6390*)&obj1->f_398;
        if (obj2->f_0 != 0) {
            self->FUN_00cd6390(0);
        }
        S1_00cd6390* obj3 = ((C_00bfc5f0*)FUN_00b3d300())->FUN_00bfc5f0();
        if (obj3 != 0) {
            int r1 = obj3->v43();
            if (r1 != 0) {
                il2c_vc2* obj4 = (il2c_vc2*)FUN_0067ddd0();
                S12_00cd6390* obj5 = obj2->f_0;
                il2c_vc2* obj6 = obj4;
                if (obj5 != 0) {
                    S2_00cd6390* r1025 = (S2_00cd6390*)obj2->f_0;
                    obj2->f_0 = 0;
                    if (r1025 != 0) {
                        r1025->v1();
                    }
                }
                if ((unsigned char)obj6->s11(439141360, 0, (int)obj2) != 0) {
                    int buf1[9];
                    int buf2[3];
                    float buf3[3];
                    int buf4[14];
                    S5_00cd6390* obj7 = (S5_00cd6390*)(r1 + 52);
                    S6_00cd6390* obj8 = (S6_00cd6390*)obj7->v11();
                    float f1 = obj8->f_0;
                    il2c_vc4* __restrict rq1 = (il2c_vc4*)obj7;
                    buf3[0] = f1;
                    buf3[1] = obj8->f_4;
                    float f2 = obj8->f_8;
                    S5_00cd6390* obj9 = obj7;
                    buf3[2] = f2;
                    S7_00cd6390* obj10 = (S7_00cd6390*)rq1->s26();
                    float f3 = obj10->f_14;
                    int r2 = FUN_00449c20(&buf2, &buf3);
                    float f4 = f3;
                    float f5 = *(float*)r2;
                    float f6 = *(float*)((char*)r2 + 4);
                    float f7 = *(float*)((char*)r2 + 8);
                    float f8 = f5 * f4 + buf3[0];
                    float f9 = f6 * f4 + buf3[1];
                    float f10 = f7 * f4 + buf3[2];
                    _ReadWriteBarrier();
                    S8_00cd6390* obj11 = (S8_00cd6390*)&buf4;
                    buf3[0] = f8;
                    buf3[1] = f9;
                    buf3[2] = f10;
                    obj11->FUN_00434040();
                    *(unsigned short*)&buf4[0] = (unsigned short)*&buf4[0] | 4;
                    *(unsigned short*)((char*)&buf4 + 2) = *(unsigned short*)((char*)&buf4 + 2) + 1;
                    *(il2c_so3*)((char*)&buf4 + 4) = *(il2c_so3*)&buf3;
                    memcpy((void*)&buf4[5], (void*)FUN_004a9b40(&buf1, obj7->v12()), (unsigned int)36);
                    S9_00cd6390* obj12 = (S9_00cd6390*)obj2->f_0;
                    *(unsigned short*)&buf4[0] = (unsigned short)*&buf4[0] | 2;
                    *(unsigned short*)((char*)&buf4 + 2) = *(unsigned short*)((char*)&buf4 + 2) + 1;
                    obj12->v6((int)&buf4);
                    int r3 = obj2->f_0->v2(0);
                }
            }
        }
        return;
    }
    S10_00cd6390* obj13 = (S10_00cd6390*)obj1->f_398;
    if (obj13 == 0) {
        return;
    }
    int r4 = obj13->v3(1);
    S11_00cd6390* obj14 = (S11_00cd6390*)obj1->f_398;
    if (obj14 == 0) {
        return;
    }
    obj1->f_398 = 0;
    obj14->v1();
}
