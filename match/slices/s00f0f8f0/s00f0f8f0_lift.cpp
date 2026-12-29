// 0x00f0f8f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f0f8f0/s00f0f8f0_g7.cpp, src/game/SPEditors/_at_00f00000.cpp.
struct S6_00f0f8f0;
struct S2_00f0f8f0;
struct il2c_vc6 {
    virtual ~il2c_vc6();
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc12 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc14 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc17 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_bi_ii { int m0; int m1; __forceinline il2c_bi_ii(int p0, int p1) { m0 = p0; m1 = p1; } il2c_bi_ii(const il2c_bi_ii&); };

extern "C" int g_016c7aa4;
extern "C" unsigned char g_016c8050[];
extern "C" int g_016c8054;
extern "C" int g_016c8058;
extern "C" int g_016c805c;
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00d2bc60 { void FUN_00d2bc60(); };
struct C_00d2bef0 { void FUN_00d2bef0(unsigned int, unsigned int); };
struct C_00e012b0 { S2_00f0f8f0* FUN_00e012b0(unsigned int); };

struct S1_00f0f8f0 {
    S2_00f0f8f0* f_0;
    int f_4;
};
struct S2_00f0f8f0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25();
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(int);
    S2_00f0f8f0* FUN_00e012b0(unsigned int);
    void FUN_00e33a00();
    void FUN_00f17ea0();
    void FUN_00f18d60();
    S2_00f0f8f0* f_4;
    char pad_8[120];
    float f_80;
    char pad_84[2768];
    S2_00f0f8f0* f_b54;
    int f_b58;
};
struct S3_00f0f8f0 {
    void FUN_00f0f8f0();
    void FUN_00f0f290();
};
struct S4_00f0f8f0 {
    char pad_0[208];
    int f_d0;
    char pad_d4[4];
    S6_00f0f8f0* f_d8;
};
struct S5_00f0f8f0 {
    S1_00f0f8f0* FUN_00d2c9f0(unsigned int, il2c_bi_ii);
    char pad_0[4];
    int f_4;
    int f_8;
};
struct S6_00f0f8f0 {
    void FUN_00f04ad0();
};
void S3_00f0f8f0::FUN_00f0f8f0()
{
    int t1005;
    int t1065;
    int t1071;
    int n1;
    int* obj1;
    t1005 = (int)this;
    this->FUN_00f0f290();
    S2_00f0f8f0* obj2 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x5c);
    S2_00f0f8f0* obj3 = 0;
    if (obj2 != obj3) {
        S2_00f0f8f0* obj4 = obj2->FUN_00e012b0(118505778);
        if (obj4 != obj3) {
            S2_00f0f8f0* obj5 = obj4;
            int ab1 = (int)(t1005 + (int)56); int& ar1 = ab1;
            obj5->v66((int)ar1);
        }
        S2_00f0f8f0* obj6 = ((C_00e012b0*)*(int*)((char*)t1005 + 0x5c))->FUN_00e012b0(118505776);
        if (obj6 != obj3) {
            S2_00f0f8f0* obj7 = obj6;
            int ab2 = (int)(t1005 + (int)56); int& ar2 = ab2;
            obj7->v66((int)ar2);
        }
    }
    S2_00f0f8f0* obj8 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x12c);
    if (obj8 != obj3) {
        obj8->FUN_00f17ea0();
        S2_00f0f8f0* obj9 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x12c);
        if (obj9 != obj3) {
            *(int*)((char*)t1005 + 0x12c) = (int)obj3;
            obj9->v1();
        }
    }
    S2_00f0f8f0* obj10 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x60);
    if (obj10 != obj3) {
        obj10->v34();
        *(int*)((char*)t1005 + 0x60) = (int)obj3;
    }
    S2_00f0f8f0* obj11 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x2dc);
    if (obj11 != obj3) {
        *(int*)((char*)t1005 + 0x2dc) = (int)obj3;
        obj11->v25();
    }
    S4_00f0f8f0* obj12 = (S4_00f0f8f0*)g_016c7aa4;
    if (obj12->f_d0 == (int)obj3) {
        obj12->f_d8->FUN_00f04ad0();
    }
    S2_00f0f8f0* obj13 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x5c);
    if (obj13 != obj3) {
        obj13->v3();
        t1065 = *(int*)((char*)t1005 + 0x5c);
        if (t1065 != (int)obj3) {
            delete (il2c_vc6*)(t1065);
        }
        *(int*)((char*)t1005 + 0x5c) = (int)obj3;
    }
    t1071 = (int)(t1005 + (int)60); int& ax1 = t1071;
    ((il2c_vc7*)FUN_0067dcc0())->s11((int)ax1, 335877376, -9999);
    ((C_00d2bef0*)g_016c8050)->FUN_00d2bef0(g_016c8054, g_016c8058);
    g_016c805c = (int)obj3;
    S2_00f0f8f0* obj14 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x64);
    if (obj14 != obj3) {
        obj14->FUN_00e33a00();
        S2_00f0f8f0* obj15 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x64);
        if (obj15 != obj3) {
            *(int*)((char*)t1005 + 0x64) = (int)obj3;
            obj15->v1();
        }
    }
    S2_00f0f8f0* obj16 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x68);
    if (obj16 != obj3) {
        obj16->FUN_00f18d60();
        S2_00f0f8f0* obj17 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x68);
        if (obj17 != obj3) {
            *(int*)((char*)t1005 + 0x68) = (int)obj3;
            obj17->v1();
        }
    }
    ((C_00d2bc60*)(t1005 + 176))->FUN_00d2bc60();
    S2_00f0f8f0* obj18 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x140);
    if (obj18 != obj3) {
        ((il2c_vc10*)obj18)->s3(1);
        S2_00f0f8f0* obj19 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x140);
        if (obj19 != obj3) {
            *(int*)((char*)t1005 + 0x140) = (int)obj3;
            obj19->v1();
        }
    }
    S2_00f0f8f0* obj20 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x144);
    if (obj20 != obj3) {
        ((il2c_vc12*)obj20)->s3(1);
        S2_00f0f8f0* obj21 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x144);
        if (obj21 != obj3) {
            *(int*)((char*)t1005 + 0x144) = (int)obj3;
            obj21->v1();
        }
    }
    S2_00f0f8f0* obj22 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x48);
    if (obj22 != obj3) {
        ((il2c_vc14*)obj22)->s3(1);
        S2_00f0f8f0* obj23 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x48);
        if (obj23 != obj3) {
            *(int*)((char*)t1005 + 0x48) = (int)obj3;
            obj23->v1();
        }
    }
    S2_00f0f8f0* obj24 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x4c);
    if (obj24 != obj3) {
        *(int*)((char*)t1005 + 0x4c) = (int)obj3;
        obj24->v25();
    }
    S2_00f0f8f0* obj25 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x50);
    if (obj25 != obj3) {
        ((il2c_vc17*)obj25)->s3(1);
    }
    S2_00f0f8f0* obj26 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x50);
    if (obj26 != obj3) {
        *(int*)((char*)t1005 + 0x50) = (int)obj3;
        obj26->v1();
    }
    int n2 = *(int*)((char*)t1005 + 0x150);
    *(int*)((char*)t1005 + 0x54) = (int)obj3;
    *(unsigned char*)((char*)t1005 + 0x58) = 1;
    S2_00f0f8f0* obj27 = (S2_00f0f8f0*)*(int*)n2;
    if (obj27 == obj3) {
        n2 += 4;
        if (*(int*)n2 == (int)obj3) {
            do {
                n2 += 4;
            } while (*(int*)n2 == (int)obj3);
        }
        obj27 = (S2_00f0f8f0*)*(volatile int*)n2;
    }
    int n3 = *(int*)((char*)t1005 + 0x154);
    int * t1168 = (int*)(int)*(volatile int*)((char*)t1005 + 0x150);
    S5_00f0f8f0* obj28 = (S5_00f0f8f0*)(t1005 + 332);
    if ((int)obj27 != t1168[n3]) {
        do {
            int buf1[2];
            S2_00f0f8f0* obj29 = obj27->f_4;
            if (obj29 != obj3) {
                S2_00f0f8f0* obj30 = obj29->f_b54;
                if (obj30 != obj3) {
                    obj30->f_80 = 1.0f;
                    obj29->f_b58 &= -2049;
                }
            }
            S1_00f0f8f0* obj31 = obj28->FUN_00d2c9f0((int)&buf1, il2c_bi_ii((int)obj27, n2));
            obj27 = obj31->f_0;
            n1 = obj28->f_8;
            obj1 = (int*)obj28->f_4;
            n2 = obj31->f_4;
        } while ((int)obj27 != obj1[n1]);
    }
    S2_00f0f8f0* obj32 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x148);
    if (obj32 != obj3) {
        obj32->v7();
        S2_00f0f8f0* obj33 = (S2_00f0f8f0*)*(int*)((char*)t1005 + 0x148);
        if (obj33 != obj3) {
            *(int*)((char*)t1005 + 0x148) = (int)obj3;
            obj33->v1();
            return;
        }
    }
}
