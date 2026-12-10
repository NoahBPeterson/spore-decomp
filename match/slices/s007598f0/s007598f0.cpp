// 0x007598f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00759540/s00759540.cpp.
extern "C" int __cdecl FUN_00758e20(...);
struct C_00759420 { void FUN_00759420(); };

extern "C" int __fastcall FUN_007598f0(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1007;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1019;
    int t1026;
    int t7;
    int t1027;
    int t1029;
    int t1032;
    t1005 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1005) + 4));
    t1009 = (int)FUN_00758e20((unsigned int)((int)(a8)), (unsigned int)(t1007), (unsigned int)((int)(a4)));
    t1012 = (int)(*(int*)((char*)(t1005) + 4));
    t1013 = (int)(t1009);
    if ((unsigned int)(t1009) < (unsigned int)(t1012)) {
        do {
            t1014 = (int)(t1013);
            ((C_00759420*)(t1014))->FUN_00759420();
            t1013 = (int)(t1013 + (int)80);
        } while ((unsigned int)(t1013) < (unsigned int)(t1012));
    }
    t1019 = (int)((int)(a8) - (int)(a4));
    t1026 = (int)(t1019 / (int)(-80));
    t7 = (int)(t1026 * (int)4);
    t1027 = (int)(t1026 + t7);
    t1029 = (int)(t1027 * (int)16);
    *(int*)((char*)(t1005) + 4) += t1029;
    t1032 = (int)((int)(a4));
    return (int)(t1032);
}
