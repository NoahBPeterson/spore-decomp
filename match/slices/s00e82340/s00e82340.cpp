// 0x00e82340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e819b0/s00e819b0.cpp, src/game/SPGonzago/_at_00e80000.cpp.
struct il2c_vc0 {
    virtual void s0();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __stdcall FUN_00e82340(int a4)
{
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1018;
    t1003 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    t1006 = (int)(t1003);
    t1007 = (int)(t1006 + (int)8);
    if (t1007 != (int)0) {
        t1010 = (int)(*(int*)((char*)((int)(a4))));
        *(int*)((char*)(t1007)) = (int)(t1010);
        t1011 = (int)(*(int*)((char*)((int)(a4)) + 4));
        *(int*)((char*)(t1007) + 4) = (int)(t1011);
        t1012 = (int)(*(int*)((char*)((int)(a4)) + 8));
        *(int*)((char*)(t1007) + 8) = (int)(t1012);
        if (t1012 != (int)0) {
            ((il2c_vc0*)(t1012))->s0();
        }
        t1018 = (int)(*(int*)((char*)((int)(a4)) + 12));
        *(int*)((char*)(t1007) + 12) = (int)(t1018);
        t1003 = (int)(t1006);
    }
    return (int)(t1003);
}

