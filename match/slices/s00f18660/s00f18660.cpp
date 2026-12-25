// 0x00f18660: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f17f70/s00f17f70.cpp, src/game/SPGonzago/_at_00f10000.cpp.
struct S10_00f18660;
struct S11_00f18660;
struct S7_00f18660;
struct S9_00f18660;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1();
    virtual int s2(int, int, int);
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int, int, int);
};

extern "C" unsigned char g_013ec468[];
extern "C" unsigned char g_0148803c[];
extern "C" unsigned char g_015d1160[];
extern "C" int g_016c7aa4;
extern "C" void __cdecl FUN_00571db0(...);
extern "C" int __cdecl FUN_005bf0e0(...);
extern "C" int __cdecl FUN_0067caa0(...);
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" void __cdecl FUN_008099a0(...);
struct C_00ae7e10 { void FUN_00ae7e10(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00ae8d00 { void FUN_00ae8d00(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b32220 { void FUN_00b32220(unsigned int); };
extern "C" int __cdecl FUN_00b3d380(...);
extern "C" int __cdecl FUN_00b3d490(...);
struct C_00c2e4e0 { void FUN_00c2e4e0(); };
extern "C" int __cdecl FUN_00eebfc0(...);
extern "C" int __cdecl FUN_00eec570(...);
extern "C" int __cdecl FUN_00f19640(...);

struct il2c_m1_00f18660 {
    __forceinline void f(int t1015) {
        int t1021;
        int t1025;
        int t1027;
        int t1030;
        int t1031;
        int t1039;
        int t1043;
        int t1046;
        if ((int)*(int*)((char*)this) == t1015) {
            t1021 = (int)FUN_0067ddd0();
            t1025 = (int)(t1021);
            t1027 = (int)((il2c_vc1*)(t1025))->s23();
            t1030 = (int)(*(int*)((char*)((int)this)));
            t1031 = (int)(t1027);
            if (t1030 != t1015) {
                int r1030 = (int)(*(int*)((char*)((int)this)));
                *(int*)((char*)((int)this)) = (int)(t1015);
                if (r1030 != 0) {
                    ((il2c_vc2*)(r1030))->s1();
                }
            }
            t1039 = (int)(t1031);
            if ((unsigned char)((int)((il2c_vc3*)(t1039))->s2((int)((int)1280024745), (int)(t1015), (int)((int)this))) != (unsigned char)0) {
                t1043 = (int)(*(int*)((char*)((int)this)));
                t1046 = (int)(*(int*)((char*)((int)this)));
                ((il2c_vc4*)(t1046))->s2((int)(t1015));
            }
        }
    }
};
struct il2c_m2_00f18660 {
    __forceinline int f(int t1106, int t1114) {
        int t1121;
        if (t1114 != (int)0) {
            *(int*)((char*)((int)this)) = (int)((int)0);
            ((il2c_vc8*)(t1114))->s1();
        }
        t1121 = (int)FUN_005bf0e0((unsigned int)(t1106), (unsigned int)((int)this));
        return t1121;
    }
};
struct il2c_m3_00f18660 {
    __forceinline void f() {
        int t1190;
        t1190 = (int)(*(int*)((char*)this));
        if (t1190 != (int)0) {
            int r1190 = (int)(*(int*)((char*)this));
            *(int*)((char*)this) = (int)((int)0);
            if (r1190 != 0) {
                ((il2c_vc10*)(r1190))->s1();
            }
        }
    }
};

struct S1_00f18660 {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
};
struct S2_00f18660 {
    void FUN_00f18660(int a4);
    void FUN_00f15890();
    char pad_0[16];
    int f_10;
    char pad_14[4];
    S10_00f18660* f_18;
    char pad_1c[8];
    S9_00f18660* f_24;
    char pad_28[144];
    int f_b8;
    char pad_bc[24];
    int f_d4;
    char pad_d8[12];
    int f_e4;
    int f_e8;
    int f_ec;
    int f_f0;
    int f_f4;
};
struct S3_00f18660 {
    void FUN_00812d60(unsigned int);
};
struct S4_00f18660 {
    int FUN_00f3bcb0();
};
struct S5_00f18660 {
    S11_00f18660* f_0;
};
struct S6_00f18660 {
    S7_00f18660* f_0;
    char pad_4[12];
    unsigned char f_10;
    char pad_11[1];
    unsigned short f_12;
};
struct S7_00f18660 {
    int f_0;
};
struct S8_00f18660 {
    int FUN_008105b0(unsigned int, unsigned int);
};
struct S9_00f18660 {
    void FUN_00f17b00(unsigned int, unsigned int);
};
struct S10_00f18660 {
    void FUN_00810590(unsigned int);
    int FUN_008105b0(unsigned int, unsigned int);
};
struct S11_00f18660 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual int v10(int);
};
void S2_00f18660::FUN_00f18660(int arg1)
{
    S3_00f18660* obj1;
    S7_00f18660* obj2;
    int t1137;
    int t1140;
    int r1 = ((il2c_vc0*)FUN_0067caa0())->s1();
    int n1 = 0;
    if (r1 != n1) {
        obj1 = (S3_00f18660*)(r1 + -4);
    } else {
        obj1 = 0;
    }
    obj1->FUN_00812d60(1);
    ((il2c_m1_00f18660*)((int)this + 28))->f(n1);
    C_00b32220* obj3 = (C_00b32220*)FUN_00b3d380();
    obj3->FUN_00b32220(79640743);
    int r2 = this->f_18->FUN_008105b0(-1, 1);
    FUN_008099a0(r2, n1, n1);
    this->f_18->FUN_00810590(1);
    int n2 = arg1;
    this->f_d4 = 1;
    S7_00f18660* op1 = (S7_00f18660*)&this->f_10;
    int n3 = op1->f_0;
    if (n2 != n3) {
        if (n2 != n1) {
            ((il2c_vc5*)(n2 + 4))->s1();
        }
        this->f_10 = n2;
        if (n3 != n1) {
            ((il2c_vc6*)(n3 + 4))->s2();
        }
    }
    int n4 = this->f_e4;
    if (n4 != n1) {
        int n5 = this->f_f4;
        int n6 = this->f_f0;
        int n7 = this->f_ec;
        int n8 = this->f_e8;
        this->f_e4 = n1;
        FUN_00571db0(n4, n8, n7, n6, n5);
    }
    int n9 = (int)this + 4;
    int r3 = FUN_0067dcc0();
    S1_00f18660* il2c_r0 = (S1_00f18660*)&this->f_e4;
    il2c_r0->f_0 = r3;
    il2c_r0->f_4 = n9;
    il2c_r0->f_8 = (int)g_0148803c;
    il2c_r0->f_c = 1;
    il2c_r0->f_10 = n1;
    if (il2c_r0->f_0 != n1) {
        if (il2c_r0->f_4 != n1) {
            ((il2c_vc7*)r3)->s9(n9, 130842416);
        }
    }
    unsigned char n10 = *(int*)((char*)this->f_10 + 0x90) == 5;
    S4_00f18660* obj4 = (S4_00f18660*)*(int*)((char*)g_016c7aa4 + 0x74);
    _ReadWriteBarrier();
    *(unsigned char*)&arg1 = n10;
    int r4 = obj4->FUN_00f3bcb0();
    int n11 = *(int*)((char*)*(int*)((char*)g_016c7aa4 + 0x74) + 0x10) + 8;
    if ((unsigned char)FUN_00f19640() != 0) {
        int n12 = this->f_b8;
        S5_00f18660* obj5 = (S5_00f18660*)&this->f_b8;
        if ((unsigned char)(int)((il2c_m2_00f18660*)&this->f_b8)->f(r4, n12) != 0) {
            int v_l16;
            S6_00f18660* obj6 = (S6_00f18660*)obj5->f_0->v10(1485369153);
            int n13 = obj6->f_12;
            if ((unsigned short)n13 != 9 && (unsigned short)n13 != 16) {
                obj2 = (S7_00f18660*)g_015d1160;
            } else {
                if ((unsigned char)(obj6->f_10 & 48) != 0) {
                    obj2 = obj6->f_0;
                } else {
                    obj2 = (S7_00f18660*)((unsigned short)n13 != 0 ? (int)obj6 : 0);
                }
            }
            S11_00f18660* obj7 = obj5->f_0;
            v_l16 = obj2->f_0;
            t1137 = FUN_00eebfc0(obj7, n11);
            if ((unsigned char)(t1137) == (unsigned char)0 && (t1140 = (int)FUN_00eec570(), v_l16 != t1140)) {
                float buf1[3];
                S8_00f18660* obj8 = (S8_00f18660*)this->f_18;
                S9_00f18660* obj9 = this->f_24;
                obj9->FUN_00f17b00(obj8->FUN_008105b0(130522312, 1), r4);
                int r5 = this->f_18->FUN_008105b0(130523024, 1);
                float f1 = 1.0f;
                buf1[0] = f1;
                buf1[1] = f1;
                buf1[2] = f1;
                ((C_00ae8d00*)FUN_00b3d490())->FUN_00ae8d00(r4, 0, (int)&buf1, (int)g_013ec468, 0, r5);
                unsigned char n14 = arg1;
                ((C_00ae7e10*)FUN_00b3d490())->FUN_00ae7e10(n14 != 0 ? 131628977 : 131629620, n14 != 0 ? 93099566 : 93099610, 0, 1);
                C_00c2e4e0* obj10 = (C_00c2e4e0*)FUN_00b3d490();
                obj10->FUN_00c2e4e0();
            } else {
                ((il2c_m3_00f18660*)obj5)->f();
            }
        }
    }
    this->FUN_00f15890();
    ((il2c_vc11*)FUN_0067dcc0())->s5(132341810, (unsigned char)(*(int*)((char*)this->f_10 + 0x90) == 5), 0);
}
