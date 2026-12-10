// 0x00b2b5b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b2a8d0/s00b2a8d0.cpp.
extern "C" void __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_00921880(...);
struct C_00e5c780 { void FUN_00e5c780(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_00b2b5b0(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1024;
    int t1028;
    t1000 = (int)((int)(a4));
    t1005 = (int)((int)(self));
    int& t1005_r = t1005;
    t1006 = (int)((int)&a4);
    t1007 = (int)(t1005_r);
    ((C_00e5c780*)(t1007))->FUN_00e5c780((unsigned int)(t1006), (unsigned int)(t1000));
    t1011 = (int)((int)(a4));
    t1012 = (int)(t1005_r + (int)4);
    if (t1011 != t1012) {
        *(int*)((char*)(t1005_r) + 20) -= (int)1;
        FUN_00921580((unsigned int)(t1011));
        FUN_00921880((unsigned int)(t1011), (unsigned int)(t1012));
        FUN_00f47380((unsigned int)(t1011));
        t1024 = (int)((int)1);
        return (int)(t1024);
    }
    t1028 = (int)((int)0);
    return (int)(t1028);
}
