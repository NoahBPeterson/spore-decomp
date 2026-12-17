// 0x008dcdc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008dc1a0/s008dc1a0.cpp, src/game/UTFSpore_Win32/DatabasePackedFileRecord.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013effa8[];
extern "C" unsigned char g_013f3a68[];
extern "C" unsigned char g_0140a2e0[];
extern "C" unsigned char g_0140a30c[];
extern "C" unsigned char g_014368c4[];
extern "C" unsigned char g_01436900[];
struct C_0093bd50 { void FUN_0093bd50(unsigned int); };

extern "C" int __fastcall FUN_008dcdc0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1003;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1033;
    int t1035;
    int t1038;
    int t1040;
    t1003 = (int)((int)(self));
    *(int*)((char*)(t1003)) = (int)((int)g_013effa8);
    t1005 = (int)((int)0);
    t1006 = (int)(t1003 + (int)4);
    _InterlockedExchange((long volatile*)(t1006), (long)(t1005));
    *(int*)((char*)(t1003)) = (int)((int)g_0140a2e0);
    *(int*)((char*)(t1003) + 8) = (int)((int)316975249);
    t1009 = (int)(*(int*)((char*)((int)(a8))));
    *(int*)((char*)(t1003) + 12) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)((int)(a8)) + 4));
    *(int*)((char*)(t1003) + 16) = (int)(t1010);
    t1011 = (int)(*(int*)((char*)((int)(a8)) + 8));
    *(int*)((char*)(t1003) + 20) = (int)(t1011);
    *(int*)((char*)(t1003) + 24) = (int)((int)(a12));
    *(int*)((char*)(t1003) + 28) = (int)((int)1);
    char* op1 = (char*)(t1003) + 32;
    *(volatile int*)(op1) = (int)((int)g_013f3a68);
    t1013 = (int)(t1003 + (int)44);
    t1014 = (int)((int)0);
    t1015 = (int)(t1013);
    *(int*)((char*)(t1003)) = (int)((int)g_01436900);
    *(int*)((char*)(t1003) + 32) = (int)((int)g_014368c4);
    *(int*)((char*)(t1003) + 36) = (int)(t1014);
    *(int*)((char*)(t1003) + 40) = (int)((int)(-1));
    ((C_0093bd50*)(t1015))->FUN_0093bd50((unsigned int)((int)g_0140a30c));
    t1020 = (int)(*(int*)((char*)((int)(a4))));
    *(int*)((char*)(t1003) + 80) = (int)(t1020);
    t1021 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)(t1003) + 84) = (int)(t1021);
    t1022 = (int)(*(int*)((char*)((int)(a4)) + 8));
    *(int*)((char*)(t1003) + 88) = (int)(t1022);
    t1023 = (int)(*(int*)((char*)((int)(a4)) + 12));
    *(int*)((char*)(t1003) + 92) = (int)(t1023);
    *(int*)((char*)(t1003) + 96) = (int)(t1014);
    *(int*)((char*)(t1003) + 100) = (int)(t1014);
    *(unsigned char*)((char*)(t1003) + 104) = (unsigned char)((unsigned char)(t1014));
    t1024 = (int)((int)1);
    t1025 = (int)(t1003 + (int)108);
    _InterlockedExchange((long volatile*)(t1025), (long)(t1024));
    t1029 = (int)(t1013);
    ((il2c_vc0*)(t1029))->s1();
    if ((unsigned short)*(unsigned short*)((char*)(t1003) + 92) != (unsigned short)(t1014)) {
        t1033 = (int)(*(int*)((char*)(t1003) + 88));
        char* op2 = (char*)(t1003) + 100;
        *(int*)(op2) = (int)(t1033);
        *(unsigned char*)((char*)(t1003) + 104) = (unsigned char)((int)1);
        t1035 = (int)(t1003);
        return (int)(t1035);
    }
    t1038 = (int)(*(int*)((char*)(t1003) + 84));
    *(int*)((char*)(t1003) + 100) = (int)(t1038);
    if ((unsigned int)(t1038) <= (unsigned int)512) {
        *(unsigned char*)((char*)(t1003) + 104) = (unsigned char)((int)1);
    }
    t1040 = (int)(t1003);
    return (int)(t1040);
}
