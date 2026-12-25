// 0x00cf9ba0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cf9ba0/s00cf9ba0.cpp, src/game/SPGonzago/SPCityModeStrategy.cpp.
struct S1_00cf9ba0;
struct S2_00cf9ba0;
struct il2c_k3 { int m0, m1, m2; };
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int s12(int);
};

extern "C" unsigned char g_01478a94[];
extern "C" unsigned char g_01581b54[];
extern "C" unsigned char g_01581b78[];
extern "C" unsigned char g_01581bd0[];
extern "C" unsigned char g_01581bd4[];
extern "C" unsigned char g_01654c04[];
struct C_0067aaf0 { int FUN_0067aaf0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, float, float, float, unsigned int, unsigned int); int FUN_0067aaf0(il2c_k3, unsigned int, unsigned int, float, float, float, unsigned int, unsigned int); };
struct C_0067c830 { int FUN_0067c830(unsigned int); };
extern "C" int __cdecl FUN_0067cac0(...);
extern "C" int __cdecl FUN_0067caf0(...);
extern "C" int __cdecl FUN_0067dd30(...);
struct C_00ae0930 { void FUN_00ae0930(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00ae09b0 { void FUN_00ae09b0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b18e00(...);
struct C_00b25c30 { S1_00cf9ba0* FUN_00b25c30(); };
struct C_00b25fb0 { S2_00cf9ba0* FUN_00b25fb0(); };
extern "C" int __cdecl FUN_00b26930(...);
struct C_00b32220 { void FUN_00b32220(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d380(...);
extern "C" int __cdecl FUN_00b3d4d0(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00b706a0 { int FUN_00b706a0(unsigned int); };
extern "C" int __cdecl FUN_00cf6e30(...);
extern "C" int __cdecl FUN_00d004b0(...);

struct S1_00cf9ba0 {
    void FUN_00bdc4a0(unsigned int);
};
struct S2_00cf9ba0 {
    int FUN_00bf0260(unsigned int);
    int FUN_00bf0f40();
};
struct S3_00cf9ba0 {
    void FUN_00cf9ba0();
    void FUN_00cf77f0(unsigned int);
    bool FUN_00cf7830(unsigned int);
    int FUN_00cf7d40(unsigned int);
    bool FUN_00cf94b0();
    char pad_0[328];
    unsigned char f_148;
};
struct B1_00cf9ba0 {
    void FUN_00ad7a30(unsigned int);
    int FUN_00ad7ad0();
    int m[12];
};
void S3_00cf9ba0::FUN_00cf9ba0()
{
    if (FUN_00b5b800() == (int)g_01654c04) {
        C_00b706a0* obj1 = (C_00b706a0*)FUN_00d004b0();
        if (obj1 != 0) {
            if (((il2c_vc0*)FUN_0067dd30())->s12(82482891) != 0) {
                if (!this->FUN_00cf94b0()) {
                    if (!this->FUN_00cf7830(105801327)) {
                        if (!this->FUN_00cf7830(105801318)) {
                            this->f_148 = 1;
                            this->FUN_00cf77f0(105801318);
                            C_00b32220* obj2 = (C_00b32220*)FUN_00b3d380();
                            obj2->FUN_00b32220(105638757);
                        }
                        ((C_0067c830*)FUN_0067cac0())->FUN_0067c830(FUN_00cf6e30());
                        return;
                    }
                    if (!this->FUN_00cf7830(105801331)) {
                        if (!this->FUN_00cf7830(105801329)) {
                            this->FUN_00cf77f0(105801329);
                            C_00b32220* obj3 = (C_00b32220*)FUN_00b3d380();
                            obj3->FUN_00b32220(105638757);
                        }
                        ((C_0067c830*)FUN_0067cac0())->FUN_0067c830(1593907219);
                        return;
                    }
                    if (!this->FUN_00cf7830(105801334)) {
                        if (!this->FUN_00cf7830(105801332)) {
                            this->FUN_00cf77f0(105801332);
                            C_00b32220* obj4 = (C_00b32220*)FUN_00b3d380();
                            obj4->FUN_00b32220(105638757);
                        }
                        ((C_0067c830*)FUN_0067cac0())->FUN_0067c830(-614524582);
                        return;
                    }
                    if (!this->FUN_00cf7830(105801337)) {
                        if (!this->FUN_00cf7830(105801336)) {
                            this->FUN_00cf77f0(105801336);
                            C_00b32220* obj5 = (C_00b32220*)FUN_00b3d380();
                            obj5->FUN_00b32220(105638757);
                        }
                        ((C_0067c830*)FUN_0067cac0())->FUN_0067c830(-1875367220);
                        return;
                    }
                    if (!this->FUN_00cf7830(106740916)) {
                        B1_00cf9ba0 n1;
                        this->FUN_00cf77f0(106740916);
                        this->f_148 = 0;
                        int r1 = this->FUN_00cf7d40(0);
                        if (r1 == 0) {
                            return;
                        }
                        n1.FUN_00ad7a30(FUN_00b18e00(r1));
                        ((C_00ae09b0*)FUN_00b3d4d0())->FUN_00ae09b0(-1639772170, (int)&n1.m, 0);
                        ((C_00ae0930*)FUN_00b3d4d0())->FUN_00ae0930((int)g_01478a94, 1, 0, 0, 0, 0);
                        n1.FUN_00ad7ad0();
                        return;
                    }
                    if (!this->FUN_00cf7830(814697704)) {
                        obj1->FUN_00b706a0(814697704);
                        if (this->FUN_00cf7830(103820384)) {
                            return;
                        }
                        this->FUN_00cf77f0(103820384);
                        C_00b32220* obj6 = (C_00b32220*)FUN_00b3d380();
                        obj6->FUN_00b32220(79640743);
                        ((C_0067aaf0*)FUN_0067caf0())->FUN_0067aaf0(*(il2c_k3*)g_01581b78, (int)g_01581bd4, 0, -1.0f, -1.0f, 0.0f, (unsigned int)0, (unsigned int)0);
                        return;
                    }
                    if (!this->FUN_00cf7830(878994969)) {
                        obj1->FUN_00b706a0(878994969);
                        if (!this->FUN_00cf7830(106224146)) {
                            this->FUN_00cf77f0(106224146);
                            ((C_00b25c30*)FUN_00b3d300())->FUN_00b25c30()->FUN_00bdc4a0(1);
                        }
                        if (this->FUN_00cf7830(106236361)) {
                            return;
                        }
                        this->FUN_00cf77f0(106236361);
                        C_00b32220* obj7 = (C_00b32220*)FUN_00b3d380();
                        obj7->FUN_00b32220(79640743);
                        ((C_0067aaf0*)FUN_0067caf0())->FUN_0067aaf0(*(il2c_k3*)g_01581b54, (int)g_01581bd0, 0, -1.0f, -1.0f, 0.0f, (unsigned int)0, (unsigned int)0);
                        return;
                    }
                    if (!this->FUN_00cf7830(-1150064403)) {
                        obj1->FUN_00b706a0(-1150064403);
                        return;
                    }
                    if (!this->FUN_00cf7830(1832391917)) {
                        if (((C_00b25fb0*)FUN_00b3d300())->FUN_00b25fb0()->FUN_00bf0260(1) > 0) {
                            obj1->FUN_00b706a0(1832391917);
                            return;
                        }
                    }
                    if (!this->FUN_00cf7830(-824657452)) {
                        if (((C_00b25fb0*)FUN_00b3d300())->FUN_00b25fb0()->FUN_00bf0260(2) > 0) {
                            obj1->FUN_00b706a0(-824657452);
                            return;
                        }
                    }
                    int n2 = *(int*)((char*)FUN_00b26930() + 0xac);
                    n2 -= *(int*)((char*)FUN_00b26930() + 0xb0);
                    switch ((unsigned int)((C_00b25fb0*)FUN_00b3d300())->FUN_00b25fb0()->FUN_00bf0f40()) {
                      case 2:
                        if (!this->FUN_00cf7830(-1708348289)) {
                            if (n2 <= 1) {
                                break;
                            }
                            obj1->FUN_00b706a0(-1708348289);
                            return;
                          case 1:
                            if (!this->FUN_00cf7830(-1834860767)) {
                                if (n2 <= 1) {
                                    break;
                                }
                                obj1->FUN_00b706a0(-1834860767);
                                return;
                              case 0:
                                if (!this->FUN_00cf7830(-373851381)) {
                                    if (n2 <= 1) {
                                        break;
                                    }
                                    obj1->FUN_00b706a0(-373851381);
                                    return;
                                }
                            }
                        }
                        if (!this->FUN_00cf7830(824211069)) {
                            int r2 = obj1->FUN_00b706a0(824211069);
                        }
                    }
                    return;
                }
                return;
            }
            return;
        }
        return;
    }
}
