// 0x01200890: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01200010/s01200010_vc71.cpp.
extern "C" int __cdecl FUN_01200890(int a4, int a8)
{
    int t1003;
    int t1004;
    int t1005;
    t1003 = (int)(*(int*)((char*)((int)(a8)) + 32));
    t1004 = (int)((int)(a4));
    t1005 = (int)(t1004 - t1003);
    *(int*)((char*)((int)(a4)) + 8) -= t1005;
    *(int*)((char*)((int)(a4))) -= t1005;
    *(int*)((char*)((int)(a4)) + 4) -= t1005;
    return (int)((int)(a8));
}
