// 0x00d6cd00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d6ca50/s00d6ca50.cpp, src/game/SPGonzago/SPCreatureMate.cpp.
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
    virtual void s33(int, int, int);
};

struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00bc98f0 { void FUN_00bc98f0(unsigned int, unsigned int); };
struct C_00c0ee90 { int FUN_00c0ee90(); };
extern "C" int __cdecl FUN_00d99980(...);

extern "C" bool __cdecl FUN_00d6cd00(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1002;
    int t1003;
    int t1007;
    bool t1012;
    int t1014;
    int t1017;
    int t1020;
    bool t1037;
    t1002 = a24;
    t1003 = *(int*)(char*)t1002;
    switch ((unsigned int)(t1003)) {
      case 1:
        t1007 = (int)((C_00c0ee90*)a4)->FUN_00c0ee90();
        if (t1007 != 0) {
            if (*(int*)((char*)*(int*)((char*)t1007 + 2892) + 472) == 47731440) {
                break;
            }
        }
        t1012 = false;
        return (bool)t1012;
      case 0:
        t1014 = a4;
        t1017 = (int)((C_00bc96a0*)(*(int*)((char*)t1014 + 2892) + 8))->FUN_00bc96a0((unsigned int)8, (unsigned int)0);
        if (t1017 == 0) {
            t1012 = false;
            return (bool)t1012;
        }
        t1020 = (int)FUN_00d99980((unsigned int)t1017);
        if (t1020 != 0) {
            if (*(int*)((char*)*(int*)((char*)t1020 + 2892) + 472) == 47731440) {
                *(int*)(char*)t1002 = 1;
                ((il2c_vc0*)t1014)->s33(t1020 + 1448, 1, 0);
                ((C_00bc98f0*)(*(int*)((char*)t1014 + 2892) + 8))->FUN_00bc98f0((unsigned int)8, (unsigned int)0);
            }
        }
    }
    t1037 = true;
    return (bool)t1037;
}
