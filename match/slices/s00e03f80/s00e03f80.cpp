// 0x00e03f80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e033d0/s00e033d0.cpp, src/game/SPGonzago/SPUIGlobalUI.cpp.
struct S11_00e03f80;
struct S4_00e03f80;
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};

extern "C" unsigned char g_01654c05[];
extern "C" unsigned char g_01654c10[];
extern "C" int __cdecl FUN_005ca960(...);
extern "C" int __cdecl FUN_00685520(...);
extern "C" void __cdecl FUN_00806de0(...);
struct C_00b32220 { void FUN_00b32220(unsigned int); };
struct C_00b32250 { void FUN_00b32250(unsigned int); };
extern "C" int __cdecl FUN_00b3d380(...);
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" int __cdecl FUN_00b5b820(...);
extern "C" int __cdecl FUN_00e00ac0(...);
extern "C" void __cdecl FUN_00e01620(...);
struct C_00e03e50 { void FUN_00e03e50(unsigned int, unsigned int, unsigned int); };
struct C_00e03f40 { void FUN_00e03f40(unsigned char); };

struct S1_00e03f80 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S2_00e03f80 {
    int f_0;
    int f_4;
    int f_8;
};
struct S3_00e03f80 {
    bool FUN_00e03f80(int a4, S2_00e03f80* a8);
    char pad_0[4];
    S11_00e03f80* f_4;
    S4_00e03f80* f_8;
};
struct S4_00e03f80 {
    S1_00e03f80* FUN_008105b0(unsigned int, unsigned int);
};
struct S5_00e03f80 {
    char pad_0[16];
    S4_00e03f80* f_10;
};
struct S7_00e03f80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(int, int);
};
struct S8_00e03f80 {
    void FUN_00e02e80();
};
struct S11_00e03f80 {
    void FUN_00e018c0(unsigned int);
};
struct B1_00e03f80 {
    void FUN_006b5060();
    void FUN_006b5240();
    void FUN_006b54b0(unsigned int, unsigned int, unsigned int);
    int FUN_006b55c0();
    int m[5];
};
bool S3_00e03f80::FUN_00e03f80(int arg1, S2_00e03f80* arg2)
{
    C_00b32250* obj1;
    S4_00e03f80* obj2;
    int r1;
    B1_00e03f80 n1;
    unsigned char n2;
    int n3;
    C_00b32250* obj3;
    C_00b32220* obj4;
    S5_00e03f80* obj5;
    S4_00e03f80* obj6;
    S1_00e03f80* obj7;
    S8_00e03f80* obj8;
    S5_00e03f80* obj9;
    S4_00e03f80* obj10;
    il2c_vc5* obj11;
    switch ((unsigned int)arg1) {
      case 71769184:
        obj1 = (C_00b32250*)FUN_00b3d380();
        obj1->FUN_00b32250(79640740);
        return true;
      case 59142804:
        obj2 = this->f_8;
        if (obj2 == 0) {
            break;
        }
        r1 = FUN_005ca960(obj2->FUN_008105b0(-754595196, 1));
        if (r1 == 0) {
            break;
        }
        n1.FUN_006b5060();
        n2 = *(unsigned char*)((char*)FUN_00b3d380() + 0x48) & 1;
        n3 = r1;
        if (n2 != 0) {
            ((il2c_vc0*)n3)->s10(4, 1);
            n1.FUN_006b54b0(-1072354707, 106242061, 0);
        } else {
            ((il2c_vc1*)n3)->s10(4, 0);
            n1.FUN_006b54b0(-1072354707, -132372597, 0);
        }
        FUN_00806de0(((il2c_vc2*)r1)->s4(), n1.FUN_006b55c0(), -1, 1);
        n1.FUN_006b5240();
        return true;
      case 85066338:
        if (FUN_00b5b800() == (int)g_01654c10) {
            if (FUN_00b5b820() != (int)g_01654c05) {
                break;
            }
            FUN_00e01620(1, arg2);
            return true;
        }
        FUN_00e01620(1, arg2);
        return true;
      case 87663823:
        if (arg2 != 0) {
            break;
        }
        obj3 = (C_00b32250*)FUN_00b3d380();
        obj3->FUN_00b32250(79640742);
        return true;
      case 87663822:
        if (arg2 != 0) {
            break;
        }
        obj4 = (C_00b32220*)FUN_00b3d380();
        obj4->FUN_00b32220(79640742);
        return true;
      case 97604460:
        obj5 = (S5_00e03f80*)this->f_4;
        if (obj5 == 0) {
            break;
        }
        obj6 = obj5->f_10;
        if (obj6 == 0) {
            break;
        }
        obj7 = obj6->FUN_008105b0(72263582, 1);
        if (obj7 != 0) {
            S7_00e03f80* obj12 = (S7_00e03f80*)obj7->v3(-1898807686);
            if (obj12 != 0) {
                obj12->v10(4, 0);
            }
        }
        if ((unsigned char)FUN_00e00ac0() == 0) {
            break;
        }
        this->f_4->FUN_00e018c0(1);
        return true;
      case 105820558:
        obj8 = (S8_00e03f80*)this->f_4;
        if (obj8 == 0) {
            break;
        }
        obj8->FUN_00e02e80();
        return true;
      case 102770481:
        obj9 = (S5_00e03f80*)this->f_4;
        if (obj9 == 0) {
            break;
        }
        obj10 = obj9->f_10;
        if (obj10 == 0) {
            break;
        }
        obj11 = (il2c_vc5*)FUN_005ca960(obj10->FUN_008105b0(102770169, 1));
        if (obj11 != 0) {
            obj11->s10(4, 0);
        }
        if ((unsigned char)FUN_00e00ac0() == 0) {
            break;
        }
        this->f_4->FUN_00e018c0(1);
        return true;
      case 129829546:
        if ((unsigned char)FUN_00685520(2) == 0) {
            break;
        }
        ((C_00e03e50*)((int)this + 12))->FUN_00e03e50(arg2->f_0, arg2->f_4, arg2->f_8);
        return true;
      case 135099473:
        ((C_00e03f40*)((int)this + 12))->FUN_00e03f40(arg2->f_0 != 0);
    }
    return true;
}
