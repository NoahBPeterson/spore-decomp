// 0x0085d8b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0085cb00/s0085cb00.cpp, src/game/UTFSpore_Win32/_at_00850000.cpp.
static int FUN_0085d8b0(int t1000)
{
    int t1003;
    int t1011;
    int t1015;
    int t1016;
    t1003 = (int)(*(int*)((char*)(t1000) + 1468));
    *(int*)((char*)(((int)(*(int*)((char*)(t1000) + 1464)))) + 92) += ((int)(((int)(((int)(*(int*)((char*)(t1003) + 12))) / (int)8))));
    *(int*)((char*)(t1003) + 12) = (int)((int)0);
    t1011 = (int)((int (__cdecl*)(int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1000) + 1464)))) + 8)))))((int)(t1000));
    if (t1011 == (int)0) {
        return (int)(t1011);
    }
    t1015 = (int)((int)0);
    if ((int)*(int*)((char*)(t1000) + 1352) > t1015) {
        t1016 = (int)(t1003 + (int)24);
        do {
            *(int*)((char*)(t1016)) = (int)((int)0);
            t1015 = (int)(t1015 + (int)1);
            t1016 = (int)(t1016 + (int)4);
        } while (t1015 < (int)*(int*)((char*)(t1000) + 1352));
    }
    *(int*)((char*)(t1003) + 20) = (int)((int)0);
    *(int*)((char*)(t1003) + 40) = (int)(((int)(*(int*)((char*)(t1000) + 276))));
    *(int*)((char*)(t1003) + 16) = (int)((int)0);
    return (int)(((int)((int)1)));
}

extern "C" int __cdecl il2c_caller_0085d8b0(int t1000)
{
    return FUN_0085d8b0(t1000);
}
