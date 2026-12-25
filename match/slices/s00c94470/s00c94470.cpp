// 0x00c94470: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c93a40/s00c93a40.cpp, src/game/SPGonzago/SPTribe.cpp.
#include <math.h>
struct S1_00c94470;
struct S2_00c94470;
struct S3_00c94470;
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};

extern "C" unsigned char g_01473c74[];
extern "C" unsigned char g_01473c84[];
extern "C" unsigned char g_01473cb0[];
extern "C" unsigned char g_01473cc5[];
extern "C" unsigned char g_01473cc8[];
extern "C" unsigned char g_01654c02[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
extern "C" void __cdecl FUN_00472fe0(...);
void __cdecl FUN_005f9450(S1_00c94470*, unsigned int, double);
void __cdecl FUN_005f9450(S1_00c94470*, unsigned int, unsigned int, double);
struct C_00b25fb0 { S2_00c94470* FUN_00b25fb0(); };
extern "C" int __cdecl FUN_00b3d2c0(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00bfc5f0 { S2_00c94470* FUN_00bfc5f0(); };
struct C_00d00a10 { double FUN_00d00a10(unsigned int, unsigned int, unsigned int); };
struct C_00d01bb0 { S3_00c94470* FUN_00d01bb0(unsigned int, unsigned int, unsigned int); };
struct C_00d01db0 { S3_00c94470* FUN_00d01db0(unsigned int, unsigned int, S2_00c94470*); };
extern "C" int __cdecl FUN_00d026d0(...);
struct C_00d03d70 { float FUN_00d03d70(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_01021300(...);

static __forceinline void il2c_w5_00472fe0v(unsigned int b0, unsigned int b1, unsigned int b2, unsigned int b3, unsigned int b4) { FUN_00472fe0(b0, b1, b2, b3, b4); }
struct S1_00c94470 {
    void FUN_00455d60(unsigned int, unsigned int);
};
struct S2_00c94470 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
};
struct S3_00c94470 {
    void FUN_00454cb0(unsigned int, unsigned int);
    int f_0;
    int f_4;
};
struct S5_00c94470 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual int v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual int v41();
    char pad_4[820];
    int f_338;
    unsigned char f_33c;
};
struct S6_00c94470 {
    int f_0;
    int f_4;
};
struct S8_00c94470 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual int v22();
};
struct B1_00c94470 {
    void FUN_006b5060();
    void FUN_006b5240();
    void FUN_006b54b0(unsigned int, unsigned int, unsigned int);
    int FUN_006b55c0();
    int m[5];
};
extern "C" int __fastcall FUN_00c94470(char* self, int edx_unused, S1_00c94470* arg3)
{
    int buf1[4];
    int n1;
    int buf2[4];
    S3_00c94470* obj1;
    S3_00c94470* obj2;
    int n2;
    int n3;
    int buf3[4];
    S3_00c94470* obj3;
    S3_00c94470* obj4;
    B1_00c94470 n4;
    int n5;
    int n6;
    char* __restrict rp_self = (char*)(self);
    __declspec(align(64)) int il2c_al = 0;
    int n7 = (int)g_01667bac;
    S8_00c94470* obj5 = (S8_00c94470*)self;
    *&buf1[0] = n7;
    *&buf1[1] = n7;
    *&buf1[2] = (int)g_01667bad;
    C_00d01db0* obj6 = (C_00d01db0*)FUN_00b3d2c0();
    int r1 = FUN_00b5b800();
    int n8 = r1;
    switch ((unsigned int)r1) {
      case 23415813:
        n1 = *(int*)((char*)FUN_01021300() + 0x84);
        obj1 = ((C_00d01bb0*)obj6)->FUN_00d01bb0((int)&buf2, ((il2c_vc0*)((int)obj5 + -288))->s19(), n1);
        obj2 = (S3_00c94470*)&buf1;
        if (obj1 != obj2) {
            obj2->FUN_00454cb0(obj1->f_0, obj1->f_4);
        }
        n2 = *&buf2[0];
        if (*&buf2[2] - n2 > 1) {
            if (n2 != 0) {
                FUN_00f47380(n2);
            }
        }
        break;
      case 23415812:
        obj3 = obj6->FUN_00d01db0((int)&buf3, (int)obj5 + -288, ((C_00b25fb0*)FUN_00b3d300())->FUN_00b25fb0());
        obj4 = (S3_00c94470*)&buf1;
        if (obj3 != obj4) {
            obj4->FUN_00454cb0(obj3->f_0, obj3->f_4);
        }
        n3 = *&buf3[0];
        if (*&buf3[2] - n3 > 1) {
            if (n3 != 0) {
                FUN_00f47380(n3);
            }
        }
        break;
      case 23415810:
        S3_00c94470* obj7 = obj6->FUN_00d01db0((int)&n4.m, (int)obj5 + -288, ((C_00bfc5f0*)FUN_00b3d300())->FUN_00bfc5f0());
        S3_00c94470* obj8 = (S3_00c94470*)&buf1;
        if (obj7 != obj8) {
            obj8->FUN_00454cb0(obj7->f_0, obj7->f_4);
        }
        int n9 = *&n4.m[0];
        if (*&n4.m[2] - n9 > 1) {
            if (n9 != 0) {
                FUN_00f47380(n9);
            }
        }
    }
    S5_00c94470* obj9 = (S5_00c94470*)((int)obj5 + -288);
    if (*(unsigned char*)(rp_self + 532) != 0 && obj9->f_33c == 0) {
        n5 = obj9->f_338;
    } else {
        S6_00c94470* obj10 = (S6_00c94470*)obj9->v36();
        n5 = (obj10->f_4 - obj10->f_0) >> 2;
    }
    il2c_w5_00472fe0v((unsigned int)(int)arg3, (unsigned int)(int)g_01473cc8, (unsigned int)*&buf1[0], (unsigned int)n5, (unsigned int)obj9->v41());
    if (n8 == (int)g_01654c02) {
        if ((unsigned char)obj5->v22() == 0) {
            arg3->FUN_00455d60((int)g_01473cb0, (int)g_01473cc5);
            n4.FUN_006b5060();
            S2_00c94470* obj11 = ((C_00bfc5f0*)FUN_00b3d300())->FUN_00bfc5f0();
            FUN_005f9450(arg3, (int)g_01473c84, ((C_00d00a10*)FUN_00b3d2c0())->FUN_00d00a10(obj9->v19(), obj11->v19(), 0));
            int r2 = FUN_00d026d0();
            int n10 = *(int*)r2;
            int n11 = r2;
            if (n10 != *(int*)((char*)r2 + 4)) {
                do {
                    int n12 = *(int*)n10;
                    float f1 = ((C_00d03d70*)FUN_00b3d2c0())->FUN_00d03d70(obj9->v19(), obj11->v19(), n12);
                    float f2 = f1;
                    if ((float)fabs((double)f1) >= 0.1f) {
                        n4.FUN_006b54b0(-1588663882, n12, 0);
                        FUN_005f9450(arg3, (int)g_01473c74, n4.FUN_006b55c0(), f2);
                    }
                    r2 = n11;
                    n10 += 4;
                } while (n10 != *(int*)((char*)r2 + 4));
            }
            S6_00c94470* obj12 = (S6_00c94470*)*(int*)r2;
            if ((int)obj12 != *(int*)((char*)r2 + 4)) {
                do {
                    int n13 = obj12->f_0;
                    float f3 = ((C_00d03d70*)FUN_00b3d2c0())->FUN_00d03d70(obj11->v19(), obj9->v19(), n13);
                    float f4 = f3;
                    if ((float)fabs((double)f3) >= 0.1f) {
                        n4.FUN_006b54b0(-1588663882, n13, 0);
                        FUN_005f9450(arg3, (int)g_01473c74, n4.FUN_006b55c0(), f4);
                    }
                    n6 = n11;
                    obj12 = (S6_00c94470*)&obj12->f_4;
                } while ((int)obj12 != *(int*)((char*)n6 + 4));
            }
            n4.FUN_006b5240();
        }
    }
    int n14 = *&buf1[0];
    int n15 = *&buf1[2] - n14;
    if (n15 > 1) {
        if (n14 != 0) {
            n15 = FUN_00f47380(n14);
        }
    }
    return n15;
}
