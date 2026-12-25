// 0x00e34bd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e34290/s00e34290.cpp, src/game/SPGonzago/_at_00e30000.cpp.
struct S1_00e34bd0;
struct S2_00e34bd0;
struct S4_00e34bd0;
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_ro {
    virtual void s0() throw(); virtual void s1() throw();
};
struct il2c_rp0 {
    int p;
    __forceinline il2c_rp0() : p(0) {}
    __forceinline il2c_rp0(int q) : p(q) { if (p) ((il2c_ro*)p)->s0(); }
    __forceinline il2c_rp0(const il2c_rp0& o) : p(o.p) { if (p) ((il2c_ro*)p)->s0(); }
    __forceinline ~il2c_rp0() { if (p) ((il2c_ro*)p)->s1(); }
    __forceinline il2c_rp0& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro*)q)->s0(); p = q; if (old) ((il2c_ro*)old)->s1(); } return *this; }
    __forceinline il2c_rp0& operator=(const il2c_rp0& o) { if (o.p != p) { int old = p; int q = o.p; if (q) ((il2c_ro*)q)->s0(); p = q; if (old) ((il2c_ro*)old)->s1(); } return *this; }
};
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int s12(int, int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_015a57d0[];
struct C_006237d0 { void FUN_006237d0(S1_00e34bd0*); };
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d360(...);
struct C_00b7d4f0 { int FUN_00b7d4f0(unsigned int); };
struct C_00b7daf0 { void FUN_00b7daf0(S2_00e34bd0*); };
struct C_00bb59b0 { void FUN_00bb59b0(S4_00e34bd0*, unsigned int); };
struct C_01045190 { int FUN_01045190(unsigned int, unsigned int, S2_00e34bd0*); };
extern "C" int __cdecl FUN_01046fc0(...);

struct S1_00e34bd0 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual int v46();
};
struct S2_00e34bd0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(int, int);
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48();
    S2_00e34bd0* FUN_008105b0(unsigned int, unsigned int);
    int FUN_00c707f0(S2_00e34bd0*);
};
struct S3_00e34bd0 {
};
struct S4_00e34bd0 {
    S3_00e34bd0* FUN_00b8d8e0();
    int FUN_00ce6950();
};
struct S5_00e34bd0 {
    S1_00e34bd0* f_0;
};
struct S6_00e34bd0 {
    bool FUN_00e34bd0(int a4, S1_00e34bd0* a8, int a12, int a16, int a20);
    void FUN_00e34470();
    void FUN_00e34af0();
    char pad_0[16];
    S2_00e34bd0* f_10;
    il2c_rp0 f_14;
    char pad_18[20];
    int f_2c;
    char pad_30[16];
    int f_40;
    int f_44;
    unsigned char f_48;
    char pad_49[1];
    unsigned char f_4a;
};
bool S6_00e34bd0::FUN_00e34bd0(int arg1, S1_00e34bd0* arg2, int arg3, int arg4, int arg5)
{
    int x8;
    this->f_48 = 1;
    S5_00e34bd0* op1 = (S5_00e34bd0*)&this->f_2c;
    S1_00e34bd0* obj1 = op1->f_0;
    if (arg2 != obj1) {
        if (arg2 != 0) {
            ((il2c_vc0*)((int)arg2 + 16))->s0();
        }
        this->f_2c = (int)arg2;
        if (obj1 != 0) {
            ((il2c_vc1*)((int)obj1 + 16))->s1();
        }
    }
    this->f_14 = arg1;
    this->FUN_00e34470();
    S1_00e34bd0* obj2 = 0;
    *&x8 = (int)obj2;
    il2c_vc5* obj3 = (il2c_vc5*)FUN_0067de30();
    S1_00e34bd0* obj4 = (S1_00e34bd0*)x8;
    il2c_vc5* obj5 = obj3;
    if (obj4 != obj2) {
        S1_00e34bd0* r1042 = (S1_00e34bd0*)x8;
        *&x8 = (int)obj2;
        if (r1042 != 0) {
            r1042->v1();
        }
    }
    if ((unsigned char)obj5->s12(302746062, (int)&x8) != 0) {
        ((C_006237d0*)g_015a57d0)->FUN_006237d0((S1_00e34bd0*)x8);
    }
    if (arg2 != obj2) {
        S1_00e34bd0* obj6 = (S1_00e34bd0*)((il2c_vc6*)((int)arg2 + 16))->s3(95860788);
        if (obj6 != obj2) {
            int x4;
            S4_00e34bd0* obj7 = (S4_00e34bd0*)obj6->v46();
            *(il2c_so3*)((char*)this + 0x34) = *(il2c_so3*)obj7->FUN_00b8d8e0();
            int n1 = (int)this + 52;
            S2_00e34bd0* obj8 = 0;
            if (((C_01045190*)FUN_01046fc0())->FUN_01045190(obj7->FUN_00ce6950(), 1484749511, obj8) != 0) {
                S2_00e34bd0* obj9 = this->f_10;
                if (obj9 != obj8) {
                    S2_00e34bd0* obj10 = obj9->FUN_008105b0(103204840, 1);
                    if (obj10 != obj8) {
                        S2_00e34bd0* obj11 = (S2_00e34bd0*)obj10->v3(-1898807686);
                        if (obj11 != obj8) {
                            obj11->v10(4, 1);
                        }
                    }
                }
            }
            *&x4 = (int)obj8;
            ((C_00bb59b0*)FUN_00b3d2a0())->FUN_00bb59b0(obj7, (int)&x4);
            S2_00e34bd0* obj12 = (S2_00e34bd0*)x4;
            if (obj12 != obj8) {
                this->f_40 = obj12->FUN_00c707f0(obj8);
                this->f_44 = (int)obj8;
            }
            int r1 = FUN_00b3d360();
            int r2 = ((C_00b7d4f0*)r1)->FUN_00b7d4f0(n1);
            this->f_4a = r2;
            if ((unsigned char)r2 != 0) {
                this->FUN_00e34af0();
            } else {
                S2_00e34bd0* obj13 = (S2_00e34bd0*)x4;
                if (obj13 != obj8) {
                    ((C_00b7daf0*)r1)->FUN_00b7daf0(obj13);
                }
            }
            S2_00e34bd0* obj14 = (S2_00e34bd0*)x4;
            if (obj14 != 0) {
                obj14->v48();
            }
        }
    }
    S1_00e34bd0* obj15 = (S1_00e34bd0*)x8;
    if (obj15 != 0) {
        obj15->v1();
    }
    return true;
}
