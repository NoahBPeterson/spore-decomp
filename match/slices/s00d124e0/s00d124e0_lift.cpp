// 0x00d124e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d124e0/s00d124e0.cpp, src/game/SPGonzago/SPCommunityEditor.cpp.
#include <string.h>
struct S19_00d124e0;
struct S15_00d124e0;
struct S16_00d124e0;
struct S17_00d124e0;
struct S18_00d124e0;
struct S1_00d124e0;
struct S5_00d124e0;
struct S6_00d124e0;
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(int);
};
struct il2c_gm9 { void m(unsigned int); };
typedef void (il2c_gm9::*il2c_gp9)(unsigned int);
struct il2c_vc11 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc13 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc16 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(int);
};
struct il2c_gm17 { void m(unsigned int); };
typedef void (il2c_gm17::*il2c_gp17)(unsigned int);
struct il2c_gm20 { void m(unsigned int); };
typedef void (il2c_gm20::*il2c_gp20)(unsigned int);
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } __forceinline il2c_bi_fff(const il2c_bi_fff& o) { m0 = o.m0; m1 = o.m1; m2 = o.m2; } };
struct il2c_vc22 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};

extern "C" int __cdecl FUN_0059c190(...);
extern "C" int __cdecl FUN_0067ddd0(...);
struct C_00b10260 { S1_00d124e0* FUN_00b10260(); };
struct C_00b13bb0 { void FUN_00b13bb0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d240(...);
extern "C" int __cdecl FUN_00b3d280(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7f190 { int FUN_00b7f190(unsigned int, unsigned int); };
extern "C" int __cdecl FUNrd08ad0_00b18740(...);
extern "C" int __cdecl FUNrd08ad0_00b18760(...);
extern "C" int __cdecl FUNrd08ad0_00b18790(...);
extern "C" int __cdecl FUNrd08ad0_00b187b0(...);
extern "C" int __cdecl FUNrd08ad0_00b187f0(...);
extern "C" int __cdecl FUNrd08ad0_00b188b0(...);
extern "C" int __cdecl FUNrd08ad0_00b5b800(...);
extern "C" int __cdecl FUNrd08ad0_00b673c0(...);
extern "C" int __cdecl FUNrd08ad0_00b69990(...);

static __declspec(noinline) void FUN_00d08ad0(int t1000)
{
    int t1002;
    int t1007;
    int t1010;
    if (t1000 != (int)0) {
        t1002 = (int)FUNrd08ad0_00b673c0((unsigned int)(t1000));
        if ((unsigned char)(t1002) != (unsigned char)0) {
            t1002 = (int)FUNrd08ad0_00b5b800();
            if (t1002 != (int)23415810) {
                t1007 = (int)(t1002 + (int)(-23415812));
                if ((unsigned int)(t1007) <= (unsigned int)1) {
                    t1002 = (int)FUNrd08ad0_00b188b0((unsigned int)(t1000));
                    if ((unsigned char)(t1002) != (unsigned char)0) {
                        return;
                    }
                    t1010 = (int)FUNrd08ad0_00b18740((unsigned int)(t1000));
                    if ((unsigned char)(t1010) != (unsigned char)0) {
                        t1002 = (int)FUNrd08ad0_00b18760((unsigned int)(t1000));
                        if ((unsigned char)(t1002) == (unsigned char)0) {
                            return;
                        }
                    }
                    t1002 = (int)FUNrd08ad0_00b187b0((unsigned int)(t1000));
                    if ((unsigned char)(t1002) != (unsigned char)0) {
                        return;
                    }
                    t1002 = (int)FUNrd08ad0_00b18790((unsigned int)(t1000));
                    if ((unsigned char)(t1002) != (unsigned char)0) {
                        return;
                    }
                    t1002 = (int)FUNrd08ad0_00b187f0((unsigned int)(t1000));
                    if ((unsigned char)(t1002) != (unsigned char)0) {
                        return;
                    }
                }
                t1002 = (int)FUNrd08ad0_00b69990((unsigned int)(t1000));
            }
        }
    }
    return;
}

struct il2c_m1_00d124e0 {
    __forceinline void f() {
        int t1013;
        t1013 = (int)(*(int*)((char*)this));
        if (t1013 != (int)0) {
            ((il2c_vc1*)(t1013))->s3((int)((int)1329162854));
        }
    }
};
struct il2c_m2_00d124e0 {
    __forceinline void f() {
        int t1137;
        t1137 = (int)(*(int*)((char*)this));
        if (t1137 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc11*)(t1137))->s1();
        }
    }
};

