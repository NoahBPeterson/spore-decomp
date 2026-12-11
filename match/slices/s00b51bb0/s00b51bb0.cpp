// 0x00b51bb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/_at_00b50000.cpp.
struct il2c_I { int m0; int m1; il2c_I(int a0, int a1) : m0(a0), m1(a1) {} };
struct il2c_R { int m0; int m1; il2c_R(const il2c_I& o) : m0(o.m0), m1(o.m1) {} il2c_R(int a0, int a1) : m0(a0), m1(a1) {} };
struct D_00b51bb0 { il2c_R FUN_00b51bb0(int a8); };
il2c_R D_00b51bb0::FUN_00b51bb0(int a8)
{
    int t1003;
    int t1005;
    int t1007;
    int t1009;
    unsigned int t1011;
    int t1012;
    int t1013;
    int t1;
    int t1014;
    int t6;
    int t1015;
    int t1018;
    int t1020;
    t1003 = (int)(*(int*)((char*)((int)(this)) + 8));
    t1005 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1007 = (int)(*(int*)((char*)((int)(a8))));
    t1009 = (int)(t1007 + t1005);
    t1012 = (int)(*(int*)((char*)((int)(this)) + 4));
    t1011 = (unsigned int)((unsigned int)(t1009) % (unsigned int)(t1003));
    t1013 = (int)(*(int*)((char*)(t1012) + ((int)(t1011))*4));
    t1 = (int)((int)(t1011) * (int)4);
    t1014 = (int)(t1012 + t1);
    if (t1013 != (int)0) {
        do {
            if (t1007 == (int)*(int*)((char*)(t1013)) && t1005 == (int)*(int*)((char*)(t1013) + 4)) {
                break;
            }
            t1013 = (int)(*(int*)((char*)(t1013) + 12));
        } while (t1013 != (int)0);
    }
    return il2c_R((t1013 != 0 ? il2c_I(t1013, t1014) : il2c_I(((int)(*(int*)((char*)(((int)(t1012 + ((int)(t1003 * (int)4)))))))), ((int)(t1012 + ((int)(t1003 * (int)4)))))));
}
