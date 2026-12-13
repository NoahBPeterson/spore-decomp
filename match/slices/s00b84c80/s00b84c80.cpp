// 0x00b84c80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00da0780/s00da0780.cpp.
extern "C" int __cdecl FUN_00b84c80(int a4, int a8, int a12)
{
    int t1004;
    int t1005;
    int t1006;
    if (a4 != (int)(a8)) {
        do {
            t1004 = (int)(*(int*)((char*)(a4)));
            *(int*)((char*)(a12)) = (int)(t1004);
            t1005 = (int)(*(int*)((char*)(a4) + 4));
            *(int*)((char*)(a12) + 4) = (int)(t1005);
            t1006 = (int)(*(int*)((char*)(a4) + 8));
            *(int*)((char*)(a12) + 8) = (int)(t1006);
            a4 = (int)(a4 + (int)12);
            a12 = (int)(a12 + (int)12);
        } while (a4 != (int)(a8));
    }
    return (int)(a12);
}
