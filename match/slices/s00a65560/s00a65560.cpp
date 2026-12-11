// 0x00a65560: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a64d70/s00a64d70.cpp, src/game/SPAudio/eapdinstance.cpp.
extern "C" unsigned char g_01454fac[];
extern "C" unsigned char g_0145569c[];
extern "C" unsigned char g_014556ac[];
struct C_00a65180 { void FUN_00a65180(unsigned int, unsigned int); };
struct C_00a654a0 { void FUN_00a654a0(unsigned int); };
struct S0_00a65560 { char pad[12]; __forceinline S0_00a65560(char* self, int a4, int a8, int a12) {
        *(int*)((char*)((int)(self))) = (int)((int)g_01454fac);
        *(int*)((char*)((int)(self)) + 4) = (int)(((int)(*(int*)((char*)((int)(a4)) + 4))));
        *(int*)((char*)((int)(self)) + 8) = (int)((int)g_014556ac);
    } ~S0_00a65560(); };
struct S1_00a65560 { char pad[4]; S1_00a65560(unsigned int, unsigned int); ~S1_00a65560(); };
struct FUN_00a65560 { S0_00a65560 m0; S1_00a65560 m1; FUN_00a65560(int a4, int a8, int a12); };

FUN_00a65560::FUN_00a65560(int a4, int a8, int a12) : m0((char*)this, a4, a8, a12), m1((unsigned int)((int)(a4)), (unsigned int)((int)g_0145569c))
{
    char* self = (char*)this;
    int t1005;
    int t1015;
    int t1016;
    int t1019;
    ((C_00a654a0*)(((int)((int)(self) + (int)52))))->FUN_00a654a0((unsigned int)((int)(a4)));
    *(int*)((char*)((int)(self)) + 108) = (int)((int)(a12));
    *(int*)((char*)((int)(self)) + 112) = (int)((int)(a8));
    *(unsigned char*)((char*)((int)(self)) + 116) = (unsigned char)((int)1);
    return;
}
