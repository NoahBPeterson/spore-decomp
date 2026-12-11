// 0x009753f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00974c60/s00974c60.cpp, src/game/UTFSpore_Win32/Grid.cpp.
extern "C" int __cdecl FUN_009215c0(...);
struct C_00973dd0 { void FUN_00973dd0(unsigned int, unsigned int, unsigned int, unsigned int); };

struct il2c_R { int m0; unsigned char m1; il2c_R(int a0, unsigned char a1) : m0(a0), m1(a1) {} };
struct D_009753f0 { il2c_R FUN_009753f0(int a8, int a12); };
il2c_R D_009753f0::FUN_009753f0(int a8, int a12)
{
    int t1001;
    int t1004;
    int t1005;
    int t1007;
    unsigned char t1008;
    int t1009;
    int t1010;
    int t8;
    int t19;
    int t14;
    int t1015;
    int t1020;
    t1001 = (int)((int)(a8));
    t1004 = (int)((int)(this));
    t1005 = (int)(*(int*)((char*)(t1004) + 12));
    t1007 = (int)(t1004 + (int)4);
    t1008 = (unsigned char)((int)1);
    if (t1005 != (int)0) {
        t1009 = (int)(*(int*)((char*)(t1001) + 12));
        do {
            t1007 = (int)(t1005);
            t1008 = (unsigned char)((unsigned int)(t1009) < (unsigned int)(*(int*)((char*)(t1005) + 28)));
            if (t1008 != (unsigned char)0) {
                t1005 = (int)(*(int*)((char*)(t1005) + 4));
            } else {
                t1005 = (int)(*(int*)((char*)(t1005)));
            }
        } while (t1005 != (int)0);
    }
    t1010 = (int)(t1007);
    if (t1008 != (unsigned char)0) {
        if (t1007 != (int)*(int*)((char*)(t1004) + 8)) {
            t1007 = (int)FUN_009215c0((unsigned int)(t1007));
        } else {
            t8 = (int)(t1007);
            t1015 = (int)(t1004);
            ((C_00973dd0*)(t1015))->FUN_00973dd0((unsigned int)(((int)((int)&a8))), (unsigned int)(t8), (unsigned int)(t1001), (unsigned int)((int)0));
            t1020 = (int)((int)(a8));
            return il2c_R((t1020), ((int)1));
        }
    }
    if ((unsigned int)(((int)(*(int*)((char*)(t1007) + 28)))) < (unsigned int)*(int*)((char*)(t1001) + 12)) {
        t8 = (int)(t1010);
        t19 = (int)((int)&a8);
        t14 = (int)(t1004);
        ((C_00973dd0*)(t14))->FUN_00973dd0((unsigned int)(t19), (unsigned int)(t8), (unsigned int)(t1001), (unsigned int)((int)0));
        t1020 = (int)((int)(a8));
        return il2c_R((t1020), ((int)1));
    }
    return il2c_R((t1007), ((int)0));
}
