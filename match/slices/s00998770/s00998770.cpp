// 0x00998770: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00997f50/s00997f50.cpp, src/game/UTFSpore_Win32/RWTextureFactory.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013ebcdc[];
extern "C" unsigned char g_0141aa84[];
extern "C" unsigned char g_014469dc[];
extern "C" unsigned char g_014469f0[];
extern "C" unsigned char g_01446a20[];
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00998770(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1003;
    int t1005;
    int t1006;
    int t1009;
    int t1012;
    int t1015;
    int t1025;
    int t1026;
    int t1031;
    bool t1037;
    int t1040;
    bool t1043;
    t1003 = (int)((int)0);
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_00f473a0((unsigned int)((int)48), (unsigned int)((int)g_01446a20), (unsigned int)(t1003), (unsigned int)(t1003), (unsigned int)(t1003), (unsigned int)(t1003));
    if (t1006 != t1003) {
        *(volatile int*)((char*)(t1006)) = (int)((int)g_0141aa84);
        int* vp1 = (int*)((char*)(t1006) + 8);
        *vp1 = (int)((int)g_013ebcdc);
        t1009 = (int)((int)0);
        _InterlockedExchange((long volatile*)(((int)(t1006 + (int)12))), (long)(t1009));
        *(int*)((char*)(t1006) + 16) = (int)(t1003);
        *(int*)((char*)(t1006) + 20) = (int)(t1003);
        *(int*)((char*)(t1006) + 24) = (int)(t1003);
        *(int*)((char*)(t1006)) = (int)((int)g_014469f0);
        int* vp2 = (int*)((char*)(t1006) + 8);
        *vp2 = (int)((int)g_014469dc);
        *(int*)((char*)(t1006) + 28) = (int)(t1003);
        *(int*)((char*)(t1006) + 4) = (int)(t1003);
        t1012 = (int)(t1006);
    } else {
        t1012 = (int)((int)0);
    }
    t1015 = (int)(t1012);
    ((il2c_vc0*)(t1015))->s0();
    if ((int)(a4) != t1003) {
        t1025 = (int)(t1005);
        int ab1 = (int)(t1012 + (int)8); int& ar1 = ab1;
        t1026 = (int)((il2c_vc1*)(t1025))->s9((int)((int)(a4)), (int)(ar1), (int)((int)(a12)), (int)((int)(a16)));
        if ((unsigned char)(t1026) == (unsigned char)0) {
            t1031 = (int)(t1012);
            ((il2c_vc2*)(t1031))->s1();
            t1037 = false;
            return (bool)(t1037);
        }
    }
    t1040 = (int)(t1012 + (int)8);
    *(int*)((char*)((int)(a8))) = (int)(t1040);
    t1043 = true;
    return (bool)(t1043);
}
