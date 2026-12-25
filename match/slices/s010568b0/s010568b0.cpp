// 0x010568b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01056160/s01056160.cpp, src/game/SPGonzago/SPToolStrategies.cpp.
struct S1_010568b0;
struct S2_010568b0;
struct S3_010568b0;
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" int g_016e1ce8;
extern "C" int g_016e1cec;
extern "C" int g_016e1cf0;
extern "C" unsigned char g_016e1d18[];
extern "C" unsigned char g_016e1d90[];
extern "C" int g_016e1e2c;
extern "C" int g_016e1e30;
extern "C" int g_016e1e34;
extern "C" int g_016e1f94;
extern "C" int g_016e1f98;
extern "C" int g_016e1f9c;
extern "C" unsigned char g_016e2090[];
extern "C" int __cdecl FUN_004eb930(...);
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d390(...);
extern "C" int __cdecl FUN_00b3d510(...);
struct C_00b71fb0 { void FUN_00b71fb0(unsigned int, unsigned int); };
struct C_00bc3110 { void FUN_00bc3110(); };
struct C_00bc3130 { void FUN_00bc3130(); };
struct C_00bfc470 { void FUN_00bfc470(unsigned int); };
struct C_00c389c0 { void FUN_00c389c0(unsigned int, unsigned int); };
struct C_00c73cf0 { void FUN_00c73cf0(unsigned int); };
extern "C" int __cdecl FUN_00c9f040(...);
struct C_00f67d90 { S1_010568b0* FUN_00f67d90(); };
extern "C" int __cdecl FUN_01021260(...);
struct C_01050640 { S2_010568b0* FUN_01050640(S3_010568b0*); };

struct S1_010568b0 {
    void FUN_00c75630();
};
struct S2_010568b0 {
    virtual void v0();
    virtual void v1();
};
struct S6_010568b0 {
    int f_0;
};
struct S3_010568b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual int v6();
    char pad_4[272];
    S6_010568b0 f_114;
    char pad_118[40];
    S2_010568b0* f_140;
};
struct S4_010568b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual int v46(int);
};
struct S5_010568b0 {
    void FUN_00c389c0(unsigned int, unsigned int);
};
struct S8_010568b0 {
    int f_0;
    int f_4;
    int f_8;
};
struct S9_010568b0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(int);
};
struct B1_010568b0 {
    void FUN_00421c80(unsigned int);
    void FUN_00421cf0();
    int m[16];
};
extern "C" bool __stdcall FUN_010568b0(S3_010568b0* arg1, int arg2, int arg3)
{
    B1_010568b0 n1;
    S6_010568b0* obj1 = &arg1->f_114;
    S4_010568b0* obj2 = (S4_010568b0*)obj1->f_0;
    if (obj2 != 0) {
        S5_010568b0* obj3 = (S5_010568b0*)obj2->v46(-1338788861);
        if (obj3 != 0) {
            obj3->FUN_00c389c0(1, 0);
            ((C_00bc3110*)((int)obj3 + 1776))->FUN_00bc3110();
        }
    }
    if (arg1 != 0) {
        C_00c73cf0* obj4 = (C_00c73cf0*)FUN_01021260();
        S9_010568b0* obj5 = (S9_010568b0*)arg1->f_140;
        if (obj5 != 0) {
            obj5->v3(0);
            S2_010568b0* obj6 = arg1->f_140;
            if (obj6 != 0) {
                arg1->f_140 = 0;
                obj6->v1();
            }
        }
        if (arg1->f_140 == 0) {
            S2_010568b0* obj7 = ((C_01050640*)FUN_00b3d390())->FUN_01050640(arg1);
            S2_010568b0* obj8 = arg1->f_140;
            S2_010568b0* obj9 = obj7;
            if (obj9 != obj8) {
                if (obj9 != 0) {
                    obj9->v0();
                }
                arg1->f_140 = obj9;
                if (obj8 != 0) {
                    obj8->v1();
                }
            }
        }
        S8_010568b0* obj10 = (S8_010568b0*)arg1->v6();
        if (obj10->f_0 == g_016e1f94) {
            if (obj10->f_4 == g_016e1f98) {
                if (obj10->f_8 == g_016e1f9c) {
                    ((C_00f67d90*)FUN_00b3d300())->FUN_00f67d90()->FUN_00c75630();
                    return true;
                }
            }
        }
        S8_010568b0* obj11 = (S8_010568b0*)arg1->v6();
        if (obj11->f_0 == g_016e1ce8) {
            if (obj11->f_4 == g_016e1cec) {
                if (obj11->f_8 == g_016e1cf0) {
                    if (obj4 == 0) {
                        return true;
                    }
                    obj4->FUN_00c73cf0(1);
                    return true;
                }
            }
        }
        S8_010568b0* obj12 = (S8_010568b0*)arg1->v6();
        if (obj12->f_0 == g_016e1e2c) {
            if (obj12->f_4 == g_016e1e30) {
                if (obj12->f_8 == g_016e1e34) {
                    int r1 = FUN_00c9f040(obj1);
                    if (r1 == 0) {
                        return true;
                    }
                    ((C_00c389c0*)r1)->FUN_00c389c0(1, 1);
                    ((C_00bc3130*)(r1 + 1776))->FUN_00bc3130();
                    return true;
                }
            }
        }
        if ((unsigned char)FUN_004eb930(arg1->v6(), g_016e1d18) != 0) {
            int r2 = FUN_00c9f040(obj1);
            if (r2 != 0) {
                ((C_00bfc470*)(r2 + 1288))->FUN_00bfc470(1);
                ((C_00bc3130*)(r2 + 1744))->FUN_00bc3130();
                return true;
            }
        } else {
            if ((unsigned char)FUN_004eb930(arg1->v6(), g_016e1d90) != 0) {
                n1.FUN_00421c80(63298503);
                ((il2c_vc10*)FUN_0067dcc0())->s5(*&n1.m[12], (int)&n1.m, 0);
                n1.FUN_00421cf0();
                return true;
            }
            if ((unsigned char)FUN_004eb930(arg1->v6(), g_016e2090) != 0) {
                ((C_00b71fb0*)FUN_00b3d510())->FUN_00b71fb0(obj1->f_0, 0);
            }
        }
    }
    return true;
}
