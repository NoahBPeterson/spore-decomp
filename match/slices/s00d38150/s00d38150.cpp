// 0x00d38150: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d377f0/s00d377f0.cpp, src/game/SPGonzago/SPCreatureModeStrategy.cpp.
struct S12_00d38150;
struct S13_00d38150;
struct S1_00d38150;
struct S2_00d38150;
struct il2c_vc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual int s52();
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32();
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24();
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24();
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual int s25();
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1();
};

extern "C" int g_015fd928;
struct C_00ac9480 { void FUN_00ac9480(unsigned int); };
struct C_00b1fdb0 { S2_00d38150* FUN_00b1fdb0(); };
struct C_00b20c60 { S1_00d38150* FUN_00b20c60(unsigned int); };
struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d400(...);
struct C_00c0bbd0 { int FUN_00c0bbd0(); };
struct C_00c0c0e0 { bool FUN_00c0c0e0(); };
struct C_00c2ebc0 { void FUN_00c2ebc0(); };
struct C_00c2f300 { int FUN_00c2f300(); };
struct C_00c2fc80 { void FUN_00c2fc80(); };
extern "C" int __cdecl FUN_00d38080(...);
extern "C" int __cdecl FUN_00d38840(...);
extern "C" int __cdecl FUN_00d99500(...);
struct C_00e15b90 { void FUN_00e15b90(unsigned int); };
struct C_00e15c00 { void FUN_00e15c00(S12_00d38150*); };
struct C_00e17fb0 { void FUN_00e17fb0(unsigned int); };
struct C_00e18200 { void FUN_00e18200(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00e1c7f0 { void FUN_00e1c7f0(unsigned int); };
struct C_00e25bd0 { void FUN_00e25bd0(unsigned int, unsigned int); };
struct C_00f67d90 { int FUN_00f67d90(); };

struct il2c_m1_00d38150 {
    __forceinline void f(int t1005, int t1006, int& v_l12) {
        int t1009;
        int t1011;
        int t1015;
        int t1016;
        int t1017;
        int t1025;
        int t1036;
        int t1041;
        int t1045;
        t1009 = (int)(*(int*)((char*)this));
        t1011 = (int)(t1006);
        v_l12 = (int)(t1011);
        if (t1009 != (int)0) {
            if ((unsigned char)((int)((C_00c2f300*)(t1009))->FUN_00c2f300()) != (unsigned char)0) {
                if (t1011 != (int)0) {
                    t1015 = (int)(*(int*)((char*)(t1005) + 104));
                    t1016 = (int)(t1005 + (int)104);
                    if (t1015 != (int)0) {
                        t1017 = (int)(t1011);
                        ((C_00e17fb0*)(t1017))->FUN_00e17fb0((unsigned int)(t1015));
                        ((C_00c2fc80*)(((int)(*(int*)((char*)(t1016))))))->FUN_00c2fc80();
                        t1025 = (int)(*(int*)((char*)(t1016)));
                        if (t1025 != (int)0) {
                            *(int*)((char*)(t1016)) = (int)((int)0);
                            ((il2c_vc0*)(t1025))->s1();
                        }
                    }
                    ((C_00ac9480*)(t1016))->FUN_00ac9480((unsigned int)((int)this));
                    t1036 = (int)(t1011);
                    ((C_00e18200*)(t1036))->FUN_00e18200((unsigned int)(((int)(*(int*)((char*)(t1016))))), (unsigned int)((int)0), (unsigned int)((int)1), (unsigned int)((int)0));
                    t1041 = (int)(t1011);
                    ((C_00e15b90*)(t1041))->FUN_00e15b90((unsigned int)(((int)(*(int*)((char*)(t1016))))));
                    t1045 = (int)(*(int*)((char*)((int)this)));
                    if (t1045 != (int)0) {
                        *(int*)((char*)((int)this)) = (int)((int)0);
                        ((il2c_vc1*)(t1045))->s1();
                    }
                }
            }
        }
    }
};
struct il2c_m2_00d38150 {
    __forceinline void f(int t1005, int t1189, int& v_l12) {
        int t1193;
        int t1199;
        int t1202;
        int t1207;
        int t1208;
        int t1209;
        int t1223;
        int t1231;
        if (t1189 != (int)0) {
            t1193 = (int)((il2c_vc6*)(t1189))->s24();
            if (t1193 == (int)5) {
                t1199 = (int)((il2c_vc7*)(((int)(*(int*)((char*)((int)this))))))->s25();
                if ((unsigned char)(t1199) == (unsigned char)0) {
                    t1202 = (int)(v_l12);
                    if (t1202 != (int)0) {
                        ((C_00e17fb0*)(t1202))->FUN_00e17fb0((unsigned int)(((int)(*(int*)((char*)((int)this))))));
                    }
                    t1207 = (int)(*(int*)((char*)(t1005) + 24));
                    t1208 = (int)(*(int*)((char*)(t1005) + 20));
                    t1209 = (int)(t1005 + (int)20);
                    ((C_00e25bd0*)((int)(t1209)))->FUN_00e25bd0((unsigned int)((int)FUN_00d38080((unsigned int)(t1208), (unsigned int)(t1207), (unsigned int)((int)this))), (unsigned int)(t1207));
                    ((il2c_vc8*)(((int)(*(int*)((char*)((int)this))))))->s17();
                    t1223 = (int)(*(int*)((char*)((int)this)));
                    ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1223));
                    t1231 = (int)(*(int*)((char*)((int)this)));
                    if (t1231 != (int)0) {
                        *(int*)((char*)((int)this)) = (int)((int)0);
                        ((il2c_vc9*)(t1231))->s1();
                    }
                }
            }
        }
    }
};
struct il2c_m3_00d38150 {
    __forceinline void f() {
        int t1154;
        t1154 = (int)(*(int*)((char*)this));
        if (t1154 != (int)0) {
            ((il2c_vc4*)(t1154))->s32();
        }
    }
};
struct il2c_m4_00d38150 {
    __forceinline void f() {
        int t1179;
        int t1182;
        t1179 = (int)(*(int*)((char*)this));
        if (t1179 != (int)0) {
            t1182 = (int)((il2c_vc5*)(t1179))->s24();
            if (t1182 != (int)5) {
                ((C_00c2ebc0*)(((int)(*(int*)((char*)this)))))->FUN_00c2ebc0();
            }
        }
    }
};

