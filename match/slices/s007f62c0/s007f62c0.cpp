// 0x007f62c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/SPUIAnimation.cpp.
struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_007f62c0(char* self, int edx_unused, int a4, int a8)
{
    bool t1002;
    int t1005;
    int t1006;
    int t1016;
    int t1015;
    int t1018;
    int t1020;
    int t1021;
    int t1028;
    bool t1032;
    bool t1037;
    if ((int)(a4) == (int)0) {
        t1002 = false;
        return (bool)(t1002);
    }
    t1006 = (int)(((il2c_vr*)((char*)((int)(self)) + 4))->d4());
    t1016 = (int)(t1006 / (int)136);
    t1015 = (int)((int)0);
    if (t1016 != (int)0) {
        t1018 = (int)(*(int*)((char*)((int)(self)) + 4));
        do {
            if ((int)*(int*)((char*)(t1018)) == (int)(a4) && ((int)*(int*)((char*)(t1018) + 4) == (int)(a8) || (int)(a8) == (int)(-1))) {
                t1037 = true;
                return (bool)(t1037);
            }
            t1021 = (int)(((il2c_vr*)((char*)((int)(self)) + 4))->d4());
            t1028 = (int)(t1021 / (int)136);
            t1015 = (int)(t1015 + (int)1);
            t1018 = (int)(t1018 + (int)136);
        } while ((unsigned int)(t1015) < (unsigned int)(t1028));
    }
    t1032 = false;
    return (bool)(t1032);
}
