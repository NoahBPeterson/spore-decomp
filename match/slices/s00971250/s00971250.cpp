// 0x00971250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00970f30/s00970f30.cpp, src/game/UTFSpore_Win32/Grid.cpp.
struct S1_00971250;
struct S2_00971250;
struct S3_00971250;
struct S4_00971250;
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual int s35();
};

extern "C" int __cdecl FUN_00885bd0(...);
struct C_00894670 { S1_00971250* FUN_00894670(unsigned int, unsigned int); };
struct C_0089dc00 { int FUN_0089dc00(unsigned int, unsigned int, float, float, float, float, S1_00971250*, S2_00971250*, unsigned int); };
struct C_0096e740 { void FUN_0096e740(S3_00971250*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, S4_00971250*); };

struct S1_00971250 {
    S3_00971250* FUN_0095bc10(S1_00971250*);
    char pad_0[548];
    int f_224;
    int f_228;
    char pad_22c[24];
    int f_244;
    int f_248;
    char pad_24c[4];
    int f_250;
};
struct S2_00971250 {
    void FUN_0089cbc0(unsigned int);
};
struct S3_00971250 {
    virtual void v0();
    virtual void v1(int);
    virtual void v2();
    virtual int v3(int);
    virtual void v4(int, int);
    virtual void v5(int);
};
struct S4_00971250 {
    float f_0;
    float f_4;
    float f_8;
    float f_c;
};
struct S5_00971250 {
    char pad_0[16];
    int f_10;
    char pad_14[4];
    S1_00971250* f_18;
    int f_1c;
    char pad_20[4];
    unsigned char f_24;
    unsigned char f_25;
    unsigned char f_26;
};
struct S6_00971250 {
    int f_0;
    int f_4;
};
struct S11_00971250 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int v5();
};
struct S7_00971250 {
    void FUN_00971250(S6_00971250* a4, int a8, S5_00971250* a12);
    char pad_0[4];
    S11_00971250 f_4;
    char pad_8[2476];
    S2_00971250 f_9b4;
    char pad_9b5[43];
    int f_9e0;
    char pad_9e4[36];
    int f_a08;
};
struct S8_00971250 {
    int f_0;
};
struct S9_00971250 {
    char pad_0[36];
    unsigned char f_24;
};
struct S10_00971250 {
    char pad_0[4];
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
    int f_1c;
    int f_20;
};
struct S12_00971250 {
    unsigned short f_0;
};
void S7_00971250::FUN_00971250(S6_00971250* arg1, int arg2, S5_00971250* arg3)
{
    int n1;
    int n2;
    int n3;
    int buf1[4];
    S8_00971250* obj1 = (S8_00971250*)arg3->f_1c;
    if (obj1 != 0) {
        int n4 = obj1->f_0;
        int n5 = 1;
        S1_00971250* obj2 = ((C_00894670*)FUN_00885bd0(n5))->FUN_00894670(n4, 0);
        S1_00971250* obj3 = 0;
        if (obj2 != obj3) {
            S9_00971250* obj4 = (S9_00971250*)*(volatile int*)&arg3->f_1c;
            int n6 = obj2->f_250;
            if (obj4->f_24 == (unsigned char)(int)obj3) {
                obj2->f_250 = (int)obj3;
            }
            int n7 = obj2->f_228;
            int n8 = obj2->f_224;
            S10_00971250* obj5 = (S10_00971250*)arg3->f_1c;
            int n9 = n8;
            if (arg3->f_24 != (unsigned char)(int)obj3) {
                n2 = obj5->f_1c;
                n3 = obj5->f_20;
            } else if (arg3->f_25 != (unsigned char)(int)obj3) {
                n2 = obj5->f_14;
                n3 = obj5->f_18;
            } else if (arg3->f_26 != (unsigned char)(int)obj3) {
                n2 = obj5->f_4;
                n3 = obj5->f_8;
            } else {
                n2 = obj5->f_c;
                n3 = obj5->f_10;
            }
            obj2->f_228 = n3;
            int n10 = obj2->f_248;
            obj2->f_224 = n2;
            int n11 = *((char*)(int)*(volatile int*)&arg3->f_1c + 0x25);
            int n12 = obj2->f_244;
            int n13 = 2;
            switch ((unsigned int)n11) {
              case 4:
                obj2->f_244 = n13;
                break;
              case 3:
                obj2->f_244 = n5;
                break;
              case 2:
                obj2->f_244 = (int)obj3;
            }
            switch ((unsigned int)*((char*)(int)*(volatile int*)&arg3->f_1c + 0x26)) {
              case 7:
                obj2->f_248 = n13;
                break;
              case 6:
                obj2->f_248 = n5;
                break;
              case 5:
                obj2->f_248 = (int)obj3;
            }
            S1_00971250* obj6 = arg3->f_18;
            if (obj6 != obj3) {
                S3_00971250* obj7 = obj6->FUN_0095bc10(obj3);
                obj7->v1(n2);
                int r1 = obj7->v3((int)&buf1);
                int n14 = arg3->f_10;
                *(unsigned char*)&n1 = r1;
                obj7->v5(n14);
                S2_00971250* obj8 = &this->f_9b4;
                obj8->FUN_0089cbc0(1);
                S4_00971250* obj9 = (S4_00971250*)arg2;
                int n15 = (arg1->f_4 - arg1->f_0) >> 1;
                int r2 = ((C_0089dc00*)((int)this + 1156))->FUN_0089dc00(arg1->f_0, n15, obj9->f_0, obj9->f_4, obj9->f_8, obj9->f_c, obj2, obj8, 20);
                S11_00971250* obj10 = &this->f_4;
                int n16 = r2;
                *(unsigned char*)&arg2 = ((il2c_vc4*)obj10->v5())->s35();
                ((C_0096e740*)((int)this + 2660))->FUN_0096e740(obj7, this->f_9e0, this->f_a08, n16, n2, ((S12_00971250*)arg1->f_0)->f_0, (S4_00971250*)arg2);
                obj7->v4(n1, (int)&buf1);
            }
            obj2->f_224 = n9;
            obj2->f_228 = n7;
            obj2->f_244 = n12;
            obj2->f_248 = n10;
            obj2->f_250 = n6;
        }
    }
}
