// 0x00894c50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00894440/s00894440.cpp.
extern "C" void __fastcall FUN_00894c50(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 904));
    *(int*)((char*)(t1002) + 916) += (int)1;
    if (t1003 != (int)0) {
        t1004 = (int)(*(int*)((char*)(t1002) + 908));
        t1005 = (int)(*(int*)((char*)(t1002) + 40));
        ((void (__cdecl*)(int, int, int))(t1003))((int)((int)(a4)), (int)(t1005), (int)(t1004));
        *(int*)((char*)(t1002) + 912) = (int)((int)(a4));
        return;
    }
    *(int*)((char*)(t1002) + 912) = (int)((int)(a4));
    return;
}
