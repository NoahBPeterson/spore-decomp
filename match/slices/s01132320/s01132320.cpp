// 0x01132320: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01131b70/s01131b70.cpp, src/game/cmn/sst.cpp.cpp.
extern "C" unsigned char g_016e61e0[];
extern "C" int __cdecl FUN_011411a0(...);
extern "C" void __cdecl FUN_01141230(...);
extern "C" int __cdecl FUN_01141270(...);

extern "C" void __cdecl FUN_01132320(int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1014;
    t1002 = (int)((int)(a4));
    t1004 = (int)(t1002 & (int)255);
    t1005 = (int)(*(int*)((char*)((t1004)*4) + (int)g_016e61e0));
    t1006 = (int)FUN_01141270((unsigned int)((int)(a4)));
    t1009 = (int)(t1006);
    t1010 = (int)(t1005 + (int)276);
    FUN_01141230((unsigned int)(t1010), (unsigned int)(t1009));
    t1014 = (int)(t1005 + (int)288);
    FUN_011411a0((unsigned int)(t1014), (unsigned int)(t1009));
    if ((int)*(int*)((char*)(t1005) + 300) == t1009) {
        *(int*)((char*)(t1005) + 300) = (int)((int)0);
    }
    return;
}

