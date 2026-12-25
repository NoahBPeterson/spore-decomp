// 0x00c3ff10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c3ee20/s00c3ee20.cpp, src/game/SPGonzago/SPInteractableObject.cpp.
#include <string.h>
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual int s44();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual int s44();
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43(int, int, int);
};
struct il2c_gm5 { void m(unsigned int); };
typedef void (il2c_gm5::*il2c_gp5)(unsigned int);
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};

extern "C" unsigned char g_0168e628[];
extern "C" float g_0168e64c;
extern "C" float g_0168e650;
extern "C" float g_0168e654;
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
extern "C" void __cdecl FUN_0059c190(...);
extern "C" int __cdecl FUN_0067ddd0(...);

struct S1_00c3ff10 {
    virtual void v0();
    virtual void v1();
};
struct S2_00c3ff10 {
    int f_0;
};
struct S3_00c3ff10 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int);
};
struct S4_00c3ff10 {
    void FUN_00c3ff10(S1_00c3ff10* a4);
    char pad_0[132];
    S2_00c3ff10 f_84;
    char pad_88[29];
    unsigned char f_a5;
    char pad_a6[98];
    S1_00c3ff10* f_108;
    char pad_10c[4];
    int f_110;
    char pad_114[24];
    unsigned char f_12c;
    unsigned char f_12d;
};
void S4_00c3ff10::FUN_00c3ff10(S1_00c3ff10* arg1)
{
    int t1008;
    int t1038;
    int t1043;
    int n1;
    il2c_vc7* obj1;
    S3_00c3ff10* obj2;
    il2c_vc7* obj3;
    S3_00c3ff10* obj4;
    this->f_a5 = 1;
    S2_00c3ff10* op1 = &this->f_84;
    op1->f_0 |= 256;
    t1008 = (int)this + 52;
    S1_00c3ff10* obj5 = this->f_108;
    if (arg1 != obj5) {
        if (arg1 != 0) {
            arg1->v0();
        }
        this->f_108 = arg1;
        if (obj5 != 0) {
            obj5->v1();
        }
    }
    this->f_12d = 0;
    if (this->f_12c != 0) {
        if (((il2c_vc2*)t1008)->s44() != 0) {
            S2_00c3ff10* obj6 = (S2_00c3ff10*)((il2c_vc3*)t1008)->s44();
            t1038 = obj6->f_0 + 196;
            t1043 = (int)obj6;
            (((il2c_gm5*)(t1043))->*(*(il2c_gp5*)&(*(int*)((char*)(t1038)))))((unsigned int)(((int)((il2c_vc4*)(((int)(t1008))))->s43((int)((int)0), (int)((int)1), (int)((int)0)))));
        }
    }
    switch ((unsigned int)(this->f_110 + -1)) {
        int x4;
      case 1:
        return;
      case 2:
        n1 = 1076773976;
        do {
            break;
          case 4:
            n1 = -1511345877;
            break;
          case 5:
            n1 = -1877674823;
            break;
          case 3:
            n1 = 1797459630;
            break;
          case 0:
            n1 = -2099688243;
        } while (0);
        *&x4 = 0;
        obj1 = (il2c_vc7*)FUN_0067ddd0();
        obj2 = (S3_00c3ff10*)x4;
        obj3 = obj1;
        if (obj2 != 0) {
            S3_00c3ff10* r1053 = (S3_00c3ff10*)x4;
            *&x4 = 0;
            if (r1053 != 0) {
                r1053->v1();
            }
        }
        if ((unsigned char)obj3->s11(n1, 0, (int)&x4) != 0) {
            int buf1[9];
            int buf2[14];
            *(unsigned short*)&buf2[0] = 0;
            *(unsigned short*)((char*)&buf2 + 2) = 0;
            *(float*)&buf2[1] = g_0168e64c;
            *(float*)&buf2[2] = g_0168e650;
            *(float*)&buf2[3] = g_0168e654;
            *(float*)&buf2[4] = 1.0f;
            ((C_0041cb40*)&buf2[5])->FUN_0041cb40((int)g_0168e628);
            *(il2c_so3*)((char*)&buf2 + 4) = *(il2c_so3*)((il2c_vc8*)t1008)->s11();
            *(unsigned short*)&buf2[0] = (unsigned short)*&buf2[0] | 4;
            int n2 = 1;
            *(unsigned short*)((char*)&buf2 + 2) = *(unsigned short*)((char*)&buf2 + 2) + (unsigned short)n2;
            FUN_0059c190(&buf1, ((il2c_vc9*)t1008)->s12());
            memcpy((void*)&buf2[5], (void*)&buf1, (unsigned int)36);
            S3_00c3ff10* obj7 = (S3_00c3ff10*)x4;
            *(unsigned short*)&buf2[0] = (unsigned short)*&buf2[0] | 2;
            *(unsigned short*)((char*)&buf2 + 2) = *(unsigned short*)((char*)&buf2 + 2) + (unsigned short)n2;
            obj7->v6((int)&buf2);
            ((il2c_vc11*)x4)->s2(0);
        }
        obj4 = (S3_00c3ff10*)x4;
        if (obj4 != 0) {
            obj4->v1();
        }
      default:
        return;
    }
}
