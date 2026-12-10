// 0x012008d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01200010/s01200010.cpp.
extern "C" int __cdecl FUN_012008d0(int a4, int a8)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    t1003 = (int)(*(int*)((char*)((int)(a8)) + 124));
    t1004 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1005 = (int)((int)(a4));
    t1006 = (int)(t1005 - t1003);
    t1007 = (int)(t1004 + t1006);
    *(int*)((char*)((int)(a4)) + 8) = (int)(t1007);
    *(int*)((char*)((int)(a4))) += t1006;
    *(int*)((char*)((int)(a4)) + 4) += t1006;
    t1008 = (int)((int)1);
    return (int)(t1008);
}

