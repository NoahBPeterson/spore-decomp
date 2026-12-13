// 0x00ec4bb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec40b0/s00ec40b0.cpp.
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_014426a0[];
extern "C" unsigned char g_0148917c[];
extern "C" unsigned char g_014891b4[];
extern "C" unsigned char g_014891c4[];
extern "C" unsigned char g_014891d0[];
extern "C" unsigned char g_014891ec[];
extern "C" unsigned char g_014891f4[];
struct C_0093a560 { void FUN_0093a560(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00ec4bb0(char* self, int edx_unused)
{
    int t1001;
    int t1004;
    int t1009;
    t1001 = (int)((int)0);
    t1004 = (int)((int)(self));
    char* il2c_mp1 = (char*)(t1004) + 4;
    *(int*)(il2c_mp1) = (int)(t1001);
    char* op2 = (char*)(t1004) + 8;
    *(volatile int*)(op2) = (int)((int)g_013eb394);
    *(volatile int*)(il2c_mp1 + 8) = (int)((int)g_014426a0);
    *(volatile int*)(il2c_mp1 + 16) = (int)((int)g_0148917c);
    *(int*)((char*)(t1004)) = (int)((int)g_014891f4);
    *(int*)(il2c_mp1 + 4) = (int)((int)g_014891ec);
    *(int*)(il2c_mp1 + 8) = (int)((int)g_014891d0);
    *(int*)(il2c_mp1 + 12) = (int)((int)g_014891c4);
    *(int*)(il2c_mp1 + 16) = (int)((int)g_014891b4);
    *(int*)(il2c_mp1 + 20) = (int)(t1001);
    *(int*)(il2c_mp1 + 24) = (int)(t1001);
    *(int*)(il2c_mp1 + 28) = (int)(t1001);
    *(unsigned char*)(il2c_mp1 + 32) = (unsigned char)((unsigned char)(t1001));
    char* il2c_mp2 = (char*)(t1004) + 40;
    *(int*)(il2c_mp2) = (int)(t1001);
    *(int*)(il2c_mp2 + 4) = (int)(t1001);
    *(unsigned char*)(il2c_mp2 + 8) = (unsigned char)((unsigned char)(t1001));
    char* il2c_mp3 = (char*)(t1004) + 52;
    *(int*)(il2c_mp3) = (int)(t1001);
    *(int*)(il2c_mp3 + 4) = (int)(t1001);
    *(int*)(il2c_mp3 + 8) = (int)(t1001);
    char* il2c_mp4 = (char*)(t1004) + 72;
    *(int*)(il2c_mp4) = (int)(t1001);
    *(int*)(il2c_mp4 + 4) = (int)(t1001);
    *(int*)(il2c_mp4 + 8) = (int)(t1001);
    char* op1 = (char*)(t1004) + 84;
    *(int*)(op1) = (int)(t1001);
    char* il2c_mp5 = (char*)(t1004) + 96;
    *(int*)(il2c_mp5) = (int)(t1001);
    *(int*)(il2c_mp5 + 4) = (int)(t1001);
    *(int*)(il2c_mp5 + 8) = (int)(t1001);
    *(int*)((char*)(t1004) + 116) = (int)(t1001);
    ((C_0093a560*)(((int)(t1004 + (int)120))))->FUN_0093a560((unsigned int)((int)4), (unsigned int)(t1001));
    char* il2c_mp6 = (char*)(t1004) + 144;
    *(int*)(il2c_mp6) = (int)(t1001);
    *(int*)(il2c_mp6 + 4) = (int)(t1001);
    *(int*)(il2c_mp6 + 8) = (int)(t1001);
    *(int*)(il2c_mp6 + 12) = (int)(t1001);
    *(int*)(il2c_mp6 + 16) = (int)(t1001);
    *(int*)(il2c_mp6 + 20) = (int)(t1001);
    t1009 = (int)(t1004);
    return (int)(t1009);
}
