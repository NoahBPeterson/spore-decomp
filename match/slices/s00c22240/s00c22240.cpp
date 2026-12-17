// 0x00c22240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c22010/s00c22010.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
struct il2c_gm0 { float m(); };
typedef float (il2c_gm0::*il2c_gp0)();
struct il2c_gm1 { void m(); };
typedef void (il2c_gm1::*il2c_gp1)();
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
    virtual float s32(int);
};
struct il2c_gm3 { void m(float); };
typedef void (il2c_gm3::*il2c_gp3)(float);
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
    virtual float s22();
};

extern "C" int __cdecl FUN_00b3d310(...);
struct C_00b48770 { void FUN_00b48770(unsigned int, unsigned int); };
struct C_00bc9fe0 { void FUN_00bc9fe0(); };
struct C_00c21bf0 { void FUN_00c21bf0(unsigned int, unsigned int); };
struct C_00f924e0 { void FUN_00f924e0(float); };

extern "C" void __fastcall FUN_00c22240(char* self, int edx_unused)
{
    int t1008;
    float t3;
    int t1025;
    int t1026;
    int t1036;
    t1008 = (int)&*(int*)((char*)((int)(self)) + 1448);
    t3 = (float)((float)*(float*)((char*)((int)(self)) + 1504) / (float)(((il2c_gm0*)(t1008))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(self)) + 1448)))) + 88))))());
    *(int*)((char*)((int)(self)) + 2868) = (int)((int)1);
    ((C_00c21bf0*)((int)(self)))->FUN_00c21bf0((unsigned int)((int)1), (unsigned int)((int)1));
    (((il2c_gm1*)(((int)&*(int*)((char*)((int)(self)) + 88))))->*(*(il2c_gp1*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(self)) + 88)))) + 52))))();
    t1025 = (int)(*(int*)((char*)((int)(self)) + 192));
    t1026 = (int)&*(int*)((char*)((int)(self)) + 192);
    (((il2c_gm3*)(t1026))->*(*(il2c_gp3*)&(*(int*)((char*)(t1025) + 64))))((float)((il2c_vc2*)((int)(self)))->s32((int)((int)0)));
    t1036 = (int)FUN_00b3d310();
    ((C_00b48770*)(t1036))->FUN_00b48770((unsigned int)((int)(self)), (unsigned int)((int)1));
    ((C_00f924e0*)(t1008))->FUN_00f924e0((float)((il2c_vc4*)(t1008))->s22() * t3);
    *(unsigned char*)((char*)((int)(self)) + 189) = (unsigned char)((int)1);
    ((C_00bc9fe0*)(*(int*)((char*)((int)(self)) + 2888)))->FUN_00bc9fe0();
    return;
}
