// 0x00e30d20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e30790/s00e30790.cpp, src/game/SPGonzago/_at_00e30000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_01481858[];
extern "C" unsigned char g_01481928[];
struct C_00e2f6e0 { void FUN_00e2f6e0(unsigned int); };
struct C_00e30010 { void FUN_00e30010(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00e30d20 {
    __forceinline void f(int t1004, int t1009, int& v_l4) {
        int t1021;
        int t1023;
        int t1026;
        int t1030;
        int t1036;
        t1021 = (int)(*(int*)((char*)this + 24));
        t1023 = (int)(t1021 + (int)4);
        do {
            if (t1023 != (int)*(int*)((char*)((int)this) + 32)) {
                *(int*)((char*)((int)this) + 24) = (int)(t1023);
                if (t1021 != t1004) {
                    *(int*)((char*)(t1021)) = (int)(t1009);
                    if (t1009 == t1004) {
                        break;
                    }
                    t1026 = (int)(t1009);
                    ((il2c_vc1*)(t1026))->s1();
                }
            } else {
                t1030 = (int)((int)&v_l4);
                ((C_00e30010*)((int)this))->FUN_00e30010((unsigned int)(t1030));
            }
            if (t1009 != t1004) {
                t1036 = (int)(t1009);
                ((il2c_vc2*)(t1036))->s2();
            }
        } while (0);
    }
};

extern "C" void __fastcall FUN_00e30d20(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int v_l4;
    int t1012;
    int t1017;
    t1004 = (int)((int)0);
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_00f473a0((unsigned int)((int)28), (unsigned int)((int)g_01481928), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004));
    if (t1006 != t1004) {
        *(int*)((char*)(t1006) + 4) = (int)(t1004);
        *(int*)((char*)(t1006)) = (int)((int)g_01481858);
        *(int*)((char*)(t1006) + 8) = (int)(t1004);
        *(int*)((char*)(t1006) + 12) = (int)(t1004);
        *(int*)((char*)(t1006) + 16) = (int)(t1004);
        *(int*)((char*)(t1006) + 20) = (int)(t1004);
        *(int*)((char*)(t1006) + 24) = (int)(t1004);
        t1009 = (int)(t1006);
    } else {
        t1009 = (int)((int)0);
    }
    v_l4 = (int)(t1009);
    if (t1009 != t1004) {
        t1012 = (int)(t1009);
        ((il2c_vc0*)(t1012))->s1();
    }
    t1017 = (int)(t1009);
    ((C_00e2f6e0*)(t1017))->FUN_00e2f6e0((unsigned int)((int)(a4)));
    ((il2c_m1_00e30d20*)((int)(t1005 + (int)36)))->f(t1004, t1009, v_l4);
    return;
}

