// 0x00bc96a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec0a40/s00ec0a40.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
extern "C" unsigned char g_0168b550[];

extern "C" int __fastcall FUN_00bc96a0(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1002;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1027;
    t1001 = (int)(*(volatile int*)((char*)((int)(self)) + 448));
    t1002 = (int)(*(volatile int*)((char*)((int)(self)) + 452));
    t1007 = (int)(t1001 & (int)(a4));
    t1008 = (int)(t1002 & (int)(a8));
    t1009 = (int)(t1007 | t1008);
    if (t1009 == (int)0) {
        return (int)(t1009);
    }
    t1013 = (int)((int)0);
    t1014 = (int)((int)(self));
    for (;;) {
        t1015 = (int)(*(volatile int*)((char*)(t1014)));
        t1016 = (int)(*(volatile int*)((char*)(t1014) + 4));
        t1017 = (int)(t1015 & (int)(a4));
        t1018 = (int)(t1016 & (int)(a8));
        t1019 = (int)(t1017 | t1018);
        if (t1019 == (int)0) {
            t1013 = (int)(t1013 + (int)1);
            t1014 = (int)(t1014 + (int)56);
            if ((unsigned int)(t1013) < (unsigned int)8) {
                continue;
            }
            return (int)(t1019);
        }
        break;
    }
    t1023 = (int)((int)(*(int*)g_0168b550));
    if (t1023 != (int)0) {
        ((void (__cdecl*)(int))(t1023))((int)(t1014));
    }
    t1027 = (int)(t1014);
    return (int)(t1027);
}
