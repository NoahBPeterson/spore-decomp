// 0x00a1eef0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPAudio/AudioSound.cpp.
#include <string.h>
struct S11_00a1eef0;
struct S3_00a1eef0;
struct S5_00a1eef0;
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70();
    virtual int s71(int);
};

struct C_00a1b6c0 { int FUN_00a1b6c0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00a206f0(...);
struct C_00a24480 { void FUN_00a24480(unsigned int, unsigned int); };

struct il2c_m1_00a1eef0 {
    __forceinline void f() {
        int t1024;
        int t1025;
        t1024 = (int)(*(int*)((char*)this + 8));
        t1025 = (int)(*(int*)((char*)this + 4));
        ((C_00a24480*)((int)this))->FUN_00a24480((unsigned int)(t1025), (unsigned int)(t1024));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
    }
};
struct il2c_m2_00a1eef0 {
    __forceinline void f() {
        int t1049;
        int t1050;
        t1049 = (int)(*(int*)((char*)this + 8));
        t1050 = (int)(*(int*)((char*)this + 4));
        ((C_00a1b6c0*)((int)this))->FUN_00a1b6c0((unsigned int)(t1050), (unsigned int)(t1049));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
    }
};
struct il2c_m3_00a1eef0 {
    __forceinline void f() {
        int t1101;
        int t1102;
        t1101 = (int)(*(int*)((char*)this + 8));
        t1102 = (int)(*(int*)((char*)this + 4));
        ((C_00a1b6c0*)((int)this))->FUN_00a1b6c0((unsigned int)(t1102), (unsigned int)(t1101));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
    }
};

struct S1_00a1eef0 {
    void FUN_00a1eef0();
    char pad_0[828];
    int f_33c;
    int f_340;
    char pad_344[472];
    int f_51c;
    int f_520;
    char pad_524[876];
    int f_890;
    char pad_894[868];
    int f_bf8;
    int f_bfc;
    char pad_c00[56];
    S11_00a1eef0* f_c38;
    int f_c3c;
    int f_c40;
    char pad_c44[164];
    int f_ce8;
};
struct S2_00a1eef0 {
    char pad_0[4];
    S3_00a1eef0* f_4;
    S2_00a1eef0* f_8;
};
struct S3_00a1eef0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int v12();
};
struct S4_00a1eef0 {
    char pad_0[4];
    S5_00a1eef0* f_4;
    S4_00a1eef0* f_8;
};
struct S5_00a1eef0 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5();
};
struct S7_00a1eef0 {
    char pad_0[4];
    S5_00a1eef0* f_4;
    S7_00a1eef0* f_8;
};
struct S9_00a1eef0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(int, int);
};
struct S10_00a1eef0 {
    virtual void v0();
    virtual void v1();
};
struct S11_00a1eef0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int v5();
};
struct S12_00a1eef0 {
    int f_0;
};
void S1_00a1eef0::FUN_00a1eef0()
{
    struct { int t59; int il2c_p; } il2c_h;
    int n1 = this->f_33c;
    S2_00a1eef0* obj1 = (S2_00a1eef0*)*(int*)n1;
    if (obj1 == 0) {
        n1 += 4;
        if (*(int*)n1 == (int)obj1) {
            do {
                n1 += 4;
            } while (*(int*)n1 == 0);
        }
        obj1 = (S2_00a1eef0*)*(volatile int*)n1;
    }
    int * vq5547 = (int*)((char*)this + 0x33c);
    S2_00a1eef0* obj2 = (S2_00a1eef0*)*(int*)((char*)*vq5547 + this->f_340 * 4);
    if (obj1 != obj2) {
        do {
            S3_00a1eef0* obj3 = obj1->f_4;
            if (obj3->v12() == (int)this) {
                obj3->v5();
            }
            obj1 = obj1->f_8;
            if (obj1 == 0) {
                do {
                    obj1 = (S2_00a1eef0*)*(int*)((char*)n1 + 4);
                    n1 += 4;
                } while (obj1 == 0);
            }
        } while (obj1 != obj2);
    }
    ((il2c_m1_00a1eef0*)((int)this + 824))->f();
    int n2 = this->f_51c;
    S4_00a1eef0* obj4 = (S4_00a1eef0*)*(int*)n2;
    if (obj4 == 0) {
        n2 += 4;
        if (*(int*)n2 == (int)obj4) {
            do {
                n2 += 4;
            } while (*(int*)n2 == 0);
        }
        obj4 = (S4_00a1eef0*)*(volatile int*)n2;
    }
    int * vq6779 = (int*)((char*)this + 0x51c);
    S4_00a1eef0* obj5 = (S4_00a1eef0*)*(int*)((char*)*vq6779 + this->f_520 * 4);
    if (obj4 != obj5) {
        do {
            S5_00a1eef0* obj6 = obj4->f_4;
            obj6->v5();
            obj6->v1();
            obj4 = obj4->f_8;
            if (obj4 == 0) {
                do {
                    obj4 = (S4_00a1eef0*)*(int*)((char*)n2 + 4);
                    n2 += 4;
                } while (obj4 == 0);
            }
        } while (obj4 != obj5);
    }
    ((il2c_m2_00a1eef0*)((int)this + 1304))->f();
    int n3 = this->f_bf8;
    int n4 = this->f_bfc;
    if (n3 != n4) {
        do {
            S5_00a1eef0* obj7 = (S5_00a1eef0*)*(int*)n3;
            obj7->v5();
            obj7->v1();
            n3 += 4;
        } while (n3 != n4);
    }
    int n5 = this->f_bfc;
    int n6 = this->f_bf8;
    memcpy((void*)(unsigned int)n6, (void*)(unsigned int)n5, (unsigned int)(this->f_bfc - n5));
    int n7 = -((n5 - n6) >> 2);
    int n8 = n7 + n7;
    this->f_bfc += n8 + n8;
    S12_00a1eef0* op1 = (S12_00a1eef0*)((char*)this + 0x88c);
    int n9 = op1->f_0;
    S7_00a1eef0* obj8 = (S7_00a1eef0*)*(int*)n9;
    if (obj8 == 0) {
        n9 += 4;
        if (*(int*)n9 == (int)obj8) {
            do {
                n9 += 4;
            } while (*(int*)n9 == 0);
        }
        obj8 = (S7_00a1eef0*)*(int*)n9;
    }
    int * vq8892 = (int*)((char*)this + 0x88c);
    il2c_h.t59 = *(int*)((char*)*vq8892 + this->f_890 * 4);
    if ((int)obj8 != il2c_h.t59) {
        do {
            S5_00a1eef0* obj9 = obj8->f_4;
            obj9->v5();
            obj9->v1();
            obj8 = obj8->f_8;
            if (obj8 == 0) {
                do {
                    obj8 = (S7_00a1eef0*)*(int*)((char*)n9 + 4);
                    n9 += 4;
                } while (obj8 == 0);
            }
        } while ((int)obj8 != il2c_h.t59);
    }
    ((il2c_m3_00a1eef0*)((int)this + 2184))->f();
    if (this->f_c38 != 0) {
        int n10 = this->f_c3c;
        int n11 = this->f_c40;
        if (n10 != n11) {
            do {
                int n12 = *(int*)n10;
                S9_00a1eef0* obj10 = (S9_00a1eef0*)((il2c_vc8*)FUN_00a206f0())->s71(n12);
                if (obj10 != 0) {
                    obj10->v7(this->f_ce8, (int)this->f_c38);
                }
                n10 += 4;
            } while (n10 != n11);
        }
        this->f_c38->v5();
        S10_00a1eef0* obj11 = (S10_00a1eef0*)this->f_c38;
        if (obj11 != 0) {
            this->f_c38 = 0;
            obj11->v1();
            return;
        }
    }
}
