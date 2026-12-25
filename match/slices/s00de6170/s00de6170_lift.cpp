// 0x00de6170: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00de6170/s00de6170.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
struct S3_00de6170;
struct S4_00de6170;

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_0147e0c4[];
extern "C" unsigned char g_0147e0d0[];
extern "C" unsigned char g_0147e0e0[];
extern "C" unsigned char g_0147e0fc[];
struct C_004b5440 { void FUN_004b5440(); };
extern "C" void __cdecl FUN_00571db0(...);
struct C_00811fe0 { void FUN_00811fe0(); };
extern "C" void __cdecl FUN_00f47380(...);

struct S1_00de6170 {
    void FUN_00de6170();
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
    int f_1c;
    int f_20;
    int f_24;
    char pad_28[168];
    int f_d0;
    char pad_d4[4];
    int f_d8;
    char pad_dc[52];
    int f_110;
    char pad_114[72];
    S4_00de6170* f_15c;
    S4_00de6170* f_160;
    S4_00de6170* f_164;
    S4_00de6170* f_168;
    S4_00de6170* f_16c;
    S4_00de6170* f_170;
    S4_00de6170* f_174;
    char pad_178[32];
    S4_00de6170* f_198;
    S4_00de6170* f_19c;
    S4_00de6170* f_1a0;
    S4_00de6170* f_1a4;
    S4_00de6170* f_1a8;
    S4_00de6170* f_1ac;
    S4_00de6170* f_1b0;
    char pad_1b4[156];
    S3_00de6170* f_250;
};
struct S2_00de6170 {
    void FUN_009a9600(unsigned int);
    char pad_0[12];
    int f_c;
};
struct S3_00de6170 {
    virtual void v0(); virtual void v1();
    virtual void v2();
};
struct S4_00de6170 {
    virtual void v0();
    virtual void v1();
};
void S1_00de6170::FUN_00de6170()
{
    int t1021;
    S2_00de6170* obj1 = (S2_00de6170*)((int)this + 596);
    this->f_0 = (int)g_0147e0fc;
    this->f_4 = (int)g_0147e0e0;
    this->f_8 = (int)g_0147e0d0;
    this->f_c = (int)g_0147e0c4;
    obj1->FUN_009a9600(obj1->f_c);
    S3_00de6170* obj2 = this->f_250;
    if (obj2 != 0) {
        obj2->v2();
    }
    int n1 = (int)this + 472;
    ((C_004b5440*)n1)->FUN_004b5440();
    t1021 = 8;
    do {
        n1 -= 4;
        S4_00de6170* obj3 = (S4_00de6170*)*(int*)n1;
        if (obj3 != 0) {
            obj3->v1();
        }
        --t1021;
    } while (t1021 >= 0);
    S4_00de6170* obj4 = this->f_1b0;
    if (obj4 != 0) {
        obj4->v1();
    }
    S4_00de6170* obj5 = this->f_1ac;
    if (obj5 != 0) {
        obj5->v1();
    }
    S4_00de6170* obj6 = this->f_1a8;
    if (obj6 != 0) {
        obj6->v1();
    }
    S4_00de6170* obj7 = this->f_1a4;
    if (obj7 != 0) {
        obj7->v1();
    }
    S4_00de6170* obj8 = this->f_1a0;
    if (obj8 != 0) {
        obj8->v1();
    }
    S4_00de6170* obj9 = this->f_19c;
    if (obj9 != 0) {
        obj9->v1();
    }
    S4_00de6170* obj10 = this->f_198;
    if (obj10 != 0) {
        obj10->v1();
    }
    S4_00de6170* obj11 = this->f_174;
    if (obj11 != 0) {
        obj11->v1();
    }
    S4_00de6170* obj12 = this->f_170;
    if (obj12 != 0) {
        obj12->v1();
    }
    S4_00de6170* obj13 = this->f_16c;
    if (obj13 != 0) {
        obj13->v1();
    }
    S4_00de6170* obj14 = this->f_168;
    if (obj14 != 0) {
        obj14->v1();
    }
    S4_00de6170* obj15 = this->f_164;
    if (obj15 != 0) {
        obj15->v1();
    }
    S4_00de6170* obj16 = this->f_160;
    if (obj16 != 0) {
        obj16->v1();
    }
    S4_00de6170* obj17 = this->f_15c;
    if (obj17 != 0) {
        obj17->v1();
    }
    ((C_00811fe0*)((int)this + 324))->FUN_00811fe0();
    S2_00de6170* obj18 = (S2_00de6170*)((int)this + 292);
    obj18->FUN_009a9600(obj18->f_c);
    int n2 = this->f_110;
    if (n2 != 0) {
        if (*(int*)((char*)n2 - 4) != 0) {
            FUN_00f47380(n2);
        }
    }
    int n3 = this->f_d0;
    if (((this->f_d8 - n3) & -2) > 2) {
        if (n3 != 0) {
            FUN_00f47380(n3);
        }
    }
    S2_00de6170* obj19 = (S2_00de6170*)((int)this + 60);
    S2_00de6170* obj20 = (S2_00de6170*)((int)obj19 + 112);
    obj20->FUN_009a9600(obj20->f_c);
    S2_00de6170* obj21 = (S2_00de6170*)((int)obj19 + 84);
    obj21->FUN_009a9600(obj21->f_c);
    S2_00de6170* obj22 = (S2_00de6170*)((int)obj19 + 56);
    obj22->FUN_009a9600(obj22->f_c);
    S2_00de6170* obj23 = (S2_00de6170*)((int)obj19 + 28);
    obj23->FUN_009a9600(obj23->f_c);
    obj19->FUN_009a9600(obj19->f_c);
    int n4 = this->f_24;
    if (n4 != 0) {
        if (*(int*)((char*)n4 - 4) != 0) {
            FUN_00f47380(n4);
        }
    }
    int n5 = this->f_10;
    if (n5 != 0) {
        int n6 = this->f_20;
        int n7 = this->f_1c;
        int n8 = this->f_18;
        int n9 = this->f_14;
        this->f_10 = 0;
        FUN_00571db0(n5, n9, n8, n7, n6);
    }
    this->f_4 = (int)g_013eb938;
    int * hs_p1 = (int*)((char*)this + 8);
    *hs_p1 = (int)g_013eb394;
}
