// 0x00fb3040: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fb2ac0/s00fb2ac0.cpp, src/game/SPTerrain/_at_00fb0000.cpp.
struct S12_00fb3040;
struct S13_00fb3040;
struct S9_00fb3040;
struct S10_00fb3040;
extern "C" void __cdecl FUN_00777ae0(...);
extern "C" void __cdecl FUN_00f48a60(...);
struct C_00faed90 { void FUN_00faed90(); };
struct C_00faf4e0 { void FUN_00faf4e0(unsigned int, unsigned int, unsigned int); };
struct C_00fc2830 { void FUN_00fc2830(); };

struct S1_00fb3040 {
    char pad_0[8];
    int f_8;
};
struct S2_00fb3040 {
    void FUN_007c3d30(unsigned int, unsigned int, unsigned int, unsigned int);
};
struct S3_00fb3040 {
    char pad_0[32];
    int f_20;
    int f_24;
    int f_28;
};
struct S4_00fb3040 {
    int FUN_00fb3040(S2_00fb3040* a4, S3_00fb3040* a8, int a12);
    void FUN_00faef10(unsigned int, S1_00fb3040*, unsigned int, unsigned int);
    void FUN_00fb1780(S2_00fb3040*);
    char pad_0[148];
    S9_00fb3040* f_94;
    char pad_98[188];
    int f_154;
    int f_158;
};
struct S5_00fb3040 {
    char pad_0[112];
    int f_70;
    char pad_74[68];
    int f_b8;
};
struct S6_00fb3040 {
    S10_00fb3040* f_0;
    S1_00fb3040* f_4;
};
struct S7_00fb3040 {
    char pad_0[112];
    int f_70;
    char pad_74[84];
    float f_c8;
};
struct S8_00fb3040 {
    char pad_0[64];
    float f_40;
    float f_44;
    float f_48;
    float f_4c;
    char pad_50[108];
    float f_bc;
    float f_c0;
    float f_c4;
    float f_c8;
};
struct S9_00fb3040 {
    S13_00fb3040* f_0;
};
struct S10_00fb3040 {
    char pad_0[296];
    S12_00fb3040* f_128;
};
struct S12_00fb3040 {
    int f_0;
};
struct S13_00fb3040 {
    char pad_0[12];
    int f_c;
};
int S4_00fb3040::FUN_00fb3040(S2_00fb3040* arg1, S3_00fb3040* arg2, int arg3)
{
    int buf1[35];
    int v_l144;
    int v_l148;
    int t1038;
    this->FUN_00fb1780(arg1);
    FUN_00f48a60();
    int n1 = (this->f_158 - this->f_154) >> 4;
    if (n1 > 0) {
        int n2 = 0;
        v_l144 = n1;
        do {
            S6_00fb3040* obj1 = (S6_00fb3040*)(this->f_154 + n2);
            if (obj1->f_4 != 0) {
                arg1->FUN_007c3d30((int)&buf1, 0, 0, 0);
                S5_00fb3040* obj2 = (S5_00fb3040*)obj1->f_0;
                int n3 = (unsigned int)obj2->f_b8 >> 1;
                int n4 = 6;
                if ((unsigned char)((unsigned char)n3 & 1) != 0) {
                    n4 = 9;
                } else {
                    int n5 = obj2->f_70;
                    if (n5 == 1) {
                        n4 = 7;
                    } else if (n5 == 2) {
                        n4 = 8;
                    }
                }
                int n6 = (int)&buf1[3];
                v_l148 = 7;
                do {
                    ((C_00faed90*)n6)->FUN_00faed90();
                    n6 += 16;
                    --v_l148;
                } while (v_l148 >= 0);
                int n7 = obj1->f_0->f_128->f_0;
                int n8 = n4;
                int n9 = (int)&buf1[3];
                t1038 = (int)this;
                ((C_00faf4e0*)t1038)->FUN_00faf4e0(n8, n9, n7);
                S8_00fb3040* obj3 = (S8_00fb3040*)obj1->f_0;
                obj3->f_bc = obj3->f_40;
                obj3->f_c0 = obj3->f_44;
                obj3->f_c4 = obj3->f_48;
                obj3->f_c8 = obj3->f_4c;
                S7_00fb3040* obj4 = (S7_00fb3040*)obj1->f_0;
                if (obj4->f_70 == 9) {
                    obj4->f_c8 = 1.0f;
                }
                t1038 = (int)obj1->f_0 + 188;
                FUN_00777ae0(772, t1038, 0);
                S1_00fb3040* obj5 = obj1->f_4;
                int n10 = obj5->f_8;
                t1038 = (int)this->f_94->f_0;
                this->FUN_00faef10(t1038, obj5, 0, n10);
                arg2->f_24 += obj1->f_4->f_8;
                arg2->f_28 += 1;
                FUN_00777ae0(772, 0, 0);
                int n11 = (int)((char*)&buf1 + 0x8c);
                t1038 = 7;
                do {
                    n11 -= 16;
                    ((C_00fc2830*)n11)->FUN_00fc2830();
                    --t1038;
                } while (t1038 >= 0);
            }
            n2 += 16;
            --v_l144;
        } while (v_l144 != 0);
    }
    arg2->f_20 += this->f_94->f_0->f_c;
    return 0;
}
