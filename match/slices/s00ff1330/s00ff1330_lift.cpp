// 0x00ff1330: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ff1330/s00ff1330.cpp.
extern "C" int __cdecl FUN_00ff1330(int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    if (a4 != (int)(a8)) {
        t1005 = (int)(a12 + (int)20);
        t1006 = (int)(a4 + (int)20);
        do {
            if (a12 != (int)0) {
                *(float*)((char*)(a12)) = (float)(*(float*)((char*)(a4)));
                *(float*)((char*)(t1005) - 16) = (float)(*(float*)((char*)(t1006) - 16));
                *(float*)((char*)(t1005) - 12) = (float)(*(float*)((char*)(t1006) - 12));
                *(float*)((char*)(t1005) - 8) = (float)(*(float*)((char*)(t1006) - 8));
                *(float*)((char*)(t1005) - 4) = (float)(*(float*)((char*)(t1006) - 4));
                *(float*)((char*)(t1005)) = (float)(*(float*)((char*)(t1006)));
                *(float*)((char*)(t1005) + 4) = (float)(*(float*)((char*)(t1006) + 4));
                *(float*)((char*)(t1005) + 8) = (float)(*(float*)((char*)(t1006) + 8));
                t1008 = (int)(*(int*)((char*)(t1006) + 12));
                *(int*)((char*)(t1005) + 12) = (int)(t1008);
                t1009 = (int)(*(int*)((char*)(t1006) + 16));
                *(int*)((char*)(t1005) + 16) = (int)(t1009);
                t1010 = (int)(*(int*)((char*)(t1006) + 20));
                *(int*)((char*)(t1005) + 20) = (int)(t1010);
                t1011 = (int)(*(int*)((char*)(t1006) + 24));
                *(int*)((char*)(t1005) + 24) = (int)(t1011);
                t1012 = (int)(*(int*)((char*)(t1006) + 28));
                *(int*)((char*)(t1005) + 28) = (int)(t1012);
            }
            a4 = (int)(a4 + (int)52);
            t1006 = (int)(t1006 + (int)52);
            a12 = (int)(a12 + (int)52);
            t1005 = (int)(t1005 + (int)52);
        } while (a4 != (int)(a8));
    }
    return (int)(a12);
}
