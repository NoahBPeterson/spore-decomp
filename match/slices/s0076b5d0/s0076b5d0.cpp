// 0x0076b5d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0076acd0/s0076acd0.cpp, src/game/SPEngine/_at_00760000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

struct C_00690120 { int FUN_00690120(); };
struct C_007c3ba0 { int FUN_007c3ba0(); };
struct C_007c4000 { void FUN_007c4000(); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_0076b5d0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    int t1013;
    int t1014;
    int t1021;
    int t1026;
    int t1031;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    if ((int)*(int*)((char*)(t1003) + 316) != t1004) {
        t1005 = (int)(*(volatile int*)((char*)(t1003) + 316));
        if (t1005 != t1004) {
            *(int*)((char*)(t1003) + 316) = (int)(t1004);
            ((C_00690120*)(t1005))->FUN_00690120();
        }
    }
    t1009 = (int)(*(int*)((char*)(t1003) + 24));
    if (t1009 != t1004) {
        ((C_007c3ba0*)(t1009))->FUN_007c3ba0();
        t1013 = (int)(*(int*)((char*)(t1003) + 24));
        if (t1013 != t1004) {
            t1014 = (int)(t1013);
            ((C_007c4000*)(t1014))->FUN_007c4000();
            FUN_00f47380((unsigned int)(t1013));
        }
    }
    if ((int)*(int*)((char*)(t1003) + 12) != t1004) {
        t1021 = (int)(*(volatile int*)((char*)(t1003) + 12));
        if (t1021 != t1004) {
            *(int*)((char*)(t1003) + 12) = (int)(t1004);
            ((il2c_vc0*)(t1021))->s1();
        }
    }
    if ((int)*(int*)((char*)(t1003) + 16) != t1004) {
        t1026 = (int)(*(volatile int*)((char*)(t1003) + 16));
        if (t1026 != t1004) {
            *(int*)((char*)(t1003) + 16) = (int)(t1004);
            ((il2c_vc1*)(t1026))->s1();
        }
    }
    if ((int)*(int*)((char*)(t1003) + 20) != t1004) {
        t1031 = (int)(*(volatile int*)((char*)(t1003) + 20));
        if (t1031 != t1004) {
            *(int*)((char*)(t1003) + 20) = (int)(t1004);
            ((il2c_vc2*)(t1031))->s1();
            return;
        }
    }
    return;
}
