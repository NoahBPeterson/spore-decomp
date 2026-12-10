// 0x0067da60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0067d550/s0067d550.cpp, src/game/SPEngine/EACompressionStreamZLib.cpp.
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013f3a68[];
extern "C" unsigned char g_01401790[];
extern "C" unsigned char g_01401798[];
struct C_0067d550 { void FUN_0067d550(unsigned int, unsigned int); };
struct S0_0067da60 { char pad[4]; __forceinline S0_0067da60(char* self, int a4, int a8) {

        *(int*)((char*)((int)(self))) = (int)((int)g_013f3a68);
    } ~S0_0067da60(); };
struct S1_0067da60 { char pad[8]; __forceinline S1_0067da60(char* self, int a4, int a8) {
        int t1005;
        *(int*)((char*)((int)(self)) + 4) = (int)((int)g_013ef094);
        t1005 = (int)((int)(self) + (int)8);
        _InterlockedExchange((long volatile*)(t1005), (long)((int)(0)));
        *(int*)((char*)((int)(self))) = (int)((int)g_01401798);
        *(int*)((char*)((int)(self)) + 4) = (int)((int)g_01401790);
    } ~S1_0067da60(); };
struct S2_0067da60 { char pad[4]; __forceinline S2_0067da60(char* self, int a4, int a8) {

        *(int*)((char*)((int)(self)) + 12) = (int)((int)(0));
    } ~S2_0067da60(); };
struct FUN_0067da60 { S0_0067da60 m0; S1_0067da60 m1; S2_0067da60 m2; FUN_0067da60(int a4, int a8); };

FUN_0067da60::FUN_0067da60(int a4, int a8) : m0((char*)this, a4, a8), m1((char*)this, a4, a8), m2((char*)this, a4, a8)
{
    char* self = (char*)this;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1015;
    *(unsigned char*)((char*)((int)(self)) + 16) = (unsigned char)((unsigned char)((int)(0)));
    *(unsigned char*)((char*)((int)(self)) + 17) = (unsigned char)((unsigned char)((int)(0)));
    *(int*)((char*)((int)(self)) + 20) = (int)((int)(0));
    *(int*)((char*)((int)(self)) + 24) = (int)((int)(0));
    *(int*)((char*)((int)(self)) + 28) = (int)((int)(a8));
    *(int*)((char*)((int)(self)) + 32) = (int)((int)(0));
    *(int*)((char*)((int)(self)) + 36) = (int)((int)8192);
    if ((int)(a4) != (int)(0)) {
        ((C_0067d550*)((int)(self)))->FUN_0067d550((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    }
    return;
}

