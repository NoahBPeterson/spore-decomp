// 0x012056f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01204d00/s01204d00.cpp.
extern "C" void __cdecl FUN_012070c0(...);
extern "C" int __cdecl FUN_01207110(...);

extern "C" void __cdecl FUN_012056f0(int a4, int a8, int a12)
{
    int t1001;
    int t1003;
    int t1005;
    int t1013;
    int t1015;
    int t1016;
    int t1018;
    int t1019;
    t1001 = (int)((int)(a12));
    t1003 = (int)((int)(a4));
    t1005 = (int)((int)(a8));
    FUN_012070c0((unsigned int)(t1003), (unsigned int)(t1005), (unsigned int)(t1001));
    t1013 = (int)(((int)(t1003)) - t1005);
    t1015 = (int)(((int)(*(int*)((char*)(t1003) + 56))) + t1013);
    *(int*)((char*)(t1003) + 52) = (int)(((int)(((int)(*(int*)((char*)(t1003) + 52))) + t1013)));
    int* lq1 = (int*)((char*)(t1003) + 60);
    t1016 = (int)(*lq1);
    *(int*)((char*)(t1003) + 56) = (int)(t1015);
    t1018 = (int)(t1016 + t1013);
    t1019 = (int)(((int)(*(int*)((char*)(t1003) + 64))) + t1013);
    *(int*)((char*)(t1003) + 60) = (int)(t1018);
    *(int*)((char*)(t1003) + 64) = (int)(t1019);
    FUN_01207110((unsigned int)(t1018), (unsigned int)(t1005), (unsigned int)(t1001));
    return;
}
