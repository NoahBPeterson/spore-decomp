// 0x00efdee0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00efdee0/s00efdee0.cpp, src/game/SPEditors/_at_00ef0000.cpp.
struct S9_00efdee0;
struct S8_00efdee0;
struct S1_00efdee0;
struct S2_00efdee0;
struct il2c_fr0 {
    int v_l44[3];
    int v_l32[4];
    int v_l16[4];
};
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual int s16(int);
};

extern "C" float g_013ec4b4;
extern "C" float g_015ad2ac;
extern "C" unsigned char g_015ad2b0[];
extern "C" int g_015ad348;
extern "C" int g_016c7aa4;
extern "C" float g_016c7b98;
extern "C" unsigned char g_016c7b9c[];
extern "C" unsigned char g_016c7ba0[];
extern "C" int __cdecl FUN_0067dd10(...);
extern "C" int __cdecl FUN_00b3d230(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b5cde0 { void FUN_00b5cde0(unsigned int); };
struct C_00b7f190 { S1_00efdee0* FUN_00b7f190(unsigned int, unsigned int); };
struct C_00b81630 { S2_00efdee0* FUN_00b81630(unsigned int, unsigned int); };
#include <math.h>
struct refcbe0_il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct refcbe0_il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct refcbe0_il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char refcbe0_g_015ad344[];
extern "C" int __cdecl FUNrefcbe0_0067dd10(...);
struct refcbe0_C_00b13bb0 { int FUNrefcbe0_00b13bb0(unsigned int, unsigned int); };
extern "C" void __cdecl FUNrefcbe0_00eec2b0(...);

static __declspec(noinline) void FUN_00efcbe0(int t1023, int a4)
{
    int t1001;
    int t1005;
    int t1007;
    int t1011;
    int t1013;
    int t1018;
    int t1022;
    float t1024;
    int v_l24[3];
    float t1025;
    float t1026;
    int t1027;
    int v_l28;
    int t1028;
    int t1029;
    int v_l12[3];
    float t18;
    float t24;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    t1001 = (int)FUNrefcbe0_0067dd10();
    t1005 = (int)(t1001);
    t1007 = (int)((refcbe0_il2c_vc0*)(t1005))->s20();
    t1011 = (int)(t1007);
    t1013 = (int)((refcbe0_il2c_vc1*)(t1011))->s14();
    if (t1013 != (int)0) {
        t1018 = (int)(t1013);
        t1013 = (int)((refcbe0_il2c_vc2*)(t1018))->s3((int)((int)18441965));
        t1022 = (int)(t1013);
        if (t1022 != (int)0) {
            t1024 = (float)(*(float*)((char*)(t1023)));
            (*(float*)&v_l24[0]) = (float)(t1024);
            t1025 = (float)(*(float*)((char*)(t1023) + 4));
            (*(float*)&v_l24[1]) = (float)(t1025);
            t1026 = (float)(*(float*)((char*)(t1023) + 8));
            (*(float*)&v_l24[2]) = (float)(t1026);
            if ((unsigned char)(*(unsigned char*)refcbe0_g_015ad344) != (unsigned char)0) {
                t1027 = (int)((int)&v_l28);
                t1028 = (int)((int)&v_l24);
                t1029 = (int)((int)&v_l12);
                FUNrefcbe0_00eec2b0((unsigned int)(t1029), (unsigned int)(t1028), (unsigned int)((int)0), (unsigned int)(t1027), (unsigned int)((int)1));
                t18 = (float)sqrt((double)(((((float)*(float*)((char*)(t1023) + 8) * (float)*(float*)((char*)(t1023) + 8)) + ((float)*(float*)((char*)(t1023) + 4) * (float)*(float*)((char*)(t1023) + 4))) + ((float)*(float*)((char*)(t1023)) * (float)*(float*)((char*)(t1023))))));
                t24 = (float)sqrt((double)(((((*(float*)&v_l12[1]) * (*(float*)&v_l12[1])) + ((*(float*)&v_l12[2]) * (*(float*)&v_l12[2]))) + ((*(float*)&v_l12) * (*(float*)&v_l12)))));
                if (t24 > t18) {
                    t1033 = (int)((*(int*)&v_l12[0]));
                    t1034 = (int)((*(int*)&v_l12[1]));
                    t1035 = (int)((*(int*)&v_l12[2]));
                    *(int*)&v_l24[0] = (int)(t1033);
                    *(int*)&v_l24[1] = (int)(t1034);
                    *(int*)&v_l24[2] = (int)(t1035);
                }
            }
            t1036 = (int)((int)(a4));
            t1037 = (int)((int)&v_l24);
            t1038 = (int)(t1022);
            t1013 = (int)((refcbe0_C_00b13bb0*)(t1038))->FUNrefcbe0_00b13bb0((unsigned int)(t1037), (unsigned int)(t1036));
        }
    }
    return;
}
struct C_00ff3f00 { int FUN_00ff3f00(); };

struct S1_00efdee0 {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
};
struct S2_00efdee0 {
    int f_0;
    int f_4;
    int f_8;
};
struct S3_00efdee0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S4_00efdee0 {
    int FUN_00b104c0(float);
    void FUN_00b10760(float, float, float);
    void FUN_00b11870(unsigned int);
    void FUN_00b12dd0(unsigned int, unsigned int, unsigned int);
    void FUN_00b13bb0(unsigned int, unsigned int);
    char pad_0[776];
    int f_308;
};
struct S5_00efdee0 {
    char pad_0[116];
    S8_00efdee0* f_74;
};
struct S6_00efdee0 {
    float f_0;
    float f_4;
    float f_8;
};
struct S7_00efdee0 {
    float f_0;
    float f_4;
    float f_8;
    float f_c;
};
struct S8_00efdee0 {
    char pad_0[16];
    S9_00efdee0* f_10;
};
struct S9_00efdee0 {
    char pad_0[11312];
    S6_00efdee0 f_2c30;
    S7_00efdee0 f_2c3c;
    float f_2c4c;
};
extern "C" void __cdecl FUN_00efdee0(void)
{
    S4_00efdee0* obj1;
    float t1045;
    float t1047;
    float t1048;
    float t1059;
    float t1061;
    float t1063;
    il2c_fr0 fr0;
    ((C_00b5cde0*)FUN_00b3d230())->FUN_00b5cde0(15448065);
    S3_00efdee0* obj2 = (S3_00efdee0*)((il2c_vc1*)((il2c_vc0*)FUN_0067dd10())->s20())->s16(15448065);
    if (obj2 != 0) {
        obj1 = (S4_00efdee0*)obj2->v3(18441965);
    } else {
        obj1 = 0;
    }
    if (obj1 != 0) {
        int n1 = g_015ad348;
        if (obj1->f_308 != n1) {
            obj1->FUN_00b11870(n1);
            obj1->FUN_00b10760(0.0f, g_015ad2ac * g_013ec4b4, 1400.0f);
        }
    }
    S5_00efdee0* obj3 = (S5_00efdee0*)g_016c7aa4;
    S6_00efdee0* obj4 = &obj3->f_74->f_10->f_2c30;
    t1045 = obj4->f_0;
    *(float*)&fr0.v_l44[0] = t1045;
    t1047 = obj4->f_4;
    *(float*)&fr0.v_l44[1] = t1047;
    t1048 = obj4->f_8;
    *(float*)&fr0.v_l44[2] = t1048;
    S7_00efdee0* obj5 = &obj3->f_74->f_10->f_2c3c;
    *(float*)&fr0.v_l16[0] = obj5->f_0;
    *(float*)&fr0.v_l16[1] = obj5->f_4;
    *(float*)&fr0.v_l16[2] = obj5->f_8;
    *(float*)&fr0.v_l16[3] = obj5->f_c;
    float f1 = obj3->f_74->f_10->f_2c4c;
    t1059 = g_016c7b98;
    if (!((t1059 != t1045 || (t1061 = (float)((float)(*(float*)g_016c7b9c)), t1061 != t1047)) || (t1063 = (float)((float)(*(float*)g_016c7ba0)), t1063 != t1048))) {
        S2_00efdee0* obj6 = ((C_00b81630*)FUN_00b3d350())->FUN_00b81630((int)&fr0.v_l32, (int)g_015ad2b0);
        *(int*)&fr0.v_l44[0] = obj6->f_0;
        *(int*)&fr0.v_l44[1] = obj6->f_4;
        int n2 = obj6->f_8;
        int n3 = (int)&fr0.v_l44;
        int n4 = (int)&fr0.v_l32;
        *(int*)&fr0.v_l44[2] = n2;
        S1_00efdee0* obj7 = ((C_00b7f190*)FUN_00b3d350())->FUN_00b7f190(n4, n3);
        *(int*)&fr0.v_l16[0] = obj7->f_0;
        *(int*)&fr0.v_l16[1] = obj7->f_4;
        *(int*)&fr0.v_l16[2] = obj7->f_8;
        int n5 = obj7->f_c;
        int n6 = (int)&fr0.v_l16;
        int n7 = (int)&fr0.v_l44;
        S4_00efdee0* obj8 = obj1;
        *(int*)&fr0.v_l16[3] = n5;
        obj8->FUN_00b12dd0(n7, n6, 1);
        int r1 = ((C_00ff3f00*)*(int*)((char*)g_016c7aa4 + 0x74))->FUN_00ff3f00();
        if (r1 == 0) {
            return;
        }
        FUN_00efcbe0((unsigned int)(r1 + 4), (unsigned int)1);
        return;
    }
    obj1->FUN_00b12dd0((int)&fr0.v_l44, (int)&fr0.v_l16, 1);
    obj1->FUN_00b13bb0((int)&fr0.v_l44, 1);
    int r2 = obj1->FUN_00b104c0(f1);
    return;
}
