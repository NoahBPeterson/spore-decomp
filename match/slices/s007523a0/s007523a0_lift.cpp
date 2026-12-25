// 0x007523a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007523a0/s007523a0.cpp, src/game/SPEngine/SPGraphicsModelManager.cpp.
struct S1_007523a0;
struct S2_007523a0;
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};

extern "C" int g_015fd918;
extern "C" int g_016f9218;
extern "C" int g_016f923c;
extern "C" int g_016f9650;
extern "C" int g_016fa38c;
extern "C" int g_016fa3a8;
extern "C" void __cdecl FUN_00529350(...);
extern "C" int __cdecl FUN_0067ddc0(...);
extern "C" void __cdecl FUN_006e6570(...);
extern "C" void __cdecl FUN_006e65a0(...);
struct C_0074f800 { void FUN_0074f800(unsigned int, S1_007523a0*, unsigned int, unsigned int, S2_007523a0*); };
struct C_007507e0 { void FUN_007507e0(unsigned int, S2_007523a0*, unsigned int); };
extern "C" void __cdecl FUN_00761cf0(...);
extern "C" void __cdecl FUN_00777ae0(...);
extern "C" void __cdecl FUN_011f1340(...);

struct S1_007523a0 {
    int f_0;
    int f_4;
};
struct S2_007523a0 {
    void FUN_007c3c10();
    bool FUN_007c4fd0();
};
struct S3_007523a0 {
    void FUN_007523a0(int a4, int a8, int a12, int a16);
    char pad_0[25];
    unsigned char f_19;
    char pad_1a[718];
    S1_007523a0 f_2e8;
    char pad_2f0[12];
    S1_007523a0 f_2fc;
};
struct S4_007523a0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(int);
};
void S3_007523a0::FUN_007523a0(int arg1, int arg2, int arg3, int arg4)
{
    if (this->f_19 != 0) {
        if (*(int*)((char*)*(int*)((char*)g_015fd918 + 0x3c) + 0x14) != 0) {
            int n1 = arg1 & 255;
            int n2 = n1;
            int n3 = *(int*)((char*)(n2 * 32 + (int)this) + 0x1b0);
            if (n3 >= 0) {
                if (*(int*)((char*)arg3 + n3 * 4) != 0) {
                    S2_007523a0* obj1 = (S2_007523a0*)*(volatile int*)((char*)arg3 + n3 * 4);
                    if ((arg1 & 32512) == 0) {
                        arg1 |= 32512;
                    }
                    if ((arg1 & 256) != 0) {
                        ((C_007507e0*)((int)this + -4))->FUN_007507e0(arg1, obj1, n1);
                    }
                    if ((arg1 & 12288) != 0) {
                        if (obj1->FUN_007c4fd0()) {
                            int n4 = arg1 & 2048;
                            if (n4 != 0) {
                                float buf1[4];
                                FUN_00761cf0(*(int*)((char*)(n2 * 32 + (int)this) + 0x1b4));
                                g_016fa38c |= 65664;
                                int n5 = 1;
                                g_016fa3a8 |= n5;
                                g_016f923c = 4;
                                g_016f9218 = n5;
                                g_016f9650 = 0;
                                FUN_006e65a0(0, 6, 2);
                                FUN_006e65a0(0, 5, 2);
                                FUN_006e65a0(0, 7, 2);
                                FUN_00529350(23, 2);
                                float f1 = 1.0f;
                                buf1[0] = f1;
                                buf1[1] = f1;
                                buf1[2] = f1;
                                buf1[3] = f1;
                                FUN_006e6570(&buf1);
                                FUN_00777ae0(514, 0, 0);
                                FUN_00777ae0(583, 0, 0);
                                FUN_00777ae0(524, 0, 0);
                                FUN_00777ae0(542, 0, 0);
                                FUN_00777ae0(528, 0, 0);
                                FUN_00777ae0(563, 0, 0);
                                FUN_00777ae0(565, 0, 0);
                                FUN_00777ae0(529, 0, 0);
                                FUN_00777ae0(3, 0, 0);
                                FUN_00777ae0(4, 0, 0);
                            }
                            S4_007523a0* obj2 = (S4_007523a0*)*(int*)((char*)(n2 * 32 + (int)this) + 0x1c8);
                            if (obj2 != 0) {
                                obj2->v9((int)obj1);
                            }
                            if (*(unsigned char*)((char*)(n2 * 32 + (int)this) + 0x1cc) != 0) {
                                ((il2c_vc1*)FUN_0067ddc0())->s20(*(int*)((char*)(n2 * 32 + (int)this) + 0x1c8));
                            }
                            if ((arg1 & 4096) != 0) {
                                S1_007523a0* obj3 = &this->f_2e8;
                                if (obj3->f_0 != obj3->f_4) {
                                    ((C_0074f800*)((int)this + -4))->FUN_0074f800(0, obj3, arg1, arg4, obj1);
                                }
                            }
                            if ((arg1 & 8192) != 0) {
                                S1_007523a0* obj4 = &this->f_2fc;
                                if (obj4->f_0 != obj4->f_4) {
                                    ((C_0074f800*)((int)this + -4))->FUN_0074f800(1, obj4, arg1, arg4, obj1);
                                }
                            }
                            obj1->FUN_007c3c10();
                            if (n4 != 0) {
                                FUN_011f1340(65538);
                            }
                        }
                    }
                }
            }
        }
    }
}
