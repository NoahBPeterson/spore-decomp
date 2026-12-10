// 0x01191db0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_014e5e38[];
extern "C" int __cdecl FUN_01183410(...);

extern "C" int __cdecl FUN_01191db0(int a4, int a8)
{
    int t1001;
    int t1005;
    int t1006;
    if ((int)(a4) == (int)0) {
        t1001 = (int)FUN_01183410((unsigned int)((int)8), (unsigned int)((int)g_014e5e38), (unsigned int)((int)70));
        *(int*)((char*)(t1001)) = (int)((int)0);
        *(int*)((char*)(t1001) + 4) = (int)((int)0);
        *(int*)((char*)((int)(a8))) = (int)(t1001);
        t1005 = (int)((int)2);
        return (int)(t1005);
    }
    t1006 = (int)((int)1);
    return (int)(t1006);
}
