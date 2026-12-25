// 0x00d2c570: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d2bd00/s00d2bd00.cpp, src/game/SPGonzago/SPCreatureDisplayStrategy.cpp.
struct S8_00d2c570;
struct S9_00d2c570;
struct S2_00d2c570;
struct S3_00d2c570;
struct il2c_dw { int x; };
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual float s22();
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc12 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc14 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};

extern "C" int __cdecl FUN_00435e90(...);
extern "C" void __cdecl FUN_00435ed0(...);
extern "C" int __cdecl FUN_005ca960(...);
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067dd10(...);
extern "C" void __cdecl FUN_00806de0(...);
extern "C" int __cdecl FUN_00a206f0(...);
struct C_00b1fdb0 { S2_00d2c570* FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b60a50(...);
struct C_00d20950 { void FUN_00d20950(unsigned int); };
extern "C" void __cdecl FUN_00d2b5f0(...);
extern "C" int __cdecl FUN_00d38780(...);
extern "C" int __cdecl FUN_00d38840(...);
extern "C" int __cdecl FUN_00d49820(...);
extern "C" int __cdecl FUN_00d4a570(...);
extern "C" void __cdecl FUN_00e39710(...);
struct C_00f67d90 { S3_00d2c570* FUN_00f67d90(); };
struct C_00f924e0 { void FUN_00f924e0(float); };

struct il2c_m1_00d2c570 {
    __forceinline void f() {
        float t40;
        t40 = (float)((il2c_vc7*)((int)this))->s22();
        ((C_00f924e0*)((int)this))->FUN_00f924e0(t40);
    }
};

struct S1_00d2c570 {
    int FUN_008105b0(unsigned int, unsigned int);
};
struct S2_00d2c570 {
    void FUN_00c0b950();
    int FUN_00c0bc00();
};
struct S3_00d2c570 {
    char pad_0[4352];
    int f_1100;
};
struct S4_00d2c570 {
    char pad_0[4];
    S8_00d2c570* f_4;
    int f_8;
    int f_c;
    char pad_10[8];
    int f_18;
};
struct S5_00d2c570 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
    void FUN_00d20950(unsigned int);
};
struct S6_00d2c570 {
    char pad_0[88];
    S9_00d2c570* f_58;
};
struct S7_00d2c570 {
    void FUN_006b5060();
};
struct S8_00d2c570 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual int v7();
};
struct S9_00d2c570 {
    S1_00d2c570* FUN_0093b6c0();
};
struct B1_00d2c570 {
    void FUN_006b5240();
    void FUN_006b54b0(unsigned int, unsigned int, unsigned int);
    int FUN_006b55c0();
    int m[5];
};
struct B2_00d2c570 {
    void FUN_00421c80(unsigned int);
    void FUN_00421cf0();
    int m[16];
};
extern "C" bool __stdcall FUN_00d2c570(il2c_dw arg1, S4_00d2c570* arg2)
{
    int r1;
    int r2;
    int n1;
    S5_00d2c570* obj1;
    S5_00d2c570* obj2;
    S5_00d2c570* obj3;
    int r3;
    int n2;
    int r4;
    S6_00d2c570* obj4;
    S1_00d2c570* obj5;
    int r5;
    S1_00d2c570* obj6;
    int n3;
    int r6;
    S7_00d2c570* obj7;
    B1_00d2c570 n4;
    int n5;
    unsigned char n6;
    int n7;
    int r7;
    switch ((unsigned int)arg2->f_8) {
      case 7:
        r1 = arg2->f_4->v7();
        if (r1 < 80393582 || r1 > 80393585) {
            break;
        }
        r2 = FUN_00b60a50(((il2c_vc2*)((il2c_vc1*)FUN_0067dd10())->s20())->s14());
        n1 = 0;
        if (r2 == n1) {
            break;
        }
        ((C_00d20950*)r2)->FUN_00d20950(n1);
        return false;
      case 6:
        obj1 = (S5_00d2c570*)((il2c_vc4*)((il2c_vc3*)FUN_0067dd10())->s20())->s14();
        obj2 = 0;
        if (obj1 == obj2) {
            break;
        }
        obj3 = (S5_00d2c570*)obj1->v3(44559570);
        if (obj3 == obj2) {
            break;
        }
        r3 = arg2->f_4->v7();
        r3 += -80393582;
        switch ((unsigned int)r3) {
          default:
            return false;
          case 1:
            obj3->FUN_00d20950(1);
            return false;
          case 0:
            obj3->FUN_00d20950(2);
            return false;
          case 2:
            obj3->FUN_00d20950(4);
            FUN_00435ed0(-1845242089, FUN_00435e90());
            return false;
          case 3:
            obj3->FUN_00d20950(5);
            FUN_00435ed0(-1845242089, FUN_00435e90());
            return false;
        }
      case 13:
        if ((unsigned char)FUN_00d4a570(arg1, arg2->f_18) != 1) {
            break;
        }
        return true;
      case 678582774:
        if ((unsigned char)FUN_00d49820(arg2->f_c) != 0) {
            return true;
        }
        n2 = arg2->f_c;
        if (arg2->f_c != 90349889) {
            B2_00d2c570 n8;
            int buf1[3];
            int buf2[3];
            int buf3[3];
            if (arg2->f_c != 105208661) {
                break;
            }
            *(unsigned char*)((char*)FUN_00d38840() + 0xde) = 1;
            S2_00d2c570* obj8 = ((C_00b1fdb0*)FUN_00b3d300())->FUN_00b1fdb0();
            ((il2c_m1_00d2c570*)((int)obj8 + 1448))->f();
            obj8->FUN_00c0b950();
            FUN_00435ed0(-1222427634, FUN_00435e90());
            int r8 = FUN_00d38780();
            int n9 = 1548813887;
            int r9 = FUN_00d38780();
            if (r9 != -48915055) {
                if (r9 == 400945028) {
                    n9 = 634032691;
                }
            } else {
                n9 = -226978998;
            }
            int n10 = 0;
            S2_00d2c570* obj9 = obj8;
            *&buf3[0] = n10;
            *&buf3[1] = n10;
            *&buf3[2] = n10;
            *&buf2[0] = n10;
            *&buf2[1] = n10;
            *&buf2[2] = n10;
            *&buf1[0] = n10;
            *&buf1[1] = n10;
            *&buf1[2] = n10;
            FUN_00e39710(n9, obj9->FUN_00c0bc00(), &buf1, &buf2, &buf3);
            ((C_00f67d90*)FUN_00b3d300())->FUN_00f67d90()->f_1100 = r8;
            FUN_00d2b5f0();
            n8.FUN_00421c80(n10);
            *&n8.m[2] = 1;
            *&n8.m[4] = n10;
            ((il2c_vc8*)FUN_0067dcc0())->s5(85066338, (int)&n8.m, n10);
            n8.FUN_00421cf0();
            return true;
        }
        r4 = FUN_00d38840();
        r4 += 104;
        obj4 = (S6_00d2c570*)*(int*)r4;
        obj5 = obj4->f_58->FUN_0093b6c0();
        r5 = FUN_005ca960(obj5->FUN_008105b0(90349889, 1));
        obj6 = obj5;
        n3 = r5;
        r6 = FUN_005ca960(obj6->FUN_008105b0(90349815, 1));
        obj7 = (S7_00d2c570*)&n4.m;
        n5 = r6;
        obj7->FUN_006b5060();
        n6 = (unsigned char)((il2c_vc9*)n3)->s8() & 4;
        n7 = n5;
        if (n6 != 0) {
            ((il2c_vc10*)n7)->s10(4, 1);
            n4.FUN_006b54b0(-1072354707, 102105000, 0);
        } else {
            int n11 = 0;
            ((il2c_vc11*)n7)->s10(4, n11);
            n4.FUN_006b54b0(-1072354707, 102104999, n11);
        }
        FUN_00806de0(((il2c_vc12*)n3)->s4(), n4.FUN_006b55c0(), -1, 1);
        n4.FUN_006b5240();
        return true;
      case 27:
        int r10 = arg2->f_4->v7();
        if (r10 >= 80393582 && r10 <= 80393585) {
            il2c_vc14* obj10 = (il2c_vc14*)FUN_00a206f0();
            if (obj10 != 0) {
                r7 = obj10->s8();
            } else {
                r7 = 0;
            }
            FUN_00435ed0(1167291285, r7);
        }
    }
    return false;
}