struct S1_00d124e0 {
};
struct S2_00d124e0 {
    void FUN_00d124e0(int a4);
    void FUN_00d099c0(unsigned int);
    void FUN_00d0b540(unsigned int, il2c_bi_fff);
    void FUN_00d0c5b0(unsigned int);
    void FUN_00d11f80(unsigned int, unsigned int, unsigned int);
    char pad_0[64];
    int f_40;
    char pad_44[36];
    S16_00d124e0* f_68;
    S6_00d124e0* f_6c;
    char pad_70[4];
    int f_74;
    char pad_78[40];
    int f_a0;
    char pad_a4[16];
    S5_00d124e0* f_b4;
    char pad_b8[8];
    S17_00d124e0* f_c0;
    char pad_c4[324];
    unsigned char f_208;
    char pad_209[107];
    unsigned char f_274;
    char pad_275[3];
    int f_278;
    char pad_27c[20];
    int f_290;
    int f_294;
    char pad_298[36];
    unsigned char f_2bc;
    char pad_2bd[3];
    int f_2c0;
};
struct S3_00d124e0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S4_00d124e0 {
    void FUN_00bdde70(unsigned int);
};
struct S5_00d124e0 {
    void FUN_005ca980(unsigned int);
};
struct S6_00d124e0 {
    void FUN_004582b0(unsigned int);
};
struct S7_00d124e0 {
    char pad_0[110];
    unsigned char f_6e;
};
struct S8_00d124e0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(int);
};
struct S9_00d124e0 {
    S18_00d124e0* f_0;
};
struct S10_00d124e0 {
    virtual void v0();
    virtual void v1();
};
struct S11_00d124e0 {
    S15_00d124e0* f_0;
};
struct S15_00d124e0 {
    char pad_0[24];
    int f_18;
};
struct S16_00d124e0 {
    virtual void v0();
    virtual int v1(int);
    void FUN_005a7840();
};
struct S17_00d124e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
};
struct S18_00d124e0 {
    S19_00d124e0* f_0;
};
struct S19_00d124e0 {
    char pad_0[8];
    int f_8;
};
struct B1_00d124e0 {
    void FUN_00434040();
    void FUN_00571d40(unsigned int);
    int m[14];
};
void S2_00d124e0::FUN_00d124e0(int arg1)
{
    S4_00d124e0* obj1;
    int n1;
    int t1131;
    int t58;
    int t124;
    int n2;
    int t121;
    int t1246;
    int r1;
    if (this->f_40 != 0) {
        int buf1[4];
        S3_00d124e0* obj2 = (S3_00d124e0*)*(volatile int*)&this->f_40;
        if (obj2 != 0) {
            obj1 = (S4_00d124e0*)obj2->v3(-291823054);
        } else {
            obj1 = 0;
        }
        ((il2c_m1_00d124e0*)&this->f_40)->f();
        if (obj1 != 0) {
            this->FUN_00d11f80((int)this + 524, 0, arg1);
            this->FUN_00d11f80((int)this + 552, 1, arg1);
        }
        S5_00d124e0* obj3 = this->f_b4;
        if (obj3 != 0) {
            obj3->FUN_005ca980(arg1);
        }
        if (this->f_74 != this->f_68->v1(0)) {
            this->f_68->FUN_005a7840();
            this->f_74 = this->f_68->v1(0);
        }
        S6_00d124e0* obj4 = this->f_6c;
        if (obj4 != 0) {
            obj4->FUN_004582b0(arg1);
        }
        this->FUN_00d0c5b0(arg1);
        if (obj1 != 0) {
            int n3 = this->f_a0;
            if (n3 != 0) {
                obj1->FUN_00bdde70(n3);
            }
        }
        S7_00d124e0* obj5 = (S7_00d124e0*)this->f_c0;
        if (obj5 != 0) {
            int buf2[9];
            B1_00d124e0 n4;
            S8_00d124e0* obj6 = (S8_00d124e0*)this->f_278;
            unsigned char n5 = obj5->f_6e;
            S9_00d124e0* obj7 = (S9_00d124e0*)&this->f_278;
            if (obj6 == 0) {
                this->f_274 = n5;
                if (n5 != 0) {
                    n1 = this->f_294;
                } else {
                    n1 = this->f_290;
                }
                il2c_vc5* obj8 = (il2c_vc5*)FUN_0067ddd0();
                S10_00d124e0* obj9 = (S10_00d124e0*)obj7->f_0;
                il2c_vc5* obj10 = obj8;
                if (obj9 != 0) {
                    obj7->f_0 = 0;
                    obj9->v1();
                }
                obj10->s11(n1, 0, (int)obj7);
                if (obj7->f_0 != 0) {
                    n4.FUN_00434040();
                    memcpy((void*)&n4.m[5], (void*)FUN_0059c190(&buf2, ((C_00b7f190*)FUN_00b3d350())->FUN_00b7f190((int)&buf1, this->f_c0->v11())), (unsigned int)36);
                    *(unsigned short*)&n4.m[0] = (unsigned short)*&n4.m[0] | 2;
                    int n6 = 1;
                    *(unsigned short*)((char*)&n4.m + 2) = *(unsigned short*)((char*)&n4.m + 2) + (unsigned short)n6;
                    *(il2c_so3*)((char*)&n4.m + 4) = *(il2c_so3*)this->f_c0->v11();
                    *(unsigned short*)&n4.m[0] = (unsigned short)*&n4.m[0] | 4;
                    *(unsigned short*)((char*)&n4.m + 2) = *(unsigned short*)((char*)&n4.m + 2) + (unsigned short)n6;
                    ((il2c_vc8*)obj7->f_0)->s6((int)&n4.m);
                    t1131 = obj7->f_0->f_0->f_8;
                    t58 = 0;
                    t124 = (int)obj7->f_0;
                    (((il2c_gm9*)(t124))->*(*(il2c_gp9*)&(t1131)))((unsigned int)(t58));
                }
            } else if (this->f_274 != n5) {
                this->f_274 = n5;
                obj6->v3(1);
                ((il2c_m2_00d124e0*)obj7)->f();
                if (this->f_274 != 0) {
                    n2 = this->f_294;
                } else {
                    n2 = this->f_290;
                }
                il2c_vc13* obj11 = (il2c_vc13*)FUN_0067ddd0();
                S10_00d124e0* obj12 = (S10_00d124e0*)obj7->f_0;
                il2c_vc13* obj13 = obj11;
                if (obj12 != 0) {
                    obj7->f_0 = 0;
                    obj12->v1();
                }
                obj13->s11(n2, 0, (int)obj7);
                if (obj7->f_0 != 0) {
                    n4.FUN_00434040();
                    memcpy((void*)&n4.m[5], (void*)FUN_0059c190(&buf2, ((C_00b7f190*)FUN_00b3d350())->FUN_00b7f190((int)&buf1, this->f_c0->v11())), (unsigned int)36);
                    *(unsigned short*)&n4.m[0] = (unsigned short)*&n4.m[0] | 2;
                    *(unsigned short*)((char*)&n4.m + 2) = *(unsigned short*)((char*)&n4.m + 2) + 1;
                    n4.FUN_00571d40(this->f_c0->v11());
                    ((il2c_vc16*)obj7->f_0)->s6((int)&n4.m);
                    t1131 = obj7->f_0->f_0->f_8;
                    t58 = 0;
                    t121 = (int)obj7->f_0;
                    (((il2c_gm17*)(t121))->*(*(il2c_gp17*)&(t1131)))((unsigned int)(t58));
                }
            } else {
                n4.FUN_00434040();
                memcpy((void*)&n4.m[5], (void*)FUN_0059c190(&buf2, ((C_00b7f190*)FUN_00b3d350())->FUN_00b7f190((int)&buf1, this->f_c0->v11())), (unsigned int)36);
                *(unsigned short*)&n4.m[0] = (unsigned short)*&n4.m[0] | 2;
                int n7 = 1;
                *(unsigned short*)((char*)&n4.m + 2) = *(unsigned short*)((char*)&n4.m + 2) + (unsigned short)n7;
                S1_00d124e0* obj14 = (S1_00d124e0*)this->f_c0->v11();
                S11_00d124e0* obj15 = (S11_00d124e0*)obj7->f_0;
                *(il2c_so3*)((char*)&n4.m + 4) = *(il2c_so3*)obj14;
                *(unsigned short*)&n4.m[0] = (unsigned short)*&n4.m[0] | 4;
                *(unsigned short*)((char*)&n4.m + 2) = *(unsigned short*)((char*)&n4.m + 2) + (unsigned short)n7;
                t1131 = obj15->f_0->f_18;
                t58 = (int)&n4.m;
                t1246 = (int)obj15;
                (((il2c_gm20*)(t1246))->*(*(il2c_gp20*)&(t1131)))((unsigned int)(t58));
            }
        }
        if (this->f_2bc != 0) {
            this->FUN_00d099c0(this->f_2c0);
            this->f_2c0 = 0;
        }
        if (this->f_208 == 0) {
            if (FUN_00b3d280() != 0) {
                this->FUN_00d0b540((int)&buf1, *(il2c_bi_fff*)((C_00b10260*)FUN_00b3d280())->FUN_00b10260());
                if (FUN_00b3d280() != 0) {
                    ((C_00b13bb0*)FUN_00b3d280())->FUN_00b13bb0((int)&buf1, 0);
                }
            }
        }
        S3_00d124e0* obj16 = (S3_00d124e0*)((il2c_vc22*)FUN_00b3d240())->s13();
        if (obj16 != 0) {
            r1 = obj16->v3(25109563);
        } else {
            r1 = 0;
        }
        FUN_00d08ad0((unsigned int)r1);
    }
}
