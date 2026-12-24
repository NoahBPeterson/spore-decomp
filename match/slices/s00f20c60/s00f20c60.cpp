// 0x00f20c60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f20a60/s00f20a60.cpp, src/game/SPGonzago/_at_00f20000.cpp.
struct il2c_k3 { int m0, m1, m2; };
extern "C" void __cdecl FUN_00f20be0(...);

extern "C" int __cdecl FUN_00f20c60(int a4, int a8, int a12)
{
    il2c_k3 il2c_kv0;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    t1002 = (int)((int)0);
    t1003 = (int)((int)(a8));
    t1004 = (int)((int)0);
    t1005 = (int)((int)0);
    t1006 = (int)((int)(a12));
    t1007 = (int)((int)(a4));
    il2c_kv0.m0 = (int)((unsigned int)(t1002));
    il2c_kv0.m1 = (int)((unsigned int)(t1004));
    il2c_kv0.m2 = (int)((unsigned int)(t1005));
    FUN_00f20be0((unsigned int)(t1007), (unsigned int)(t1003), (unsigned int)(t1006), il2c_kv0);
    t1011 = (int)(t1007);
    return (int)(t1011);
}
