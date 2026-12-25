// 0x00deacd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dea870/s00dea870.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5();
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5();
};

extern "C" int g_016a1344;
extern "C" int __cdecl FUN_0067cb10(...);
extern "C" int __cdecl FUN_00805180(...);

struct S1_00deacd0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(int, int);
};
struct S2_00deacd0 {
    S1_00deacd0* FUN_008105b0(unsigned int, unsigned int);
};
struct S4_00deacd0 {
    void FUN_00deacd0(float a4);
    void FUN_00dea560();
    void FUN_00deac20();
    char pad_0[20];
    S2_00deacd0* f_14;
    float f_18;
    float f_1c;
    float f_20;
    unsigned char f_24;
};
struct S5_00deacd0 {
    char pad_0[500];
    unsigned char f_1f4;
    char pad_1f5[11];
    int f_200;
};
struct S6_00deacd0 {
    char pad_0[498];
    unsigned char f_1f2;
};
void S4_00deacd0::FUN_00deacd0(float arg1)
{
    S2_00deacd0* nn1;
    int r1;
    S6_00deacd0* obj1;
    int n1;
    S1_00deacd0* obj2;
    unsigned char n2;
    unsigned char n3;
    S4_00deacd0* obj3 = this;
    if (obj3->f_14 != 0) {
        S5_00deacd0* obj4 = (S5_00deacd0*)g_016a1344;
        switch ((unsigned int)(obj4->f_200 - 1)) {
          case 0:
            if ((unsigned char)FUN_00805180() != 0) {
                obj3->f_1c = obj3->f_1c - arg1;
            }
            if (obj3->f_1c > 0.0f) {
                break;
            }
            obj1 = (S6_00deacd0*)g_016a1344;
            if (obj1->f_1f2 == 0) {
                break;
            }
            obj1->f_1f2 = 0;
            n1 = obj3->f_24 + 43;
            nn1 = obj3->f_14;
            obj2 = nn1->FUN_008105b0(*(int*)((char*)g_016a1344 + n1 * 3 * 4), 1);
            if (obj2 != 0) {
                if (obj3->f_24 == 2) {
                    obj2->v31(1, 0);
                } else {
                    obj2->v31(1, 1);
                }
            }
            n2 = obj3->f_24;
            if (n2 == 0) {
                obj3->f_14->FUN_008105b0(108487632, 1)->v31(1, 1);
            } else if (n2 == 2) {
                obj3->f_14->FUN_008105b0(108487632, 1)->v31(1, 0);
            }
            if (obj3->f_24 == 5) {
                *(unsigned char*)((char*)g_016a1344 + 0x1f4) = 1;
            }
            *(int*)((char*)g_016a1344 + 0x200) = 2;
            return;
          case 1:
            if (obj4->f_1f4 != 0) {
                if ((unsigned char)((il2c_vc4*)FUN_0067cb10())->s5() == 0) {
                    obj3->FUN_00dea560();
                    *(int*)((char*)g_016a1344 + 0x200) = 0;
                }
            }
            if ((unsigned char)FUN_00805180() != 0) {
                obj3->f_18 = obj3->f_18 - arg1;
            }
            if (!(0.0f > obj3->f_18)) {
                break;
            }
            *(unsigned char*)&r1 = obj3->f_24;
            if ((unsigned char)r1 >= 6) {
                break;
            }
            if ((unsigned char)r1 != 0) {
                int n4 = (unsigned char)r1 + 43;
                S2_00deacd0* nn2 = obj3->f_14;
                r1 = (int)nn2->FUN_008105b0(*(int*)((char*)g_016a1344 + (n4 + n4 * 2) * 4), 1);
                if (r1 != 0) {
                    ((il2c_vc5*)r1)->s31(1, 0);
                }
            }
            n3 = obj3->f_24;
            if (n3 == 2) {
                obj3->f_24 = 6;
                *(unsigned char*)((char*)g_016a1344 + 0x1f3) = 1;
            } else {
                obj3->f_24 = n3 + 1;
            }
            *(int*)((char*)g_016a1344 + 0x200) = 3;
            return;
          case 2:
            if (obj3->f_20 > 0.0f) {
                if ((unsigned char)FUN_00805180() != 0) {
                    obj3->f_20 = obj3->f_20 - arg1;
                    return;
                }
                obj4 = (S5_00deacd0*)g_016a1344;
            }
            obj4->f_200 = 4;
            return;
          case 3:
            if (obj3->f_24 == 6) {
                if ((unsigned char)((il2c_vc6*)FUN_0067cb10())->s5() == 0) {
                    obj3->FUN_00dea560();
                    *(int*)((char*)g_016a1344 + 0x200) = 0;
                    return;
                }
                obj4 = (S5_00deacd0*)g_016a1344;
            }
            unsigned char n5 = obj3->f_24;
            if (n5 < 6) {
                int n6 = n5;
                obj3->f_18 = *(float*)((char*)(n6 * 12) + (int)obj4 + 524);
                obj3->f_1c = *(float*)((char*)(n6 * 12) + g_016a1344 + 520);
                *(unsigned char*)((char*)g_016a1344 + 0x1f2) = 1;
                unsigned char n7 = obj3->f_24;
                if (n7 == 1) {
                    obj3->f_20 = 1.0f;
                }
                if (n7 == 5) {
                    S1_00deacd0* obj5 = obj3->f_14->FUN_008105b0(96461736, 1);
                    if (obj5 != 0) {
                        obj5->v31(1, 0);
                    }
                    obj3->FUN_00deac20();
                }
                *(int*)((char*)g_016a1344 + 0x200) = 1;
            }
        }
    }
}
