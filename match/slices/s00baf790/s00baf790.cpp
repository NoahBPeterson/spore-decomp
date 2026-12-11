// 0x00baf790: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00baf630/s00baf630.cpp.
struct C_00643a40 { int FUN_00643a40(unsigned int); };
extern "C" void __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_00921880(...);
extern "C" void __cdecl FUN_00ba7c20(...);
struct C_00c33cc0 { int FUN_00c33cc0(unsigned int, unsigned int); };
struct C_00ce6950 { int FUN_00ce6950(); };
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00baf790(char* self, int edx_unused, int a4, int a8, int a12)
{
    int x4;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1035;
    t1004 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    int& t1006_r = t1006;
    t1007 = (int)(t1004);
    t1008 = (int)((C_00ce6950*)(t1007))->FUN_00ce6950();
    *(int*)&(x4) = (int)(t1008);
    t1011 = (int)((int)&x4);
    t1012 = (int)(t1006_r + (int)388);
    t1013 = (int)(t1012);
    t1014 = (int)((C_00643a40*)(t1013))->FUN_00643a40((unsigned int)(t1011));
    t1017 = (int)((int)(a12));
    *(int*)((char*)(t1014)) = (int)(t1017);
    FUN_00ba7c20((unsigned int)(t1004), (unsigned int)(t1017));
    t1021 = (int)((int)(a8));
    t1022 = (int)((C_00c33cc0*)(t1021))->FUN_00c33cc0((unsigned int)(t1004), (unsigned int)(t1017));
    *(int*)&(x4) = (int)(t1022);
    if (t1022 != (int)0) {
        t1025 = (int)((int)&x4);
        t1026 = (int)((int)&a12);
        t1027 = (int)(t1012);
        t1022 = (int)((C_00e5c780*)(t1027))->FUN_00e5c780((unsigned int)(t1026), (unsigned int)(t1025));
        t1030 = (int)((int)(a12));
        t1031 = (int)(t1006_r + (int)392);
        if (t1030 != t1031) {
            *(int*)((char*)(t1012) + 20) -= (int)1;
            FUN_00921580((unsigned int)(t1030));
            t1035 = (int)(t1012 + (int)4);
            FUN_00921880((unsigned int)(t1030), (unsigned int)(t1035));
            t1022 = (int)FUN_00f47380((unsigned int)(t1030));
        }
    }
    return;
}
