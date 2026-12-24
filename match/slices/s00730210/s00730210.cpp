// 0x00730210: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0072f830/s0072f830.cpp, src/game/SPEngine/SPGraphicsMeshJoin.cpp.
extern "C" int __cdecl FUN_0072f830(...);

extern "C" void __cdecl FUN_00730210(int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 24));
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 184));
    t1004 = (int)(*(int*)((char*)((int)(a4)) + 28));
    t1005 = (int)(t1004 - ((int)(*(int*)((char*)((int)(a4)) + 24))));
    t1004 = (int)(t1005 >> (int)2);
    FUN_0072f830((unsigned int)(t1004), (unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 24)))), (unsigned int)(t1002), (unsigned int)((int)(a8)), (unsigned int)((int)(a4)));
    return;
}
