// 0x00ec92b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec8d20/s00ec8d20.cpp, src/game/SPEditors/_at_00ec0000.cpp.
struct S1_00ec92b0;
struct S2_00ec92b0;
struct il2c_vc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};

extern "C" unsigned char g_013f09b4[];
extern "C" int g_01440aec;
extern "C" unsigned char g_014892b4[];
extern "C" unsigned char g_014892cc[];
extern "C" unsigned char g_015abcf8[];
extern "C" int g_016c757c;
extern "C" int g_016c7584;
extern "C" int g_016c7aa4;
extern "C" void __cdecl FUN_00805310(...);
struct C_008105b0 { S1_00ec92b0* FUN_008105b0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00932e80(...);
extern "C" void __cdecl FUN_00ec7a80(...);
struct C_00ec90c0 { S2_00ec92b0* FUN_00ec90c0(); };
extern "C" int __cdecl FUN_00f473a0(...);

struct S1_00ec92b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(int, int);
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50();
    virtual void v51(int);
    virtual void v52(int);
    virtual void v53();
    virtual void v54(int);
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(int);
};
struct S2_00ec92b0 {
    int f_0;
};
extern "C" void __cdecl FUN_00ec92b0(void)
{
    int buf1[3];
    int t1063;
    int n1;
    int n2;
    S2_00ec92b0* obj1;
    FUN_00ec7a80();
    int n3 = 0;
    int r1 = FUN_00f473a0(348, g_014892cc, n3, n3, n3, n3);
    if (r1 != n3) {
        *(int*)r1 = n3;
        g_016c7584 = r1;
    } else {
        g_016c7584 = n3;
    }
    int r2 = FUN_00932e80(g_014892b4, -2128831035, 1);
    S2_00ec92b0* obj2 = (S2_00ec92b0*)g_016c7584;
    *&buf1[0] = r2;
    *&buf1[1] = 84978011;
    *&buf1[2] = 1078345984;
    int n4 = *(int*)((char*)*(int*)((char*)*(int*)((char*)*(int*)((char*)g_016c7aa4 + 0x14) + 0x18) + 0x18) + 0x10);
    int n5 = obj2->f_0;
    if (n4 != n5) {
        if (n4 != n3) {
            ((il2c_vc0*)n4)->s1();
        }
        obj2->f_0 = n4;
        if (n5 != n3) {
            ((il2c_vc1*)n5)->s2();
        }
    }
    S1_00ec92b0* obj3 = ((C_008105b0*)*(int*)g_016c7584)->FUN_008105b0(148793696, 1);
    S1_00ec92b0* obj4 = obj3;
    obj4->v65((int)g_015abcf8);
    S1_00ec92b0* obj5 = ((C_008105b0*)*(int*)g_016c7584)->FUN_008105b0(148793688, 1);
    S1_00ec92b0* obj6 = obj5;
    obj6->v31(1, n3);
    S1_00ec92b0* obj7 = ((C_008105b0*)*(int*)g_016c7584)->FUN_008105b0(-839249914, 1);
    S1_00ec92b0* obj8 = obj7;
    int n6 = -839245824;
    t1063 = 10;
    do {
        int n7;
        int n8 = (int)&n7;
        n7 = n3;
        FUN_00805310(&buf1, -839249920, n8);
        il2c_vc4* obj9 = (il2c_vc4*)n7;
        obj9->s20(n6);
        int n9 = n7;
        S1_00ec92b0* obj10 = obj8;
        obj10->v54(n9);
        il2c_vc6* obj11 = (il2c_vc6*)n7;
        obj11->s31(1, n3);
        int n10 = n7;
        if (n10 != n3) {
            ((il2c_vc7*)n10)->s1();
        }
        n6 += 4096;
        --t1063;
    } while (t1063 != 0);
    int n11 = (int)&n1;
    S1_00ec92b0* obj12 = obj8;
    obj12->v51(n11);
    int n12 = (int)&n2;
    S1_00ec92b0* obj13 = obj8;
    obj13->v52(n12);
    if (n1 != n2) {
        int n13 = 0;
        do {
            *(int*)((char*)n13 + g_016c7584 + 8) = g_01440aec + n1;
            ((il2c_vc10*)*(int*)((char*)n13 + g_016c7584 + 8))->s65((int)g_015abcf8);
            *(unsigned char*)((char*)n13 + g_016c7584 + 4) = n3;
            n1 = *(int*)n1;
            n13 += 32;
        } while (n1 != n2);
    }
    int r3 = FUN_00f473a0(136, g_013f09b4, n3, n3, n3, n3);
    if (r3 != n3) {
        obj1 = ((C_00ec90c0*)r3)->FUN_00ec90c0();
    } else {
        obj1 = 0;
    }
    g_016c757c = (int)obj1;
    obj1->f_0 = n3;
    return;
}
