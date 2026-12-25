// 0x00ed9f10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ed9f10/s00ed9f10.cpp, src/game/SPEditors/_at_00ed0000.cpp.
struct S4_00ed9f10;
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int, int, int, int, int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int);
};

extern "C" int __cdecl FUN_0040cf10(...);
extern "C" int __cdecl FUN_00435e90(...);
extern "C" void __cdecl FUN_00435f40(unsigned int, unsigned int, float, unsigned int);
extern "C" void __cdecl FUN_004af210(...);
extern "C" void __cdecl FUN_005ca880(unsigned int, float);
extern "C" void __cdecl FUN_00657240(...);
extern "C" void __cdecl FUN_006572b0(...);
extern "C" int __cdecl FUN_0067cb00(...);
extern "C" int __cdecl FUN_008de1a0(...);
extern "C" int __cdecl FUN_00a206f0(...);

struct S1_00ed9f10 {
    S4_00ed9f10* f_0;
};
struct S2_00ed9f10 {
    virtual void v0();
    virtual void v1();
};
struct S3_00ed9f10 {
    void FUN_00ed9f10(S1_00ed9f10* a4);
    char pad_0[108];
    int f_6c;
};
struct S4_00ed9f10 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S5_00ed9f10 {
    char pad_0[4];
    int f_4;
};
struct S6_00ed9f10 {
    float f_0;
    float f_4;
    float f_8;
};
void S3_00ed9f10::FUN_00ed9f10(S1_00ed9f10* arg1)
{
    unsigned char n1;
    if (FUN_00a206f0() != 0) {
        S4_00ed9f10* obj1 = arg1->f_0;
        if (obj1 != 0) {
            int r1 = obj1->v3(837117761);
            if (r1 != 0) {
                S5_00ed9f10* obj2 = (S5_00ed9f10*)(r1 + 76);
                if (obj2->f_4 == 11645188) {
                    int x4;
                    *&x4 = 0;
                    il2c_vc2* obj3 = (il2c_vc2*)FUN_008de1a0();
                    S2_00ed9f10* obj4 = (S2_00ed9f10*)x4;
                    il2c_vc2* obj5 = obj3;
                    if (obj4 != 0) {
                        S2_00ed9f10* r1019 = (S2_00ed9f10*)x4;
                        *&x4 = 0;
                        if (r1019 != 0) {
                            r1019->v1();
                        }
                    }
                    obj5->s3((int)obj2, (int)&x4, 0, 0, 0, 0);
                    S2_00ed9f10* obj6 = (S2_00ed9f10*)x4;
                    if (obj6 != 0) {
                        int n2;
                        int n3 = (int)&n2;
                        n2 = 0;
                        FUN_004af210(obj6, -1232632295, n3);
                        int n4 = *(volatile int*)&n2;
                        if (n4 != 0) {
                            int n5;
                            int n6;
                            float buf1[3];
                            int r2 = FUN_0040cf10(x4, 1726978746, &n2);
                            do {
                                if ((unsigned char)r2 != 0) {
                                    if ((unsigned char)FUN_0040cf10(x4, -455272424, &n6) != 0) {
                                        if ((unsigned char)FUN_0040cf10(x4, 215558313, &n5) != 0) {
                                            n1 = 1;
                                            break;
                                        }
                                    }
                                }
                                n1 = 0;
                            } while (0);
                            FUN_005ca880(-1912642796, 1);
                            this->f_6c = FUN_00435e90();
                            S6_00ed9f10* obj7 = (S6_00ed9f10*)((il2c_vc4*)((il2c_vc3*)FUN_0067cb00())->s7())->s4(0);
                            float f1 = obj7->f_0;
                            int n7 = this->f_6c;
                            int n8 = (int)&buf1;
                            buf1[0] = f1;
                            buf1[1] = obj7->f_4;
                            buf1[2] = obj7->f_8;
                            FUN_00657240(n4, n7, n8);
                            FUN_00435f40(this->f_6c, 315794644, 0.0f, 0);
                            FUN_00435f40(this->f_6c, -1173143150, 0.0f, 0);
                            if (n1 != 0) {
                                FUN_00435f40(this->f_6c, 1726978746, *(float*)&n2, 0);
                                FUN_00435f40(this->f_6c, -455272424, *(float*)&n6, 0);
                                FUN_00435f40(this->f_6c, 215558313, *(float*)&n5, 0);
                            }
                            FUN_006572b0(this->f_6c);
                        }
                        S2_00ed9f10* obj8 = (S2_00ed9f10*)x4;
                        if (obj8 != 0) {
                            obj8->v1();
                        }
                    }
                }
            }
        }
    }
}
