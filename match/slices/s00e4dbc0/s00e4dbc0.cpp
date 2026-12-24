// 0x00e4dbc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4d920/s00e4d920.cpp, src/game/SPGonzago/SPCellFluid.cpp.
struct il2c_so3 { int m0; int m1; int m2; };
extern "C" unsigned char g_016b39a8[];
extern "C" unsigned char g_016b39ac[];
extern "C" unsigned char g_016b39b0[];

extern "C" int __cdecl FUN_00e4dbc0(int a4, int a8, int a12, int a16, int a20)
{
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t3;
    int t1012;
    int t4;
    int t1014;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 114004));
    t1003 = (int)(t1002 + (int)1);
    if (t1003 == (int)1500) {
        t1004 = (int)((int)(-1));
        return (int)(t1004);
    }
    t1006 = (int)(*(int*)((char*)((int)(a4)) + 114008));
    *(int*)((char*)((int)(a4)) + 114004) = (int)(t1003);
    if (t1002 == t1006) {
        t1007 = (int)(t1006 + (int)1);
        *(int*)((char*)((int)(a4)) + 114008) = (int)(t1007);
    } else {
        t1003 = (int)(*(int*)((char*)((int)(a4)) + 114012));
        *(int*)((char*)((int)(a4)) + 114012) = (int)(((int)(*(int*)((char*)((int)(a4)) + (t1003)*4 + 108004))));
    }
    t3 = (int)(t1003 * (int)2);
    t1012 = (int)(t1003 + t3);
    t4 = (int)(t1012 * (int)4);
    t1014 = (int)((int)(a4) + t4);
    *(il2c_so3*)((char*)(t1014) + 4) = *(il2c_so3*)((char*)(a8));
    *(il2c_so3*)((char*)(t1014) + 18004) = *(il2c_so3*)((char*)(a12));
    *(il2c_so3*)((char*)(t1014) + 54004) = *(il2c_so3*)g_016b39a8;
    *(int*)((char*)((int)(a4)) + (t1003)*4 + 102004) = (int)((int)(a20));
    return (int)(t1003);
}
