// 0x007ea2f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPAppSystem.cpp.
extern "C" unsigned char g_01413df8[];
extern "C" unsigned char g_01413e0c[];
extern "C" unsigned char g_01413e18[];
extern "C" unsigned char g_01413e44[];
extern "C" unsigned char g_01413e54[];
extern "C" unsigned char g_01413e70[];
extern "C" unsigned char g_01413e78[];
extern "C" unsigned char g_01413e88[];
extern "C" unsigned char g_01413e94[];
extern "C" unsigned char g_01413ea4[];
extern "C" unsigned char g_01413eac[];
extern "C" unsigned char g_01413ebc[];
extern "C" unsigned char g_01413ecc[];
extern "C" unsigned char g_01413ef4[];
extern "C" unsigned char g_01413f08[];
extern "C" unsigned char g_01413f50[];
extern "C" unsigned char g_01413f58[];
extern "C" unsigned char g_01413fac[];
extern "C" unsigned char g_01413fb8[];
extern "C" unsigned char g_01413fe0[];
extern "C" unsigned char g_01413fec[];
extern "C" unsigned char g_01414000[];
extern "C" unsigned char g_01414010[];
extern "C" unsigned char g_01414038[];
extern "C" unsigned char g_01414044[];
extern "C" unsigned char g_01414060[];
extern "C" unsigned char g_01414070[];
extern "C" unsigned char g_014140a4[];
struct C_0083a9f0 { void FUN_0083a9f0(unsigned int); };
void __cdecl FUN_0083bcd0(...);
struct C_0083c800 { void FUN_0083c800(); };
struct S0_007ea2f0 { char pad[16]; S0_007ea2f0(); ~S0_007ea2f0(); };
struct S1_007ea2f0 { char pad[4]; __forceinline S1_007ea2f0(char* self) {

        *(int*)((char*)((int)(self))) = (int)((int)g_014140a4);
        ((C_0083a9f0*)(((int)((int)(self) + (int)16))))->FUN_0083a9f0((unsigned int)((int)1));
    } ~S1_007ea2f0(); };
struct FUN_007ea2f0 { S0_007ea2f0 m0; S1_007ea2f0 m1; FUN_007ea2f0(); };

FUN_007ea2f0::FUN_007ea2f0() : m0(), m1((char*)this)
{
    char* self = (char*)this;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1022;
    t1013 = (int)((int)(self) + (int)228);
    t1014 = (int)((int)(self) + (int)224);
    t1015 = (int)((int)(self) + (int)220);
    t1016 = (int)((int)(self) + (int)216);
    FUN_0083bcd0((unsigned int)(((int)((int)(self) + (int)16))), (unsigned int)((int)g_01413df8), (unsigned int)((int)g_01413e0c), (unsigned int)((int)0), (unsigned int)((int)g_01413e18), (unsigned int)((int)g_01413e44), (unsigned int)((int)1), (unsigned int)((int)g_01413e54), (unsigned int)((int)g_01413e70), (unsigned int)((int)2), (unsigned int)((int)g_01413e78), (unsigned int)((int)g_01413e88), (unsigned int)((int)2), (unsigned int)((int)g_01413e94), (unsigned int)((int)g_01413ea4), (unsigned int)((int)2), (unsigned int)((int)g_01413eac), (unsigned int)((int)g_01413ebc), (unsigned int)((int)5), (unsigned int)(t1016), (unsigned int)((int)g_01413ecc), (unsigned int)((int)g_01413ef4), (unsigned int)((int)6), (unsigned int)(t1015), (unsigned int)((int)g_01413f08), (unsigned int)((int)g_01413f50), (unsigned int)((int)7), (unsigned int)((int)g_01413f58), (unsigned int)((int)g_01413fac), (unsigned int)((int)8), (unsigned int)((int)g_01413fb8), (unsigned int)((int)g_01413fe0), (unsigned int)((int)9), (unsigned int)((int)g_01413fec), (unsigned int)((int)g_01414000), (unsigned int)((int)10), (unsigned int)(t1014), (unsigned int)((int)g_01414010), (unsigned int)((int)g_01414038), (unsigned int)((int)11), (unsigned int)((int)g_01414044), (unsigned int)((int)g_01414060), (unsigned int)((int)12), (unsigned int)(t1013), (unsigned int)((int)g_01414070), (unsigned int)((int)0));
    return;
}

