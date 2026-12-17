// 0x00ccaff0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ccaff0/s00ccaff0.cpp, src/game/SPGonzago/SPTribeDisplayStrategy.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_013f6b3c[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00ccaff0 {
    __forceinline void f() {
        int t1038;
        t1038 = (int)(*(int*)((char*)this));
        if (t1038 != (int)0) {
            ((il2c_vc3*)(t1038))->s1();
        }
    }
};

extern "C" void __fastcall FUN_00ccaff0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1007;
    int t1013;
    int t1019;
    int t1023;
    int t1024;
    int t1027;
    int t1031;
    int t1032;
    unsigned char t19;
    int t1037;
    int t1046;
    int t1051;
    int t1057;
    int t1063;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    {
        int x4;
        int v_l4;
        *(int*)&(x4) = (int)(t1002);
        if (t1002 != (int)0) {
            t1007 = (int)(t1002);
            ((il2c_vc0*)(t1007))->s0();
        }
        t1013 = (int)(t1004 + (int)148);
        ((C_00e5c780*)(t1013))->FUN_00e5c780((unsigned int)(((int)((int)&v_l4))), (unsigned int)(((int)((int)&x4))));
        if (t1002 != (int)0) {
            t1019 = (int)(t1002);
            ((il2c_vc1*)(t1019))->s1();
        }
        t1023 = (int)(v_l4);
    }
    if (t1023 == ((int)(t1004 + (int)152))) {
        return;
    }
    t1024 = (int)FUN_00f473a0((unsigned int)((int)64), (unsigned int)((int)g_013f6b3c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1024 != (int)0) {
        char* op1 = (char*)(t1024) + 48;
        *(int*)(op1) = (int)((int)65280278);
        *(volatile int*)((char*)(t1024)) = (int)((int)g_013eb90c);
        t1027 = (int)((int)0);
        _InterlockedExchange((long volatile*)(((int)(t1024 + (int)4))), (long)(t1027));
        *(int*)((char*)(t1024)) = (int)((int)g_013eb844);
        char* op2 = (char*)(t1024) + 56;
        *(int*)(op2) = (int)((int)0);
        (*(int*)((char*)(t1024)));
        t1031 = (int)(t1024);
    } else {
        t1031 = (int)((int)0);
    }
    if (t1031 != (int)0) {
        t1032 = (int)(t1024);
        ((il2c_vc2*)(t1032))->s1();
    }
    t19 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1031) + 56) & (unsigned char)1);
    t1037 = (int)(*(int*)((char*)(t1023) + 20));
    if (t19 != (unsigned char)0) {
        ((il2c_m1_00ccaff0*)((int)(t1031 + (int)8)))->f();
    }
    *(int*)((char*)(t1031) + 8) = (int)(t1037);
    if (t1037 != (int)0) {
        t1046 = (int)(t1037);
        ((il2c_vc4*)(t1046))->s0();
    }
    *(int*)((char*)(t1031) + 56) |= (int)1;
    *(int*)((char*)(t1031) + 16) = (int)(((int)((int)(a8))));
    t1051 = (int)FUN_0067dcc0();
    t1057 = (int)(t1051);
    ((il2c_vc5*)(t1057))->s6((int)(((int)(*(int*)((char*)(t1031) + 48)))), (int)(t1031), (int)((int)0), (int)((int)0));
    t1063 = (int)(t1031);
    ((il2c_vc6*)(t1063))->s2();
    return;
}
