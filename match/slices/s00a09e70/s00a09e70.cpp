// 0x00a09e70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a099e0/s00a099e0.cpp, src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
};

extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_01448f54[];
extern "C" unsigned char g_01448f68[];
struct C_00579a90 { void FUN_00579a90(unsigned int); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; __forceinline il2c_bc0(int q0) { m0 = q0; } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00a09e70(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1006;
    float t1017;
    float t1019;
    int t1020;
    int t1021;
    int t1022;
    int t6;
    int t1025;
    t1004 = (int)((int)(self));
    t1005 = (int)((int)0);
    ((il2c_bc0*)((char*)((t1004)) + 4))->il2c_bc0::il2c_bc0((int)((int)(t1005)));
    t1006 = (int)(t1004 + (int)12);
    *(int*)((char*)(t1004)) = (int)((int)g_01448f68);
    *(int*)((char*)(t1004) + 4) = (int)((int)g_01448f54);
    *(int*)((char*)(t1006)) = (int)(t1005);
    *(int*)((char*)(t1006) + 4) = (int)(t1005);
    *(int*)((char*)(t1006) + 8) = (int)(t1005);
    ((C_00579a90*)(t1006))->FUN_00579a90((unsigned int)((int)(a8)));
    *(int*)((char*)(t1004) + 28) = (int)((int)(a4));
    if ((int)(a4) != t1005) {
        ((il2c_vc0*)((int)(a4)))->s0();
    }
    t1017 = (float)((float)(1.0f));
    t1019 = (float)((float)0);
    *(int*)((char*)(t1004) + 32) = (int)((int)1);
    *(int*)((char*)(t1004) + 36) = (int)(t1005);
    *(int*)((char*)(t1004) + 40) = (int)(t1005);
    *(int*)((char*)(t1004) + 44) = (int)(t1005);
    *(unsigned char*)((char*)(t1004) + 56) = (unsigned char)((unsigned char)(t1005));
    *(int*)((char*)(t1004) + 60) = (int)(t1005);
    *(int*)((char*)(t1004) + 64) = (int)(t1005);
    *(int*)((char*)(t1004) + 68) = (int)(t1005);
    t1020 = (int)(t1004 + (int)104);
    unsigned char* hs_p1 = (unsigned char*)((char*)(t1004) + 72);
    *hs_p1 = (unsigned char)((int)1);
    *(int*)((char*)(t1004) + 76) = (int)(t1005);
    t1021 = (int)((int)254);
    t1022 = (int)(t1020 + (int)40);
    do {
        t6 = (int)(t1020 + (int)4);
        memset((void*)(t6), (int)((int)0), (unsigned int)((int)32));
        *(float*)((char*)(t1022) - 8) = (float)(t1017);
        *(float*)((char*)(t1022) - 24) = (float)(t1017);
        *(float*)((char*)(t1020)) = (float)(t1017);
        *(float*)((char*)(t1022) + 4) = (float)(t1019);
        *(float*)((char*)(t1022)) = (float)(t1019);
        *(float*)((char*)(t1022) - 4) = (float)(t1019);
        t1020 = (int)(t1020 + (int)48);
        t1022 = (int)(t1022 + (int)48);
        t1021 = (int)(t1021 - (int)1);
    } while (t1021 >= (int)0);
    *(unsigned char*)((char*)(t1004) + 12346) = (unsigned char)((unsigned char)(t1005));
    *(unsigned char*)((char*)(t1004) + 12344) = (unsigned char)((int)1);
    *(unsigned char*)((char*)(t1004) + 12345) = (unsigned char)((int)1);
    t1025 = (int)(t1004);
    return (int)(t1025);
}
