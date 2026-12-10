// 0x00d6cb80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d6ca30/s00d6ca30.cpp.
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);

extern "C" float __cdecl FUN_00d6cb80(int a4)
{
    int t1001;
    int t1004;
    int t1005;
    int t1009;
    int t1010;
    unsigned char t1011;
    int t5;
    char* __restrict rp_a4 = (char*)(a4);
    t1001 = (int)FUN_00b3d300();
    t1004 = (int)(t1001);
    t1005 = (int)((C_00b1fdb0*)(t1004))->FUN_00b1fdb0();
    if (t1005 != (int)0) {
        if ((unsigned char)*(unsigned char*)((char*)(t1005) + 2910) == (unsigned char)0) {
            t1009 = (int)(*(int*)(rp_a4 + 2904));
            t1010 = (int)((unsigned int)(t1009) >> (int)4);
            t1011 = (unsigned char)((unsigned char)(t1010) & (unsigned char)1);
            t5 = (int)(t1011);
            return (float)((t5));
        }
    }
    return (float)((float)0);
}
