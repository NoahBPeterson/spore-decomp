// 0x00c79b60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c793e0/s00c793e0.cpp, src/game/SPGonzago/SPPlayer.cpp.
struct S3_00c79b60;
struct il2c_vc0 {
    virtual void s0(); virtual void s1();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_01472d24[];
extern "C" unsigned char g_01472d34[];
extern "C" unsigned char g_01472d48[];
struct C_006b6570 { void FUN_006b6570(unsigned int, unsigned int); };
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00a1b6c0 { void FUN_00a1b6c0(unsigned int, unsigned int); };
struct C_00a42fe0 { void FUN_00a42fe0(unsigned int, unsigned int); };
struct C_00b638b0 { void FUN_00b638b0(); };
struct C_00c77ab0 { void FUN_00c77ab0(unsigned int, unsigned int); };
struct C_00c77b10 { void FUN_00c77b10(unsigned int); };
struct C_00c781e0 { void FUN_00c781e0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00c79b60 {
    __forceinline int f() {
        int t1058;
        ((C_00c781e0*)((int)this))->FUN_00c781e0((unsigned int)(((int)(*(int*)((char*)this)))), (unsigned int)(((int)(*(int*)((char*)this + 4)))));
        t1058 = (int)(*(int*)((char*)((int)this)));
        return t1058;
    }
};
struct il2c_m2_00c79b60 {
    __forceinline int f() {
        int t1081;
        ((C_00c77ab0*)((int)this))->FUN_00c77ab0((unsigned int)(((int)(*(int*)((char*)this)))), (unsigned int)(((int)(*(int*)((char*)this + 4)))));
        t1081 = (int)(*(int*)((char*)((int)this)));
        return t1081;
    }
};
struct il2c_m3_00c79b60 {
    __forceinline int f(int t1006) {
        int t1092;
        ((C_006b6570*)((int)this))->FUN_006b6570((unsigned int)(((int)(*(int*)((char*)this + 4)))), (unsigned int)(((int)(*(int*)((char*)this + 8)))));
        t1092 = (int)((int)1);
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1092)) {
            FUN_00f47380((unsigned int)(((int)(*(int*)((char*)((int)this) + 4)))));
        }
        return t1092;
    }
};
struct il2c_m4_00c79b60 {
    __forceinline void f(int t1006, int t1092) {
        int t1110;
        ((C_00a1b6c0*)((int)this))->FUN_00a1b6c0((unsigned int)(((int)(*(int*)((char*)this + 4)))), (unsigned int)(((int)(*(int*)((char*)this + 8)))));
        t1110 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1092)) {
            if (t1110 != (int)*(int*)((char*)((int)this) + 48)) {
                if ((unsigned int)(t1110) >= (unsigned int)*(int*)((char*)((int)this) + 36) && (unsigned int)(t1110) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                    *(int*)((char*)(t1110)) = (int)(((int)(*(int*)((char*)((int)this) + 28))));
                    *(int*)((char*)((int)this) + 28) = (int)(t1110);
                } else {
                    FUN_00f47380((unsigned int)(t1110));
                }
            }
        }
    }
};
struct il2c_m5_00c79b60 {
    __forceinline int f(int t1006) {
        int t1122;
        ((C_00a42fe0*)((int)this))->FUN_00a42fe0((unsigned int)(((int)(*(int*)((char*)this + 4)))), (unsigned int)(((int)(*(int*)((char*)this + 8)))));
        t1122 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        return t1122;
    }
};
struct il2c_m6_00c79b60 {
    __forceinline int f() {
        int t1005;
        int t1006;
        t1005 = (int)(*(int*)((char*)this));
        t1006 = (int)((int)0);
        if (t1005 != t1006) {
            int r1005 = (int)(*(int*)((char*)this));
            *(int*)((char*)this) = (int)(t1006);
            if (r1005 != 0) {
                ((il2c_vc0*)(r1005))->s1();
            }
        }
        return t1006;
    }
};

