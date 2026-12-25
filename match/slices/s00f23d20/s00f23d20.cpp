// 0x00f23d20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f23cd0/s00f23cd0.cpp, src/game/SPGonzago/_at_00f20000.cpp.
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual float s13();
};

extern "C" int g_016c7aa4;
extern "C" int g_016c83d8;
extern "C" int __cdecl FUN_00ae6760(...);
extern "C" int __cdecl FUN_00b18e00(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7f250 { void FUN_00b7f250(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f19200(...);
extern "C" void __cdecl FUN_00f20900(...);
extern "C" void __cdecl FUN_00f20990(...);
extern "C" int __cdecl FUN_00f20c90(...);
extern "C" int __cdecl FUN_00f217a0(...);
extern "C" int __cdecl FUN_00f217c0(...);
extern "C" void __cdecl FUN_00f21d30(unsigned int, unsigned int, float, unsigned int);
extern "C" void __cdecl FUN_00f22710(...);
extern "C" void __cdecl FUN_00f22930(...);
extern "C" void __cdecl FUN_00f22aa0(...);
extern "C" void __cdecl FUN_00f22d50(...);
extern "C" void __cdecl FUN_00f23000(...);
extern "C" void __cdecl FUN_00f233b0(...);
extern "C" void __cdecl FUN_00f235e0(...);
extern "C" void __cdecl FUN_00f23be0(...);
extern "C" int __cdecl FUN_00f23cd0(...);

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
struct S1_00f23d20 {
    int f_0;
};
struct S2_00f23d20 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
};
struct S3_00f23d20 {
    char pad_0[56];
    int f_38;
    char pad_3c[16];
    int f_4c;
};
struct S4_00f23d20 {
    char pad_0[308];
    int f_134;
};
struct S5_00f23d20 {
    char pad_0[4];
    int f_4;
};
extern "C" void __cdecl FUN_00f23d20(S2_00f23d20* arg1, int a8, S1_00f23d20* arg3)
{
    int t1020;
    int t1025;
    int t1026;
    float f1;
    int buf1[4];
    if ((unsigned char)arg1->v11() == 0) {
        if (a8 != 0) {
            if ((unsigned char)((il2c_vc1*)a8)->s11() != 0) {
                return;
            }
        }
        if (*(int*)((char*)g_016c7aa4 + 0xcc) == 2) {
            if (a8 != 0) {
                t1020 = ((il2c_vc2*)a8)->s3(24497609);
                if (t1020 != (int)0 || (t1025 = (int)(a8), t1026 = (int)((il2c_vc3*)(t1025))->s3((int)((int)60969241)), t1026 != (int)0)) {
                    S2_00f23d20* obj1 = (S2_00f23d20*)a8;
                    a8 = (int)arg1;
                    arg1 = obj1;
                }
            }
            if (arg1 != 0) {
                S3_00f23d20* obj2 = (S3_00f23d20*)arg1->v3(24497609);
                if (obj2 != 0) {
                    if (obj2->f_38 == 11) {
                        int r1 = FUN_00f19200(a8);
                        int r2 = FUN_00f217a0((int)obj2 + 52);
                        int r3 = FUN_00f217c0(a8, r2);
                        if (r3 != 0) {
                            int n1 = r1;
                            int n2 = r3 + 304;
                            FUN_00f23be0(n1, (unsigned int)hs_bind(n2), (int)obj2 + 52);
                            return;
                        }
                        if ((unsigned char)FUN_00f23cd0(obj2, a8) != 0) {
                            if (arg3->f_0 == 2) {
                                il2c_vc5* obj3 = (il2c_vc5*)FUN_00b18e00(a8);
                                if (obj3 != 0) {
                                    f1 = obj3->s13();
                                } else {
                                    f1 = 1.0f;
                                }
                                int n3 = obj2->f_4c;
                                int r4 = FUN_00f20c90(n3, g_016c83d8);
                                int n4 = (int)arg3 + 8;
                                ((C_00b7f250*)FUN_00b3d350())->FUN_00b7f250((int)&buf1, n4, (int)arg3 + 20);
                                FUN_00f21d30(n4, (int)&buf1, f1, r4);
                            }
                        }
                    }
                }
                S4_00f23d20* obj4 = (S4_00f23d20*)arg1->v3(60969241);
                if (obj4 != 0) {
                    if (obj4->f_134 != 13) {
                        return;
                    }
                    FUN_00f20990((int)obj4 + 304, a8);
                    return;
                }
                int r5 = arg1->v3(24497609);
                if (r5 != 0) {
                    S5_00f23d20* obj5 = (S5_00f23d20*)(r5 + 52);
                    if (obj5 != 0) {
                        if (obj5->f_4 != 0) {
                            int r6 = FUN_00ae6760(a8);
                            if (r6 != 0) {
                                if (*(unsigned char*)((char*)r6 + 0xbcd) == 0) {
                                    if (obj5->f_4 == 6) {
                                        FUN_00f20900(obj5, r6 + 1288);
                                        return;
                                    }
                                }
                            }
                            int r7 = FUN_00f19200(a8);
                            if (r7 != 0) {
                                if (*(unsigned char*)((char*)r7 + 0xb5e) == 0) {
                                    switch ((unsigned int)(obj5->f_4 - 1)) {
                                      case 0:
                                        if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)r7 + 0xb58) >> 9) & 1) == 0) {
                                            break;
                                        }
                                        FUN_00f22710(obj5, r7);
                                        return;
                                      case 1:
                                        if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)r7 + 0xb58) >> 9) & 1) == 0) {
                                            break;
                                        }
                                        FUN_00f22930(obj5, r7);
                                        return;
                                      case 2:
                                        if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)r7 + 0xb58) >> 9) & 1) == 0) {
                                            break;
                                        }
                                        FUN_00f23000(obj5, r7);
                                        return;
                                      case 3:
                                        if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)r7 + 0xb58) >> 9) & 1) == 0) {
                                            break;
                                        }
                                        FUN_00f22d50(obj5, r7);
                                        return;
                                      case 4:
                                        if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)r7 + 0xb58) >> 9) & 1) == 0) {
                                            break;
                                        }
                                        FUN_00f22aa0(obj5, r7);
                                        return;
                                      case 7:
                                        FUN_00f233b0(obj5, r7);
                                        return;
                                      case 6:
                                        FUN_00f235e0(obj5, r7);
                                        return;
                                      case 5:
                                        FUN_00f20900(obj5, r7 + 1448);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return;
}
