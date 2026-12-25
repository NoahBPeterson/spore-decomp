// 0x00fdb330: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fdade0/s00fdade0.cpp, src/game/SPGonzago/SPAppModeSpace.cpp.
#include <string.h>
struct S1_00fdb330;
struct S2_00fdb330;
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6(int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6(int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(int, int, int);
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc12 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc15 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6(int);
};
struct il2c_vc16 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int);
};

extern "C" float g_016d9944;
extern "C" float g_016d9948;
extern "C" float g_016d994c;
extern "C" void __cdecl FUN_00449c20(...);
struct C_00571e80 { void FUN_00571e80(); };
extern "C" int __cdecl FUN_0067cab0(...);
extern "C" int __cdecl FUN_0067dd10(...);
extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" int __cdecl FUN_006985b0(...);
extern "C" int __cdecl FUN_0069b440(...);
struct C_008013d0 { void FUN_008013d0(unsigned int); };
struct C_00801400 { int FUN_00801400(); };
struct C_00801950 { void FUN_00801950(unsigned int); };
struct C_00801980 { void FUN_00801980(S1_00fdb330*); };
struct C_0093a5e0 { unsigned __int64 FUN_0093a5e0(); };
struct C_00a1ad60 { S1_00fdb330* FUN_00a1ad60(); };
extern "C" int __cdecl FUN_00b3d240(...);
extern "C" int __cdecl FUN_00b3d250(...);
extern "C" int __cdecl FUN_00b3d380(...);
extern "C" int __cdecl FUN_00b3d390(...);
struct C_00fda2e0 { bool FUN_00fda2e0(unsigned int); };
extern "C" int __cdecl FUN_00ffbe50(...);
struct C_00ffc030 { void FUN_00ffc030(); };
struct C_00ffc350 { void FUN_00ffc350(unsigned int, S1_00fdb330*, unsigned int, S1_00fdb330*, S1_00fdb330*); };
struct C_0104fa90 { void FUN_0104fa90(S2_00fdb330*); };

