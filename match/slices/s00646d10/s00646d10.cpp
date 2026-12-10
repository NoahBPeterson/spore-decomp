// 0x00646d10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00646370/s00646370.cpp, src/game/SPEditors/SPUIAssetBrowser.cpp.
extern "C" int __cdecl FUN_00646030(...);

extern "C" int __fastcall FUN_00646d10(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1005;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    unsigned char t1015;
    int t1013;
    int t1014;
    int t1016;
    int t1017;
    int t1020;
    t1003 = (int)((int)(a8));
    t1005 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1007 = (int)FUN_00646030((unsigned int)((int)(*(int*)((char*)((int)(self))))), (unsigned int)(t1005), (unsigned int)(t1003), (unsigned int)((int)(*(unsigned char*)((char*)((int)(self)) + 20))));
    t1010 = (int)(t1007);
    if (t1010 != t1005) {
        t1011 = (int)(*(int*)((char*)(t1003)));
        t1012 = (int)(*(int*)((char*)(t1010)));
        if (t1011 != t1012) {
            t1015 = (unsigned char)((unsigned int)(t1011) < (unsigned int)(t1012));
        } else {
            t1011 = (int)(*(int*)((char*)(t1003) + 8));
            t1013 = (int)(*(int*)((char*)(t1010) + 8));
            if (t1011 != t1013) {
                t1015 = (unsigned char)((unsigned int)(t1011) < (unsigned int)(t1013));
            } else {
                t1014 = (int)(*(int*)((char*)(t1003) + 4));
                t1015 = (unsigned char)((unsigned int)(t1014) < (unsigned int)(*(int*)((char*)(t1010) + 4)));
            }
        }
        if (t1015 == (unsigned char)0) {
            t1016 = (int)((int)(a4));
            *(int*)((char*)(t1016)) = (int)(t1010);
            t1017 = (int)(t1010 + (int)20);
            *(int*)((char*)(t1016) + 4) = (int)(t1017);
            return (int)(t1016);
        }
    }
    t1020 = (int)((int)(a4));
    *(int*)((char*)(t1020)) = (int)(t1010);
    *(int*)((char*)(t1020) + 4) = (int)(t1010);
    return (int)(t1020);
}

