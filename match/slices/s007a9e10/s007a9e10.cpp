// 0x007a9e10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007a9ae0/s007a9ae0.cpp, src/game/SPEngine/SPGraphicsTextureManager.cpp.
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebcb8[];
extern "C" unsigned char g_013ebcdc[];
extern "C" unsigned char g_0140fef4[];
extern "C" unsigned char g_01453eac[];
int __cdecl FUN_00f473a0(...);
struct S0_007a9e10 { char pad[4]; __forceinline S0_007a9e10(char* self, int a4, int a8) {
        int t1004;
        *(int*)((char*)((int)(self))) = (int)((int)g_013ebcdc);
        t1004 = (int)((int)(self) + (int)4);
        _InterlockedExchange((long volatile*)(t1004), (long)((int)(0)));
        *(int*)((char*)((int)(self)) + 8) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 12) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 16) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 20) = (int)((int)(0));
        char* op1 = (char*)((int)(self)) + 24;
        *(int*)(op1) = (int)((int)g_01453eac);
        *(int*)((char*)((int)(self)) + 28) = (int)((int)(a4));
        *(int*)((char*)((int)(self)) + 32) = (int)((int)(a8));
        *(int*)((char*)((int)(self)) + 36) = (int)((int)(-1));
        *(int*)((char*)((int)(self)) + 40) = (int)((int)(0));
    } ~S0_007a9e10(); };
struct FUN_007a9e10 { S0_007a9e10 m0; FUN_007a9e10(int a4, int a8); };

FUN_007a9e10::FUN_007a9e10(int a4, int a8) : m0((char*)this, a4, a8)
{
    char* self = (char*)this;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    t1010 = (int)((int)(a4) * (int)(a8));
    *(int*)((char*)((int)(self))) = (int)((int)g_0140fef4);
    *(int*)((char*)((int)(self)) + 24) = (int)((int)g_013ebcb8);
    t1011 = (int)FUN_00f473a0((unsigned int)(t1010), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)));
    *(int*)((char*)((int)(self)) + 40) = (int)(t1011);
    *(int*)((char*)((int)(self)) + 36) = (int)((int)1);
    return;
}
