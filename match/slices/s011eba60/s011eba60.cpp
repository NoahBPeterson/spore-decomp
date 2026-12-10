// 0x011eba60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_013cc238[];

extern "C" int __stdcall FUN_011eba60(int a4, int a8, int a12, int a16, int a20)
{
    int t1000;
    int t1004;
    int t1005;
    int t1010;
    t1000 = (int)((int)(a12));
    t1004 = (int)((int)&a12);
    t1005 = (int)(*(int*)((char*)((int)(a4))));
    ((void (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc238))((unsigned int)(t1005), (unsigned int)((int)(a8)), (unsigned int)(t1000), (unsigned int)(t1004), (unsigned int)((int)0));
    t1010 = (int)((int)(a12));
    *(__int64*)((char*)((int)(a4)) + 8) += (__int64)((unsigned int)(t1010));
    return (int)(t1010);
}

