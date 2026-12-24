// 0x00c65540: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c649b0/s00c649b0.cpp, src/game/SPGonzago/_at_00c60000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01470df0[];
extern "C" unsigned char g_01470eb8[];
extern "C" unsigned char g_0147112c[];
extern "C" unsigned char g_014711a4[];
extern "C" unsigned char g_014712ec[];
extern "C" unsigned char g_014712f0[];
extern "C" unsigned char g_014713b4[];
extern "C" unsigned char g_014713c8[];
struct C_00b184c0 { void FUN_00b184c0(); };
struct C_00c8a420 { void FUN_00c8a420(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00c65540(char* self, int edx_unused)
{
    int t1002;
    int t1005;
    int t1009;
    int t1014;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_014713c8);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_014713b4);
    *(int*)((char*)(((int)(t1002 + (int)52)))) = (int)((int)g_014712f0);
    *(volatile int*)((char*)(t1002) + 280) = (int)((int)g_014712ec);
    *(int*)((char*)(t1002) + 280) = (int)((int)g_014711a4);
    _ReadWriteBarrier();
    t1005 = (int)(*(int*)((char*)(t1002) + 328));
    if (t1005 != (int)0) {
        if ((int)*(int*)((char*)(t1005) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1005));
        }
    }
    t1009 = (int)(((int)(t1002 + (int)52)));
    *(int*)((char*)(t1002)) = (int)((int)g_01470eb8);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0147112c);
    *(int*)((char*)(((int)(t1002 + (int)52)))) = (int)((int)g_01470df0);
    ((C_00c8a420*)(t1009))->FUN_00c8a420();
    t1014 = (int)(t1002);
    ((C_00b184c0*)(t1014))->FUN_00b184c0();
    return;
}
