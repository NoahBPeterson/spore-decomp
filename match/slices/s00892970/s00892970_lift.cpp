// 0x00892970: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00892970/s00892970.cpp.
struct il2c_I { int m0; int m1; il2c_I(int a0, int a1) : m0(a0), m1(a1) {} };
struct il2c_R { int m0; int m1; il2c_R(const il2c_I& o) : m0(o.m0), m1(o.m1) {} il2c_R(int a0, int a1) : m0(a0), m1(a1) {} };
struct D_00892970 { il2c_R FUN_00892970(int a8); };
il2c_R D_00892970::FUN_00892970(int a8)
{
    int t1002;
    int t1003;
    int t1007;
    unsigned int t1009;
    int t1010;
    int t1011;
    int t1;
    int t1012;
    int t5;
    int t1013;
    int t1016;
    int t1018;
    t1002 = (int)(*(unsigned short*)((char*)((int)(a8))));
    t1003 = (int)((unsigned short)(t1002));
    t1007 = (int)(*(int*)((char*)((int)(this)) + 8));
    t1010 = (int)(*(int*)((char*)((int)(this)) + 4));
    t1009 = (unsigned int)((unsigned int)(t1003) % (unsigned int)(t1007));
    t1011 = (int)(*(int*)((char*)(t1010) + ((int)(t1009))*4));
    t1 = (int)((int)(t1009) * (int)4);
    t1012 = (int)(t1010 + t1);
    if (t1011 != (int)0) {
        do {
            if ((unsigned short)(t1002) == (unsigned short)*(unsigned short*)((char*)(t1011))) {
                break;
            }
            t1011 = (int)(*(int*)((char*)(t1011) + 8));
        } while (t1011 != (int)0);
    }
    return il2c_R((t1011 != 0 ? il2c_I(t1011, t1012) : il2c_I(((int)(*(int*)((char*)(((int)(t1010 + ((int)(t1007 * (int)4)))))))), ((int)(t1010 + ((int)(t1007 * (int)4)))))));
}
