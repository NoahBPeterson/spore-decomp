// 0x0076dc70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0076db40/s0076db40.cpp, src/game/SPEngine/SPGraphicsRTTManager.cpp.
struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_0076dc70(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1004;
    int t1005;
    int t1013;
    int t1014;
    int t1015;
    int t1017;
    int t3;
    int t1018;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1028;
    int t1031;
    bool t1033;
    bool t1036;
    if ((int)(a4) >= (int)0) {
        t1005 = (int)(((il2c_vr*)((char*)((int)(self)) + 24))->d4());
        t1013 = (int)(t1005 / (int)60);
        if ((int)(a4) < t1013) {
            t1014 = (int)(*(int*)((char*)((int)(self)) + 24));
            t1015 = (int)((int)(a4));
            t1017 = (int)(((int)(t1015) * 16) - (int)(a4));
            t3 = (int)(t1017 * (int)4);
            t1018 = (int)(t1014 + t3);
            if ((int)*(int*)((char*)(t1018) + 52) > (int)0) {
                t1022 = (int)(((int)(a8) * 32) + (int)*(int*)((char*)(t1018)));
                t1023 = (int)(*(int*)((char*)(t1022)));
                t1024 = (int)(*(int*)((char*)(t1022) + 4));
                t1025 = (int)(*(int*)((char*)(t1022) + 8));
                t1026 = (int)(*(int*)((char*)(t1022) + 12));
                *(int*)((char*)((int)(a12))) = (int)(t1023);
                t1028 = (int)(t1025 - t1023);
                *(int*)((char*)((int)(a16))) = (int)(t1024);
                *(int*)((char*)((int)(a20))) = (int)(t1028);
                t1031 = (int)(t1026 - t1024);
                *(int*)((char*)((int)(a24))) = (int)(t1031);
                t1033 = true;
                return (bool)(t1033);
            }
        }
    }
    t1036 = false;
    return (bool)(t1036);
}
