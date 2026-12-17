// 0x00c77450: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c77380/s00c77380.cpp, src/game/SPGonzago/SPPlayer.cpp.
extern "C" void __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_00921880(...);
struct C_00ce6950 { int FUN_00ce6950(); };
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00c77450(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1016;
    int t1020;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)(a4));
    t1005 = (int)((C_00ce6950*)(t1004))->FUN_00ce6950();
    *(int*)&(a4) = (int)(t1005);
    t1008 = (int)((int)&a4);
    {
        int v_l4;
        t1009 = (int)((int)&v_l4);
        t1010 = (int)(t1003 + (int)4648);
        t1011 = (int)(t1010);
        ((C_00e5c780*)(t1011))->FUN_00e5c780((unsigned int)(t1009), (unsigned int)(t1008));
        t1015 = (int)(t1003 + (int)4652);
        t1016 = (int)(v_l4);
    }
    if (t1016 != t1015) {
        *(int*)((char*)(t1010) + 20) -= (int)1;
        FUN_00921580((unsigned int)(t1016));
        t1020 = (int)(t1010 + (int)4);
        FUN_00921880((unsigned int)(t1016), (unsigned int)(t1020));
        FUN_00f47380((unsigned int)(t1016));
    }
    return;
}
