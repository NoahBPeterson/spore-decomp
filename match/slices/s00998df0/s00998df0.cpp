// 0x00998df0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00997f50/s00997f50.cpp, src/game/UTFSpore_Win32/_at_00990000.cpp.
extern "C" void __cdecl FUN_00998d70(...);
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
    virtual void s15();
    virtual void s16(int, int, int, int, int);
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013fa72c[];
extern "C" unsigned char g_01446a8c[];
extern "C" unsigned char g_01446a90[];
extern "C" unsigned char g_0154df28[];
extern "C" int __cdecl FUN_008de1a0(...);
struct C_009222a0 { void FUN_009222a0(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00998df0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1005;
    float t1007;
    float t1008;
    int t1011;
    int t1012;
    int t1016;
    int t1020;
    int t1026;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_013fa72c);
    int* hs_p1 = (int*)((char*)(t1002) + 4);
    *hs_p1 = (int)((int)g_013ef094);
    t1005 = (int)(t1002 + (int)8);
    _InterlockedExchange((long volatile*)(t1005), (long)((int)0));
    t1007 = 1.0f;
    t1008 = 2.0f;
    *(int*)((char*)(t1002)) = (int)((int)g_01446a90);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_01446a8c);
    char* il2c_mp1 = (char*)(t1002) + 16;
    *(float*)(il2c_mp1 + 12) = t1007;
    *(float*)(il2c_mp1 + 16) = t1008;
    *(int*)(il2c_mp1 + 4) = (int)((int)1);
    *(int*)(il2c_mp1 + 8) = (int)((int)0);
    *(int*)(il2c_mp1 + 20) = (int)((int)0);
    t1011 = (int)((int)g_0154df28);
    *(int*)(il2c_mp1) = (int)(t1011);
    char* il2c_mp2 = (char*)(t1002) + 48;
    *(float*)(il2c_mp2 + 12) = t1007;
    *(float*)(il2c_mp2 + 16) = t1008;
    *(int*)(il2c_mp2 + 4) = (int)((int)1);
    *(int*)(il2c_mp2) = (int)(t1011);
    *(int*)(il2c_mp2 + 8) = (int)((int)0);
    *(int*)(il2c_mp2 + 20) = (int)((int)0);
    char* il2c_mp3 = (char*)(t1002) + 76;
    *(int*)(il2c_mp3) = (int)((int)0);
    *(int*)(il2c_mp3 + 4) = (int)((int)0);
    *(int*)(il2c_mp3 + 8) = (int)((int)0);
    t1012 = (int)(t1002 + (int)104);
    *(int*)((char*)(t1002) + 96) = (int)((int)(a4));
    ((C_009222a0*)(t1012))->FUN_009222a0((unsigned int)((int)0), (unsigned int)((int)1));
    t1016 = (int)FUN_008de1a0();
    if (t1016 != (int)0) {
        t1020 = (int)(t1016);
        ((il2c_vc0*)(t1020))->s16((int)((int)1), (int)((int)&FUN_00998d70), (int)(t1002), (int)((int)0), (int)((int)0));
    }
    t1026 = (int)(t1002);
    return (int)(t1026);
}
