// 0x008182c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00817cb0/s00817cb0.cpp, src/game/Spui/SPUIPieMenu.cpp.
struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_008182c0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1011;
    int t1010;
    int t1017;
    int t1019;
    int t1021;
    int t1028;
    bool t1032;
    t1002 = (int)(((il2c_vr*)((char*)((int)(self)) + 12))->d4());
    t1011 = (int)(t1002 / (int)76);
    t1010 = (int)((int)0);
    if (t1011 != (int)0) {
        t1017 = (int)((int)0);
        do {
            t1019 = (int)(*(int*)((char*)(t1017) + ((int)(*(int*)((char*)((int)(self)) + 12))) + 48));
            *(int*)((char*)(t1019) + 24) = (int)((int)(a4));
            *(int*)((char*)(t1019) + 28) = (int)((int)(a8));
            t1021 = (int)(((il2c_vr*)((char*)((int)(self)) + 12))->d4());
            t1028 = (int)(t1021 / (int)76);
            t1010 = (int)(t1010 + (int)1);
            t1017 = (int)(t1017 + (int)76);
        } while ((unsigned int)(t1010) < (unsigned int)(t1028));
    }
    t1032 = true;
    return (bool)(t1032);
}
