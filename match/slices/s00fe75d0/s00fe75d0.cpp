// 0x00fe75d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fe68a0/s00fe68a0.cpp, src/game/SPGonzago/_at_00fe0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_014943c0[];
extern "C" unsigned char g_014943d0[];
struct C_0093a1a0 { void FUN_0093a1a0(unsigned int); };
struct C_0093a560 { void FUN_0093a560(unsigned int, unsigned int); };
struct C_00f13810 { int FUN_00f13810(); };
struct C_00f13890 { void FUN_00f13890(); };
extern "C" int __cdecl FUN_00f473a0(...);

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00fe75d0(char* self, int edx_unused)
{
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1016;
    int t1020;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1042;
    t1004 = (int)((int)(self));
    t1006 = (int)((int)0);
    ((il2c_bc0*)((char*)((t1004)) + 4))->il2c_bc0::il2c_bc0();
    t1007 = (int)(t1004 + (int)16);
    t1008 = (int)(t1007);
    *(int*)((char*)(t1004)) = (int)((int)g_014943d0);
    *(int*)((char*)(t1004) + 4) = (int)((int)g_014943c0);
    *(int*)((char*)(t1004) + 8) = (int)(t1006);
    ((C_0093a560*)(t1008))->FUN_0093a560((unsigned int)(t1006), (unsigned int)(t1006));
    *(unsigned char*)((char*)(t1004) + 40) = (unsigned char)((unsigned char)(t1006));
    _ReadWriteBarrier();
    t1012 = (int)(t1004 + (int)48);
    *(int*)((char*)(t1004) + 44) = (int)(t1006);
    ((C_00f13890*)(t1012))->FUN_00f13890();
    t1016 = (int)(t1007);
    *(unsigned char*)((char*)(t1004) + 188) = (unsigned char)((unsigned char)(t1006));
    ((C_0093a1a0*)(t1016))->FUN_0093a1a0((unsigned int)((int)4));
    t1020 = (int)FUN_00f473a0((unsigned int)((int)92), (unsigned int)((int)g_013f09b4), (unsigned int)(t1006), (unsigned int)(t1006), (unsigned int)(t1006), (unsigned int)(t1006));
    if (t1020 != t1006) {
        t1023 = (int)(t1020);
        t1024 = (int)((C_00f13810*)(t1023))->FUN_00f13810();
        t1027 = (int)(t1024);
    } else {
        t1027 = (int)((int)0);
    }
    t1028 = (int)(*(int*)((char*)(t1004) + 44));
    if (t1027 != t1028) {
        if (t1027 != t1006) {
            ((il2c_vc0*)((t1027 + (int)(4))))->s1();
        }
        *(int*)((char*)(t1004) + 44) = (int)(t1027);
        if (t1028 != t1006) {
            ((il2c_vc1*)((t1028 + (int)(4))))->s2();
        }
    }
    t1042 = (int)(t1004);
    return (int)(t1042);
}

