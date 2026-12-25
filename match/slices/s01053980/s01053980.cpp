// 0x01053980: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010527f0/s010527f0.cpp, src/game/SPGonzago/SPToolStrategies.cpp.
#include <math.h>
struct il2c_vc1 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};

extern "C" unsigned char g_01654c05[];
struct C_00a1ad60 { int FUN_00a1ad60(); };
extern "C" int __cdecl FUN_00b3d240(...);
extern "C" int __cdecl FUN_00b3d3e0(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00c30cb0 { int FUN_00c30cb0(); };
extern "C" int __cdecl FUN_00c9f060(...);
struct C_00dd6df0 { void FUN_00dd6df0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00ffbe50(...);
struct C_00ffc2d0 { int FUN_00ffc2d0(); };
extern "C" int __cdecl FUN_0102aec0(...);
struct C_0104be30 { float FUN_0104be30(); };
struct C_0104bff0 { int FUN_0104bff0(); };
struct C_0104c030 { int FUN_0104c030(); };
struct C_0104cce0 { int FUN_0104cce0(); };
struct C_0104cd30 { int FUN_0104cd30(); };
extern "C" int __cdecl FUN_010527f0(...);

struct S1_01053980 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int v8(int, int, int);
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(int);
    unsigned char FUN_01053980(int a4, int a8, int a12);
};
struct S2_01053980 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
};
struct S3_01053980 {
    float f_0;
    float f_4;
    float f_8;
};
struct S5_01053980 {
    int FUN_0104c010();
    int FUN_0104cdb0(unsigned int);
};
unsigned char S1_01053980::FUN_01053980(int arg1, int arg2, int arg3)
{
    int x4;
    int t1003;
    int r1;
    int t1056;
    int t1057;
    int t1060;
    int r2;
    t1003 = arg1;
    unsigned char r3 = this->v8(t1003, arg3, 0);
    *(unsigned char*)&x4 = r3;
    if (FUN_00b5b800() != (int)g_01654c05) {
        return r3;
    }
    if (r3 != 0) {
        int r4 = ((C_00a1ad60*)FUN_00ffbe50())->FUN_00a1ad60();
        if (*(int*)((char*)t1003 + 0x114) == (r4 != 0 ? r4 + 52 : 0)) {
            int r5 = ((C_00a1ad60*)FUN_00ffbe50())->FUN_00a1ad60();
            if ((unsigned char)((C_0104cce0*)t1003)->FUN_0104cce0() != 0) {
                r1 = ((C_00ffc2d0*)FUN_00ffbe50())->FUN_00ffc2d0();
            } else {
                r1 = ((C_00c30cb0*)FUN_00ffbe50())->FUN_00c30cb0();
            }
            t1056 = r1;
            t1057 = ((C_0104cce0*)t1003)->FUN_0104cce0();
            if ((!((unsigned char)(t1057) == (unsigned char)0 || t1056 == (int)0) || (t1060 = (int)(t1003), (unsigned char)((int)((C_0104cd30*)(t1060))->FUN_0104cd30()) != (unsigned char)0)) && t1056 != (int)0) {
                if (!(((C_0104be30*)t1003)->FUN_0104be30() == -1.0f)) {
                    S2_01053980* obj1 = (S2_01053980*)((il2c_vc1*)t1056)->s2();
                    S3_01053980* obj2 = (S3_01053980*)((il2c_vc2*)(r5 + 52))->s11();
                    S3_01053980* obj3 = (S3_01053980*)obj1->v11();
                    float f1 = obj3->f_0 - obj2->f_0;
                    float f2 = obj3->f_4 - obj2->f_4;
                    float f3 = obj3->f_8 - obj2->f_8;
                    if ((float)sqrt((double)(f1 * f1 + (f2 * f2 + f3 * f3))) > ((C_0104be30*)t1003)->FUN_0104be30()) {
                        *(unsigned char*)&x4 = 0;
                        FUN_010527f0(t1003, -47424246, arg3);
                    }
                }
            } else {
                int buf1[3];
                this->v15((int)&buf1);
                if ((unsigned char)FUN_0102aec0(t1003, ((il2c_vc5*)(r5 + 52))->s11(), &buf1) != 0) {
                    int r6 = ((C_0104bff0*)t1003)->FUN_0104bff0();
                    if ((unsigned char)r6 == 0) {
                        *(unsigned char*)&x4 = r6;
                        FUN_010527f0(t1003, -47424246, arg3);
                    }
                } else {
                    int r7 = FUN_00c9f060(((il2c_vc6*)FUN_00b3d240())->s13());
                    S5_01053980* obj4 = (S5_01053980*)t1003;
                    if (r7 != 0) {
                        r2 = obj4->FUN_0104cdb0(r7);
                    } else {
                        r2 = obj4->FUN_0104c010();
                    }
                    *(unsigned char*)&x4 = r2;
                    if ((unsigned char)r2 == 0) {
                        int r8 = FUN_010527f0(t1003, -47424246, arg3);
                        if (r8 != 0) {
                            ((C_00dd6df0*)FUN_00b3d3e0())->FUN_00dd6df0(r8, ((C_0104c030*)t1003)->FUN_0104c030());
                        }
                    }
                }
            }
        }
    }
    return x4;
}
