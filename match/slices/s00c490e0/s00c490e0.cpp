// 0x00c490e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c48970/s00c48970.cpp, src/game/SPGonzago/SPMission.cpp.
struct il2c_gm0 { int m(unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int);
};

struct C_004558a0 { void FUN_004558a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);

extern "C" void __fastcall FUN_00c490e0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1007;
    int t1011;
    int t1012;
    int t1016;
    int t1021;
    int t1022;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1007 = (int)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1004))))) + 340))))((unsigned int)(t1001));
    if ((unsigned char)(t1007) == (unsigned char)0) {
        t1011 = (int)(t1004 + (int)52); int& ax1 = t1011;
        t1012 = (int)FUN_0067dcc0();
        t1016 = (int)(t1012);
        ((il2c_vc1*)(t1016))->s8((int)(ax1), (int)(t1001));
        t1021 = (int)(*(int*)((char*)(t1004) + 468));
        t1022 = (int)(t1004 + (int)464);
        if ((unsigned int)(t1021) < (unsigned int)*(int*)((char*)(t1022) + 8)) {
            *(int*)((char*)(t1022) + 4) = (int)(((int)(t1021 + (int)4)));
            if (t1021 == (int)0) {
                return;
            }
            *(int*)((char*)(t1021)) = (int)(t1001);
            return;
        }
        ((C_004558a0*)(t1022))->FUN_004558a0((unsigned int)(t1021), (unsigned int)(((int)((int)&a4))));
    }
    return;
}
