// 0x00d8aa40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d8a2a0/s00d8a2a0.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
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
struct il2c_vc3 {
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
    virtual float s28();
};
struct il2c_gm4 { int m(); };
typedef int (il2c_gm4::*il2c_gp4)();

struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00c14750 { void FUN_00c14750(unsigned int); };
struct C_00c1c1d0 { void FUN_00c1c1d0(unsigned int, unsigned int, float, float); };
extern "C" int __cdecl FUN_00d998d0(...);

extern "C" bool __cdecl FUN_00d8aa40(int a4, int a8, int a12, int a16, int a20, float a24)
{
    int t1007;
    int t1011;
    int t1014;
    int t1028;
    int t1030;
    int t1031;
    int t1032;
    float t90002;
    float t90003;
    float t19;
    int t1048;
    if ((int)(*(int*)&a24) != (int)0) {
        *(int*)((char*)((int)(*(int*)&a24))) = (int)((int)0);
    }
    t1007 = (int)(((int)((C_00bc96a0*)(((int)((int)*(int*)((char*)((int)(a4)) + 2892) + (int)8))))->FUN_00bc96a0((unsigned int)((int)0), (unsigned int)((int)256))));
    if (t1007 != (int)0) {
        t1011 = (int)(((int)FUN_00d998d0((unsigned int)(t1007), (unsigned int)((int)102012093))));
        if (t1011 != ((int)(*(int*)((char*)((int)(*(int*)&a24)))))) {
            t1014 = (int)(*(int*)((char*)((int)(*(int*)&a24))));
            if (t1011 != (int)0) {
                ((il2c_vc0*)(t1011))->s0();
            }
            *(int*)((char*)((int)(*(int*)&a24))) = (int)(t1011);
            if (t1014 != (int)0) {
                ((il2c_vc1*)(t1014))->s1();
            }
        }
        if (((int)(*(int*)((char*)((int)(*(int*)&a24))))) != (int)0) {
            t1028 = (int)(*(int*)((char*)((int)(*(int*)&a24))));
            if (((int)(*(int*)((char*)(t1028) + 264))) >= (int)2) {
                t1030 = (int)(*(int*)((char*)(t1028) + 264));
                if (t1030 <= (int)4) {
                    t1031 = (int)&*(int*)((char*)((int)(a4)) + 192);
                    t1032 = (int)&*(int*)((char*)(t1028) + 52);
                    t90002 = (float)((il2c_vc2*)(t1031))->s29();
                    t90003 = t90002;
                    t19 = (float)((il2c_vc3*)(t1032))->s28();
                    t90003 = t19 + t90003 + 0.01f;
                    *(int*)((char*)((int)(*(int*)&a24)) + 12) = (int)((int)0);
                    ((C_00c14750*)((int)(a4)))->FUN_00c14750((unsigned int)((int)0));
                    t1048 = (int)(*(int*)((char*)((int)(*(int*)&a24))));
                    ((C_00c1c1d0*)((int)(a4)))->FUN_00c1c1d0((unsigned int)((int)2), (unsigned int)((int)(((il2c_gm4*)(((int)&*(int*)((char*)(t1048) + 52))))->*(*(il2c_gp4*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1048) + 52)))) + 44))))()), t90003, t90003);
                    return true;
                }
            }
        }
    }
    return false;
}
