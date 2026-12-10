// 0x00853320: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00852860/s00852860.cpp, src/game/UTFSpore_Win32/_at_00850000.cpp.
static void FUN_00853320(int t1000, int t1004)
{
    int t1001;
    int t1009;
    int t1020;
    int t1034;
    int t1048;
    t1001 = (int)(*(int*)((char*)(t1000) + 20));
    *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1001)))))) = (unsigned char)((unsigned char)(((int)(((int)(t1004)) >> (int)24))));
    *(int*)((char*)(t1001)) += (int)1;
    *(int*)((char*)(t1001) + 4) += ((int)((int)(-1)));
    t1009 = (int)(((int)((int)(-1))) + (int)23);
    if ((int)*(int*)((char*)(t1001) + 4) == (int)0) {
        if (((int)((int (__cdecl*)(int))(((int)(*(int*)((char*)(t1001) + 12)))))((int)(t1000))) == (int)0) {
            *(int*)((char*)(((int)(*(int*)((char*)(t1000))))) + 20) = (int)(t1009);
            ((void (__cdecl*)(int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1000))))))))))((int)(t1000));
        }
    }
    t1020 = (int)(*(int*)((char*)(t1000) + 20));
    *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1020)))))) = (unsigned char)((unsigned char)(((int)(((int)(t1004)) >> (int)16))));
    *(int*)((char*)(t1020)) += (int)1;
    *(int*)((char*)(t1020) + 4) += ((int)((int)(-1)));
    if ((int)*(int*)((char*)(t1020) + 4) == (int)0) {
        if (((int)((int (__cdecl*)(int))(((int)(*(int*)((char*)(t1020) + 12)))))((int)(t1000))) == (int)0) {
            *(int*)((char*)(((int)(*(int*)((char*)(t1000))))) + 20) = (int)(t1009);
            ((void (__cdecl*)(int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1000))))))))))((int)(t1000));
        }
    }
    t1034 = (int)(*(int*)((char*)(t1000) + 20));
    *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1034)))))) = (unsigned char)((unsigned char)(((int)(((int)(t1004)) >> (int)8))));
    *(int*)((char*)(t1034)) += (int)1;
    *(int*)((char*)(t1034) + 4) += ((int)((int)(-1)));
    if ((int)*(int*)((char*)(t1034) + 4) == (int)0) {
        if (((int)((int (__cdecl*)(int))(((int)(*(int*)((char*)(t1034) + 12)))))((int)(t1000))) == (int)0) {
            *(int*)((char*)(((int)(*(int*)((char*)(t1000))))) + 20) = (int)(t1009);
            ((void (__cdecl*)(int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1000))))))))))((int)(t1000));
        }
    }
    t1048 = (int)(*(int*)((char*)(t1000) + 20));
    *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1048)))))) = (unsigned char)((unsigned char)(t1004));
    *(int*)((char*)(t1048)) += (int)1;
    *(int*)((char*)(t1048) + 4) += ((int)((int)(-1)));
    if ((int)*(int*)((char*)(t1048) + 4) == (int)0) {
        if (((int)((int (__cdecl*)(int))(((int)(*(int*)((char*)(t1048) + 12)))))((int)(t1000))) == (int)0) {
            *(int*)((char*)(((int)(*(int*)((char*)(t1000))))) + 20) = (int)(t1009);
            ((void (__cdecl*)(int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1000))))))))))((int)(t1000));
        }
    }
    return;
}

extern "C" void __cdecl il2c_caller_00853320(int t1000, int t1004)
{
    FUN_00853320(t1000, t1004);
}

