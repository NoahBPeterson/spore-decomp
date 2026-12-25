// 0x00dba3a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_00accbb0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};

struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d2c0(...);
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00d00a70 { int FUN_00d00a70(unsigned int, unsigned int, unsigned int); };

struct S1_00dba3a0 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
};
struct S2_00dba3a0 {
    int f_0;
    unsigned char f_4;
    char pad_5[3];
    float f_8;
    S1_00dba3a0* f_c;
};
struct S3_00dba3a0 {
    S1_00dba3a0* FUN_00c22f50();
    void FUN_00c26380(unsigned int);
};
struct S4_00dba3a0 {
    float f_0;
    float f_4;
    float f_8;
};
struct S6_00dba3a0 {
    int f_0;
    int f_4;
};
extern "C" bool __cdecl FUN_00dba3a0(S3_00dba3a0* arg1, int arg2, int arg3, int arg4, int arg5, S2_00dba3a0* arg6)
{
    int t1014;
    int t1015;
    if (arg6 != 0) {
        arg6->f_c = 0;
    }
    float f1 = 0.0f;
    arg6->f_4 = 0;
    arg6->f_8 = f1;
    arg6->f_0 = 0;
    arg1->FUN_00c26380(0);
    t1014 = (int)arg1 + 192;
    t1015 = (int)(((il2c_gm0*)(t1014))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1014))))) + 44))))();
    S4_00dba3a0* obj1 = (S4_00dba3a0*)t1015;
    S1_00dba3a0* obj2 = arg1->FUN_00c22f50();
    S1_00dba3a0* obj3 = arg6->f_c;
    S1_00dba3a0* obj4 = obj2;
    if (obj4 != obj3) {
        if (obj4 != 0) {
            obj4->v0();
        }
        arg6->f_c = obj4;
        if (obj3 != 0) {
            obj3->v1();
        }
    }
    S4_00dba3a0* obj5 = (S4_00dba3a0*)((il2c_vc3*)((int)obj4 + 288))->s11();
    float f2 = obj1->f_0 - obj5->f_0;
    float f3 = obj1->f_4 - obj5->f_4;
    float f4 = obj1->f_8 - obj5->f_8;
    S1_00dba3a0* obj6 = obj4;
    float f5 = f4 * f4 + f3 * f3 + f2 * f2;
    int r1 = obj6->v19();
    C_00b21340* obj7 = (C_00b21340*)FUN_00b3d300();
    S6_00dba3a0* obj8 = (S6_00dba3a0*)(obj7->FUN_00b21340((int)&FUN_00cd7d10, (int)&FUN_00d3d420, (int)&FUN_00accbb0, (int)&FUN_00b1e500, 25980185) + 4);
    int n1 = obj8->f_0;
    int n2 = obj8->f_4;
    if (n1 != n2) {
        do {
            S1_00dba3a0* obj9 = (S1_00dba3a0*)*(int*)n1;
            if (obj9 != obj4) {
                if (((C_00d00a70*)FUN_00b3d2c0())->FUN_00d00a70(obj9->v19(), r1, 1) >= 4) {
                    S4_00dba3a0* obj10 = (S4_00dba3a0*)((il2c_vc6*)((int)obj9 + 288))->s11();
                    float f6 = obj1->f_0 - obj10->f_0;
                    float f7 = obj1->f_4 - obj10->f_4;
                    float f8 = obj1->f_8 - obj10->f_8;
                    float f9 = f5;
                    float f10 = f8 * f8 + f7 * f7 + f6 * f6;
                    if (f9 > f10) {
                        f5 = f10;
                        S1_00dba3a0* obj11 = arg6->f_c;
                        if (obj9 != obj11) {
                            obj9->v0();
                            arg6->f_c = obj9;
                            if (obj11 != 0) {
                                obj11->v1();
                            }
                        }
                    }
                }
            }
            n1 += 4;
        } while (n1 != n2);
    }
    return true;
}
