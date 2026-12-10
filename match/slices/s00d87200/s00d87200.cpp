// 0x00d87200: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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
    virtual float s29();
};

extern "C" float __cdecl FUN_00572a10(float, float);
struct C_00b5f950 { void FUN_00b5f950(unsigned int); };
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00d998d0(...);

extern "C" bool __cdecl FUN_00d87200(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1004;
    int t1005;
    int t1014;
    int t1017;
    int t1020;
    int t1024;
    float t17;
    float t22;
    if ((int)(a24) != (int)0) {
        *(int*)((char*)((int)(a24)) + 4) = (int)((int)0);
    }
    t1004 = (int)((int)(a24) + (int)4);
    *(int*)((char*)((int)(a24))) = (int)((int)0);
    t1005 = (int)(*(int*)((char*)(t1004)));
    if (t1005 != (int)0) {
        *(int*)((char*)(t1004)) = (int)((int)0);
        ((il2c_vc0*)(t1005))->s1();
    }
    *(int*)((char*)((int)(a24)) + 8) = (int)((int)0);
    *(int*)((char*)((int)(a24)) + 12) = (int)((int)88001834);
    t1014 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)2097152), (unsigned int)((int)0));
    if (t1014 != (int)0) {
        t1017 = (int)FUN_00d998d0((unsigned int)(t1014), (unsigned int)((int)28912423));
        t1020 = (int)(t1017);
        if (t1020 != (int)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1020) + 169) != (unsigned char)0) {
                t1024 = (int)((il2c_vc1*)(((int)(t1020))))->s11();
                if ((unsigned char)(t1024) == (unsigned char)0) {
                    ((C_00b5f950*)(((int)(t1004))))->FUN_00b5f950((unsigned int)(t1020));
                    t17 = (float)((il2c_vc2*)((((int)(*(int*)((char*)(t1004)))) + (int)(52))))->s29();
                    t22 = (float)FUN_00572a10((float)((t17 + t17)), (float)(((float)(4.0f) * t17)));
                    *(float*)((char*)((int)(a24)) + 16) = (float)(t22);
                    return (bool)((true));
                }
            }
        }
    }
    return (bool)((false));
}

