// 0x0075eca0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0075de80/s0075de80.cpp, src/game/SPEngine/SPGraphicsRenderer.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
};

extern "C" unsigned char g_015fd918[];
extern "C" unsigned char g_016f9248[];
extern "C" unsigned char g_016f9530[];
extern "C" unsigned char g_016f9574[];
extern "C" unsigned char g_016f9ff0[];
extern "C" unsigned char g_016fa38c[];
extern "C" unsigned char g_016fa3bd[];
extern "C" unsigned char g_01712444[];
struct C_006a25a0 { int FUN_006a25a0(unsigned int); };
struct C_0075dc20 { void FUN_0075dc20(float); };
struct C_0075e620 { int FUN_0075e620(); };

extern "C" void __fastcall FUN_0075eca0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1007;
    int t1008;
    int v_l60[15];
    int t1012;
    int t1013;
    int t1015;
    int t1019;
    int t1020;
    int t1021;
    int t1024;
    int t1028;
    int t1029;
    int t1032;
    int t1038;
    int t1039;
    int t1040;
    t1002 = (int)((int)(self));
    t1007 = (int)((int)g_01712444);
    t1008 = (int)((int)&v_l60);
    memcpy((void*)(t1008), (const void*)(t1007), (unsigned int)((int)60));
    t1012 = (int)((*(int*)&v_l60[2]));
    t1013 = (int)((*(int*)&v_l60[3]));
    *(int*)((char*)(t1002) + 92) = (int)(t1012);
    *(int*)((char*)(t1002) + 96) = (int)(t1013);
    t1015 = (int)(t1002);
    ((il2c_vc0*)(t1015))->s14();
    t1019 = (int)(t1002 + (int)1592);
    t1020 = (int)(t1019);
    t1021 = (int)((C_0075e620*)(t1020))->FUN_0075e620();
    if ((unsigned char)(t1021) != (unsigned char)0) {
        t1024 = (int)(t1002);
        ((C_0075dc20*)(t1024))->FUN_0075dc20((float)(*(float*)((char*)(t1019))));
    }
    t1028 = (int)((int)(*(int*)g_015fd918));
    t1029 = (int)((C_006a25a0*)(t1028))->FUN_006a25a0((unsigned int)((int)97083935));
    t1032 = (int)((unsigned char)(t1029));
    t1038 = (int)(((int)(t1032) != (int)((int)0)) ? (int)((int)8) : (int)((int)1));
    *(unsigned char*)g_016fa3bd = (unsigned char)((unsigned char)(t1029));
    t1039 = (int)((int)g_016f9ff0);
    t1040 = (int)((int)g_016f9530);
    do {
        *(int*)((char*)(t1040)) |= (int)512;
        *(int*)((char*)(t1039)) = (int)(t1038);
        t1040 = (int)(t1040 + (int)4);
        t1039 = (int)(t1039 + (int)56);
    } while (t1040 < (int)g_016f9574);
    *(int*)g_016fa38c = (int)((int)(*(int*)g_016fa38c) | (int)524288);
    *(int*)g_016f9248 = (int)((int)0);
    return;
}
