// 0x0103a760: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0103a480/s0103a480.cpp, src/game/SPGonzago/SPSpaceTrading.cpp.
struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" int __fastcall FUN_0103a760(char* self, int edx_unused, int a4)
{
    int t1010;
    int t1016;
    t1010 = (int)((int)0);
    if (((int)(((int)(((il2c_vr*)((char*)((int)(self)) + 188))->d4())) / (int)36)) != (int)0) {
        t1016 = (int)(((int)(*(int*)((char*)((int)(self)) + 188))) + (int)12);
        for (;;) {
            if ((int)*(int*)((char*)(t1016)) != (int)(a4)) {
                t1010 = (int)(t1010 + (int)1);
                t1016 = (int)(t1016 + (int)36);
                if ((unsigned int)(t1010) < (unsigned int)(((int)(((int)(((il2c_vr*)((char*)((int)(self)) + 188))->d4())) / (int)36)))) {
                    continue;
                }
            }
            break;
        }
    }
    return (int)(((int)(t1010)));
}
