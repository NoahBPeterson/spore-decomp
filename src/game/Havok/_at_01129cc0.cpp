// 0x01129cc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01128b30/s01128b30.cpp.
// @ 0x01129cc0
extern "C" int __fastcall FUN_01129cc0(char* self, int edx_unused, int a4, int a8)
{
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    if ((int)(a8) == (int)0) {
        *(unsigned char*)((char*)((int)(a4))) = (unsigned char)((int)0);
        return (int)((int)(a4));
    }
    t1006 = (int)(*(int*)((char*)((int)(self)) + 32));
    t1007 = (int)((int)0);
    if (t1006 > (int)0) {
        t1008 = (int)(*(int*)((char*)((int)(self)) + 28));
        do {
            if ((int)*(int*)((char*)(t1008)) == (int)(a8)) {
                t1012 = (int)(*(volatile int*)((char*)((int)(self)) + 32));
                t1013 = (int)(t1012 - (int)1);
                *(int*)((char*)((int)(self)) + 32) = (int)(t1013);
                t1014 = (int)(*(volatile int*)((char*)((int)(self)) + 28));
                t1015 = (int)(*(int*)((char*)(t1014) + (t1013)*4));
                *(int*)((char*)(t1014) + (t1007)*4) = (int)(t1015);
                *(unsigned char*)((char*)((int)(a4))) = (unsigned char)((int)1);
                return (int)((int)(a4));
            }
            t1007 = (int)(t1007 + (int)1);
            t1008 = (int)(t1008 + (int)4);
        } while (t1007 < t1006);
    }
    *(unsigned char*)((char*)((int)(a4))) = (unsigned char)((int)0);
    return (int)((int)(a4));
}
