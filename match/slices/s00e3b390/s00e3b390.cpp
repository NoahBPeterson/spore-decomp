// 0x00e3b390: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e3a990/s00e3a990.cpp, src/game/SPGonzago/SPUITimeline.cpp.
struct il2c_k3 { int m0, m1, m2; };
struct il2c_vc0 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_013f6b3c[];
struct C_0059f030 { int FUN_0059f030(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); int FUN_0059f030(il2c_k3, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_005ed6c0 { int FUN_005ed6c0(); };
struct C_005ee480 { void FUN_005ee480(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0061df40 { void FUN_0061df40(unsigned int); };
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00808b20(...);
struct C_0098f940 { int FUN_0098f940(); };
extern "C" void __cdecl FUN_00e39420(...);
struct C_00e47520 { int FUN_00e47520(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct S1_00e3b390 {
    void FUN_00e3b390(int a4, int a8, int a12);
    char pad_0[460];
    int f_1cc;
    int f_1d0;
    int f_1d4;
    int f_1d8;
};
struct S2_00e3b390 {
    void FUN_005c6810(unsigned int, unsigned int, unsigned int);
};
struct S3_00e3b390 {
    char pad_0[44];
    int f_2c;
};
struct S4_00e3b390 {
    int FUN_00828100();
};
void S1_00e3b390::FUN_00e3b390(int arg1, int arg2, int arg3)
{
    int buf1[3];
    int r1;
    int n1 = 0;
    if (arg2 != n1) {
        int n2 = *(int*)((char*)arg2 + 0x68);
        if (n2 != n1) {
            if (n2 == 1269310704 || n2 == -1373427258) {
                if (this->f_1cc != n1) {
                    if (this->f_1d0 != n1) {
                        int n3 = this->f_1d4;
                        if (n3 != n1) {
                            if ((unsigned char)arg1 != 0) {
                                int r2 = ((C_0098f940*)arg2)->FUN_0098f940();
                                if (r2 == n1) {
                                    return;
                                }
                                int n4 = (int)&buf1;
                                *&buf1[0] = n1;
                                *&buf1[1] = n1;
                                *&buf1[2] = n1;
                                FUN_00e39420(r2, 13, n4);
                                S2_00e3b390* obj1 = (S2_00e3b390*)this->f_1cc;
                                unsigned char n5 = n2 == 1269310704;
                                obj1->FUN_005c6810((int)&buf1, n1, n5 != 0 ? -1313803218 : 35855499);
                                S3_00e3b390* obj2 = (S3_00e3b390*)this->f_1d0;
                                int n6 = n5 != 0 ? -542269615 : -1633484006;
                                int n7 = n5;
                                obj2->f_2c = n6;
                                *(int*)((char*)this->f_1d0 + 0x20) = n7 != 0 ? 1033349348 : 731352134;
                                *(unsigned short*)((char*)this->f_1d0 + 0x18) = 9867;
                                int r3 = FUN_00f473a0(100, g_013f6b3c, n1, n1, n1, n1);
                                if (r3 != n1) {
                                    int n8 = *(int*)((char*)this->f_1d0 + 0x2c);
                                    r1 = ((C_0059f030*)r3)->FUN_0059f030(*(il2c_k3*)((char*)this->f_1cc + 0xc), n8, 344457560, n1, 1);
                                } else {
                                    r1 = 0;
                                }
                                ((C_0061df40*)&arg1)->FUN_0061df40(r1);
                                int n9 = arg1;
                                ((C_005ee480*)this->f_1d4)->FUN_005ee480(this->f_1cc, this->f_1d0, n9, 1);
                                S4_00e3b390* obj3 = (S4_00e3b390*)this->f_1d4;
                                int n10 = *(int*)((char*)arg2 + 0x20);
                                int r4 = FUN_00808b20(n10, obj3->FUN_00828100(), 1);
                                if (n9 == n1) {
                                    return;
                                }
                                ((il2c_vc0*)n9)->s2();
                                return;
                            }
                            ((C_005ed6c0*)n3)->FUN_005ed6c0();
                            return;
                        }
                    }
                }
            }
            int n11 = n1;
            il2c_vc2* obj4 = (il2c_vc2*)FUN_0067de30();
            int n12 = *(volatile int*)&n11;
            il2c_vc2* obj5 = obj4;
            if (n12 != n1) {
                n11 = n1;
                ((il2c_vc1*)n12)->s1();
            }
            if ((unsigned char)obj5->s11(n2, -505997745, (int)&n11) != 0) {
                int n13 = this->f_1d8;
                if (n13 != n1) {
                    int r5 = ((C_00e47520*)n13)->FUN_00e47520(arg1, arg2);
                }
            }
            int n14 = n11;
            if (n14 != n1) {
                int r6 = ((il2c_vc3*)n14)->s1();
            }
        }
    }
}
