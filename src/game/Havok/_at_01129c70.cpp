// 0x01129c70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01128b30/s01128b30.cpp.
// @ 0x01129c70
extern "C" int __fastcall FUN_01129c70(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1003;
    int t1004;
    int t1006;
    int t1009;
    int t1010;
    t1003 = (int)(*(int*)((char*)((int)(self)) + 24));
    t1004 = (int)((int)0);
    if (t1003 > (int)0) {
        t1006 = (int)(*(int*)((char*)((int)(self)) + 20));
        do {
            t1009 = (int)(*(int*)((char*)(t1006)));
            t1010 = (int)(t1009 + (int)28);
            if (t1010 == (int)(a8) || t1010 == (int)(a12)) {
                *(unsigned char*)((char*)((int)(a4))) = (unsigned char)((int)0);
                return (int)((int)(a4));
            }
            t1004 = (int)(t1004 + (int)1);
            t1006 = (int)(t1006 + (int)4);
        } while (t1004 < t1003);
    }
    *(unsigned char*)((char*)((int)(a4))) = (unsigned char)((int)1);
    return (int)((int)(a4));
}
