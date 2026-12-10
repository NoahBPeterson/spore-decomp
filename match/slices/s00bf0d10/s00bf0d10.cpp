// 0x00bf0d10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf0be0/s00bf0be0.cpp, src/game/SPGonzago/SPCivilization.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

struct C_00c9fee0 { int FUN_00c9fee0(); };

extern "C" int __fastcall FUN_00bf0d10(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t7;
    int t1009;
    int t1012;
    int t1021;
    int t1018;
    t1002 = *(int*)((char*)(int)self + 180);
    t1004 = *(int*)((char*)(int)self + 176);
    t7 = 0;
    if (t1004 != t1002) {
        t1009 = a4 + 288;
        do {
            t1012 = *(int*)(char*)t1004;
            if ((int)((C_00c9fee0*)t1012)->FUN_00c9fee0() == (int)((il2c_vc0*)t1009)->s2()) {
                t7 = t7 + 1;
            }
            t1004 = t1004 + 4;
        } while (t1004 != t1002);
    }
    return t7;
}
