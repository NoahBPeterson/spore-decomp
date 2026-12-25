// 0x0080f530: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0080e6b0/s0080e6b0.cpp, src/game/Spui/SPUILayers.cpp.
struct il2c_ro {
    virtual void s0() throw(); virtual void s1() throw();
};
struct il2c_rp0 {
    int p;
    __forceinline il2c_rp0() : p(0) {}
    __forceinline il2c_rp0(int q) : p(q) { if (p) ((il2c_ro*)p)->s0(); }
    __forceinline il2c_rp0(const il2c_rp0& o) : p(o.p) { if (p) ((il2c_ro*)p)->s0(); }
    __forceinline ~il2c_rp0() { if (p) ((il2c_ro*)p)->s1(); }
    __forceinline il2c_rp0& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro*)q)->s0(); p = q; if (old) ((il2c_ro*)old)->s1(); } return *this; }
    __forceinline il2c_rp0& operator=(const il2c_rp0& o) { if (o.p != p) { int old = p; int q = o.p; if (q) ((il2c_ro*)q)->s0(); p = q; if (old) ((il2c_ro*)old)->s1(); } return *this; }
};
#include <string.h>
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int, int, int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6(int, int, int, int, int);
};
struct il2c_gm4 { void m(unsigned int); };
typedef void (il2c_gm4::*il2c_gp4)(unsigned int);
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int, int);
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76();
    virtual void s77(int);
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int, int);
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70();
    virtual void s71(int, int, int);
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_01417e34[];
extern "C" int __cdecl FUN_0067dd50(...);
extern "C" int __cdecl FUN_0067dd80(...);
extern "C" int __cdecl FUN_0067dd90(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct S1_0080f530 {
    int f_0;
};
struct S2_0080f530 {
    bool FUN_0080f530();
    char pad_0[12];
    int f_c;
    int f_10;
    int f_14;
    char pad_18[28];
    unsigned char f_34;
    char pad_35[7];
    il2c_rp0 f_3c;
    char pad_40[4];
    int f_44;
};
struct S3_0080f530 {
    void FUN_0080efe0(S1_0080f530*, unsigned int);
    char pad_0[4];
    int f_4;
    int f_8;
};
struct S4_0080f530 {
    virtual void v0();
    virtual void v1();
};
struct S6_0080f530 {
    S4_0080f530* f_0;
};
bool S2_0080f530::FUN_0080f530()
{
    int t1028;
    int t1036;
    int t1041;
    if (this->f_34 == 0) {
        int buf1[4];
        int buf2[2];
        this->f_34 = 1;
        this->f_3c = ((il2c_vc0*)FUN_0067dd80())->s5(53455624, (int)g_01417e34, 0);
        t1028 = FUN_0067dd90();
        t1036 = *(int*)*(int*)&this->f_3c + 320;
        t1041 = *(int*)&this->f_3c;
        (((il2c_gm4*)(t1041))->*(*(il2c_gp4*)&(*(int*)((char*)(t1036)))))((unsigned int)(((int)((il2c_vc3*)(((int)(t1028))))->s6((int)((int)77895657), (int)((int)0), (int)((int)(-1823631520)), (int)((int)0), (int)((int)1)))));
        *&buf2[1] = 15;
        do {
            S1_0080f530* obj1 = (S1_0080f530*)this->f_44;
            S3_0080f530* obj2 = (S3_0080f530*)((int)this + 64);
            *&buf2[0] = 0;
            if ((unsigned int)(int)obj1 < (unsigned int)obj2->f_8) {
                obj2->f_4 = (int)obj1 + 4;
                if (obj1 != 0) {
                    obj1->f_0 = 0;
                }
            } else {
                obj2->FUN_0080efe0(obj1, (int)&buf2);
                S4_0080f530* obj3 = (S4_0080f530*)*&buf2[0];
                if (obj3 != 0) {
                    obj3->v1();
                }
            }
            S6_0080f530* obj4 = (S6_0080f530*)(this->f_44 - 4);
            S4_0080f530* obj5 = (S4_0080f530*)*(int*)&this->f_3c;
            S4_0080f530* obj6 = obj4->f_0;
            if (obj5 != obj6) {
                if (obj5 != 0) {
                    obj5->v0();
                }
                obj4->f_0 = obj5;
                if (obj6 != 0) {
                    obj6->v1();
                }
            }
            *&buf2[1] = *&buf2[1] - 1;
        } while (*&buf2[1] != 0);
        int n1 = this->f_14 - this->f_c;
        int n2 = 0;
        if ((unsigned int)(n1 >> 2) < 32) {
            int r1 = FUN_00f473a0(128, g_013f6b3c, n2, n2, g_013ebb38, 209);
            int n3 = this->f_c;
            memcpy((void*)(unsigned int)r1, (void*)(unsigned int)n3, (unsigned int)(this->f_10 - n3));
            int n4 = this->f_c;
            if (n4 != n2) {
                if (*(int*)((char*)n4 - 4) != n2) {
                    FUN_00f47380(n4);
                }
            }
            int n5 = this->f_10 - this->f_c;
            this->f_c = r1;
            int n6 = (n5 >> 2) * 4;
            int n7 = r1 - -128;
            this->f_10 = r1 + n6;
            this->f_14 = n7;
        }
        ((il2c_vc8*)FUN_0067dd50())->s19((int)this, 30, n2);
        ((il2c_vc9*)*(int*)&this->f_3c)->s77(1);
        *&buf1[0] = n2;
        *&buf1[1] = n2;
        *&buf1[2] = n2;
        *&buf1[3] = n2;
        int r2 = ((il2c_vc10*)FUN_0067dd80())->s10(53455655, n2);
        if ((unsigned int)r2 < 64) {
            ((S1_0080f530*)((int)&buf1 + (int)((unsigned int)r2 >> 5) * 4))->f_0 |= 1 << (r2 & 31);
        }
        int n8 = *(int*)&this->f_3c;
        ((il2c_vc11*)*(int*)&this->f_3c)->s71((int)&buf1, (int)&buf1[2], n2);
    }
    return true;
}
