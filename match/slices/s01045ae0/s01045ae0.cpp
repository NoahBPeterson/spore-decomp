// 0x01045ae0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01045200/s01045200.cpp, src/game/SPGonzago/SPStarmap.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual unsigned __int64 s24();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_00921880(...);
struct C_00d4b450 { int FUN_00d4b450(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

struct il2c_m1_01045ae0 {
    __forceinline void f() {
        int t1038;
        t1038 = (int)(*(int*)((char*)this));
        if (t1038 != (int)0) {
            ((il2c_vc2*)(t1038))->s1();
        }
    }
};

extern "C" void __fastcall FUN_01045ae0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1003;
    int v_l8[2];
    int t1007;
    int t1010;
    int t1012;
    int t1014;
    unsigned __int64 t7;
    int t1017;
    unsigned __int64 t8;
    int t1019;
    int t1022;
    int t1025;
    unsigned char t1026;
    int t1030;
    int t1033;
    int il2c_f1;
    t1003 = (int)((int)(self) + (int)88);
    t1007 = (int)((C_00d4b450*)(t1003))->FUN_00d4b450((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)((int)&a4))));
    t1010 = (int)((*(int*)&v_l8[0]));
    if (t1010 != (*(int*)&v_l8[1])) {
        t1012 = (int)((int)(a8));
        do {
            if ((int)(*(int*)((char*)(t1010) + 20)) != (int)0) {
                t1014 = (int)(*(int*)((char*)(t1010) + 20));
                t7 = (unsigned __int64)((il2c_vc0*)(t1014))->s24();
                t1017 = (int)(t7);
                t8 = (unsigned __int64)(t7 >> (int)32);
                t1019 = (int)(t8);
                il2c_f1 = 0;
                if (t1017 == t1012) {
                    if (t1019 == (int)(a12)) {
                        il2c_f1 = 1;
                    }
                }
                if (il2c_f1 == 0) {
                    t1007 = (int)FUN_00921580((unsigned int)(t1010));
                    t1010 = (int)(t1007);
                    continue;
                }
                if ((int)(*(int*)((char*)(t1010) + 20)) != (int)0) {
                    t1022 = (int)(*(int*)((char*)(t1010) + 20));
                    t1025 = (int)((int)0);
                    t1026 = (unsigned char)((int)((unsigned char)(a16)) != (int)((unsigned char)(t1025)));
                    ((il2c_vc1*)(t1022))->s3((int)((int)(t1026)));
                }
            }
            *(int*)((char*)(t1003) + 20) -= (int)1;
            t1030 = (int)FUN_00921580((unsigned int)(t1010));
            t1033 = (int)(t1030);
            FUN_00921880((unsigned int)(t1010), (unsigned int)(((int)(t1003 + (int)4))));
            il2c_m1_01045ae0* mp1 = (il2c_m1_01045ae0*)(t1010 + (int)20);
            mp1->f();
            t1007 = (int)FUN_00f47380((unsigned int)(t1010));
            t1010 = (int)(t1033);
        } while (t1010 != (*(int*)&v_l8[1]));
    }
    return;
}
