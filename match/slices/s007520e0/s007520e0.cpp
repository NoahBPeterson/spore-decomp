// 0x007520e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00751560/s00751560.cpp, src/game/SPEngine/SPGraphicsModelManager.cpp.
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};

struct C_005f3680 { void FUN_005f3680(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_005f4e10(...);
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00692400 { void FUN_00692400(unsigned int); };
struct C_00704060 { void FUN_00704060(); };
struct C_007477d0 { void FUN_007477d0(); };
struct C_0074b170 { void FUN_0074b170(); };

struct S1_007520e0 {
    void FUN_007470c0();
    S1_007520e0* f_0;
    int f_4;
};
struct S5_007520e0 {
    int f_0;
};
struct S2_007520e0 {
    virtual void v0();
    bool FUN_007520e0();
    void FUN_00746b90(S1_007520e0*);
    char pad_4[312];
    S5_007520e0 f_13c;
    int f_140;
    char pad_144[88];
    int f_19c;
    char pad_1a0[4];
    int f_1a4;
    char pad_1a8[4];
    int f_1ac;
};
struct S3_007520e0 {
    void FUN_005f3680(unsigned int, unsigned int);
};
struct S4_007520e0 {
    void FUN_00751d00();
    S4_007520e0* f_0;
    int f_4;
};
bool S2_007520e0::FUN_007520e0()
{
    int t55;
    int n1;
    int n2;
    int t1058;
    S4_007520e0* obj1;
    S4_007520e0* obj2;
    S1_007520e0* obj3;
    S1_007520e0* obj4;
    S1_007520e0* obj5;
    S1_007520e0* obj6;
    int n3 = (int)this + 1812;
    t55 = 16;
    do {
        int n4 = *(int*)((char*)n3 - 0x144);
        int n5 = *(int*)((char*)n3 - 0x140);
        S3_007520e0* obj7 = (S3_007520e0*)(n3 + -324);
        int r1 = FUN_005f4e10(n5, n5, n4);
        obj7->FUN_005f3680(r1, *(int*)((char*)n3 - 0x140));
        *(volatile int*)((char*)n3 - 0x140) += -((n5 - n4) >> 2) * 4;
        int n6 = *(int*)(n3 + -4);
        int n7 = *(int*)n3;
        int r2 = FUN_005f4e10(n7, n7, n6);
        ((C_005f3680*)(n3 + -4))->FUN_005f3680(r2, *(int*)n3);
        int n8 = n7 - n6;
        n3 += 20;
        *(volatile int*)((char*)n3 - 0x14) += -(n8 >> 2) * 4;
        --t55;
    } while (t55 != 0);
    int r3 = FUN_0067dcc0();
    if (r3 != 0) {
        if (this != 0) {
            n1 = (int)this + 8;
        } else {
            n1 = 0;
        }
        ((il2c_vc0*)r3)->s11(n1, 16133615, -9999);
        if (this != 0) {
            n2 = (int)this + 8;
        } else {
            n2 = 0;
        }
        ((il2c_vc1*)r3)->s11(n2, 38362932, -9999);
    }
    int n9 = (int)this + 824;
    t1058 = 8;
    do {
        if (*(unsigned char*)((char*)n9 - 4) != 0) {
            ((C_00692400*)*(int*)n9)->FUN_00692400(1);
            ((C_0074b170*)(n9 + -32))->FUN_0074b170();
        }
        n9 += 80;
        --t1058;
    } while (t1058 != 0);
    ((C_007477d0*)((int)this + 1432))->FUN_007477d0();
    S4_007520e0* obj8 = (S4_007520e0*)this->f_1ac;
    S4_007520e0* obj9 = (S4_007520e0*)&this->f_1ac;
    if (obj8 != obj9) {
        do {
            int n10 = obj8->f_4;
            obj1 = obj8->f_0;
            *(volatile int*)n10 = (int)obj1;
            *(volatile int*)&obj1->f_4 = n10;
            *(volatile int*)obj8 = 0;
            S4_007520e0* obj10 = obj8;
            *(volatile int*)&obj8->f_4 = 0;
            obj8 = obj1;
            obj10->FUN_00751d00();
            this->v0();
        } while (obj1 != obj9);
    }
    S4_007520e0* obj11 = obj9->f_0;
    if (obj11 != obj9) {
        do {
            obj2 = obj11->f_0;
            *(volatile int*)&obj11->f_4 = 0;
            *(volatile int*)obj11 = 0;
            obj11 = obj2;
        } while (obj2 != obj9);
    }
    *(volatile int*)&obj9->f_4 = (int)obj9;
    *(volatile int*)obj9 = (int)obj9;
    S1_007520e0* obj12 = (S1_007520e0*)this->f_19c;
    S1_007520e0* obj13 = (S1_007520e0*)&this->f_19c;
    if (obj12 != obj13) {
        do {
            int n11 = obj12->f_4;
            obj3 = obj12->f_0;
            S1_007520e0* obj14 = obj12;
            *(volatile int*)n11 = (int)obj3;
            *(volatile int*)&obj3->f_4 = n11;
            *(volatile int*)obj12 = 0;
            *(volatile int*)&obj12->f_4 = 0;
            obj12 = obj3;
            this->FUN_00746b90(obj14);
            obj14->FUN_007470c0();
            this->v0();
        } while (obj3 != obj13);
    }
    S1_007520e0* obj15 = obj13->f_0;
    if (obj15 != obj13) {
        do {
            obj4 = obj15->f_0;
            *(volatile int*)&obj15->f_4 = 0;
            *(volatile int*)obj15 = 0;
            obj15 = obj4;
        } while (obj4 != obj13);
    }
    *(volatile int*)&obj13->f_4 = (int)obj13;
    *(volatile int*)obj13 = (int)obj13;
    S1_007520e0* obj16 = (S1_007520e0*)this->f_1a4;
    S1_007520e0* obj17 = (S1_007520e0*)&this->f_1a4;
    if (obj16 != obj17) {
        do {
            int n12 = obj16->f_4;
            obj5 = obj16->f_0;
            S1_007520e0* obj18 = obj16;
            *(volatile int*)n12 = (int)obj5;
            *(volatile int*)&obj5->f_4 = n12;
            *(volatile int*)obj16 = 0;
            *(volatile int*)&obj16->f_4 = 0;
            obj16 = obj5;
            this->FUN_00746b90(obj18);
            obj18->FUN_007470c0();
            this->v0();
        } while (obj5 != obj17);
    }
    S1_007520e0* obj19 = obj17->f_0;
    if (obj19 != obj17) {
        do {
            obj6 = obj19->f_0;
            *(volatile int*)&obj19->f_4 = 0;
            *(volatile int*)obj19 = 0;
            obj19 = obj6;
        } while (obj6 != obj17);
    }
    *(volatile int*)&obj17->f_4 = (int)obj17;
    *(volatile int*)obj17 = (int)obj17;
    int n13 = 0;
    *(volatile int*)((char*)this + 0x894) = n13;
    *(volatile int*)((char*)this + 0x898) = n13;
    S5_007520e0* op1 = &this->f_13c;
    if (op1->f_0 != this->f_140) {
        ((C_00704060*)((int)this + 280))->FUN_00704060();
    }
    *(volatile unsigned char*)((char*)this + 0x1c) = (unsigned char)0;
    return true;
}
