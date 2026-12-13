// 0x0088ac90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_I { int m0; int m1; il2c_I(int a0, int a1) : m0(a0), m1(a1) {} };
struct il2c_R { int m0; int m1; il2c_R(const il2c_I& o) : m0(o.m0), m1(o.m1) {} il2c_R(int a0, int a1) : m0(a0), m1(a1) {} };
struct D_0088ac90 { il2c_R FUN_0088ac90(int a8); };
il2c_R D_0088ac90::FUN_0088ac90(int a8)
{
    int t1003;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    unsigned int t1014;
    int t1015;
    int t1016;
    int t1;
    int t1017;
    int t6;
    int t1018;
    int t1021;
    int t1023;
    t1003 = (int)(*(int*)((char*)((int)(this)) + 8));
    t1005 = (int)(*(unsigned short*)((char*)((int)(a8)) + 4));
    t1007 = (int)(*(int*)((char*)((int)(a8))));
    t1008 = (int)((unsigned short)(t1005));
    t1009 = (int)(t1007);
    t1010 = (int)(t1009 << (int)16);
    t1011 = (int)(t1010 + t1008);
    t1015 = (int)(*(int*)((char*)((int)(this)) + 4));
    t1014 = (unsigned int)((unsigned int)(t1011) % (unsigned int)(t1003));
    t1016 = (int)(*(int*)((char*)(t1015) + ((int)(t1014))*4));
    t1 = (int)((int)(t1014) * (int)4);
    t1017 = (int)(t1015 + t1);
    if (t1016 != (int)0) {
        do {
            if (t1007 == (int)*(int*)((char*)(t1016)) && (unsigned short)(t1005) == (unsigned short)*(unsigned short*)((char*)(t1016) + 4)) {
                break;
            }
            t1016 = (int)(*(int*)((char*)(t1016) + 28));
        } while (t1016 != (int)0);
    }
    return il2c_R((t1016 != 0 ? il2c_I(t1016, t1017) : il2c_I(((int)(*(int*)((char*)(((int)(t1015 + ((int)(t1003 * (int)4)))))))), ((int)(t1015 + ((int)(t1003 * (int)4)))))));
}
