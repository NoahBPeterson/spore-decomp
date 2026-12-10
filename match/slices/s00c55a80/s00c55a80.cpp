// 0x00c55a80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c54f90/s00c54f90.cpp, src/game/SPGonzago/SPMissionFlight101.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

struct C_00970b30 { int FUN_00970b30(); };
struct C_00c55810 { void FUN_00c55810(); };
struct C_00c59d90 { int FUN_00c59d90(); };
extern "C" int __cdecl FUN_01021080(...);
extern "C" int __cdecl FUN_01021260(...);
extern "C" int __cdecl FUN_010666a0(...);
struct C_0106dcd0 { void FUN_0106dcd0(unsigned int); };

extern "C" void __fastcall FUN_00c55a80(char* self, int edx_unused)
{
    int t1002;
    int t1012;
    int t1019;
    int t1026;
    int t1033;
    int t1039;
    int t1045;
    int t1049;
    int t1052;
    int t1063;
    int t1075;
    int t1087;
    t1002 = (int)((C_00c59d90*)(int)self)->FUN_00c59d90();
    if (t1002 != 0) {
        t1012 = (int)((il2c_vc0*)t1002)->s3(54987046);
        t1019 = (int)((il2c_vc1*)t1002)->s3(45077118);
        t1026 = (int)((il2c_vc2*)t1002)->s3(49912204);
        t1033 = (int)((il2c_vc3*)t1002)->s3(53089008);
        if (t1012 != 0) {
            ((C_0106dcd0*)(int)FUN_010666a0())->FUN_0106dcd0((unsigned int)1355285574);
            if ((int)FUN_01021260() != (int)((C_00970b30*)(int)self)->FUN_00970b30()) {
                return;
            }
            if ((int)FUN_01021080() != 0) {
                return;
            }
            ((C_00c55810*)(int)self)->FUN_00c55810();
            return;
        }
        if (t1019 != 0) {
            ((C_0106dcd0*)(int)FUN_010666a0())->FUN_0106dcd0((unsigned int)1344079098);
            return;
        }
        if (t1026 != 0) {
            ((C_0106dcd0*)(int)FUN_010666a0())->FUN_0106dcd0((unsigned int)-219022729);
            return;
        }
        if (t1033 != 0) {
            ((C_0106dcd0*)(int)FUN_010666a0())->FUN_0106dcd0((unsigned int)942064751);
            *(unsigned char*)((char*)(int)self + 572) = (unsigned char)1;
        }
    }
    return;
}
