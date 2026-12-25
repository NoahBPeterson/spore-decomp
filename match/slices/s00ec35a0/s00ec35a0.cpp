// 0x00ec35a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#include <string.h>
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual float s13();
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};

extern "C" float g_01488900;
extern "C" float g_016c74a0;
extern "C" float g_016c74a4;
extern "C" float g_016c74a8;
extern "C" unsigned char g_016c74f8[];
extern "C" float g_016c751c;
extern "C" float g_016c7520;
extern "C" float g_016c7524;
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
extern "C" int __cdecl FUN_0059c190(...);
extern "C" int __cdecl FUN_0067ddd0(...);
struct C_00c0cff0 { void FUN_00c0cff0(unsigned int); };
struct C_00c14750 { void FUN_00c14750(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_sm3 { int m[3]; };
struct S1_00ec35a0 {
    float f_0;
};
struct S2_00ec35a0 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int);
};
extern "C" bool __cdecl FUN_00ec35a0(int arg1, int arg2, int arg3, int arg4, int arg5, S1_00ec35a0* arg6)
{
    int buf1[52];
    *&buf1[14] = 0;
    *&buf1[15] = 0;
    *&buf1[16] = 0;
    *(float*)&buf1[19] = g_016c74a0;
    *(float*)&buf1[20] = g_016c74a4;
    *(float*)&buf1[21] = g_016c74a8;
    *(float*)&buf1[22] = 1.0f;
    *&buf1[23] = 0;
    *(unsigned char*)&buf1[33] = 0;
    *(float*)&buf1[34] = 0.0f;
    *(float*)&buf1[35] = 0.0f;
    *(float*)&buf1[36] = 0.0f;
    *&buf1[37] = 0;
    *(float*)&buf1[38] = 2.0f;
    *(float*)&buf1[39] = 0.9f;
    *(float*)&buf1[40] = g_01488900;
    *(float*)&buf1[41] = 0.0f;
    *&buf1[42] = 0;
    int n1 = arg1;
    ((il2c_vc0*)(n1 + 192))->s55((int)&buf1[14]);
    int n2 = *&buf1[14];
    if (n2 != 0) {
        if (*(int*)((char*)n2 - 4) != 0) {
            FUN_00f47380(n2);
        }
    }
    ((C_00c0cff0*)n1)->FUN_00c0cff0(0);
    ((C_00c14750*)n1)->FUN_00c14750(0);
    arg6->f_0 = 0.0f;
    int n3 = 0;
    il2c_vc2* obj1 = (il2c_vc2*)FUN_0067ddd0();
    S2_00ec35a0* obj2 = (S2_00ec35a0*)n3;
    il2c_vc2* obj3 = obj1;
    if (obj2 != 0) {
        S2_00ec35a0* r1038 = (S2_00ec35a0*)n3;
        n3 = 0;
        if (r1038 != 0) {
            r1038->v1();
        }
    }
    if ((unsigned char)obj3->s11(-657491689, 0, (int)&n3) != 0) {
        *(unsigned short*)&buf1[0] = 0;
        *(unsigned short*)((char*)&buf1 + 2) = 0;
        *(float*)&buf1[1] = g_016c751c;
        *(float*)&buf1[2] = g_016c7520;
        *(float*)&buf1[3] = g_016c7524;
        *(float*)&buf1[4] = 1.0f;
        ((C_0041cb40*)&buf1[5])->FUN_0041cb40((int)g_016c74f8);
        *(il2c_sm3*)((char*)&buf1 + 4) = *(il2c_sm3*)((char*)((il2c_vc3*)(n1 + 192))->s11() + 0);
        *(unsigned short*)&buf1[0] = (unsigned short)*&buf1[0] | 4;
        *(unsigned short*)((char*)&buf1 + 2) = *(unsigned short*)((char*)&buf1 + 2) + 1;
        *(float*)&buf1[4] = ((il2c_vc4*)(n1 + 192))->s13();
        *(unsigned short*)((char*)&buf1 + 2) = *(unsigned short*)((char*)&buf1 + 2) + 1;
        n1 += 192;
        memcpy((void*)&buf1[5], (void*)FUN_0059c190(&buf1[43], ((il2c_vc5*)n1)->s12()), (unsigned int)36);
        S2_00ec35a0* obj4 = (S2_00ec35a0*)n3;
        *(unsigned short*)&buf1[0] = (unsigned short)*&buf1[0] | 2;
        *(unsigned short*)((char*)&buf1 + 2) = *(unsigned short*)((char*)&buf1 + 2) + 1;
        obj4->v6((int)&buf1);
        ((il2c_vc7*)n3)->s2(0);
    }
    S2_00ec35a0* obj5 = (S2_00ec35a0*)n3;
    if (obj5 != 0) {
        obj5->v1();
    }
    return true;
}
