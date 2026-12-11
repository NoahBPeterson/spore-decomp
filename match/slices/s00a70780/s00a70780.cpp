// 0x00a70780: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a6ff50/s00a6ff50.cpp, src/game/Swarm/EffectsWorld.cpp.
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013f1fdc[];
extern "C" unsigned char g_01455fb4[];
extern "C" unsigned char g_01455fb8[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_00a704b0 { int FUN_00a704b0(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_00a70780(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    float t1014;
    int t1015;
    int t1016;
    int t1017;
    t1003 = (int)((int)0);
    t1005 = (int)((int)(self));
    char* op1 = (char*)(t1005) + 4;
    *(volatile int*)(op1) = (int)((int)g_013ef094);
    *(int*)(op1 + 4) = (int)(t1003);
    *(int*)((char*)(t1005)) = (int)((int)g_01455fb8);
    *(int*)((char*)(t1005) + 4) = (int)((int)g_01455fb4);
    *(unsigned char*)((char*)(t1005) + 12) = (unsigned char)((unsigned char)(t1003));
    *(int*)((char*)(t1005) + 16) = (int)(t1003);
    *(int*)((char*)(t1005) + 20) = (int)((int)(a4));
    t1006 = (int)FUN_00f473a0((unsigned int)((int)288), (unsigned int)((int)g_013f1fdc), (unsigned int)(t1003), (unsigned int)(t1003), (unsigned int)(t1003), (unsigned int)(t1003));
    if (t1006 != t1003) {
        t1010 = (int)(t1006);
        t1011 = (int)((C_00a704b0*)(t1010))->FUN_00a704b0((unsigned int)((int)(a8)));
    } else {
        t1011 = (int)((int)0);
    }
    t1014 = (float)((float)(1.0f));
    *(int*)((char*)(t1005) + 24) = (int)(t1011);
    *(int*)((char*)(t1005) + 28) = (int)(t1003);
    *(int*)((char*)(t1005) + 32) = (int)(t1003);
    *(unsigned char*)((char*)(t1005) + 36) = (unsigned char)((unsigned char)(t1003));
    *(int*)((char*)(t1005) + 44) = (int)(t1003);
    t1015 = (int)((int)1);
    *(int*)((char*)(t1005) + 40) = (int)(t1015);
    *(int*)((char*)(t1005) + 48) = (int)(t1003);
    *(int*)((char*)(t1005) + 52) = (int)(t1003);
    *(int*)((char*)(t1005) + 56) = (int)(t1003);
    *(int*)((char*)(t1005) + 68) = (int)(t1003);
    *(int*)((char*)(t1005) + 72) = (int)(t1003);
    *(int*)((char*)(t1005) + 76) = (int)(t1003);
    *(int*)((char*)(t1005) + 88) = (int)(t1003);
    *(int*)((char*)(t1005) + 92) = (int)(t1003);
    *(int*)((char*)(t1005) + 96) = (int)(t1003);
    *(int*)((char*)(t1005) + 108) = (int)(t1003);
    *(int*)((char*)(t1005) + 112) = (int)(t1003);
    *(int*)((char*)(t1005) + 116) = (int)(t1003);
    char* op2 = (char*)(t1005) + 128;
    *(int*)(op2) = (int)(t1015);
    *(int*)(op2 + 4) = (int)(t1015);
    *(int*)(op2 + 16) = (int)(t1003);
    *(float*)(op2 + 8) = (float)(t1014);
    t1016 = (int)((int)g_01667bac);
    *(int*)((char*)(t1005) + 148) = (int)(t1016);
    *(int*)((char*)(t1005) + 152) = (int)(t1016);
    *(int*)((char*)(t1005) + 156) = (int)((int)g_01667bad);
    t1017 = (int)(t1005);
    return (int)(t1017);
}
