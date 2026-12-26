// 0x00e4f680: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4e8d0/s00e4e8d0.cpp.
extern "C" unsigned char g_016b3c08[];

// @ 0x00e4f680
static void FUN_00e4f680(int t1005)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    t1001 = (int)((int)(*(int*)g_016b3c08));
    t1002 = (int)(*(int*)((char*)(t1001) + 90708));
    t1003 = (int)((int)0);
    if (t1002 > (int)0) {
        t1004 = (int)(t1001 + (int)90644);
        while ((int)*(int*)((char*)(t1004)) != t1005) {
            t1003 = (int)(t1003 + (int)1);
            t1004 = (int)(t1004 + (int)4);
            if (t1003 < t1002) {
                continue;
            }
            return;
        }
        t1007 = (int)(*(int*)((char*)(t1001) + (t1002)*4 + 90644));
        *(int*)((char*)(t1001) + (t1003)*4 + 90644) = (int)(t1007);
        t1008 = (int)((int)(*(int*)g_016b3c08));
        *(int*)((char*)(t1008) + 90708) -= (int)1;
    }
    return;
}

extern "C" void __cdecl il2c_caller_00e4f680(int t1005)
{
    FUN_00e4f680(t1005);
}
