// 0x00b3e620: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b3dfa0/s00b3dfa0.cpp, src/game/SPGonzago/_at_00b30000.cpp.
struct S1_00b3e620;
struct S4_00b3e620;
struct il2c_so3 { int m0; int m1; int m2; };

extern "C" unsigned char g_015696a4[];
extern "C" float g_0167eb8c;
extern "C" float g_0167eb90;
extern "C" float g_0167eb94;
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7e430 { double FUN_00b7e430(unsigned int, unsigned int); };
struct C_00b7f1f0 { S1_00b3e620* FUN_00b7f1f0(unsigned int, unsigned int, unsigned int); };
struct C_00b7f2b0 { S1_00b3e620* FUN_00b7f2b0(unsigned int, unsigned int, unsigned int, float); };
struct C_00b7f320 { S1_00b3e620* FUN_00b7f320(unsigned int, unsigned int, unsigned int, float); };
struct C_00b82df0 { S4_00b3e620* FUN_00b82df0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

struct S1_00b3e620 {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
};
struct S4_00b3e620 {
};
struct S5_00b3e620 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
    virtual int v12();
    virtual void v13();
    virtual void v14(int);
    virtual int v15(int);
};
struct S6_00b3e620 {
    float f_0;
    float f_4;
    float f_8;
};
struct S7_00b3e620 {
    float f_0;
    float f_4;
    float f_8;
    float f_c;
};
extern "C" void __cdecl FUN_00b3e620(S5_00b3e620* arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
{
    int buf1[19];
    S1_00b3e620* obj1;
    S1_00b3e620* obj2;
    int n1;
    int n2;
    int n3;
    int n4;
    S6_00b3e620* obj3 = (S6_00b3e620*)arg1->v11();
    float f1 = obj3->f_0;
    *(float*)&buf1[0] = f1;
    float f2 = obj3->f_4;
    *(float*)&buf1[1] = f2;
    float f3 = obj3->f_8;
    *(float*)&buf1[2] = f3;
    if (!(f1 != g_0167eb8c)) {
        if (!(f2 != g_0167eb90)) {
            if (!(f3 != g_0167eb94)) {
                *(il2c_so3*)&buf1 = *(il2c_so3*)g_015696a4;
            }
        }
    }
    *(il2c_so3*)&buf1 = *(il2c_so3*)((C_00b82df0*)FUN_00b3d350())->FUN_00b82df0((int)&buf1[3], (int)&buf1, arg3, arg4, arg5, arg6);
    arg1->v14((int)&buf1);
    if (arg2 != 0) {
        if ((unsigned char)arg4 != 0 || (unsigned char)arg5 != (unsigned char)arg4) {
            if (((C_00b7e430*)FUN_00b3d350())->FUN_00b7e430((int)&buf1, 1) > (double)0) {
                arg2 = 1;
            }
        }
    }
    S7_00b3e620* obj4 = (S7_00b3e620*)arg1->v12();
    *(float*)&buf1[7] = obj4->f_0;
    *(float*)&buf1[8] = obj4->f_4;
    *(float*)&buf1[9] = obj4->f_8;
    *(float*)&buf1[10] = obj4->f_c;
    switch ((unsigned int)arg2) {
      case 3:
        obj1 = ((C_00b7f320*)FUN_00b3d350())->FUN_00b7f320((int)&buf1[3], (int)&buf1, (int)&buf1[7], 1);
        *&buf1[7] = obj1->f_0;
        *&buf1[8] = obj1->f_4;
        *&buf1[9] = obj1->f_8;
        n1 = obj1->f_c;
        n3 = (int)&buf1[7];
        *&buf1[10] = n1;
        arg1->v15(n3);
        return;
      case 2:
        obj2 = ((C_00b7f2b0*)FUN_00b3d350())->FUN_00b7f2b0((int)&buf1[11], (int)&buf1, (int)&buf1[7], 1);
        *&buf1[7] = obj2->f_0;
        *&buf1[8] = obj2->f_4;
        *&buf1[9] = obj2->f_8;
        n2 = obj2->f_c;
        n4 = (int)&buf1[7];
        *&buf1[10] = n2;
        arg1->v15(n4);
        return;
      case 1:
        S1_00b3e620* obj5 = ((C_00b7f1f0*)FUN_00b3d350())->FUN_00b7f1f0((int)&buf1[15], (int)&buf1, (int)&buf1[7]);
        *&buf1[7] = obj5->f_0;
        *&buf1[8] = obj5->f_4;
        *&buf1[9] = obj5->f_8;
        int n5 = obj5->f_c;
        int n6 = (int)&buf1[7];
        *&buf1[10] = n5;
        arg1->v15(n6);
        return;
    }
    return;
}
