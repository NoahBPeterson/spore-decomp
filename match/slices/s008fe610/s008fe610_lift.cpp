// 0x008fe610: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008fe610/s008fe610.cpp, src/game/UTFSpore_Win32/ResourceProvider.cpp.
struct C_008fe430 { int FUN_008fe430(unsigned int, unsigned int); };

struct il2c_R { int m0; int m1; unsigned char m2; il2c_R(int a0, int a1, unsigned char a2) : m0(a0), m1(a1), m2(a2) {} };
struct D_008fe610 { il2c_R FUN_008fe610(int a8, int a12); };
il2c_R D_008fe610::FUN_008fe610(int a8, int a12)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t3;
    int t1014;
    int t1015;
    int t1016;
    int t1021;
    t1003 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1004 = (int)((int)(a8) + (int)4);
    t1008 = (int)((int)(this));
    t1009 = (int)(*(unsigned short*)((char*)(t1003)));
    t1010 = (int)((int)(-2128831035));
    if (t1009 != (int)0) {
        do {
            t1011 = (int)(t1010 * (int)16777619);
            t1003 = (int)(t1003 + (int)2);
            t1010 = (int)(t1011 ^ t1009);
            t1009 = (int)(*(unsigned short*)((char*)(t1003)));
        } while (t1009 != (int)0);
    }
    t1012 = (int)(t1010 & (int)63);
    t1013 = (int)(*(int*)((char*)(t1008) + (t1012)*4));
    t3 = (int)(t1012 * (int)4);
    t1014 = (int)(t1008 + t3);
    t1015 = (int)(t1008);
    t1016 = (int)((C_008fe430*)(t1015))->FUN_008fe430((unsigned int)(t1013), (unsigned int)(t1004));
    if (t1016 == (int)0) {
        *(int*)((char*)((int)(a8))) = (int)(t1013);
        t1021 = (int)((int)1);
        *(int*)((char*)(t1014)) = (int)((int)(a8));
        *(int*)((char*)(t1008) + 260) += t1021;
        return il2c_R(((int)(a8)), (t1014), ((unsigned char)(t1021)));
    }
    return il2c_R((t1016), (t1014), ((int)0));
}

