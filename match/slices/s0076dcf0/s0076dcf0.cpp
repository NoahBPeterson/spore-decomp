// 0x0076dcf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0076db40/s0076db40.cpp, src/game/SPEngine/SPGraphicsRTTManager.cpp.
extern "C" bool __fastcall FUN_0076dcf0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1004;
    int t1005;
    int t1013;
    int t1015;
    int t1017;
    int t1019;
    int t1020;
    bool t1027;
    bool t1030;
    if ((int)(a4) >= (int)0) {
        t1004 = (int)(*(int*)((char*)((int)(self)) + 28));
        t1005 = (int)(t1004 - (int)*(int*)((char*)((int)(self)) + 24));
        t1013 = (int)(t1005 / (int)60);
        if ((int)(a4) < t1013) {
            t1015 = (int)((int)(a4));
            t1017 = (int)(((int)(t1015) * 16) - (int)(a4));
            t1019 = (int)(t1017 * (int)4);
            t1020 = (int)(((int)(*(int*)((char*)((int)(self)) + 24))) + t1019);
            if ((int)*(int*)((char*)(((int)(((int)(*(int*)((char*)((int)(self)) + 24))) + t1019))) + 52) > (int)0) {
                *(int*)((char*)((int)(a12))) = (int)(((int)(*(int*)((char*)(t1020) + 44))));
                *(int*)((char*)((int)(a16))) = (int)(((int)(*(int*)((char*)(t1019) + ((int)(*(int*)((char*)((int)(self)) + 24))) + 48))));
                t1027 = true;
                return (bool)(t1027);
            }
        }
    }
    t1030 = false;
    return (bool)(t1030);
}
