// 0x00a33e90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a32f20/s00a32f20.cpp, src/game/SPAudio/AudioVoiceContainer.cpp.
struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_00a33e90(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1009;
    int t1010;
    int t1012;
    bool t1014;
    bool t1016;
    t1002 = (int)(((il2c_vr*)((char*)((int)(self)) + 388))->d4());
    t1009 = (int)(t1002 / (int)36);
    t1010 = (int)((int)0);
    if (t1009 > (int)0) {
        t1012 = (int)(*(int*)((char*)((int)(self)) + 388));
        do {
            if ((int)*(int*)((char*)(t1012)) != (int)(a4)) {
                t1010 = (int)(t1010 + (int)1);
                t1012 = (int)(t1012 + (int)36);
            } else {
                t1016 = true;
                return (bool)(t1016);
            }
        } while (t1010 < t1009);
    }
    t1014 = false;
    return (bool)(t1014);
}
