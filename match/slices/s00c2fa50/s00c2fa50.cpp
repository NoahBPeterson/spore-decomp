// 0x00c2fa50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c2f830/s00c2f830.cpp, src/game/SPGonzago/SPCreatureMissions.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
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
    virtual int s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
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
    virtual int s11(int, int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_0067de30(...);
struct C_00c2ed20 { int FUN_00c2ed20(unsigned int, unsigned int); };

struct il2c_m1_00c2fa50 {
    __forceinline void f(int t1008, int t1035, int t1036) {
        int t1039;
        int t1041;
        int t1049;
        t1039 = (int)(*(int*)((char*)this));
        t1041 = (int)(t1036);
        if (t1039 != t1008) {
            *(int*)((char*)((int)this)) = (int)(t1008);
            ((il2c_vc3*)(t1039))->s1();
        }
        t1049 = (int)(t1041);
        ((il2c_vc4*)(t1049))->s11((int)(t1035), (int)((int)1382538832), (int)((int)this));
    }
};

extern "C" void __fastcall FUN_00c2fa50(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1025;
    int t1027;
    int t1030;
    int t1035;
    int t1036;
    int t1056;
    t1005 = (int)((int)(self));
    {
        int v_l8;
        int v_l4;
        t1006 = (int)((int)&v_l4);
        t1007 = (int)((int)&v_l8);
        t1008 = (int)((int)0);
        t1009 = (int)(t1005);
        v_l8 = (int)(t1008);
        v_l4 = (int)(t1008);
        ((C_00c2ed20*)(t1009))->FUN_00c2ed20((unsigned int)(t1007), (unsigned int)(t1006));
        if (v_l8 != t1008) {
            t1013 = (int)FUN_0067de30();
            t1016 = (int)(*(int*)((char*)(t1005) + 164));
            t1017 = (int)(t1005 + (int)164);
            t1018 = (int)(t1013);
            if (t1016 != t1008) {
                *(int*)((char*)(t1017)) = (int)(t1008);
                ((il2c_vc0*)(t1016))->s1();
            }
            t1025 = (int)(v_l8);
            t1027 = (int)(t1018);
            ((il2c_vc1*)(t1027))->s11((int)(t1025), (int)((int)1382538832), (int)(t1017));
        } else {
            t1030 = (int)(*(int*)((char*)(t1005) + 164));
            if (t1030 != t1008) {
                *(int*)((char*)(t1005) + 164) = (int)(t1008);
                ((il2c_vc2*)(t1030))->s1();
            }
        }
        t1035 = (int)(v_l4);
    }
    if (t1035 != t1008) {
        t1036 = (int)FUN_0067de30();
        il2c_m1_00c2fa50* mp1 = (il2c_m1_00c2fa50*)(t1005 + (int)168);
        mp1->f(t1008, t1035, t1036);
        return;
    }
    t1056 = (int)(*(int*)((char*)(t1005) + 168));
    if (t1056 == t1008) {
        return;
    }
    *(int*)((char*)(t1005) + 168) = (int)(t1008);
    ((il2c_vc5*)(t1056))->s1();
    return;
}
