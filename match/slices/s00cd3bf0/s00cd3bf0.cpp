// 0x00cd3bf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cd3480/s00cd3480.cpp, src/game/SPGonzago/SPTribeModeStrategy.cpp.
struct S9_00cd3bf0;
struct S1_00cd3bf0;
struct S2_00cd3bf0;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc7 {
    virtual void s0();
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1();
};

struct C_00645ed0 { void FUN_00645ed0(unsigned int, unsigned int); };
struct C_00aea5d0 { void FUN_00aea5d0(unsigned int, unsigned int); };
struct C_00b20c60 { S1_00cd3bf0* FUN_00b20c60(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d400(...);
struct C_00b6ff20 { S2_00cd3bf0* FUN_00b6ff20(unsigned int); };
struct C_00c2f680 { int FUN_00c2f680(); };

struct il2c_m1_00cd3bf0 {
    __forceinline int f(int t1040, int t1041) {
        int t1047;
        ((C_00645ed0*)((int)this))->FUN_00645ed0((unsigned int)(t1041), (unsigned int)(t1040));
        t1047 = (int)(*(int*)((char*)((int)this) + 8));
        return t1047;
    }
};
struct il2c_m2_00cd3bf0 {
    __forceinline int f(int (&v_l12)[3], int t1057) {
        int t1087;
        int t1089;
        int t1092;
        int t1096;
        int t1102;
        t1087 = (int)(*(int*)((char*)this + 4));
        do {
            if ((unsigned int)(t1087) < (unsigned int)*(int*)((char*)this + 8)) {
                t1089 = (int)(t1087 + (int)4);
                *(int*)((char*)((int)this) + 4) = (int)(t1089);
                if (t1087 != (int)0) {
                    *(int*)((char*)(t1087)) = (int)(t1057);
                    if (t1057 == (int)0) {
                        break;
                    }
                    t1092 = (int)(t1057);
                    ((il2c_vc7*)(t1092))->s0();
                }
            } else {
                t1096 = (int)((int)&v_l12);
                ((C_00aea5d0*)((int)this))->FUN_00aea5d0((unsigned int)(t1087), (unsigned int)(t1096));
                t1057 = (int)((*(int*)&v_l12[0]));
            }
            if (t1057 != (int)0) {
                t1102 = (int)(t1057);
                ((il2c_vc8*)(t1102))->s1();
            }
        } while (0);
        return t1057;
    }
};
struct il2c_m3_00cd3bf0 {
    __forceinline void f() {
        int t1116;
        t1116 = (int)(*(int*)((char*)this));
        if (t1116 != (int)0) {
            int r1116 = (int)(*(int*)((char*)this));
            *(int*)((char*)this) = (int)((int)0);
            if (r1116 != 0) {
                ((il2c_vc9*)(r1116))->s1();
            }
        }
    }
};

struct S1_00cd3bf0 {
    virtual void v0();
    virtual void v1();
    void FUN_00c30270(unsigned int);
};
struct S2_00cd3bf0 {
    int f_0;
};
struct S3_00cd3bf0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S6_00cd3bf0 {
    S2_00cd3bf0* FUN_00b6ff20(unsigned int);
    char pad_0[4];
    int* f_4;
};
struct S4_00cd3bf0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual int v10(int);
    void FUN_00cd3bf0(S3_00cd3bf0* a4);
    char pad_4[112];
    S9_00cd3bf0* f_74;
    S6_00cd3bf0 f_78;
};
struct S5_00cd3bf0 {
    int FUN_00c22f50();
};
struct S7_00cd3bf0 {
    void FUN_00e15b90(S9_00cd3bf0*);
    bool FUN_00e15cd0(S9_00cd3bf0*);
    void FUN_00e17fb0(S9_00cd3bf0*);
    void FUN_00e18200(S9_00cd3bf0*, unsigned int, unsigned int, unsigned int);
};
struct S8_00cd3bf0 {
    virtual void v0();
    virtual void v1();
};
struct S9_00cd3bf0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual int v24();
};
void S4_00cd3bf0::FUN_00cd3bf0(S3_00cd3bf0* arg1)
{
    int t1029;
    int buf1[3];
    int t1106;
    int t1107;
    *&buf1[2] = FUN_00b3d400();
    if (arg1 != 0) {
        arg1->v3(-805081592);
        S5_00cd3bf0* obj1 = (S5_00cd3bf0*)arg1->v3(1326933570);
        t1029 = arg1->v3(1329162854);
        int n1 = t1029;
        do {
            if (t1029 == 0) {
                if (obj1 == 0) {
                    break;
                }
                n1 = obj1->FUN_00c22f50();
            }
            if (n1 != 0) {
                t1029 = n1;
                int r1 = ((il2c_vc3*)t1029)->s19();
                int n2 = (int)&r1;
                int n3 = (int)&buf1;
                S6_00cd3bf0* obj2 = &this->f_78;
                if (*&buf1[0] == obj2->f_4[(int)((il2c_m1_00cd3bf0*)&this->f_78)->f(n2, n3)]) {
                    S1_00cd3bf0* obj3 = ((C_00b20c60*)FUN_00b3d300())->FUN_00b20c60(1412841754);
                    obj3->FUN_00c30270(t1029);
                    S2_00cd3bf0* obj4 = obj2->FUN_00b6ff20((int)&r1);
                    S1_00cd3bf0* obj5 = (S1_00cd3bf0*)obj4->f_0;
                    if (obj3 != obj5) {
                        if (obj3 != 0) {
                            obj3->v0();
                        }
                        obj4->f_0 = (int)obj3;
                        if (obj5 != 0) {
                            obj5->v1();
                        }
                    }
                    *&buf1[0] = (int)obj3;
                    if (obj3 != 0) {
                        obj3->v0();
                    }
                    obj3 = (S1_00cd3bf0*)((il2c_m2_00cd3bf0*)((int)this + 20))->f(buf1, (int)obj3);
                    t1029 = n1;
                }
                t1106 = (int)this->f_74;
                if (t1106 == (int)0 || (t1107 = (int)((C_00c2f680*)(t1106))->FUN_00c2f680(), t1107 != t1029)) {
                    S9_00cd3bf0* obj6 = this->f_74;
                    S7_00cd3bf0* obj7 = (S7_00cd3bf0*)*&buf1[2];
                    if (obj6 != 0) {
                        _ReadWriteBarrier();
                        if (obj7 != 0) {
                            obj7->FUN_00e17fb0(obj6);
                        }
                        ((il2c_m3_00cd3bf0*)&this->f_74)->f();
                    }
                    S8_00cd3bf0* obj8 = (S8_00cd3bf0*)((C_00b6ff20*)&this->f_78)->FUN_00b6ff20((int)&r1)->f_0;
                    S8_00cd3bf0* obj9 = (S8_00cd3bf0*)this->f_74;
                    if (obj8 != obj9) {
                        if (obj8 != 0) {
                            obj8->v0();
                        }
                        this->f_74 = (S9_00cd3bf0*)obj8;
                        if (obj9 != 0) {
                            obj9->v1();
                        }
                    }
                    if (this->f_74->v24() != 5) {
                        if (obj7 != 0) {
                            S9_00cd3bf0* obj10 = this->f_74;
                            if (!obj7->FUN_00e15cd0(obj10)) {
                                obj7->FUN_00e18200(this->f_74, 0, 1, 0);
                                obj7->FUN_00e15b90(this->f_74);
                            }
                        }
                    }
                }
            }
        } while (0);
    }
    this->v10(0);
}
