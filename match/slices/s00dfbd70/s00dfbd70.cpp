// 0x00dfbd70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dfb5b0/s00dfb5b0.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
struct S7_00dfbd70;
struct il2c_k3 { int m0, m1, m2; };
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};

extern "C" unsigned char g_015a44c0[];
extern "C" int g_016a1344;
extern "C" int __cdecl FUN_00401030(...);
extern "C" int __cdecl FUN_005bf0e0(...);
extern "C" void __cdecl FUN_005bf3a0(...);
extern "C" int __cdecl FUN_006419f0(...);
struct C_00646370 { void FUN_00646370(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); void FUN_00646370(il2c_k3, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067dd20(...);
extern "C" int __cdecl FUN_00dd9190(...);
struct C_00ddb760 { void FUN_00ddb760(); };
struct C_00de4850 { void FUN_00de4850(); };
extern "C" void __cdecl FUN_00eebf90(...);
extern "C" int __cdecl FUN_00eecba0(...);
extern "C" int __cdecl FUN_00ef19f0(...);

struct S1_00dfbd70 {
    int f_0;
    int f_4;
    int f_8;
};
struct S2_00dfbd70 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(int);
};
struct S3_00dfbd70 {
    void FUN_00dfbd70();
    void FUN_00dfab20(S2_00dfbd70*);
    char pad_0[32];
    int f_20;
    char pad_24[12];
    int f_30;
    char pad_34[72];
    unsigned char f_7c;
    char pad_7d[7];
    S2_00dfbd70* f_84;
    S7_00dfbd70* f_88;
    int f_8c;
    int f_90;
    int f_94;
    char pad_98[16];
    int f_a8;
    int f_ac;
    int f_b0;
    int f_b4;
    int f_b8;
};
struct S4_00dfbd70 {
    char pad_0[504];
    int f_1f8;
};
struct S5_00dfbd70 {
    void FUN_004e3e10(S1_00dfbd70*, unsigned int);
    void FUN_0050f740(unsigned int, unsigned int);
    int f_0;
    int f_4;
    int f_8;
};
struct S6_00dfbd70 {
    virtual void v0();
    virtual void v1();
};
struct S7_00dfbd70 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(int);
};
void S3_00dfbd70::FUN_00dfbd70()
{
    S2_00dfbd70* obj1;
    int t1049;
    int r1 = FUN_00ef19f0();
    if (this->f_20 == 9) {
        *(int*)r1 = this->f_8c;
        *(int*)((char*)r1 + 4) = this->f_90;
        *(int*)((char*)r1 + 8) = this->f_94;
        *(int*)((char*)r1 + 0xc) = this->f_b0;
        *(int*)((char*)r1 + 0x10) = this->f_b4;
        int n1 = 1;
        *(int*)((char*)r1 + 0x14) = this->f_b8;
        *(int*)((char*)r1 + 0x24) = n1;
        obj1 = 0;
        *(int*)((char*)r1 + 0x28) = (int)obj1;
        *(int*)((char*)g_016a1344 + 0x1fc) += n1;
        ((C_00de4850*)g_016a1344)->FUN_00de4850();
    } else {
        S4_00dfbd70* obj2 = (S4_00dfbd70*)g_016a1344;
        int n2 = 1;
        obj2->f_1f8 += n2;
        ((C_00de4850*)g_016a1344)->FUN_00de4850();
        *(int*)r1 = this->f_8c;
        *(int*)((char*)r1 + 4) = this->f_90;
        S5_00dfbd70* obj3 = (S5_00dfbd70*)(r1 + 48);
        *(int*)((char*)r1 + 8) = this->f_94;
        *(int*)((char*)r1 + 0x24) = 2;
        *(int*)((char*)r1 + 0x28) = n2;
        obj3->FUN_0050f740(obj3->f_0, obj3->f_4);
        int n3 = 0;
        if ((unsigned int)this->f_30 > 0) {
            int n4 = (int)this + 192;
            do {
                if (*(unsigned char*)((char*)n4 + 0x20) == 0) {
                    S1_00dfbd70* obj4 = (S1_00dfbd70*)obj3->f_4;
                    if ((unsigned int)(int)obj4 < (unsigned int)obj3->f_8) {
                        obj3->f_4 = (int)obj4 + 12;
                        if (obj4 != 0) {
                            obj4->f_0 = *(int*)n4;
                            obj4->f_4 = *(int*)((char*)n4 + 4);
                            obj4->f_8 = *(int*)((char*)n4 + 8);
                        }
                    } else {
                        obj3->FUN_004e3e10(obj4, n4);
                    }
                }
                t1049 = *(volatile int*)&n3;
                ++t1049;
                n4 += 56;
                n3 = t1049;
            } while ((unsigned int)t1049 < (unsigned int)this->f_30);
        }
        if (this->f_7c != 0) {
            int n5 = (int)this + 164;
            if (FUN_00eecba0(n5) != 1098430696) {
                ((C_00646370*)FUN_00401030())->FUN_00646370(*(il2c_k3*)((char*)this + 0xa4), n5, 1098430696, 1);
            }
            int n6 = (int)&n3;
            S6_00dfbd70* obj5 = 0;
            n3 = (int)obj5;
            if ((unsigned char)FUN_005bf0e0(n5, n6) == 0) {
                S6_00dfbd70* obj6 = (S6_00dfbd70*)n3;
                if (obj6 != obj5) {
                    n3 = (int)obj5;
                    obj6->v1();
                }
                FUN_005bf3a0(n5, g_015a44c0, &n3, obj5);
                FUN_00eebf90(n3, (int)this + 360);
            }
            if ((unsigned char)FUN_006419f0(n5) != 0) {
                ((il2c_vc1*)FUN_0067dcc0())->s5(121521910, n5, (int)obj5);
            }
            S6_00dfbd70* obj7 = (S6_00dfbd70*)n3;
            if (obj7 != obj5) {
                obj7->v1();
            }
        }
        r1 += 24;
        *(int*)r1 = *(int*)((char*)this + 0xa4);
        *(int*)((char*)r1 + 4) = this->f_a8;
        *(int*)((char*)r1 + 8) = this->f_ac;
        obj1 = 0;
    }
    S2_00dfbd70* obj8 = this->f_84;
    this->f_20 = (int)obj1;
    if (obj8 != obj1) {
        obj8->v3(1);
        S2_00dfbd70* obj9 = this->f_84;
        if (obj9 != obj1) {
            this->f_84 = obj1;
            obj9->v1();
        }
    }
    this->FUN_00dfab20(obj1);
    if ((int)this->f_88 != (int)obj1) {
        this->f_88->v3(1);
        S2_00dfbd70* obj10 = (S2_00dfbd70*)this->f_88;
        if (obj10 != obj1) {
            this->f_88 = (S7_00dfbd70*)obj1;
            obj10->v1();
        }
    }
    ((C_00ddb760*)FUN_00dd9190())->FUN_00ddb760();
    ((il2c_vc7*)FUN_0067dd20())->s10(562372286);
}
