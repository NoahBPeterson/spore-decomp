// 0x00904130: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00903400/s00903400.cpp.
static void FUN_00904130(int t1000)
{
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    t1001 = (int)(*(int*)((char*)(t1000)));
    if (t1001 != (int)0) {
        do {
            t1003 = (int)(*(int*)((char*)(t1000) + 20));
            t1004 = (int)(*(int*)((char*)(t1003) + 8));
            t1005 = (int)(*(int*)((char*)(t1001)));
            ((void (__cdecl*)(int))(t1004))((int)(t1001));
            t1001 = (int)(t1005);
        } while (t1005 != (int)0);
    }
    t1009 = (int)(*(int*)((char*)(t1000) + 4));
    if (t1009 != (int)0) {
        do {
            t1010 = (int)(*(int*)((char*)(t1000) + 20));
            t1011 = (int)(*(int*)((char*)(t1010) + 8));
            t1012 = (int)(*(int*)((char*)(t1009)));
            ((void (__cdecl*)(int))(t1011))((int)(t1009));
            t1009 = (int)(t1012);
        } while (t1012 != (int)0);
    }
    return;
}

extern "C" void __cdecl il2c_caller_00904130(int t1000)
{
    FUN_00904130(t1000);
}
