// 0x00ceab20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cea090/s00cea090.cpp, src/game/SPGonzago/SPCityDisplayStrategy.cpp.
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };

struct C_00ceaac0 { void FUN_00ceaac0(unsigned int, il2c_bi_i); };
struct C_00e5c780 { void FUN_00e5c780(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00ceab20(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    int t1010;
    int t1012;
    int t1013;
    int t1017;
    int t1019;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    t1004 = (int)((int)&a4);
    t1005 = (int)(t1003);
    ((C_00e5c780*)(t1005))->FUN_00e5c780((unsigned int)(t1004), (unsigned int)(t1000));
    t1009 = (int)((int)(a4));
    t1010 = (int)(t1003 + (int)4);
    if (t1009 != t1010) {
        t1012 = (int)((int)&a4);
        t1013 = (int)(t1003);
        ((C_00ceaac0*)(t1013))->FUN_00ceaac0((unsigned int)(t1012), (il2c_bi_i((int)(t1009))));
        t1017 = (int)((int)1);
        return (int)(t1017);
    }
    t1019 = (int)((int)0);
    return (int)(t1019);
}

