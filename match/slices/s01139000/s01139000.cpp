// 0x01139000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011388f0/s011388f0.cpp, src/game/plugins/_at_01130000.cpp.
extern "C" void __cdecl FUN_01138f90(...);
extern "C" void __cdecl FUN_01138fb0(...);
extern "C" void __fastcall FUN_01139000(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1011;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1002 = (int)(*(int*)((char*)(t1001) + 32));
    t1004 = (int)(*(int*)((char*)(t1001) + 180));
    t1005 = (int)(t1002 + t1004);
    if ((int)(a4) == (int)0) {
        t1006 = (int)(t1004 + (int)16);
        *(int*)((char*)(t1001) + 180) = (int)(t1006);
        *(int*)((char*)(t1005) + 4) = (int)((int)(self));
        *(int*)((char*)(t1005)) = (int)((int)&FUN_01138f90);
        t1008 = (int)(*(int*)((char*)((int)(a8))));
        *(int*)((char*)(t1005) + 8) = (int)(t1008);
        t1009 = (int)(*(int*)((char*)((int)(a8)) + 4));
        *(int*)((char*)(t1005) + 12) = (int)(t1009);
        return;
    }
    t1011 = (int)(t1004 + (int)8);
    *(int*)((char*)(t1001) + 180) = (int)(t1011);
    *(int*)((char*)(t1005)) = (int)((int)&FUN_01138fb0);
    *(int*)((char*)(t1005) + 4) = (int)((int)(self));
    return;
}
