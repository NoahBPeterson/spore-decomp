// 0x00a98670: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a978d0/s00a978d0.cpp, src/game/Swarm/LightDescription.cpp.
extern "C" unsigned char g_01458848[];
extern "C" unsigned char g_0145884c[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_0083cdd0 { void FUN_0083cdd0(); };

extern "C" int __fastcall FUN_00a98670(char* self, int edx_unused)
{
    int t1002;
    float t1006;
    int t1007;
    float t1008;
    int t1009;
    int t1010;
    int t1011;
    t1002 = (int)((int)(self));
    ((C_0083cdd0*)((int)(self)))->FUN_0083cdd0();
    t1006 = 1.0f;
    *(volatile int*)((char*)(t1002)) = (int)((int)g_0145884c);
    char* op2 = (char*)(t1002) + 52;
    *(volatile int*)(op2) = (int)((int)(-852262059));
    t1007 = (int)((int)0);
    *(volatile int*)((char*)(t1002) + 60) = (int)(t1007);
    *(volatile int*)((char*)(t1002) + 56) = (int)((int)g_01458848);
    char* op1 = (char*)(t1002) + 64;
    *(volatile int*)(op1) = (int)(t1007);
    *(volatile float*)(op1 + 8) = t1006;
    t1008 = (float)0;
    *(volatile unsigned char*)((char*)(t1002) + 68) = (unsigned char)((int)1);
    t1009 = (int)((int)0);
    *(volatile unsigned short*)((char*)(t1002) + 76) = (unsigned short)((unsigned short)(t1009));
    *(volatile int*)((char*)(t1002) + 80) = (int)(t1007);
    *(volatile int*)((char*)(t1002) + 84) = (int)(t1007);
    *(volatile int*)((char*)(t1002) + 88) = (int)(t1007);
    *(volatile int*)((char*)(t1002) + 100) = (int)(t1007);
    *(volatile int*)((char*)(t1002) + 104) = (int)(t1007);
    *(volatile int*)((char*)(t1002) + 108) = (int)(t1007);
    *(volatile int*)((char*)(t1002) + 120) = (int)(t1007);
    *(volatile int*)((char*)(t1002) + 124) = (int)(t1007);
    *(volatile int*)((char*)(t1002) + 128) = (int)(t1007);
    *(volatile float*)((char*)(t1002) + 140) = t1008;
    t1010 = (int)((int)g_01667bac);
    char* op3 = (char*)(t1002) + 144;
    *(volatile int*)(op3) = (int)(t1010);
    *(volatile int*)(op3 + 4) = (int)(t1010);
    *(volatile int*)((char*)(t1002) + 152) = (int)((int)g_01667bad);
    t1011 = (int)(t1002);
    return (int)(t1011);
}
