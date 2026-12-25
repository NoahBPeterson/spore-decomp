// 0x00e88e10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e88c30/s00e88c30.cpp, src/game/SPGonzago/SPCityViews.cpp.
struct S10_00e88e10;
struct S2_00e88e10;
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_gm5 { void m(unsigned int, unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm5::*il2c_gp5)(unsigned int, unsigned int, unsigned int, unsigned int);
struct il2c_vc12 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int s12(int, int);
};

extern "C" unsigned char g_015a87b4[];
extern "C" unsigned char g_01654c10[];
extern "C" void __cdecl FUN_0040cf10(...);
extern "C" int __cdecl FUN_0067de30(...);
extern "C" void __cdecl FUN_0068c6d0(...);
extern "C" int __cdecl FUN_00b3d520(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00bd99e0 { S2_00e88e10* FUN_00bd99e0(); };

struct il2c_m1_00e88e10 {
    __forceinline void f() {
        float t1105;
        t1105 = 0.4f;
        *(float*)((char*)((int)this)) = t1105;
        *(float*)((char*)((int)this) + 4) = t1105;
        *(float*)((char*)((int)this) + 8) = t1105;
    }
};

struct S1_00e88e10 {
    float f_0;
};
struct S2_00e88e10 {
};
struct S3_00e88e10 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual int v14();
};
struct S4_00e88e10 {
    virtual void v0();
    virtual int v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int v9(int, int);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual int v46(int);
    int FUN_008e7f80();
};
struct S9_00e88e10 {
    int FUN_00bc3130();
};
struct S5_00e88e10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(int, int, int, int);
    virtual int v11();
    void FUN_00e88e10(S3_00e88e10* a4);
    char pad_4[8];
    S10_00e88e10* f_c;
    char pad_10[44];
    float f_3c;
    float f_40;
    float f_44;
    char pad_48[24];
    S9_00e88e10 f_60;
};
struct S6_00e88e10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual int v33();
};
struct S7_00e88e10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual int v36();
    virtual void v37();
    virtual int v38();
};
struct S8_00e88e10 {
    S1_00e88e10* FUN_0041ea70();
    char pad_0[18];
    unsigned short f_12;
};
struct S10_00e88e10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(int);
    virtual int v38();
};
void S5_00e88e10::FUN_00e88e10(S3_00e88e10* arg1)
{
    int x4;
    S6_00e88e10* obj1;
    int buf1[3];
    if (arg1 != 0) {
        obj1 = (S6_00e88e10*)arg1->v3(245151930);
    } else {
        obj1 = 0;
    }
    if (FUN_00b5b800() == (int)g_01654c10) {
        *(il2c_so3*)((char*)this + 0x18) = *(il2c_so3*)g_015a87b4;
    } else {
        *(il2c_so3*)((char*)this + 0x18) = *(il2c_so3*)((C_00bd99e0*)obj1->v33())->FUN_00bd99e0();
    }
    S7_00e88e10* obj2 = (S7_00e88e10*)((int)obj1 + 52);
    if ((unsigned char)obj2->v36() != 0) {
        *(il2c_so3*)&buf1 = *(il2c_so3*)obj2->v38();
        this->v10((int)arg1, FUN_00b3d520(), (int)&buf1, (int)this + 24);
    } else {
        this->v10((int)arg1, FUN_00b3d520(), (int)this + 36, (int)this + 24);
    }
    int r1 = arg1->v14();
    S4_00e88e10* obj3 = (S4_00e88e10*)this->f_c;
    S4_00e88e10* obj4 = 0;
    int n1 = r1;
    if (obj3 != obj4) {
        S4_00e88e10* obj5 = (S4_00e88e10*)obj3->v46(20944084);
        if (obj5 != obj4) {
            if (obj5->FUN_008e7f80() == 2) {
                *(il2c_so3*)&buf1 = *(il2c_so3*)this->f_c->v38();
                FUN_0068c6d0(&buf1, 126, obj4);
                this->f_c->v37((int)&buf1);
                ((il2c_m1_00e88e10*)(this->v11() + 76))->f();
            }
        }
    }
    *&x4 = (int)obj4;
    il2c_vc12* obj6 = (il2c_vc12*)FUN_0067de30();
    S4_00e88e10* obj7 = (S4_00e88e10*)x4;
    il2c_vc12* obj8 = obj6;
    if (obj7 != obj4) {
        S4_00e88e10* r1110 = (S4_00e88e10*)x4;
        *&x4 = (int)obj4;
        if (r1110 != 0) {
            r1110->v1();
        }
    }
    if ((unsigned char)obj8->s12(-1230649795, (int)&x4) != 0) {
        if (n1 != 248176194 && n1 != 267453729) {
            if (n1 != 268938851) {
                FUN_0040cf10(x4, 30039694, &this->f_44);
            } else {
                FUN_0040cf10(x4, 29589895, &this->f_44);
            }
        } else {
            S4_00e88e10* obj9 = (S4_00e88e10*)x4;
            if (obj9 != obj4) {
                int n2;
                if ((unsigned char)obj9->v9(30039686, (int)&n2) != 0) {
                    S8_00e88e10* obj10 = (S8_00e88e10*)n2;
                    if (obj10->f_12 == 13) {
                        this->f_44 = obj10->FUN_0041ea70()->f_0;
                    }
                }
            }
        }
    }
    float f1 = 1.0f;
    S9_00e88e10* obj11 = &this->f_60;
    this->f_40 = f1;
    this->f_3c = f1;
    obj11->FUN_00bc3130();
    S4_00e88e10* obj12 = (S4_00e88e10*)x4;
    if (obj12 != obj4) {
        obj12->v1();
    }
}
