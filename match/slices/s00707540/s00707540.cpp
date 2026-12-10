// 0x00707540: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007070d0/s007070d0.cpp, src/game/SPEngine/SPGraphicsLightingManager.cpp.
struct C_00706980 { int FUN_00706980(unsigned int); };

extern "C" void __fastcall FUN_00707540(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)(a4));
    t1005 = (int)(t1004 & (int)127);
    t1006 = (int)(t1005 * (int)496);
    t1008 = (int)(*(int*)((char*)(t1002)));
    t1009 = (int)((int)(a4));
    t1010 = (int)((unsigned int)(t1009) >> (int)7);
    t1011 = (int)(t1006 + (int)*(int*)((char*)(t1008) + (t1010)*4));
    t1012 = (int)(*(int*)((char*)(t1002) + 28));
    t1013 = (int)(*(int*)((char*)(t1011)));
    t1014 = (int)(t1013 & (int)(-1073741824));
    t1015 = (int)(t1012 & (int)1073741823);
    int& t1015_r = t1015;
    t1016 = (int)(t1014 | t1015_r);
    t1017 = (int)(t1016 | (int)(-2147483648));
    *(int*)((char*)(t1011)) = (int)(t1017);
    *(int*)((char*)(t1002) + 28) = (int)((int)(a4));
    if ((int)*(int*)((char*)(t1002) + 24) == (int)(a4)) {
        t1018 = (int)(t1002);
        t1019 = (int)((C_00706980*)(t1018))->FUN_00706980((unsigned int)((int)(a4)));
        *(int*)((char*)(t1002) + 24) = (int)(t1019);
    }
    return;
}