struct S1_00d38150 {
    void FUN_00c301c0(unsigned int);
};
struct S2_00d38150 {
    int FUN_00c0ee90();
};
struct S3_00d38150 {
    void FUN_00b5f950(S1_00d38150*);
    S1_00d38150* f_0;
};
struct S5_00d38150 {
    void FUN_00833840(unsigned int, unsigned int);
    S3_00d38150* FUN_00d380c0(unsigned int);
    char pad_0[4];
    int* f_4;
    int f_8;
};
struct S4_00d38150 {
    void FUN_00d38150(int a4, int a8);
    int FUN_00b6f650(unsigned int, unsigned int);
    int FUN_00b6f7d0();
    char pad_0[72];
    S5_00d38150 f_48;
    char pad_54[20];
    S12_00d38150* f_68;
    char pad_6c[4];
    unsigned char f_70;
    char pad_71[3];
    int f_74;
    unsigned char f_78;
    char pad_79[3];
    il2c_m1_00d38150 f_7c;
};
struct S6_00d38150 {
    virtual void v0();
    virtual void v1();
};
struct S7_00d38150 {
    void FUN_00b5f950(S1_00d38150*);
    S13_00d38150* f_0;
};
struct S8_00d38150 {
    bool FUN_00594330();
};
struct S9_00d38150 {
    void FUN_00b5f950(S1_00d38150*);
    int f_0;
};
struct S10_00d38150 {
    void FUN_00c30100(unsigned int);
};
struct S12_00d38150 {
    int FUN_00c2e780();
};
struct S13_00d38150 {
    void FUN_00c2fc10();
};
struct B1_00d38150 {
    void FUN_00572660(S1_00d38150*);
    int m[2];
};
void S4_00d38150::FUN_00d38150(int arg1, int arg2)
{
    int n1;
    int t1169;
    int t1170;
    (&this->f_7c)->f((int)this, FUN_00b3d400(), n1);
    this->FUN_00b6f7d0();
    if (this->f_70 == 0) {
        return;
    }
    B1_00d38150 n2;
    int r1 = ((C_00b1fdb0*)FUN_00b3d300())->FUN_00b1fdb0()->FUN_00c0ee90();
    int r2 = FUN_00d99500(r1);
    int n3 = r2;
    do {
        if (r2 != 0) {
            if ((unsigned char)((il2c_vc2*)r2)->s52() == 0) {
                if (!((C_00c0c0e0*)r2)->FUN_00c0c0e0()) {
                    int n4 = r2 + 2856;
                    S5_00d38150* obj1 = &this->f_48;
                    obj1->FUN_00833840((int)&n2.m, n4);
                    if (*&n2.m[0] == obj1->f_4[obj1->f_8]) {
                        S1_00d38150* obj2 = ((C_00b20c60*)FUN_00b3d300())->FUN_00b20c60(335979890);
                        obj2->FUN_00c301c0(n3);
                        obj1->FUN_00d380c0(n4)->FUN_00b5f950(obj2);
                        n2.FUN_00572660(obj2);
                        ((C_00e1c7f0*)((int)this + 20))->FUN_00e1c7f0((int)&n2.m);
                        S6_00d38150* obj3 = (S6_00d38150*)*&n2.m[0];
                        if (obj3 != 0) {
                            obj3->v1();
                        }
                        r2 = n3;
                    }
                    S1_00d38150* obj4 = obj1->FUN_00d380c0(n4)->f_0;
                    if (this->f_68 != 0) {
                        if (this->f_68->FUN_00c2e780() == ((C_00c0bbd0*)r2)->FUN_00c0bbd0()) {
                            break;
                        }
                    }
                    S7_00d38150* obj5 = (S7_00d38150*)&this->f_7c;
                    if ((int)obj5->f_0 == (int)obj4) {
                        break;
                    }
                    obj5->FUN_00b5f950(obj4);
                    obj5->f_0->FUN_00c2fc10();
                    break;
                }
            }
        }
        if (this->f_68 != 0) {
            C_00e15c00* obj6 = (C_00e15c00*)n1;
            if (obj6 != 0) {
                obj6->FUN_00e15c00(this->f_68);
            }
        }
    } while (0);
    ((il2c_m3_00d38150*)&this->f_68)->f();
    int r3 = ((C_00f67d90*)FUN_00b3d300())->FUN_00f67d90();
    r3 += 4328;
    S8_00d38150* obj7 = (S8_00d38150*)*(int*)r3;
    if (obj7 != 0) {
        t1169 = g_015fd928;
        if (t1169 == (int)0 || (t1170 = (int)(t1169 + (int)112), (int)*(int*)((char*)(t1170)) == t1170)) {
            if (*(unsigned char*)((char*)FUN_00d38840() + 0xdd) != 0) {
                unsigned char n5 = !obj7->FUN_00594330();
                unsigned char n6 = n5;
                if (n5 == 0) {
                    ((il2c_m4_00d38150*)&this->f_74)->f();
                }
                int n7 = this->f_74;
                S9_00d38150* obj8 = (S9_00d38150*)&this->f_74;
                ((il2c_m2_00d38150*)&this->f_74)->f((int)this, n7, n1);
                if (n6 != 0) {
                    if (obj8->f_0 == 0) {
                        obj8->FUN_00b5f950(((C_00b20c60*)FUN_00b3d300())->FUN_00b20c60(349788543));
                        S10_00d38150* obj9 = (S10_00d38150*)obj8->f_0;
                        if (this->f_78 != 0) {
                            obj9->FUN_00c30100(323424719);
                        } else {
                            obj9->FUN_00c30100(-1058231634);
                        }
                        n2.FUN_00572660((S1_00d38150*)obj8->f_0);
                        ((C_00e1c7f0*)((int)this + 20))->FUN_00e1c7f0((int)&n2.m);
                        S6_00d38150* obj10 = (S6_00d38150*)*&n2.m[0];
                        if (obj10 != 0) {
                            obj10->v1();
                        }
                        C_00e18200* obj11 = (C_00e18200*)n1;
                        if (obj11 != 0) {
                            obj11->FUN_00e18200(obj8->f_0, 0, 1, 1);
                        }
                    }
                }
            }
        }
    }
    this->FUN_00b6f650(arg1, arg2);
    this->f_70 = 0;
}
