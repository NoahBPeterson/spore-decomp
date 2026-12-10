// 0x007e4e90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007e4260/s007e4260.cpp, src/game/SPEngine/SPAppStateManager.cpp.
extern "C" unsigned char g_0140e408[];
extern "C" unsigned char g_0141366c[];
extern "C" unsigned char g_014136ac[];
extern "C" unsigned char g_014136c0[];
extern "C" unsigned char g_014136d8[];
extern "C" unsigned char g_014136e8[];
extern "C" unsigned char g_014136f0[];
extern "C" unsigned char g_01413704[];
extern "C" unsigned char g_0141370c[];
extern "C" unsigned char g_01413724[];
extern "C" unsigned char g_01413730[];
extern "C" unsigned char g_0141374c[];
struct C_0083a9f0 { void FUN_0083a9f0(unsigned int); };
void __cdecl FUN_0083bcd0(...);
struct C_0083c800 { void FUN_0083c800(); };
struct S0_007e4e90 { char pad[20]; S0_007e4e90(); ~S0_007e4e90(); };
struct S1_007e4e90 { char pad[4]; __forceinline S1_007e4e90(char* self, int a4) {

        *(int*)((char*)((int)(self))) = (int)((int)g_0141374c);
        *(int*)((char*)((int)(self)) + 16) = (int)((int)(a4));
        ((C_0083a9f0*)(((int)((int)(self) + (int)20))))->FUN_0083a9f0((unsigned int)((int)1));
    } ~S1_007e4e90(); };
struct FUN_007e4e90 { S0_007e4e90 m0; S1_007e4e90 m1; FUN_007e4e90(int a4); };

FUN_007e4e90::FUN_007e4e90(int a4) : m0(), m1((char*)this, a4)
{
    char* self = (char*)this;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1020;
    t1014 = (int)((int)(self) + (int)220);
    FUN_0083bcd0((unsigned int)(((int)((int)(self) + (int)20))), (unsigned int)((int)g_0141366c), (unsigned int)((int)g_014136ac), (unsigned int)(t1014), (unsigned int)((int)g_014136c0), (unsigned int)((int)g_0140e408), (unsigned int)((int)0), (unsigned int)((int)g_014136d8), (unsigned int)((int)g_014136e8), (unsigned int)((int)1), (unsigned int)((int)g_014136f0), (unsigned int)((int)g_01413704), (unsigned int)((int)2), (unsigned int)((int)g_0141370c), (unsigned int)((int)g_01413724), (unsigned int)((int)3), (unsigned int)((int)g_01413730), (unsigned int)((int)0));
    return;
}

