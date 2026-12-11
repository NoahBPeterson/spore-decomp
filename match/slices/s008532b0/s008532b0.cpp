// 0x008532b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00852860/s00852860.cpp, src/game/UTFSpore_Win32/_at_00850000.cpp.
static void FUN_008532b0(int t1000, int t1003)
{
    int t1001;
    int t1004;
    int t1005;
    int t1007;
    int t1012;
    int t1016;
    int t1019;
    int t1024;
    t1001 = (int)(*(int*)((char*)(t1000) + 20));
    t1004 = (int)(t1003);
    t1005 = (int)(t1004 >> (int)8);
    *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1001)))))) = (unsigned char)((unsigned char)(t1005));
    *(int*)((char*)(t1001)) += (int)1;
    *(int*)((char*)(t1001) + 4) += (int)(-1);
    if ((int)*(int*)((char*)(t1001) + 4) == (int)0) {
        t1007 = (int)((int (__cdecl*)(int))(((int)(*(int*)((char*)(t1001) + 12)))))((int)(t1000));
        if (t1007 == (int)0) {
            *(int*)((char*)(((int)(*(int*)((char*)(t1000))))) + 20) = (int)((int)22);
            t1012 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1000)))))));
            ((void (__cdecl*)(int))(t1012))((int)(t1000));
        }
    }
    t1016 = (int)(*(int*)((char*)(t1000) + 20));
    *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1016)))))) = (unsigned char)((unsigned char)(t1003));
    *(int*)((char*)(t1016)) += (int)1;
    *(int*)((char*)(t1016) + 4) += (int)(-1);
    if ((int)*(int*)((char*)(t1016) + 4) == (int)0) {
        t1019 = (int)((int (__cdecl*)(int))(((int)(*(int*)((char*)(t1016) + 12)))))((int)(t1000));
        if (t1019 == (int)0) {
            *(int*)((char*)(((int)(*(int*)((char*)(t1000))))) + 20) = (int)((int)22);
            t1024 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1000)))))));
            ((void (__cdecl*)(int))(t1024))((int)(t1000));
        }
    }
    return;
}

extern "C" void __cdecl il2c_caller_008532b0(int t1000, int t1003)
{
    FUN_008532b0(t1000, t1003);
}
