// 0x00d870b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d86a30/s00d86a30.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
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
    virtual int s11();
};
struct il2c_vc2 {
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
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual int s38();
};

struct C_00b5f950 { void FUN_00b5f950(unsigned int); };
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00c04590 { int FUN_00c04590(); };
extern "C" int __cdecl FUN_00d998d0(...);

extern "C" bool __cdecl FUN_00d870b0(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1005;
    int t1006;
    int t1007;
    int t1014;
    int t1016;
    int t1019;
    int t1022;
    int t1026;
    int t1030;
    int t1034;
    int t1037;
    int t1043;
    int t1046;
    int t1047;
    int t1051;
    int t1054;
    int t1055;
    int t1056;
    bool t1060;
    bool t1065;
    t1005 = (int)((int)0);
    if ((int)(a24) != t1005) {
        *(int*)((char*)((int)(a24)) + 4) = (int)(t1005);
        *(int*)((char*)((int)(a24)) + 16) = (int)(t1005);
        *(int*)((char*)((int)(a24)) + 20) = (int)(t1005);
        *(int*)((char*)((int)(a24)) + 24) = (int)(t1005);
    }
    t1006 = (int)((int)(a24) + (int)4);
    *(int*)((char*)((int)(a24))) = (int)(t1005);
    t1007 = (int)(*(int*)((char*)(t1006)));
    if (t1007 != t1005) {
        *(int*)((char*)(t1006)) = (int)(t1005);
        ((il2c_vc0*)(t1007))->s1();
    }
    *(int*)((char*)((int)(a24)) + 8) = (int)(t1005);
    *(int*)((char*)((int)(a24)) + 12) = (int)((int)88001833);
    *(unsigned char*)((char*)((int)(a24)) + 28) = (unsigned char)((int)0);
    t1016 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)2097152), (unsigned int)(t1005));
    if (t1016 != t1005) {
        t1019 = (int)FUN_00d998d0((unsigned int)(t1016), (unsigned int)((int)28912423));
        t1022 = (int)(t1019);
        if (t1022 != (int)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1022) + 169) != (unsigned char)0) {
                t1026 = (int)((il2c_vc1*)(((int)(t1022))))->s11();
                if ((unsigned char)(t1026) == (unsigned char)0) {
                    t1030 = (int)((C_00c04590*)(((int)((int)(a4)))))->FUN_00c04590();
                    if (t1030 != (int)0) {
                        t1034 = (int)((C_00c04590*)(((int)((int)(a4)))))->FUN_00c04590();
                        t1037 = (int)(t1034 + (int)352);
                        if ((int)*(int*)((char*)(t1037)) != (int)0) {
                            ((C_00b5f950*)(((int)(t1006))))->FUN_00b5f950((unsigned int)(t1022));
                            t1043 = (int)((C_00c04590*)(((int)((int)(a4)))))->FUN_00c04590();
                            t1046 = (int)(t1043 + (int)352);
                            t1047 = (int)(*(int*)((char*)(t1046)));
                            t1051 = (int)((il2c_vc2*)(((int)(t1047 + (int)52))))->s38();
                            t1054 = (int)(*(int*)((char*)(t1051)));
                            *(int*)((char*)((int)(a24)) + 16) = (int)(t1054);
                            t1055 = (int)(*(int*)((char*)(t1051) + 4));
                            *(int*)((char*)((int)(a24)) + 20) = (int)(t1055);
                            t1056 = (int)(*(int*)((char*)(t1051) + 8));
                            *(int*)((char*)((int)(a24)) + 24) = (int)(t1056);
                            t1060 = true;
                            return (bool)(t1060);
                        }
                    }
                }
            }
        }
    }
    t1065 = false;
    return (bool)(t1065);
}
