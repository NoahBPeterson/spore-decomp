// 0x00ec0f70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec0a40/s00ec0a40.cpp, src/game/SPEditors/_at_00ec0000.cpp.
#include <string.h>
struct S1_00ec0f70;
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52();
    virtual int s53();
};

struct C_00c7d070 { S1_00ec0f70* FUN_00c7d070(); };
extern "C" int __cdecl FUN_00c7d090(...);
extern "C" int __cdecl FUN_00ec0110(...);
extern "C" int __cdecl FUN_00ec0250(...);
extern "C" int __cdecl FUN_00ec0d00(...);
extern "C" int __cdecl FUN_00ec0f50(...);

struct S1_00ec0f70 {
    int f_0;
    int f_4;
};
struct S2_00ec0f70 {
    void FUN_00d997e0();
    int f_0;
    int f_4;
    int f_8;
    char pad_c[12];
    int f_18;
};
struct S3_00ec0f70 {
    unsigned char f_0;
};
struct S4_00ec0f70 {
    char pad_0[18];
    unsigned short f_12;
};
struct S5_00ec0f70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual int v46(int);
};
struct S6_00ec0f70 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int v8();
    virtual void v9(); virtual void v10();
    virtual int v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
};
struct S7_00ec0f70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4();
    int FUN_008e7f80();
};
struct S8_00ec0f70 {
    int f_0;
    char pad_4[12];
    int f_10;
    int f_14;
};
extern "C" float __cdecl FUN_00ec0f70(int a4, int arg2, int arg3, int arg4, S2_00ec0f70* arg5, S3_00ec0f70* arg6, S4_00ec0f70* arg7)
{
    int buf1[2];
    S7_00ec0f70* obj1;
    int t1109;
    int t1114;
    int t1115;
    S8_00ec0f70* obj2 = (S8_00ec0f70*)(arg7->f_12 * 32 + *(int*)((char*)a4 + 0x674));
    if ((unsigned char)FUN_00ec0d00(a4, obj2) == 0) {
        return 0.0f;
    }
    *&buf1[0] = obj2->f_10;
    *&buf1[1] = obj2->f_14;
    if (obj2->f_0 == 2) {
        int r1 = FUN_00ec0110(a4);
        if (r1 != 0) {
            if ((unsigned char)FUN_00c7d090(((il2c_vc0*)r1)->s3(), (int)obj2 + 4) == 0) {
                return 0.0f;
            }
            int n1 = (int)&buf1;
            if ((unsigned char)FUN_00c7d090(((il2c_vc1*)r1)->s3(), n1) != 0) {
                if (arg5 != 0) {
                    arg5->FUN_00d997e0();
                }
                arg6->f_0 = 1;
                arg5->f_4 = r1;
                arg5->f_18 = 0;
                arg5->f_8 = 0;
                arg5->f_0 = 0;
                int n2 = a4 + 1672;
                memcpy((void*)n2, (void*)obj2, (unsigned int)32);
                return (float)1;
            }
        }
    }
    S1_00ec0f70* obj3 = ((C_00c7d070*)(a4 + 1648))->FUN_00c7d070();
    int n3 = obj3->f_0;
    int n4 = obj3->f_4;
    int il2c_f1b = 0;
    while (n3 != n4) {
        S5_00ec0f70* obj4 = (S5_00ec0f70*)*(int*)n3;
        if (obj4 != 0) {
            S6_00ec0f70* obj5 = (S6_00ec0f70*)obj4->v46(25109563);
            if (obj5 != 0) {
                if ((unsigned char)obj5->v11() == 0) {
                    if ((unsigned char)FUN_00c7d090(obj5, &buf1) != 0) {
                        obj1 = (S7_00ec0f70*)obj5->v3(20944084);
                        if (obj1 != 0) {
                            if (obj1->FUN_008e7f80() != 2) {
                                if (obj1->v4() != ((il2c_vc6*)(a4 + 1448))->s4()) {
                                    t1109 = obj5->v19();
                                    if (t1109 != (int)1 || (t1114 = (int)((int)(a4)), t1115 = (int)((il2c_vc8*)(t1114))->s53(), (unsigned char)(t1115) == (unsigned char)0)) {
                                        if ((unsigned char)FUN_00ec0f50(a4, obj5, obj2) != 0) {
                                            int r2 = obj5->v8();
                                            int r3 = FUN_00ec0250(obj1);
                                            if (r3 != 0 && *(int*)((char*)r3 + 0x38) == 15 || r2 != 25986217 && (r2 != 60969246 && r2 != 25987300)) {
                                                il2c_f1b = 1;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        n3 += 4;
    }
    if (il2c_f1b != 0) {
        if (arg5 != 0) {
            arg5->FUN_00d997e0();
        }
        arg6->f_0 = 1;
        arg5->f_4 = (int)obj1;
        memcpy((void*)(a4 + 1672), (void*)obj2, (unsigned int)32);
        return (float)1;
    }
    return 0.0f;
}
