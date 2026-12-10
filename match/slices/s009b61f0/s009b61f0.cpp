// 0x009b61f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009b5ce0/s009b5ce0.cpp, src/game/SPCreatureAnim/creature.cpp.
extern "C" int __fastcall FUN_009b61f0(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1003;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a4 = (char*)(a4);
    t1001 = (int)(*(int*)(rp_self + 740));
    t1003 = (int)(t1001 + (int)16);
    *(float*)(rp_a4) = (float)(*(float*)((char*)(t1003)));
    *(float*)(rp_a4 + 4) = (float)(*(float*)((char*)(t1003) + 4));
    *(float*)(rp_a4 + 8) = (float)(*(float*)((char*)(t1003) + 8));
    return (int)((int)(a4));
}
