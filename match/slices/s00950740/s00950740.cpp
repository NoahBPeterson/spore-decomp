// 0x00950740: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0094fb80/s0094fb80.cpp, src/game/UTFSpore_Win32/SSLSocket.cpp.
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_0143ff90[];
extern "C" unsigned char g_0143ffc8[];
extern "C" unsigned char g_01440018[];
extern "C" unsigned char g_014400f0[];
struct C_0094e770 { void FUN_0094e770(); };
extern "C" void __cdecl FUN_00f47380(...);

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); char p0[4]; int m0; __forceinline il2c_bc0(int q0) { m0 = q0; } };
#pragma pack(pop)
extern "C" void __fastcall FUN_00950740(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_014400f0);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_01440018);
    ((il2c_bc0*)((char*)((t1002)) + 128))->il2c_bc0::il2c_bc0((int)((int)((int)g_0143ff90)));
    t1003 = (int)(*(int*)((char*)(t1002) + 160));
    t1004 = (int)(*(int*)((char*)(t1002) + 168));
    t1005 = (int)(t1004 - t1003);
    if (t1005 > (int)1) {
        if (t1003 != (int)0) {
            if (t1003 != (int)*(int*)((char*)(t1002) + 176)) {
                FUN_00f47380((unsigned int)(t1003));
            }
        }
    }
    *(int*)((char*)(t1002) + 128) = (int)((int)g_013eb938);
    t1009 = (int)(t1002);
    ((C_0094e770*)(t1009))->FUN_0094e770();
    return;
}

