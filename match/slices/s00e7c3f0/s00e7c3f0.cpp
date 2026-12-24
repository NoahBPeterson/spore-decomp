// 0x00e7c3f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e7bfb0/s00e7bfb0.cpp.
extern "C" unsigned char g_016b3c04[];
extern "C" float __cdecl FUN_00e5a9c0(...);
extern "C" int __cdecl FUN_00e75350(unsigned int, unsigned int, float, float, unsigned int, float, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" int __cdecl FUN_00e75900(unsigned int, unsigned int, float, float, float, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" int __cdecl FUN_00e78830(unsigned int, unsigned int, unsigned int, float, float, float, unsigned int, unsigned int, unsigned int);

extern "C" void __cdecl FUN_00e7c3f0(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1018;
    int t1026;
    int t1028;
    int t1032;
    int t1041;
    char* __restrict rp_a4 = (char*)(a4);
    if ((int)(a16) == (int)1) {
        t1003 = (int)((int)(*(int*)g_016b3c04));
        t1004 = (int)(*(int*)((char*)(t1003) + 16640));
    } else {
        t1005 = (int)((int)(*(int*)g_016b3c04));
        t1004 = (int)(*(int*)((char*)(t1005) + 16636));
    }
    t1007 = (int)(*(int*)(rp_a4 + 40));
    switch ((unsigned int)(t1007)) {
      case 2:
        t1018 = (int)(*(int*)(rp_a4 + 36));
        FUN_00e78830((unsigned int)(t1018), (unsigned int)(t1004), (unsigned int)((int)(a8)), *(float*)(rp_a4 + 12), *(float*)(rp_a4 + 16), (float)FUN_00e5a9c0((unsigned int)((int)(a4)), (unsigned int)((int)(a20)), (unsigned int)((int)(a16))), (unsigned int)((int)(a20)), (unsigned int)((int)(a12)), (unsigned int)((int)(a24)));
        return;
      case 1:
        t1026 = (int)(*(unsigned char*)(rp_a4 + 68));
        t1028 = (int)(*(int*)(rp_a4 + 28));
        t1032 = (int)(*(int*)(rp_a4 + 64));
        FUN_00e75350((unsigned int)(t1004), (unsigned int)((int)(a8)), *(float*)(rp_a4 + 12), *(float*)(rp_a4 + 16), (unsigned int)(t1032), (float)FUN_00e5a9c0((unsigned int)((int)(a4)), (unsigned int)((int)(a20)), (unsigned int)((int)(a16))), (unsigned int)(t1028), (unsigned int)(t1026), (unsigned int)((int)(a20)), (unsigned int)((int)(a12)), (unsigned int)((int)(a24)));
        return;
      case 0:
        t1041 = (int)(*(int*)(rp_a4 + 24));
        FUN_00e75900((unsigned int)(t1004), (unsigned int)((int)(a8)), *(float*)(rp_a4 + 12), *(float*)(rp_a4 + 16), (float)FUN_00e5a9c0((unsigned int)((int)(a4)), (unsigned int)((int)(a20)), (unsigned int)((int)(a16))), (unsigned int)(t1041), (unsigned int)((int)(a20)), (unsigned int)((int)(a12)), (unsigned int)((int)(a24)));
    }
    return;
}
