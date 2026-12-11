// 0x00a69c80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a691c0/s00a691c0.cpp.
struct il2c_I { int m0; int m1; il2c_I(int a0, int a1) : m0(a0), m1(a1) {} };
extern "C" int __cdecl FUN_00555020(...);

struct il2c_R { int m0; int m1; il2c_R(const il2c_I& o) : m0(o.m0), m1(o.m1) {} il2c_R(int a0, int a1) : m0(a0), m1(a1) {} };
struct D_00a69c80 { il2c_R FUN_00a69c80(int a8, int a12, int a16); };
il2c_R D_00a69c80::FUN_00a69c80(int a8, int a12, int a16)
{
    int t1004;
    int t1005;
    int t1017;
    int t1007;
    int t1008;
    int t1010;
    unsigned int t1013;
    int t1014;
    int t1015;
    int t3;
    int t1016;
    int t1018;
    int t9;
    int t1025;
    int t1027;
    t1004 = (int)(*(int*)((char*)((int)(a8))));
    t1005 = (int)(*(unsigned char*)((char*)(t1004)));
    t1017 = (int)(t1004);
    t1007 = (int)((int)(-2128831035));
    if (t1005 != (int)0) {
        do {
            t1008 = (int)(t1007 * (int)16777619);
            t1004 = (int)(t1004 + (int)1);
            t1007 = (int)(t1008 ^ t1005);
            t1005 = (int)(*(unsigned char*)((char*)(t1004)));
        } while (t1005 != (int)0);
    }
    t1010 = (int)(*(int*)((char*)((int)(this)) + 8));
    t1013 = (unsigned int)((unsigned int)(t1007) % (unsigned int)(t1010));
    t1014 = (int)(*(int*)((char*)((int)(this)) + 4));
    t1015 = (int)(*(int*)((char*)(t1014) + ((int)(t1013))*4));
    t3 = (int)((int)(t1013) * (int)4);
    t1016 = (int)(t1014 + t3);
    if (t1015 != (int)0) {
        do {
            t1018 = (int)FUN_00555020((unsigned int)(t1015), (unsigned int)(t1017));
            if ((unsigned char)(t1018) != (unsigned char)0) {
                break;
            }
            t1015 = (int)(*(int*)((char*)(t1015) + 20));
        } while (t1015 != (int)0);
    }
    return il2c_R((t1015 != 0 ? il2c_I(t1015, t1016) : il2c_I(((int)(*(int*)((char*)(t1014) + (t1010)*4))), ((int)(t1014 + ((int)(t1010 * (int)4)))))));
}
