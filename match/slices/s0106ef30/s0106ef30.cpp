// 0x0106ef30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0106ea40/s0106ea40.cpp, src/game/SPGonzago/SPUISpace.cpp.
#include <string.h>
struct S11_0106ef30;
struct S10_0106ef30;
struct il2c_vc1 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1();
};

struct C_00693230 { void FUN_00693230(unsigned int, unsigned int); };

struct il2c_m1_0106ef30 {
    __forceinline int f() {
        int t1103;
        ((C_00693230*)((int)this))->FUN_00693230((unsigned int)(((int)(*(int*)((char*)this + 4)))), (unsigned int)(((int)(*(int*)((char*)this + 8)))));
        t1103 = (int)((int)0);
        *(int*)((char*)((int)this) + 12) = (int)(t1103);
        return t1103;
    }
};
struct il2c_m2_0106ef30 {
    __forceinline void f() {
        int t1018;
        t1018 = (int)(*(int*)((char*)this));
        if (t1018 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc1*)(t1018))->s1();
        }
    }
};
struct il2c_m3_0106ef30 {
    __forceinline void f() {
        int t1024;
        t1024 = (int)(*(int*)((char*)this));
        if (t1024 != (int)0) {
            ((il2c_vc2*)(t1024))->s8();
        }
    }
};
struct il2c_m4_0106ef30 {
    __forceinline void f() {
        int t1030;
        t1030 = (int)(*(int*)((char*)this));
        if (t1030 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc3*)(t1030))->s1();
        }
    }
};
struct il2c_m5_0106ef30 {
    __forceinline void f() {
        int t1036;
        t1036 = (int)(*(int*)((char*)this));
        if (t1036 != (int)0) {
            ((il2c_vc4*)(t1036))->s8();
        }
    }
};
struct il2c_m6_0106ef30 {
    __forceinline void f() {
        int t1042;
        t1042 = (int)(*(int*)((char*)this));
        if (t1042 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc5*)(t1042))->s1();
        }
    }
};
struct il2c_m7_0106ef30 {
    __forceinline void f() {
        int t1048;
        t1048 = (int)(*(int*)((char*)this));
        if (t1048 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc6*)(t1048))->s1();
        }
    }
};

struct S1_0106ef30 {
    int f_0;
    int f_4;
};
struct S4_0106ef30 {
    int f_0;
};
struct S6_0106ef30 {
    S10_0106ef30* f_0;
};
struct S7_0106ef30 {
    void FUN_0106ef30();
    char pad_0[580];
    int f_244;
    char pad_248[12];
    int f_254;
    char pad_258[8];
    int f_260;
    int f_264;
    char pad_268[24];
    int f_280;
    char pad_284[64];
    int f_2c4;
    char pad_2c8[44];
    int f_2f4;
};
struct S8_0106ef30 {
    char pad_0[4];
    S11_0106ef30* f_4;
    S8_0106ef30* f_8;
};
struct S9_0106ef30 {
    void FUN_00961d60(unsigned int, unsigned int);
    char pad_0[4];
    int f_4;
    int f_8;
    int f_c;
};
struct S10_0106ef30 {
    virtual void v0(); virtual void v1();
    virtual void v2();
};
struct S11_0106ef30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
};
void S7_0106ef30::FUN_0106ef30()
{
    struct { int t38; int il2c_p; } il2c_h;
    int n1 = this->f_260;
    S8_0106ef30* obj1 = (S8_0106ef30*)*(int*)n1;
    if (obj1 == 0) {
        n1 += 4;
        if (*(int*)n1 == (int)obj1) {
            do {
                n1 += 4;
            } while (*(int*)n1 == 0);
        }
        obj1 = (S8_0106ef30*)*(volatile int*)n1;
    }
    int * vq4076 = (int*)((char*)this + 0x260);
    S9_0106ef30* obj2 = (S9_0106ef30*)((int)this + 604);
    il2c_h.t38 = *(int*)((char*)*vq4076 + this->f_264 * 4);
    if ((int)obj1 != il2c_h.t38) {
        do {
            obj1->f_4->v8();
            obj1 = obj1->f_8;
            if (obj1 == 0) {
                do {
                    obj1 = (S8_0106ef30*)*(int*)((char*)n1 + 4);
                    n1 += 4;
                } while (obj1 == 0);
            }
        } while ((int)obj1 != il2c_h.t38);
    }
    ((il2c_m2_0106ef30*)((int)this + 660))->f();
    ((il2c_m3_0106ef30*)((int)this + 664))->f();
    ((il2c_m4_0106ef30*)((int)this + 664))->f();
    ((il2c_m5_0106ef30*)((int)this + 668))->f();
    ((il2c_m6_0106ef30*)((int)this + 668))->f();
    ((il2c_m7_0106ef30*)((int)this + 568))->f();
    S4_0106ef30* op1 = (S4_0106ef30*)((char*)this + 0x23c);
    op1->f_0 = 0;
    S1_0106ef30* il2c_e0 = (S1_0106ef30*)((char*)this + 0x240);
    int n2 = il2c_e0->f_4;
    int n3 = il2c_e0->f_0;
    memcpy((void*)(unsigned int)n3, (void*)(unsigned int)n2, (unsigned int)(this->f_244 - n2));
    int n4 = -((n2 - n3) >> 2);
    int n5 = n4 + n4;
    this->f_244 += n5 + n5;
    obj2->FUN_00961d60(obj2->f_4, obj2->f_8);
    obj2->f_c = 0;
    S1_0106ef30* il2c_e1 = (S1_0106ef30*)((char*)this + 0x27c);
    int n6 = il2c_e1->f_4;
    int n7 = il2c_e1->f_0;
    memcpy((void*)(unsigned int)n7, (void*)(unsigned int)n6, (unsigned int)(this->f_280 - n6));
    int n8 = -((n6 - n7) >> 2);
    int n9 = n8 + n8;
    this->f_280 += n9 + n9;
    S1_0106ef30* il2c_e2 = (S1_0106ef30*)((char*)this + 0x2c0);
    int n10 = il2c_e2->f_4;
    int n11 = il2c_e2->f_0;
    memcpy((void*)(unsigned int)n11, (void*)(unsigned int)n10, (unsigned int)(this->f_2c4 - n10));
    int n12 = -((n10 - n11) >> 2);
    int n13 = n12 + n12;
    int n14 = n13 + n13;
    S4_0106ef30* op2 = (S4_0106ef30*)((char*)this + 0x2c4);
    op2->f_0 += n14;
    S10_0106ef30* obj3 = (S10_0106ef30*)((il2c_m1_0106ef30*)((int)this + 724))->f();
    this->f_2f4 = 109969936;
    S6_0106ef30* op3 = (S6_0106ef30*)((char*)this + 0x254);
    S10_0106ef30* obj4 = op3->f_0;
    if (obj4 != obj3) {
        this->f_254 = (int)obj3;
        obj4->v2();
        return;
    }
}
