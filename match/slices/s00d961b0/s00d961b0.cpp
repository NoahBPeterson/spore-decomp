// 0x00d961b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d95c40/s00d95c40.cpp, src/game/SPGonzago/SPCitizenBehaviorTree.cpp.
struct S7_00d961b0;
struct S1_00d961b0;
struct S2_00d961b0;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00d91320(...);
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_gm2 { void m(unsigned int); };
typedef void (il2c_gm2::*il2c_gp2)(unsigned int);

extern "C" void __cdecl FUN_00449c20(...);
struct C_00afa030 { void FUN_00afa030(S1_00d961b0*); };
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7f250 { int FUN_00b7f250(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00d94d10(...);

struct S1_00d961b0 {
    void FUN_00c1ad10(unsigned int);
    void FUN_00c1c5c0(unsigned int, unsigned int, unsigned int, float, float);
    S2_00d961b0* FUN_00c23e40();
    char pad_0[192];
    il2c_vc0 f_c0;
    char pad_c4[3828];
    S7_00d961b0* f_fb8;
};
struct S2_00d961b0 {
    int FUN_00c8e810();
};
struct S3_00d961b0 {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
    char pad_1c[12];
    int f_28;
    int f_2c;
    int f_30;
    char pad_34[8];
    int f_3c;
    int f_40;
    int f_44;
    char pad_48[8];
    float f_50;
};
struct S4_00d961b0 {
    int FUN_00af9fa0();
    int FUN_00af9ff0(unsigned int);
};
struct S5_00d961b0 {
    int f_0;
};
struct S6_00d961b0 {
    void FUN_00b5f950(unsigned int);
};
struct S7_00d961b0 {
    int FUN_00d58130(unsigned int);
    char pad_0[544];
    int f_220;
};
extern "C" bool __cdecl FUN_00d961b0(S1_00d961b0* arg1, int arg2, int arg3, int arg4, int arg5, S3_00d961b0* arg6)
{
    int x24;
    int x4;
    float buf1[3];
    int r1;
    int buf2[7];
    int t1091;
    int t1100;
    int t1104;
    int n1 = -1;
    if (arg6 != 0) {
        float f1 = 0.0f;
        arg6->f_4 = n1;
        arg6->f_8 = n1;
        arg6->f_c = 0;
        arg6->f_10 = 0;
        arg6->f_14 = 0;
        arg6->f_18 = 0;
        arg6->f_28 = 0;
        arg6->f_2c = 0;
        arg6->f_30 = 0;
        arg6->f_3c = 0;
        arg6->f_40 = 0;
        arg6->f_44 = 0;
        arg6->f_50 = f1;
    }
    *&x4 = (int)&arg1->f_c0;
    int r2 = FUN_00d94d10(arg1->FUN_00c23e40()->FUN_00c8e810(), (&arg1->f_c0)->s11(), (int)&FUN_00d91320);
    int n2 = r2;
    if (r2 != 0) {
        int r3 = arg1->f_fb8->FUN_00d58130(r2);
        int n3 = r3;
        if (r3 != n1) {
            S4_00d961b0* obj1 = (S4_00d961b0*)(r3 * 100 + arg1->f_fb8->f_220);
            if (obj1->FUN_00af9fa0() < 2) {
                int r4 = obj1->FUN_00af9ff0(0);
                S4_00d961b0* obj2 = obj1;
                int n4 = (unsigned char)(*(unsigned char*)r4 != 0);
                *&x24 = n4;
                if (*(unsigned char*)obj2->FUN_00af9ff0(n4) == 0) {
                    int r5 = obj1->FUN_00af9ff0(n4);
                    ((C_00afa030*)r5)->FUN_00afa030(arg1);
                    r5 += 12;
                    buf1[0] = *(float*)r5;
                    buf1[1] = *(float*)((char*)r5 + 4);
                    buf1[2] = *(float*)((char*)r5 + 8);
                    S4_00d961b0* obj3 = obj1;
                    if (x24 == 0) {
                        r1 = obj3->FUN_00af9ff0(1);
                    } else {
                        r1 = obj3->FUN_00af9ff0(0);
                    }
                    r1 += 12;
                    float f2 = *(float*)r1;
                    float f3 = *(float*)((char*)r1 + 4);
                    float f4 = *(float*)((char*)r1 + 8);
                    float f5 = f2 - buf1[0];
                    float f6 = f3 - buf1[1];
                    float f7 = f4 - buf1[2];
                    _ReadWriteBarrier();
                    int n5 = (int)&buf2;
                    int n6 = (int)&buf2[4];
                    *(float*)&buf2[0] = f5;
                    *(float*)&buf2[1] = f6;
                    *(float*)&buf2[2] = f7;
                    FUN_00449c20(n6, n5);
                    arg1->FUN_00c1ad10(1);
                    if ((unsigned char)((unsigned char)arg4 & 1) != 0) {
                        S5_00d961b0* obj4 = (S5_00d961b0*)x4;
                        ((il2c_vc1*)obj4)->s14((int)&buf1);
                        t1091 = obj4->f_0;
                        int n7 = (int)&buf2[4];
                        int n8 = (int)&buf1;
                        int n9 = (int)&buf2;
                        t1091 += 60;
                        t1100 = ((C_00b7f250*)FUN_00b3d350())->FUN_00b7f250(n9, n8, n7);
                        t1104 = (int)obj4;
                        (((il2c_gm2*)(t1104))->*(*(il2c_gp2*)&(*(int*)((char*)(t1091)))))((unsigned int)(t1100));
                    } else {
                        arg1->FUN_00c1c5c0(2, r5, (int)&buf2[4], 0.5f, 2.0f);
                    }
                    int n10 = n2;
                    S6_00d961b0* obj5 = (S6_00d961b0*)&arg6->f_c;
                    arg6->f_0 = 0;
                    obj5->FUN_00b5f950(n10);
                    int n11 = n3;
                    int n12 = x24;
                    arg6->f_4 = n11;
                    arg6->f_8 = n12;
                    return true;
                }
            }
        }
    }
    return false;
}