struct S1_00fdb330 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5();
    virtual void v6(int);
    S2_00fdb330* FUN_00ff3f00();
    void FUN_01017270(S1_00fdb330*);
};
struct S2_00fdb330 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    bool FUN_0104bd50();
    S2_00fdb330* FUN_0104f930();
    char pad_4[316];
    int f_140;
};
struct B1_00fdb330 {
    void FUN_00434040();
    int m[14];
};
extern "C" unsigned char __fastcall FUN_00fdb330(char* self, int edx_unused, int arg3, float arg4, float arg5)
{
    int t1022;
    int t1072;
    int t1075;
    int n1;
    float buf1[3];
    int n2 = (int)self;
    if ((unsigned char)((il2c_vc0*)FUN_00b3d250())->s6(-842150451) != 0) {
        int r1 = ((C_00801400*)FUN_0067cab0())->FUN_00801400();
        t1022 = 0;
        S1_00fdb330* obj1 = (S1_00fdb330*)(t1022 + 1);
        if ((unsigned char)r1 != 0) {
            *(float*)((char*)n2 + 0x128) = arg4;
            *(float*)((char*)n2 + 0x12c) = arg5;
            ((C_008013d0*)FUN_0067cab0())->FUN_008013d0(t1022);
            ((C_00801950*)FUN_0067cab0())->FUN_00801950(109009972);
            ((C_00801980*)FUN_0067cab0())->FUN_00801980(obj1);
        }
        if ((unsigned char)(*(unsigned char*)((char*)FUN_00b3d380() + 0x48) & (unsigned char)(int)obj1) == 0) {
            *(unsigned char*)((char*)FUN_00ffbe50() + 0x55) = (int)obj1;
        }
        S2_00fdb330* obj2 = ((C_00a1ad60*)*(int*)((char*)n2 + 0x15c))->FUN_00a1ad60()->FUN_00ff3f00();
        if ((int)obj2 != t1022) {
            obj2->v1();
            if (obj2->FUN_0104bd50()) {
                t1072 = obj2->f_140;
                if (t1072 == t1022 || (t1075 = (int)((il2c_vc2*)(t1072))->s4(), (unsigned char)(t1075) == (unsigned char)0)) {
                    ((C_0104fa90*)FUN_00b3d390())->FUN_0104fa90(obj2);
                }
            }
        }
        if ((unsigned char)(*(unsigned char*)((char*)FUN_00b3d380() + 0x48) & (unsigned char)(int)obj1) == 0) {
            unsigned __int64 r2 = ((C_0093a5e0*)(n2 + 272))->FUN_0093a5e0();
            if ((unsigned int)(r2 >> 32) > (unsigned int)t1022 || (unsigned int)r2 > 250) {
                ((C_00ffc350*)FUN_00ffbe50())->FUN_00ffc350(((il2c_vc3*)((int)((C_00a1ad60*)FUN_00ffbe50())->FUN_00a1ad60() + 52))->s11(), obj1, t1022, obj1, (S1_00fdb330*)t1022);
            }
        }
        *(int*)((char*)n2 + 0x110) = t1022;
        *(int*)((char*)n2 + 0x114) = 0;
        *(int*)((char*)n2 + 0x118) = t1022;
        *(int*)((char*)n2 + 0x11c) = 0;
        if ((int)obj2 != t1022) {
            obj2->v2();
        }
        return (int)obj1;
    }
    int r3 = ((il2c_vc5*)FUN_00b3d250())->s6(-858993460);
    int n3 = 1;
    if ((unsigned char)r3 != 0) {
        if (*(unsigned __int64*)((char*)n2 + 0x110) == 0) {
            if ((unsigned char)(*(unsigned char*)((char*)FUN_00b3d380() + 0x48) & (unsigned char)n3) == 0) {
                n2 += 272;
                ((C_00571e80*)n2)->FUN_00571e80();
                S1_00fdb330* obj3 = ((C_00a1ad60*)FUN_00ffbe50())->FUN_00a1ad60();
                S1_00fdb330* obj4 = 0;
                if (obj3 != obj4) {
                    n1 = (int)obj3 + 1288;
                } else {
                    n1 = 0;
                }
                ((il2c_vc6*)FUN_00b3d240())->s16((int)&buf1, n3, n1);
                ((C_00ffc350*)FUN_00ffbe50())->FUN_00ffc350((int)&buf1, obj4, n3, obj4, obj4);
                ((C_00ffc030*)FUN_00ffbe50())->FUN_00ffc030();
                int n4 = (int)obj4;
                il2c_vc8* obj5 = (il2c_vc8*)FUN_0067ddd0();
                S1_00fdb330* obj6 = (S1_00fdb330*)*(volatile int*)&n4;
                il2c_vc8* obj7 = obj5;
                if (obj6 != obj4) {
                    n4 = (int)obj4;
                    obj6->v1();
                }
                if ((unsigned char)obj7->s11(944657572, (int)obj4, (int)&n4) != 0) {
                    int buf2[9];
                    int buf3[3];
                    int buf4[3];
                    int buf5[3];
                    B1_00fdb330 n5;
                    n5.FUN_00434040();
                    *(unsigned short*)&n5.m[0] = (unsigned short)*&n5.m[0] | 4;
                    *(unsigned short*)((char*)&n5.m + 2) = *(unsigned short*)((char*)&n5.m + 2) + (unsigned short)n3;
                    *(il2c_so3*)((char*)&n5.m + 4) = *(il2c_so3*)&buf1;
                    FUN_00449c20(&buf5, &buf1);
                    FUN_00449c20(&buf3, FUN_006985b0(&buf4, &buf5));
                    memcpy((void*)&n5.m[5], (void*)FUN_0069b440(&buf2, &buf3, &buf5), (unsigned int)36);
                    S1_00fdb330* obj8 = (S1_00fdb330*)n4;
                    *(unsigned short*)&n5.m[0] = (unsigned short)*&n5.m[0] | 2;
                    *(unsigned short*)((char*)&n5.m + 2) = *(unsigned short*)((char*)&n5.m + 2) + (unsigned short)n3;
                    obj8->v6((int)&n5.m);
                    ((il2c_vc10*)n4)->s2((int)obj4);
                }
                S1_00fdb330* obj9 = (S1_00fdb330*)((il2c_vc12*)((il2c_vc11*)FUN_0067dd10())->s20())->s14();
                if (obj9 != obj4) {
                    S1_00fdb330* obj10 = (S1_00fdb330*)obj9->v3(808539341);
                    if (obj10 != obj4) {
                        obj10->FUN_01017270(obj4);
                    }
                }
                S1_00fdb330* obj11 = (S1_00fdb330*)n4;
                if (obj11 != obj4) {
                    obj11->v1();
                }
                return n3;
            }
        }
    }
    if ((unsigned char)((il2c_vc15*)FUN_00b3d250())->s6(-572662307) != 0) {
        S2_00fdb330* obj12 = ((C_00a1ad60*)*(int*)((char*)n2 + 0x15c))->FUN_00a1ad60()->FUN_00ff3f00();
        S2_00fdb330* obj13 = 0;
        if (obj12 == obj13) {
            return n3;
        }
        S2_00fdb330* obj14 = obj12->FUN_0104f930();
        if (obj14 == obj13) {
            return n3;
        }
        float f1 = g_016d9944;
        il2c_vc16* __restrict rq1 = (il2c_vc16*)obj14;
        buf1[0] = f1;
        buf1[1] = g_016d9948;
        float f2 = g_016d994c;
        S2_00fdb330* obj15 = obj14;
        buf1[2] = f2;
        rq1->s15((int)&buf1);
        return ((C_00fda2e0*)n2)->FUN_00fda2e0((int)&buf1);
    }
    return false;
}
