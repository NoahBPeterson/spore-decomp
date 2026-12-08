// 0x006800c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + l2c_search (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0067fab0/s0067fab0.cpp.

struct C_006b56f0 { void FUN_006b56f0(unsigned int); };

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x006800c0
extern "C" int __fastcall FUN_006800c0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1024;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)(a4));
    t1005 = (int)(*(int*)((char*)(t1004)));
    *(int*)((char*)(hs_bind(t1002))) = (int)(t1005);
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    *(int*)((char*)(t1002) + 4) = (int)(t1006);
    t1007 = (int)(*(int*)((char*)(t1004) + 8));
    *(int*)((char*)(t1002) + 8) = (int)(t1007);
    t1008 = (int)(*(int*)((char*)(t1004) + 12));
    *(int*)((char*)(t1002) + 12) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)(t1004) + 16));
    *(int*)((char*)(t1002) + 16) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)(t1004) + 20));
    *(int*)((char*)(t1002) + 20) = (int)(t1010);
    t1011 = (int)(*(int*)((char*)(t1004) + 24));
    *(int*)((char*)(t1002) + 24) = (int)(t1011);
    t1012 = (int)(*(int*)((char*)(t1004) + 28));
    *(int*)((char*)(t1002) + 28) = (int)(t1012);
    t1013 = (int)(*(int*)((char*)(t1004) + 32));
    *(int*)((char*)(t1002) + 32) = (int)(t1013);
    t1014 = (int)(*(int*)((char*)(t1004) + 36));
    t1015 = (int)(t1004 + (int)40);
    t1016 = (int)(t1002 + (int)40);
    *(int*)((char*)(t1002) + 36) = (int)(t1014);
    ((C_006b56f0*)(t1016))->FUN_006b56f0((unsigned int)(t1015));
    t1020 = (int)(*(int*)((char*)(t1004) + 60));
    *(int*)((char*)(t1002) + 60) = (int)(t1020);
    t1021 = (int)(*(int*)((char*)(t1004) + 64));
    *(int*)((char*)(t1002) + 64) = (int)(t1021);
    t1022 = (int)(*(int*)((char*)(t1004) + 68));
    *(int*)((char*)(t1002) + 68) = (int)(t1022);
    t1024 = (int)(t1002);
    return (int)(t1024);
}
