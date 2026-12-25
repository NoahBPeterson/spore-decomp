// 0x00e01990: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e01750/s00e01750.cpp, src/game/SPGonzago/SPUIGlobalUI.cpp.
struct S1_00e01990;
struct S2_00e01990;
struct il2c_vc14 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};

extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0147e09c[];
extern "C" unsigned char g_0147f0bc[];
extern "C" unsigned char g_0147f0cc[];
extern "C" unsigned char g_0147f0dc[];
extern "C" unsigned char g_0147f1e4[];
extern "C" unsigned char g_01654c00[];
struct C_008105b0 { S1_00e01990* FUN_008105b0(unsigned int, unsigned int); };
struct C_00835cc0 { S2_00e01990* FUN_00835cc0(); };
extern "C" int __cdecl FUN_009512c0(...);
extern "C" int __cdecl FUN_009512d0(...);
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct S1_00e01990 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(int, int);
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(int);
};
struct S2_00e01990 {
    virtual void v0();
    virtual void v1();
    void FUN_00835ed0(unsigned int, unsigned int, unsigned int);
};
struct S3_00e01990 {
    virtual int v0();
    virtual void v1();
};
struct B1_00e01990 {
    void FUN_006b5240();
    int FUN_006b55c0();
    void FUN_006b5770(unsigned int, unsigned int, unsigned int);
    int m[5];
};
extern "C" void __fastcall FUN_00e01990(char* self, int edx_unused)
{
    int t1005;
    int t1012;
    S2_00e01990* obj1;
    S2_00e01990* obj2;
    int t1179;
    int t1180;
    S3_00e01990* obj3;
    t1005 = (int)self;
    S1_00e01990* obj4 = ((C_008105b0*)*(int*)((char*)t1005 + 0x10))->FUN_008105b0(-1, 1);
    S1_00e01990* obj5 = (S1_00e01990*)*(int*)((char*)t1005 + 0x14);
    S1_00e01990* obj6 = obj4;
    t1012 = 0;
    if (obj6 != obj5) {
        if ((int)obj6 != t1012) {
            obj6->v0();
        }
        *(int*)((char*)t1005 + 0x14) = (int)obj6;
        if ((int)obj5 != t1012) {
            obj5->v1();
        }
    }
    S1_00e01990* obj7 = ((C_008105b0*)*(int*)((char*)t1005 + 0x10))->FUN_008105b0(102085901, 1);
    S1_00e01990* obj8 = (S1_00e01990*)*(int*)((char*)t1005 + 0x18);
    S1_00e01990* obj9 = obj7;
    if (obj9 != obj8) {
        if ((int)obj9 != t1012) {
            obj9->v0();
        }
        *(int*)((char*)t1005 + 0x18) = (int)obj9;
        if ((int)obj8 != t1012) {
            obj8->v1();
        }
    }
    if (FUN_00b5b800() == (int)g_01654c00) {
        B1_00e01990 n1;
        S1_00e01990* obj10 = ((C_008105b0*)*(int*)((char*)t1005 + 0x10))->FUN_008105b0(102770169, 1);
        if ((int)obj10 != t1012) {
            obj10->v31(2, t1012);
            int r1 = FUN_009512d0(104, 4, g_0147f1e4, FUN_009512c0());
            if (r1 != t1012) {
                obj1 = ((C_00835cc0*)r1)->FUN_00835cc0();
            } else {
                obj1 = 0;
            }
            if ((int)obj1 != t1012) {
                obj1->v0();
            }
            n1.FUN_006b5770(-1072354707, 108576842, t1012);
            obj1->FUN_00835ed0(n1.FUN_006b55c0(), -1, 1);
            obj10->v65((int)obj1);
            n1.FUN_006b5240();
            if ((int)obj1 != t1012) {
                obj1->v1();
            }
        }
        S1_00e01990* obj11 = ((C_008105b0*)*(int*)((char*)t1005 + 0x10))->FUN_008105b0(72263582, 1);
        if ((int)obj11 != t1012) {
            obj11->v31(2, t1012);
            int r2 = FUN_009512d0(104, 4, g_0147f1e4, FUN_009512c0());
            if (r2 != t1012) {
                obj2 = ((C_00835cc0*)r2)->FUN_00835cc0();
            } else {
                obj2 = 0;
            }
            if ((int)obj2 != t1012) {
                obj2->v0();
            }
            n1.FUN_006b5770(-1072354707, 108576843, t1012);
            obj2->FUN_00835ed0(n1.FUN_006b55c0(), -1, 1);
            obj11->v65((int)obj2);
            n1.FUN_006b5240();
            if ((int)obj2 != t1012) {
                obj2->v1();
            }
        }
    }
    S1_00e01990* obj12 = ((C_008105b0*)*(int*)((char*)t1005 + 0x10))->FUN_008105b0(105653240, 1);
    S1_00e01990* obj13 = (S1_00e01990*)*(int*)((char*)t1005 + 0x1c);
    S1_00e01990* obj14 = obj12;
    if (obj14 != obj13) {
        if ((int)obj14 != t1012) {
            obj14->v0();
        }
        *(int*)((char*)t1005 + 0x1c) = (int)obj14;
        if ((int)obj13 != t1012) {
            obj13->v1();
        }
    }
    t1179 = FUN_00b5b800();
    if (!(t1179 != (int)g_01654c00 || (t1180 = (int)(*(int*)((char*)(t1005) + 28)), t1180 == t1012)) || (t1180 = (int)(*(int*)((char*)(t1005) + 20)), t1180 != t1012)) {
        ((il2c_vc14*)t1180)->s65(t1005);
    }
    S1_00e01990* obj15 = ((C_008105b0*)*(int*)((char*)t1005 + 0x10))->FUN_008105b0(17750098, 1);
    if ((int)obj15 != t1012) {
        if (t1179 == (int)g_01654c00) {
            obj15->v65(t1005);
        }
        int r3 = FUN_00f473a0(52, g_0147e09c, t1012, t1012, t1012, t1012);
        if (r3 != t1012) {
            float f1 = 0.0f;
            float f2 = 1.0f;
            *(volatile int*)((char*)r3 + 4) = (int)g_013ec458;
            *(int*)((char*)r3 + 8) = t1012;
            char* op1 = (char*)r3 + 0xc;
            *(volatile int*)op1 = (int)g_013eb384;
            *(int*)r3 = (int)g_0147f0dc;
            *(int*)((char*)r3 + 4) = (int)g_0147f0cc;
            *(int*)((char*)r3 + 0xc) = (int)g_0147f0bc;
            *(float*)((char*)r3 + 0x10) = f1;
            *(float*)((char*)r3 + 0x14) = f1;
            *(float*)((char*)r3 + 0x18) = f2;
            *(float*)((char*)r3 + 0x1c) = f1;
            *(float*)((char*)r3 + 0x20) = f1;
            *(float*)((char*)r3 + 0x24) = f1;
            *(unsigned char*)((char*)r3 + 0x28) = t1012;
            *(int*)((char*)r3 + 0x2c) = t1012;
            *(int*)((char*)r3 + 0x30) = t1012;
        } else {
            r3 = 0;
        }
        obj15->v65(r3);
        obj3 = (S3_00e01990*)obj15->v3(-1898807686);
    } else {
        obj3 = 0;
    }
    S3_00e01990* obj16 = (S3_00e01990*)*(int*)((char*)t1005 + 0x20);
    if (obj3 != obj16) {
        if ((int)obj3 != t1012) {
            int r4 = obj3->v0();
        }
        *(int*)((char*)t1005 + 0x20) = (int)obj3;
        if ((int)obj16 != t1012) {
            obj16->v1();
            return;
        }
    }
}
