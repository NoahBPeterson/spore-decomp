// 0x00c0f8a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c0eae0/s00c0eae0.cpp, match/slices/s00ec0a40/s00ec0a40.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" int __fastcall FUN_00c0f8a0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1012;
    int t1013;
    t1002 = (int)(((il2c_vr*)((char*)((int)(self)) + 3648))->d4());
    t1012 = (int)(t1002 / (int)36);
    t1013 = (int)((int)0);
    if ((unsigned int)((int)(a4)) < (unsigned int)(t1012)) {
        t1013 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(self)) + 3648)))) + (((int)(a4) * 9))*4 + 32));
    }
    return (int)(t1013);
}
