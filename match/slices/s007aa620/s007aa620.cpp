// 0x007aa620: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007a9ae0/s007a9ae0.cpp, src/game/SPEngine/SPGraphicsTextureManager.cpp.
void il2c_q();
__forceinline void il2c_eh(int x) { if (x) il2c_q(); }
struct S0_007aa620 { char pad[4]; ~S0_007aa620(); };
struct FUN_007aa620 { S0_007aa620 m0; FUN_007aa620(); };

FUN_007aa620::FUN_007aa620()
{
    char* self = (char*)this;
    int t1003;
    *(int*)((char*)((int)(self))) = (int)((int)(0));
    *(int*)((char*)((int)(self)) + 4) = (int)((int)(0));
    *(int*)((char*)((int)(self)) + 8) = (int)((int)(0));
    *(int*)((char*)((int)(self)) + 12) = (int)((int)(0));
    il2c_eh(0);
    return;
}
