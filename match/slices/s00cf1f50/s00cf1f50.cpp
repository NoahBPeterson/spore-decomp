// 0x00cf1f50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cf1ca0/s00cf1ca0.cpp, src/game/SPGonzago/SPCityInputStrategy.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_013ebc58[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00b1dfc0 { void FUN_00b1dfc0(); };
extern "C" int __cdecl FUN_00b3d320(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00cf1f50(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1007;
    int t1011;
    int t1012;
    int t1036;
    bool t1041;
    bool t1044;
    if ((int)*(int*)((char*)((int)(self)) + 128) != (int)0) {
        if ((int)(a4) != (int)(-1)) {
            t1004 = (int)FUN_00f473a0((unsigned int)((int)64), (unsigned int)((int)g_013ebc58), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            if (t1004 != (int)0) {
                char* op1 = (char*)(t1004) + 48;
                *(int*)(op1) = (int)((int)0);
                *(volatile int*)((char*)(t1004)) = (int)((int)g_013eb90c);
                t1007 = (int)((int)0);
                _InterlockedExchange((long volatile*)(((int)(t1004 + (int)4))), (long)(t1007));
                *(int*)((char*)(t1004)) = (int)((int)g_013eb844);
                char* op2 = (char*)(t1004) + 56;
                *(int*)(op2) = (int)((int)0);
                (*(int*)((char*)(t1004)));
                t1011 = (int)(t1004);
            } else {
                t1011 = (int)((int)0);
            }
            if (t1011 != (int)0) {
                t1012 = (int)(t1004);
                ((il2c_vc0*)(t1012))->s1();
            }
            *(int*)((char*)(t1011) + 48) = (int)((int)(-1301704376));
            *(int*)((char*)(t1011) + 8) = (int)((int)(a4));
            ((il2c_vc1*)(((int)FUN_0067dcc0())))->s6((int)(((int)(*(int*)((char*)(t1011) + 48)))), (int)(t1011), (int)((int)0), (int)((int)0));
            ((C_00b1dfc0*)(((int)FUN_00b3d320())))->FUN_00b1dfc0();
            t1036 = (int)(t1011);
            ((il2c_vc2*)(t1036))->s2();
            t1041 = true;
            return (bool)(t1041);
        }
    }
    t1044 = ((int)(*(int*)((char*)((int)(self)) + 252)) != (int)((int)0));
    return t1044;
}
