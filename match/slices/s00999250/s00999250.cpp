// 0x00999250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00999110/s00999110.cpp, src/game/UTFSpore_Win32/SerCollection.cpp.
struct S6_00999250;
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual int s22(int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13(int, int, int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
};

extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_0057cb60 { void FUN_0057cb60(unsigned int); };
extern "C" int __cdecl FUN_008de1a0(...);
extern "C" void __cdecl FUN_00f47380(...);

struct S3_00999250 {
    void FUN_00811a20(unsigned int);
};
struct S1_00999250 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3();
    bool FUN_00999250();
    void FUN_00999050();
    S6_00999250* f_4;
    int f_8;
    char pad_c[12];
    unsigned char f_18;
    char pad_19[67];
    S3_00999250 f_5c;
    char pad_5d[19];
    int f_70;
};
struct S2_00999250 {
    virtual void v0(); virtual void v1();
    virtual void v2();
};
struct S5_00999250 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(int, int);
};
struct S6_00999250 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4(int);
    virtual void v5();
    virtual int v6(int, int, int, int);
    void FUN_00999480(unsigned int);
};
struct B1_00999250 {
    void FUN_007a41a0();
    int m[5];
};
struct B2_00999250 {
    void FUN_00933960();
    int m[4];
};
bool S1_00999250::FUN_00999250()
{
    B1_00999250 n1;
    int n2;
    B2_00999250 n3;
    if (this->f_4 != 0) {
        int n4 = (int)&n1.m;
        S3_00999250* obj1 = &this->f_5c;
        *&n1.m[0] = 0;
        *&n1.m[1] = 0;
        *&n1.m[2] = 0;
        obj1->FUN_00811a20(n4);
        int r1 = FUN_008de1a0();
        if (r1 == 0) {
            this->f_4->FUN_00999480(1337786369);
        }
        int n5 = (int)this + 12;
        S2_00999250* obj2 = (S2_00999250*)((il2c_vc0*)r1)->s22(n5);
        S2_00999250* obj3 = 0;
        do {
            if (obj2 != obj3) {
                int n6 = (int)&n2;
                S2_00999250* obj4 = obj2;
                il2c_vc1* __restrict rq1 = (il2c_vc1*)obj2;
                n2 = (int)obj3;
                int r2 = rq1->s13(n5, n6, 1, 6, 1, (int)obj3);
                do {
                    if ((unsigned char)r2 != 0) {
                        int r3 = ((il2c_vc2*)n2)->s6();
                        if (r3 != 0) {
                            int n7 = (int)g_01667bac;
                            int n8 = (int)&n3.m;
                            il2c_vc3* __restrict rq2 = (il2c_vc3*)r1;
                            *&n3.m[0] = n7;
                            *&n3.m[1] = n7;
                            int n9 = r1;
                            *&n3.m[2] = (int)g_01667bae;
                            rq2->s31(n5, n8);
                            if (*&n3.m[0] != *&n3.m[1]) {
                                ((C_0057cb60*)&this->f_70)->FUN_0057cb60((int)&n3.m);
                            }
                            int n10 = this->f_70;
                            if (this->f_4->v6(r3, n10, (int)this, *(int*)&this->f_18) == 0) {
                                ((il2c_vc5*)n2)->s9();
                                int n11 = (int)&n1.m;
                                S3_00999250* obj5 = &this->f_5c;
                                obj5->FUN_00811a20(n11);
                                this->FUN_00999050();
                                obj5->FUN_00811a20((int)&n1.m);
                                this->v3();
                                if ((unsigned char)(this->f_18 & 1) != 0) {
                                    S5_00999250* obj6 = (S5_00999250*)this->f_4->v4(801054808);
                                    this->f_8 = (int)obj6;
                                    if (obj6 != 0) {
                                        obj6->v4(n5, (int)this);
                                    }
                                }
                                n3.FUN_00933960();
                                S2_00999250* obj7 = (S2_00999250*)n2;
                                if (obj7 != 0) {
                                    obj7->v2();
                                }
                                n1.FUN_007a41a0();
                                return true;
                            }
                            n3.FUN_00933960();
                            ((il2c_vc10*)n2)->s9();
                            obj3 = 0;
                            break;
                        }
                        this->f_4->FUN_00999480(1337786372);
                        ((il2c_vc11*)n2)->s9();
                        obj3 = 0;
                        break;
                    }
                    this->f_4->FUN_00999480(1337786371);
                } while (0);
                S2_00999250* obj8 = (S2_00999250*)n2;
                if (obj8 == obj3) {
                    break;
                }
                obj8->v2();
                break;
            }
            this->f_4->FUN_00999480(1337786370);
        } while (0);
        int n12 = *&n1.m[0];
        if (n12 != (int)obj3) {
            if (*(int*)((char*)n12 - 4) != (int)obj3) {
                FUN_00f47380(n12);
            }
        }
    }
    return false;
}
