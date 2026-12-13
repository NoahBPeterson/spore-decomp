// 0x0076ddb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0076db40/s0076db40.cpp, src/game/SPEngine/SPGraphicsRTTManager.cpp.
struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_0076ddb0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1003;
    int t1004;
    int t1012;
    int t1014;
    int t1019;
    bool t1022;
    bool t1027;
    t1004 = (int)(((il2c_vr*)((char*)((int)(self)) + 24))->d4());
    t1012 = (int)(t1004 / (int)60);
    t1014 = (int)((int)0);
    if (t1012 != (int)0) {
        t1019 = (int)(((int)(*(int*)((char*)((int)(self)) + 24))) + (int)44);
        do {
            if ((int)*(int*)((char*)(t1019) + 8) == (int)0 && ((int)*(int*)((char*)(t1019)) == (int)(a4) && ((int)*(int*)((char*)(t1019) + 4) == (int)(a8) && (int)*(int*)((char*)(t1019) - 4) == (int)(a12)))) {
                *(int*)((char*)((int)(a16))) = (int)(t1014);
                t1027 = true;
                return (bool)(t1027);
            }
            t1014 = (int)(t1014 + (int)1);
            t1019 = (int)(t1019 + (int)60);
        } while ((unsigned int)(t1014) < (unsigned int)(t1012));
    }
    t1022 = false;
    return (bool)(t1022);
}
