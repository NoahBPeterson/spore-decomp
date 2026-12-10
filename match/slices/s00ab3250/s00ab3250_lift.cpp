// 0x00ab3250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ab3250/s00ab3250.cpp.
extern "C" void __cdecl FUN_00a6c7a0(...);

extern "C" int __cdecl FUN_00ab3250(int a4, int a8, int a12, int a16)
{
    int t1004;
    int t1005;
    int t1006;
    int v_l4;
    int t1007;
    int t1022;
    t1005 = (int)((int)&a12);
    t1004 = (int)((int)&a16);
    t1006 = (int)((int)&v_l4);
    t1007 = (int)((int)(a8) + (int)240);
    v_l4 = (int)((int)0);
    FUN_00a6c7a0((unsigned int)(t1007), (unsigned int)((int)0), (unsigned int)(t1006), (unsigned int)(t1005), (unsigned int)(t1004));
    t1004 = (int)(*(volatile int*)((char*)((int)(a8)) + 312));
    t1005 = (int)(*(int*)((char*)((int)(a8)) + 316));
    t1006 = (int)(t1004);
    t1007 = (int)(t1006 & t1005);
    t1006 = (int)((int)5);
    if (t1007 != (int)(-1)) {
        v_l4 = (int)(v_l4 + (int)1);
        if ((int)(a16) > (int)0) {
            t1007 = (int)((int)(a12));
            *(int*)((char*)(t1007)) = (int)(t1004);
            t1004 = (int)((int)(a12));
            *(int*)((char*)(t1004) + 4) = (int)(t1005);
            t1005 = (int)((int)(a12));
            *(int*)((char*)(t1005) + 8) = (int)(t1006);
            *(int*)&(a12) = (int)((int)(a12) + (int)16);
            *(int*)&(a16) = (int)((int)(a16) - (int)1);
        }
    }
    t1007 = (int)(*(int*)((char*)((int)(a8)) + 320));
    t1004 = (int)(*(int*)((char*)((int)(a8)) + 324));
    t1005 = (int)(t1007);
    t1022 = (int)(t1005 & t1004);
    if (t1022 != (int)(-1)) {
        v_l4 = (int)(v_l4 + (int)1);
        if ((int)(a16) > (int)0) {
            t1005 = (int)((int)(a12));
            *(int*)((char*)(t1005)) = (int)(t1007);
            t1007 = (int)((int)(a12));
            *(int*)((char*)(t1007) + 4) = (int)(t1004);
            t1004 = (int)((int)(a12));
            *(int*)((char*)(t1004) + 8) = (int)(t1006);
        }
    }
    t1006 = (int)(v_l4);
    return (int)(t1006);
}
