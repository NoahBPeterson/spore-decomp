// 0x00bf3180: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf2ce0/s00bf2ce0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
struct S1_00bf3180;
struct S2_00bf3180;

extern "C" unsigned char g_0145f924[];
extern "C" unsigned char g_01601760[];
extern "C" int g_0167a60c;
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
struct C_00ae5c30 { S1_00bf3180* FUN_00ae5c30(); };
struct C_00ae9390 { int FUN_00ae9390(); };
struct C_00aeb760 { void FUN_00aeb760(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b25ca0 { int FUN_00b25ca0(); };
struct C_00b25fb0 { S2_00bf3180* FUN_00b25fb0(); };
extern "C" int __cdecl FUN_00b26930(...);
extern "C" int __cdecl FUN_00b3d2c0(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d4a0(...);
struct C_00bef620 { bool FUN_00bef620(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);
extern "C" int __cdecl FUN_01021260(...);

struct S1_00bf3180 {
    char pad_0[176];
    int f_b0;
};
struct S2_00bf3180 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
    void FUN_00bf3180();
    char pad_4[137];
    unsigned char f_8d;
    char pad_8e[2];
    unsigned char f_90;
    unsigned char f_91;
    char pad_92[10];
    int f_9c;
    int f_a0;
    char pad_a4[500];
    int f_298;
    char pad_29c[560];
    unsigned char f_4cc;
};
struct S3_00bf3180 {
    int FUN_00ce6950();
};
struct B1_00bf3180 {
    void FUN_00ae6970();
    void FUN_00ba95a0(unsigned int);
    int m[5];
};
void S2_00bf3180::FUN_00bf3180()
{
    B1_00bf3180 n1;
    int t1109;
    if (((this->f_a0 - this->f_9c) & -4) != 0) {
        S1_00bf3180* obj1 = (S1_00bf3180*)g_0167a60c;
        if (obj1 == 0) {
            C_00ae5c30* obj2 = (C_00ae5c30*)FUN_00f473a0(200, g_0145f924, obj1, obj1, obj1, obj1);
            if (obj2 != 0) {
                obj1 = obj2->FUN_00ae5c30();
            } else {
                obj1 = 0;
            }
            g_0167a60c = (int)obj1;
        }
        if (obj1->f_b0 <= 0) {
            int n2 = *(int*)this->f_9c;
            if (n2 != 0) {
                S2_00bf3180* obj3 = ((C_00b25fb0*)FUN_00b3d300())->FUN_00b25fb0();
                if (obj3 != 0) {
                    if (obj3->f_8d != 0) {
                        if (obj3->f_298 >= 3) {
                            if (obj3->f_4cc == 0) {
                                int r1 = ((C_00ae9390*)FUN_00b3d4a0())->FUN_00ae9390();
                                if ((unsigned char)r1 == 0) {
                                    if (this->f_90 == (unsigned char)r1) {
                                        if (this->f_91 != (unsigned char)r1) {
                                            S3_00bf3180* obj4 = (S3_00bf3180*)*(int*)((char*)FUN_01021260() + 0x13c);
                                            ((C_00aeb760*)FUN_00b3d4a0())->FUN_00aeb760(n2, n2, obj4->FUN_00ce6950(), -604797505, -648446775, 0);
                                            this->f_90 = 1;
                                        }
                                        if (((C_00a68fb0*)g_01601760)->FUN_00a68fb0(20) == 0) {
                                            if (((C_00bef620*)FUN_00b3d2c0())->FUN_00bef620(this->v19(), obj3->v19())) {
                                                n1.FUN_00ba95a0(((C_00b25ca0*)FUN_00b3d300())->FUN_00b25ca0());
                                                int n3 = 0;
                                                int n4 = *&n1.m[1] - *&n1.m[0];
                                                t1109 = 0;
                                                int n5 = n4 >> 2;
                                                if (n5 > 0) {
                                                    do {
                                                        S2_00bf3180* obj5 = (S2_00bf3180*)*(int*)((char*)*&n1.m[0] + t1109 * 4);
                                                        do {
                                                            if (obj5 != this) {
                                                                if (obj5 != obj3) {
                                                                    if (!((C_00bef620*)FUN_00b3d2c0())->FUN_00bef620(obj5->v19(), obj3->v19())) {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            n3 += (obj5->f_a0 - obj5->f_9c) >> 2;
                                                        } while (0);
                                                        ++t1109;
                                                    } while (t1109 < n5);
                                                }
                                                if (n3 == *(int*)((char*)FUN_00b26930() + 0xac)) {
                                                    int r2 = FUN_01021260();
                                                    S3_00bf3180* obj6 = (S3_00bf3180*)*(int*)((char*)r2 + 0x13c);
                                                    ((C_00aeb760*)FUN_00b3d4a0())->FUN_00aeb760(n2, n2, obj6->FUN_00ce6950(), -604797505, 1802163806, 0);
                                                    this->f_90 = 1;
                                                }
                                                n1.FUN_00ae6970();
                                                return;
                                            }
                                            if (((this->f_a0 - this->f_9c) & -4) == 4) {
                                                int n6 = (obj3->f_a0 - obj3->f_9c) >> 2;
                                                if (n6 + 1 == *(int*)((char*)FUN_00b26930() + 0xac)) {
                                                    int r3 = FUN_01021260();
                                                    S3_00bf3180* obj7 = (S3_00bf3180*)*(int*)((char*)r3 + 0x13c);
                                                    ((C_00aeb760*)FUN_00b3d4a0())->FUN_00aeb760(n2, n2, obj7->FUN_00ce6950(), -604797505, -648446775, 0);
                                                    this->f_90 = 1;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
