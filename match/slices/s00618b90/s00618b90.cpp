// 0x00618b90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00618150/s00618150.cpp, src/game/SPEditors/SPPollinatorTransactions.cpp.
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ef094[];
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00618b90 {
    __forceinline void f() {
        int t1003;
        int t1004;
        int t1005;
        t1003 = (int)(*(int*)((char*)this));
        t1004 = (int)(*(int*)((char*)this + 8));
        t1005 = (int)(t1004 - t1003);
        if (t1005 > (int)1) {
            if (t1003 != (int)0) {
                FUN_00f47380((unsigned int)(t1003));
            }
        }
    }
};

extern "C" int __fastcall FUN_00618b90(char* self, int edx_unused, int a4)
{
    int t1002;
    unsigned char t4;
    int t1012;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002) + 4) = (int)((int)g_013ef094);
    *(int*)((char*)(t1002)) = (int)((int)g_013eb938);
    ((il2c_m1_00618b90*)((int)(t1002 + (int)12)))->f();
    t4 = (unsigned char)((unsigned char)(a4) & (unsigned char)1);
    if (t4 != (unsigned char)0) {
        FUN_00f47380((unsigned int)(t1002));
    }
    t1012 = (int)(t1002);
    return (int)(t1012);
}
