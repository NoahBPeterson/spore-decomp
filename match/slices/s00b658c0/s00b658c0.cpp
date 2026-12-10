// 0x00b658c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_00496140 { int FUN_00496140(unsigned int, unsigned int); };
struct C_00aef400 { int FUN_00aef400(); };

struct il2c_R { float m0; float m1; float m2; float m3; il2c_R(float a0, float a1, float a2, float a3) : m0(a0), m1(a1), m2(a2), m3(a3) {} };
il2c_R __cdecl FUN_00b658c0(int a8)
{
    int t1002;
    int v_l8[2];
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1019;
    int t1021;
    t1002 = (int)((int)&v_l8);
    t1003 = (int)((int)(a8));
    t1004 = (int)((C_00496140*)(t1003))->FUN_00496140((unsigned int)(t1002), (unsigned int)((int)0));
    if ((int)*(int*)((char*)(t1004)) == (int)3) {
        t1007 = (int)((int)&v_l8);
        t1008 = (int)((int)(a8));
        t1009 = (int)((C_00496140*)(t1008))->FUN_00496140((unsigned int)(t1007), (unsigned int)((int)4));
        t1012 = (int)(*(int*)((char*)(t1009)));
        if (t1012 != (int)0) {
            t1013 = (int)((C_00aef400*)(t1012))->FUN_00aef400();
            return il2c_R((*(float*)((char*)(t1013))), (*(float*)((char*)(t1013) + 4)), (*(float*)((char*)(t1013) + 8)), (*(float*)((char*)(t1013) + 12)));
        }
    }
    t1019 = (int)(*(int*)((char*)((int)(a8)) + 88));
    t1021 = (int)(t1019 + (int)208);
    return il2c_R((*(float*)((char*)(t1021))), (*(float*)((char*)(t1021) + 4)), (*(float*)((char*)(t1021) + 8)), (*(float*)((char*)(t1021) + 12)));
}

