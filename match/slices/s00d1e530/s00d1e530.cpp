// 0x00d1e530: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d1df40/s00d1df40.cpp, src/game/SPGonzago/SPCreatureAbility.cpp.
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
};
struct il2c_gm2 { int m(); };
typedef int (il2c_gm2::*il2c_gp2)();

extern "C" unsigned char g_01654c10[];
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00c0e8d0 { int FUN_00c0e8d0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00d1e4b0(...);

extern "C" int __cdecl FUN_00d1e530(int a4, int a8, int a12, int a16)
{
    int t1006;
    int t1014;
    int t1020;
    int t1027;
    int t1035;
    int t1039;
    int t1042;
    if ((int)(a16) == (int)0) {
        return (int)(((int)((int)(a16) + (int)3)));
    }
    t1006 = (int)FUN_00b5b800();
    if (t1006 == (int)g_01654c10) {
        t1014 = (int)(((il2c_gm0*)(((int)((int)(a16)))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a16)))))) + 12))))();
        t1020 = (int)((il2c_vc1*)(((int)(t1014))))->s19();
        t1027 = (int)(((il2c_gm2*)(((int)((int)(a8)))))->*(*(il2c_gp2*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)))))) + 76))))();
        if (((int)(t1020)) == t1027) {
            t1039 = (int)((int)12);
            return (int)(t1039);
        }
    }
    if ((int)(a12) != (int)0) {
        if ((unsigned char)*(unsigned char*)((char*)((int)(a12)) + 2910) != (unsigned char)0) {
            return (int)(((int)((int)7)));
        }
        t1035 = (int)((C_00c0e8d0*)((int)(a12)))->FUN_00c0e8d0((unsigned int)((int)(a8)), (unsigned int)((int)6));
        if ((unsigned char)(t1035) != (unsigned char)0) {
            t1039 = (int)((int)12);
            return (int)(t1039);
        }
    }
    t1042 = (int)FUN_00d1e4b0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a16)));
    return (int)(t1042);
}

