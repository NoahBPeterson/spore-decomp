// 0x00d66d60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d661a0/s00d661a0.cpp, src/game/SPGonzago/SPCreatureFightBehavior.cpp.
struct C_00d660a0 { int FUN_00d660a0(unsigned int); };

extern "C" int __fastcall FUN_00d66d60(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1;
    int t1006;
    int t2;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    char* __restrict rp_self = (char*)(self);
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(a4));
    t1004 = (int)(*(int*)(rp_self));
    t1005 = (int)(t1003 & (int)(-1073741825));
    t1 = (int)(t1005 << (int)1);
    t1006 = (int)(t1005 + t1);
    t2 = (int)(t1006 << (int)3);
    t1007 = (int)(t1004 + t2);
    t1008 = (int)(*(int*)(rp_self + 24));
    t1010 = (int)(*(int*)((char*)(t1007)));
    t1011 = (int)(t1008 & (int)1073741823);
    t1012 = (int)(t1010 & (int)(-1073741824));
    t1013 = (int)(t1011 | t1012);
    t1014 = (int)(t1013 | (int)(-2147483648));
    *(int*)((char*)(t1007)) = (int)(t1014);
    *(int*)(rp_self + 24) = (int)(t1005);
    if ((int)*(int*)(rp_self + 20) == t1005) {
        t1015 = (int)(t1002);
        t1014 = (int)((C_00d660a0*)(t1015))->FUN_00d660a0((unsigned int)(t1005));
        *(int*)(rp_self + 20) = (int)(t1014);
    }
    return (int)(t1014);
}
