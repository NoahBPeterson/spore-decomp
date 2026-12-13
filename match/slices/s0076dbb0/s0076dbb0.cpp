// 0x0076dbb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0076db40/s0076db40.cpp, src/game/SPEngine/SPGraphicsRTTManager.cpp.
struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" int __fastcall FUN_0076dbb0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1013;
    int t1015;
    int t1016;
    int t1018;
    int t3;
    int t1019;
    int t1020;
    int t1022;
    if ((int)(a4) >= (int)0) {
        t1005 = (int)(((il2c_vr*)((char*)((int)(self)) + 24))->d4());
        t1013 = (int)(t1005 / (int)60);
        if ((int)(a4) < t1013) {
            t1015 = (int)(*(int*)((char*)((int)(self)) + 24));
            t1016 = (int)((int)(a4));
            t1018 = (int)(((int)(t1016) * 16) - (int)(a4));
            t3 = (int)(t1018 * (int)4);
            t1019 = (int)(t1015 + t3);
            if ((int)*(int*)((char*)(t1019) + 52) > (int)0) {
                t1020 = (int)(*(int*)((char*)(t1019) + 56));
                return (int)(t1020);
            }
        }
    }
    t1022 = (int)((int)0);
    return (int)(t1022);
}
