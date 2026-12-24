// 0x01156b40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01156960/s01156960.cpp, src/game/mix/smixfilt.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_014ce834[];
extern "C" unsigned char g_016e61a8[];
extern "C" unsigned char g_016e8174[];
struct C_0112c820 { int FUN_0112c820(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_011596d0(...);

extern "C" void __cdecl FUN_01156b40(int a4, int a8, int a12)
{
    int t1008;
    int t1009;
    int t1014;
    int t1022;
    t1008 = (int)(((int)(a4) * 92) + (int)(*(int*)g_016e8174));
    int hs_v1 = *(int*)((char*)((int)(a12)) + 4);
    t1009 = (int)((C_0112c820*)(((int)((int)(*(int*)g_016e61a8)))))->FUN_0112c820((unsigned int)(((int)(hs_v1))), (unsigned int)((int)g_014ce834), (unsigned int)((int)16), (unsigned int)((int)0));
    t1014 = (int)(t1009);
    ((void (__cdecl*)(int, int, int))(((int)(*(int*)((char*)((int)(a12)) + 12)))))((int)(t1014), (int)(((int)(*(int*)((char*)((int)(a12)))))), (int)((int)(a8)));
    *(unsigned short*)((char*)(t1014) + 24) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)((int)(a12)) + 8))));
    *(int*)((char*)(t1014)) = (int)(((int)(*(int*)((char*)((int)(a12)) + 16))));
    t1022 = (int)(t1008 + (int)64);
    *(int*)((char*)(t1014) + 4) = (int)(((int)(*(int*)((char*)((int)(a12)) + 20))));
    *(unsigned char*)((char*)(t1014) + 26) = (unsigned char)((int)0);
    FUN_011596d0((unsigned int)(t1022), (unsigned int)(t1014));
    _ReadWriteBarrier();
    return;
}
