// 0x007c7ac0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007c77e0/s007c77e0.cpp, src/game/SPEngine/SPAppConfigManager.cpp.
struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_007c7ac0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1013;
    int t1012;
    int t1015;
    int t1017;
    int t1019;
    int t1026;
    bool t1030;
    int t1033;
    bool t1037;
    t1002 = (int)(((il2c_vr*)((char*)((int)(self)) + 68))->d4());
    t1013 = (int)(t1002 / (int)172);
    t1012 = (int)((int)0);
    if (t1013 != (int)0) {
        t1015 = (int)(*(int*)((char*)((int)(self)) + 68));
        t1017 = (int)(t1015);
        do {
            if ((int)*(int*)((char*)(t1017)) != (int)(a4)) {
                t1019 = (int)(((int)(*(int*)((char*)((int)(self)) + 72))) - t1015);
                t1026 = (int)(t1019 / (int)172);
                t1012 = (int)(t1012 + (int)1);
                t1017 = (int)(t1017 + (int)172);
            } else {
                t1033 = (int)(t1012 * (int)172);
                *(int*)((char*)(t1033) + t1015 + 4) = (int)((int)(a8));
                t1037 = true;
                return (bool)(t1037);
            }
        } while ((unsigned int)(t1012) < (unsigned int)(t1026));
    }
    t1030 = false;
    return (bool)(t1030);
}