struct S1_00c79b60 {
    S3_00c79b60* f_0;
};
struct S2_00c79b60 {
    void FUN_00c79b60();
    void FUN_00b184c0();
    int f_0;
    int f_4;
    char pad_8[44];
    int f_34;
    char pad_38[4272];
    S3_00c79b60* f_10e8;
    char pad_10ec[152];
    int f_1184;
    char pad_1188[16];
    int f_1198;
    char pad_119c[16];
    int f_11ac;
    char pad_11b0[40];
    S3_00c79b60* f_11d8;
    char pad_11dc[40];
    int f_1204;
    char pad_1208[12];
    int f_1214;
    int f_1218;
    char pad_121c[24];
    int f_1234;
    char pad_1238[100];
    S3_00c79b60* f_129c;
    char pad_12a0[12];
    int f_12ac;
};
struct S3_00c79b60 {
    virtual void v0();
    virtual void v1();
};
struct S4_00c79b60 {
    char pad_0[8];
    int f_8;
    char pad_c[16];
    int f_1c;
    char pad_20[4];
    int f_24;
    int f_28;
    char pad_2c[4];
    int f_30;
};
struct S5_00c79b60 {
    int f_0;
};
void S2_00c79b60::FUN_00c79b60()
{
    this->f_0 = (int)g_01472d48;
    this->f_4 = (int)g_01472d34;
    this->f_34 = (int)g_01472d24;
    S3_00c79b60* obj1 = (S3_00c79b60*)((il2c_m6_00c79b60*)((int)this + 4596))->f();
    S3_00c79b60* obj2 = this->f_129c;
    if (obj2 != obj1) {
        if ((int)obj2 != this->f_12ac) {
            FUN_00f47380(obj2);
        }
    }
    ((C_00b638b0*)((int)this + 4696))->FUN_00b638b0();
    C_009a9600* __restrict er1 = (C_009a9600*)((int)this + 4648);
    er1->FUN_009a9600(this->f_1234);
    int n1 = this->f_1218;
    int i = this->f_1214;
    for (; (unsigned int)i < (unsigned int)n1; i += 40) {
        ((C_00b638b0*)(i + 8))->FUN_00b638b0();
    }
    int n2 = this->f_1214;
    if (n2 != (int)obj1) {
        if (*(int*)((char*)n2 - 4) != (int)obj1) {
            FUN_00f47380(n2);
        }
    }
    C_00c77b10* __restrict er2 = (C_00c77b10*)((int)this + 4600);
    er2->FUN_00c77b10(this->f_1204);
    S1_00c79b60* op1 = (S1_00c79b60*)((char*)this + 0x11f4);
    S3_00c79b60* obj3 = op1->f_0;
    if (obj3 != obj1) {
        obj3->v1();
    }
    S3_00c79b60* obj4 = this->f_11d8;
    if (obj4 != obj1) {
        FUN_00f47380(obj4);
    }
    S3_00c79b60* obj5 = (S3_00c79b60*)((il2c_m1_00c79b60*)((int)this + 4544))->f();
    if (obj5 != obj1) {
        FUN_00f47380(obj5);
    }
    int n3 = this->f_11ac;
    if (n3 != (int)obj1) {
        if (*(int*)((char*)n3 - 4) != (int)obj1) {
            FUN_00f47380(n3);
        }
    }
    int n4 = this->f_1198;
    if (n4 != (int)obj1) {
        if (*(int*)((char*)n4 - 4) != (int)obj1) {
            FUN_00f47380(n4);
        }
    }
    int n5 = this->f_1184;
    if (n5 != (int)obj1) {
        if (*(int*)((char*)n5 - 4) != (int)obj1) {
            FUN_00f47380(n5);
        }
    }
    int r1 = ((il2c_m2_00c79b60*)((int)this + 4412))->f();
    if (r1 != (int)obj1) {
        if (*(int*)((char*)r1 - 4) != (int)obj1) {
            FUN_00f47380(r1);
        }
    }
    int r2 = ((il2c_m3_00c79b60*)((int)this + 4380))->f((int)obj1);
    S3_00c79b60* obj6 = this->f_10e8;
    if (obj6 != obj1) {
        obj6->v1();
    }
    ((il2c_m4_00c79b60*)((int)this + 1688))->f((int)obj1, r2);
    S4_00c79b60* obj7 = (S4_00c79b60*)((int)this + 56);
    S5_00c79b60* obj8 = (S5_00c79b60*)((il2c_m5_00c79b60*)((int)this + 56))->f((int)obj1);
    if ((unsigned int)obj7->f_8 > (unsigned int)r2) {
        if ((int)obj8 != obj7->f_30) {
            if ((unsigned int)(int)obj8 >= (unsigned int)obj7->f_24) {
                if ((unsigned int)(int)obj8 < (unsigned int)obj7->f_28) {
                    obj8->f_0 = obj7->f_1c;
                    obj7->f_1c = (int)obj8;
                    this->f_34 = (int)g_013eb394;
                    this->FUN_00b184c0();
                    return;
                }
            }
            FUN_00f47380(obj8);
        }
    }
    this->f_34 = (int)g_013eb394;
    this->FUN_00b184c0();
}
