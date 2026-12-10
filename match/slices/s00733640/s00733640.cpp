// 0x00733640: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00733400/s00733400.cpp, src/game/SPEngine/_at_00730000.cpp.
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_0140a660[];
extern "C" unsigned char g_0140d178[];
void __cdecl FUN_0047cae0(...);
struct C_007c7a40 { void FUN_007c7a40(unsigned int, unsigned int); };
struct S0_00733640 { char pad[4]; __forceinline S0_00733640(char* self, int a4) {

        *(int*)((char*)((int)(self))) = (int)((int)g_013eb938);
    } ~S0_00733640(); };
struct S1_00733640 { char pad[4]; __forceinline S1_00733640(char* self, int a4) {
        int t1006;
        *(int*)((char*)((int)(self)) + 4) = (int)((int)g_013ef094);
        t1006 = (int)((int)(self) + (int)8);
        _InterlockedExchange((long volatile*)(t1006), (long)((int)(0)));
    } ~S1_00733640(); };
struct FUN_00733640 { S0_00733640 m0; S1_00733640 m1; FUN_00733640(int a4); };

FUN_00733640::FUN_00733640(int a4) : m0((char*)this, a4), m1((char*)this, a4)
{
    char* self = (char*)this;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int v_l28[4];
    int t1023;
    int t1024;
    int t1025;
    t1009 = (int)((int)(a4));
    t1010 = (int)((int)&a4);
    t1011 = (int)((int)(self) + (int)12);
    *(int*)((char*)((int)(self))) = (int)((int)g_0140a660);
    *(int*)((char*)((int)(self)) + 4) = (int)((int)g_0140d178);
    ((C_007c7a40*)(t1011))->FUN_007c7a40((unsigned int)(t1009), (unsigned int)(t1010));
    t1016 = (int)((int)(a4));
    t1017 = (int)(*(int*)((char*)(t1011)));
    int& t1017_r = t1017;
    t1018 = (int)((int)&v_l28);
    FUN_0047cae0((unsigned int)(t1017_r), (unsigned int)(t1009), (unsigned int)(t1018), (unsigned int)(t1016));
    t1023 = (int)(t1009 * (int)16);
    t1024 = (int)(t1023 + (int)*(int*)((char*)(t1011)));
    *(int*)((char*)(t1011) + 4) = (int)(t1024);
    *(int*)((char*)((int)(self)) + 32) = (int)((int)0);
    return;
}
