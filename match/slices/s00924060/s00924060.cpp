// 0x00924060: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009234f0/s009234f0.cpp, src/game/UTFSpore_Win32/ealog_imp.cpp.
extern "C" unsigned char g_013cc4dc[];
extern "C" int __cdecl FUN_009215c0(...);
struct C_00923de0 { void FUN_00923de0(unsigned int, unsigned int, unsigned int, unsigned int); };

struct il2c_R { int m0; unsigned char m1; il2c_R(int a0, unsigned char a1) : m0(a0), m1(a1) {} };
struct D_00924060 { il2c_R FUN_00924060(int a8, int a12); };
il2c_R D_00924060::FUN_00924060(int a8, int a12)
{
    int t26;
    int t1004;
    int t1006;
    int t29;
    unsigned char t1009;
    int t1010;
    int t1011;
    int t1012;
    int t25;
    int t1016;
    int t1019;
    int t1020;
    int t1021;
    int t30;
    int t27;
    int t21;
    int t31;
    int t1026;
    int t1031;
    t26 = (int)((int)(a8));
    t1004 = (int)((int)(this));
    t1006 = (int)(*(int*)((char*)(t1004) + 12));
    t29 = (int)(t1004 + (int)4);
    t1009 = (unsigned char)((int)1);
    if (t1006 != (int)0) {
        do {
            t1010 = (int)(*(int*)((char*)(t1006) + 16));
            t1011 = (int)(*(int*)((char*)(t26)));
            t1012 = (int)((int (__cdecl*)(...))(*(int*)g_013cc4dc))(t1011, t1010);
            t1009 = (unsigned char)((int)(t1012) < (int)((int)0));
            t29 = (int)(t1006);
            if (t1009 != (unsigned char)0) {
                t1006 = (int)(*(int*)((char*)(t1006) + 4));
            } else {
                t1006 = (int)(*(int*)((char*)(t1006)));
            }
        } while (t1006 != (int)0);
    }
    t25 = (int)(t29);
    if (t1009 != (unsigned char)0) {
        if (t29 != (int)*(int*)((char*)(t1004) + 8)) {
            t1016 = (int)FUN_009215c0((unsigned int)(t29));
            t29 = (int)(t1016);
        } else {
            t30 = (int)(((int)((int)&a8)));
            t31 = (int)((int)0);
            t1026 = (int)(t1004);
            ((C_00923de0*)(t1026))->FUN_00923de0((unsigned int)(t30), (unsigned int)(t29), (unsigned int)(t26), (unsigned int)(t31));
            t1031 = (int)((int)(a8));
            return il2c_R((t1031), ((int)1));
        }
    }
    t1019 = (int)(*(int*)((char*)(t26)));
    t1020 = (int)(*(int*)((char*)(t29) + 16));
    t1021 = (int)((int (__cdecl*)(...))(*(int*)g_013cc4dc))(t1020, t1019);
    if (t1021 < (int)0) {
        t30 = (int)(((int)((int)&a8)));
        t27 = (int)((int)0);
        t21 = (int)(t1004);
        ((C_00923de0*)(t21))->FUN_00923de0((unsigned int)(t30), (unsigned int)(t25), (unsigned int)(t26), (unsigned int)(t27));
        t1031 = (int)((int)(a8));
        return il2c_R((t1031), ((int)1));
    }
    return il2c_R((t29), ((int)0));
}
