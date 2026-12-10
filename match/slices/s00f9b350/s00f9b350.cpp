// 0x00f9b350: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f9a610/s00f9a610.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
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
    virtual int s37(int);
};

extern "C" int __cdecl FUN_0067dd50(...);
extern "C" int __cdecl FUN_00777ae0(...);
struct C_00f98970 { void FUN_00f98970(); };
struct C_00f992e0 { void FUN_00f992e0(); };

extern "C" void __fastcall FUN_00f9b350(char* self, int edx_unused)
{
    int t1005;
    int t1010;
    int t1017;
    int t1021;
    int t1029;
    int t1033;
    if ((unsigned char)(int)((il2c_vc0*)(int)self)->s37((int)FUN_0067dd50()) != (unsigned char)0) {
        ((C_00f98970*)(int)self)->FUN_00f98970();
        FUN_00777ae0((unsigned int)773, (unsigned int)((int)self + 1272), (unsigned int)0);
        FUN_00777ae0((unsigned int)774, (unsigned int)((int)self + 1736), (unsigned int)0);
        ((C_00f992e0*)(int)self)->FUN_00f992e0();
        FUN_00777ae0((unsigned int)588, (unsigned int)((int)self + 1592), (unsigned int)0);
        FUN_00777ae0((unsigned int)589, (unsigned int)((int)self + 1752), (unsigned int)0);
        return;
    }
    FUN_00777ae0((unsigned int)773, (unsigned int)0, (unsigned int)0);
    FUN_00777ae0((unsigned int)774, (unsigned int)0, (unsigned int)0);
    FUN_00777ae0((unsigned int)588, (unsigned int)0, (unsigned int)0);
    return;
}
