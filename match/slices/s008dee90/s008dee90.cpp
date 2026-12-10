// 0x008dee90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008de020/s008de020.cpp, src/game/UTFSpore_Win32/Manager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};

struct C_008de1e0 { int FUN_008de1e0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_009216a0(...);

struct il2c_R { int m0; il2c_R(int a0) : m0(a0) {} };
struct D_008dee90 { il2c_R FUN_008dee90(int a8, int a12, int a16); };
il2c_R D_008dee90::FUN_008dee90(int a8, int a12, int a16)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1014;
    int t1016;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    t1002 = (int)((int)(a12));
    t1006 = (int)((int)(this));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            t1007 = (int)((int)(a8));
            t1008 = (int)(t1006 + (int)4);
            if (t1007 != t1008) {
                t1010 = (int)(t1006);
                t1011 = (int)((C_008de1e0*)(t1010))->FUN_008de1e0((unsigned int)(t1002), (unsigned int)((int)(t1007 + (int)16)));
                if ((unsigned char)(t1011) == (unsigned char)0) {
                    t1014 = (int)((int)1);
                    break;
                }
            }
        }
        t1014 = (int)((int)0);
    } while (0);
    t1016 = (int)(*(int*)((char*)(t1006) + 24));
    t1019 = (int)((il2c_vc0*)(t1016))->s2((int)((int)32), (int)((int)0), (int)((int)(*(int*)((char*)(t1006) + 28))));
    t1022 = (int)(t1019);
    t1023 = (int)(t1022 + (int)16);
    if (t1023 != (int)0) {
        t1024 = (int)(*(int*)((char*)(t1002)));
        *(int*)((char*)(t1023)) = (int)(t1024);
        t1025 = (int)(*(int*)((char*)(t1002) + 4));
        *(int*)((char*)(t1023) + 4) = (int)(t1025);
        t1026 = (int)(*(int*)((char*)(t1002) + 8));
        *(int*)((char*)(t1023) + 8) = (int)(t1026);
        t1027 = (int)(*(int*)((char*)(t1002) + 12));
        *(int*)((char*)(t1023) + 12) = (int)(t1027);
    }
    FUN_009216a0((unsigned int)(t1022), (unsigned int)((int)((int)(a8))), (unsigned int)((int)(t1006 + (int)4)), (unsigned int)(t1014));
    *(int*)((char*)(t1006) + 20) += (int)1;
    return il2c_R((t1022));
}
