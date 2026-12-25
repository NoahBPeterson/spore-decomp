// 0x00b682a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b677e0/s00b677e0.cpp, src/game/SPGonzago/_at_00b60000.cpp.
struct S1_00b682a0;
struct S2_00b682a0;
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual int s52();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23();
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32();
    virtual int s33();
};

extern "C" unsigned char g_01654c10[];
extern "C" int __cdecl FUN_00401090(...);
struct C_004e0050 { S1_00b682a0* FUN_004e0050(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00ac80d0(...);
extern "C" int __cdecl FUN_00ac86d0(...);
extern "C" int __cdecl FUN_00ac8960(...);
extern "C" int __cdecl FUN_00b1fc00(...);
struct C_00b25f40 { int FUN_00b25f40(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d4c0(...);
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" int __cdecl FUN_00b676e0(...);
extern "C" int __cdecl FUN_00b68090(...);
struct C_00ba3f90 { int FUN_00ba3f90(unsigned int, unsigned int, unsigned int); };
struct C_00bce5c0 { int FUN_00bce5c0(); };
struct C_00c04750 { S2_00b682a0* FUN_00c04750(); };
struct C_00c9d9e0 { int FUN_00c9d9e0(); };

struct S1_00b682a0 {
    char pad_0[912];
    int f_390;
};
struct S2_00b682a0 {
    char pad_0[1196];
    int f_4ac;
    char pad_4b0[24];
    unsigned char f_4c8;
};
struct S3_00b682a0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual int v14();
};
struct S4_00b682a0 {
    char pad_0[164];
    int f_a4;
};
struct S5_00b682a0 {
    char pad_0[136];
    int f_88;
    char pad_8c[100];
    int f_f0;
};
struct S6_00b682a0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
};
struct S7_00b682a0 {
    int FUN_00c22f50();
    bool FUN_00c232c0();
    int FUN_00c23e40();
};
extern "C" int __cdecl FUN_00b682a0(S3_00b682a0* arg1)
{
    int r1;
    S2_00b682a0* obj1;
    int n1;
    int r2;
    int r3;
    int r4;
    int r5;
    S4_00b682a0* obj2;
    int r6;
    S6_00b682a0* obj3;
    int r7;
    int r8;
    int r9;
    S7_00b682a0* obj4;
    int r10;
    int r11;
    switch (arg1->v14()) {
      case 117900507:
        return 0;
      case -805081592:
        r1 = FUN_00ac8960(arg1);
        obj1 = ((C_00c04750*)r1)->FUN_00c04750();
        do {
            if (obj1 != 0) {
                if (obj1->f_4ac == 3) {
                    if (obj1->f_4c8 == 0) {
                        break;
                    }
                }
            }
            n1 = *(int*)((char*)r1 + 0xb58);
            if ((unsigned char)((unsigned char)((unsigned int)n1 >> 8) & 1) != 0) {
                return 6;
            }
            if ((unsigned char)((unsigned char)((unsigned int)n1 >> 4) & 1) != 0) {
                if ((unsigned char)((il2c_vc1*)r1)->s52() != 0) {
                    return 7;
                }
            }
            return ((C_00ba3f90*)FUN_00b3d4c0())->FUN_00ba3f90(r1 + 2856, r1, 0);
          case -1338788861:
            return FUN_00b68090(arg1);
          case -291823054:
            r2 = FUN_00ac86d0(arg1);
            if (r2 != 0) {
                return FUN_00b68090(r2);
              case 15598279:
                r3 = ((il2c_vc2*)FUN_00b676e0(arg1))->s23();
                if (r3 != 0) {
                    return FUN_00b68090(r3);
                  case 18274392:
                    r4 = ((C_00c9d9e0*)arg1->v3(18274392))->FUN_00c9d9e0();
                    if (r4 != 0) {
                        return FUN_00b68090(r4);
                      case 28912423:
                        r5 = FUN_00b1fc00(arg1);
                        if (r5 != 0) {
                            obj2 = (S4_00b682a0*)*(int*)((char*)r5 + 0x128);
                            if (obj2 != 0) {
                                if ((unsigned char)(*(unsigned char*)((char*)r5 + 0x124) & 1) != 0) {
                                    r6 = ((C_00ba3f90*)FUN_00b3d4c0())->FUN_00ba3f90(obj2->f_a4 + 1284, 0, 0);
                                    if (r6 == 0) {
                                        S5_00b682a0* obj5 = (S5_00b682a0*)*(int*)((char*)r5 + 0x128);
                                        S1_00b682a0* obj6 = ((C_004e0050*)FUN_00401090())->FUN_004e0050(obj5->f_88, obj5->f_f0);
                                        if (obj6 != 0) {
                                            r6 = obj6->f_390;
                                        }
                                    }
                                    return r6;
                                  case 20441312:
                                    obj3 = (S6_00b682a0*)arg1->v3(20441312);
                                    if (FUN_00b5b800() != (int)g_01654c10) {
                                        r7 = ((C_00b25f40*)FUN_00b3d300())->FUN_00b25f40(obj3->v19());
                                        if (r7 != 0) {
                                            return FUN_00b68090(r7);
                                          case 70710037:
                                            r8 = ((C_00bce5c0*)arg1->v3(70710037))->FUN_00bce5c0();
                                            if (r8 != 0) {
                                                return FUN_00b68090(r8);
                                            }
                                          default:;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } while (0);
        for (;;) {
            return 0;
          case 103398124:
            return FUN_00b68090(((il2c_vc8*)arg1->v3(103398124))->s12());
          case 1329162854:
            r9 = FUN_00ac80d0(arg1, 25980185);
            if (r9 == 0) {
                continue;
            }
            return FUN_00b68090(r9);
          case 1326933570:
            obj4 = (S7_00b682a0*)arg1->v3(1326933570);
            if (obj4->FUN_00c232c0()) {
                int r12 = obj4->FUN_00c22f50();
                if (r12 == 0) {
                    continue;
                }
                return FUN_00b68090(r12);
            }
            r10 = obj4->FUN_00c23e40();
            if (r10 == 0) {
                continue;
            }
            return FUN_00b68090(r10);
          case 27614797:
          case 248176194:
          case 267453729:
          case 268938851:
            r11 = ((il2c_vc11*)arg1->v3(245151930))->s33();
            if (r11 != 0) {
                break;
            }
        }
        return FUN_00b68090(r11);
    }
}
