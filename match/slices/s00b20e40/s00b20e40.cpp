// 0x00b20e40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b1fd50/s00b1fd50.cpp, src/game/SPGonzago/SPGameNounManager.cpp.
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
    virtual void s14(int);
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
    virtual void s15(int);
};
struct il2c_gm3 { void m(); };
typedef void (il2c_gm3::*il2c_gp3)();
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

struct C_00b20c60 { int FUN_00b20c60(unsigned int); };
struct C_00b3d350 { int FUN_00b3d350(); };
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7f190 { void FUN_00b7f190(unsigned int, unsigned int); };
struct C_00b815a0 { int FUN_00b815a0(unsigned int, unsigned int); };
struct C_00c2e4e0 { void FUN_00c2e4e0(); };

extern "C" int __fastcall FUN_00b20e40(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1010;
    int v_l28[3];
    int t1015;
    int t1016;
    int t1020;
    int t1026;
    int t1027;
    int t1030;
    int v_l16[4];
    int t1034;
    int t1040;
    int t1041;
    int t1045;
    int t1047;
    t1004 = (int)((C_00b20c60*)(int)self)->FUN_00b20c60((unsigned int)1386897698);
    t1010 = (int)&v_l28;
    ((il2c_vc0*)(t1004 + 52))->s14((int)((C_00b815a0*)(int)((C_00b3d350*)t1010)->FUN_00b3d350())->FUN_00b815a0((unsigned int)t1010, (unsigned int)a4));
    ((C_00b7f190*)(int)FUN_00b3d350())->FUN_00b7f190((unsigned int)(int)&v_l16, (unsigned int)((il2c_vc1*)(t1004 + 52))->s11());
    ((il2c_vc2*)(t1004 + 52))->s15((int)&v_l16);
    t1045 = *(int*)((char*)t1004 + 296);
    if (a8 != t1045) {
        if (a8 != 0) {
            (((il2c_gm3*)((int)(a8)))->*(*(il2c_gp3*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8))))))))))();
        }
        *(int*)((char*)t1004 + 296) = a8;
        if (t1045 != 0) {
            ((il2c_vc4*)t1045)->s1();
        }
    }
    ((C_00c2e4e0*)t1004)->FUN_00c2e4e0();
    return t1004;
}
