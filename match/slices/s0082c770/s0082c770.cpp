// 0x0082c770: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/SPUISerialization.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
};

extern "C" unsigned char g_013ec47c[];
extern "C" unsigned char g_0141a320[];
extern "C" unsigned char g_014613b8[];
struct C_006b5060 { void FUN_006b5060(); };
struct C_00833790 { void FUN_00833790(); };
struct C_00928cd0 { void FUN_00928cd0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; __forceinline il2c_bc0() { m0 = (int)((int)((int)0)); } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2 { virtual void f();  __forceinline il2c_bc2() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_0082c770(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1021;
    int t1022;
    int t1028;
    int t1033;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)(a4));
    if ((int)(a4) != (int)0) {
        ((il2c_vc0*)((int)(a4)))->s1();
    }
    *(int*)((char*)(t1002) + 4) = (int)((int)(a8));
    t1011 = (int)(t1002 + (int)32);
    *(int*)((char*)(t1002) + 24) = (int)(t1011);
    *(int*)((char*)(t1002) + 12) = (int)(t1011);
    *(int*)((char*)(t1002) + 8) = (int)(t1011);
    t1012 = (int)(t1011 + (int)512);
    *(int*)((char*)(t1002) + 16) = (int)(t1012);
    t1013 = (int)(t1002 + (int)552);
    ((il2c_bc0*)((char*)((t1002)) + 544))->il2c_bc0::il2c_bc0();
    ((C_006b5060*)(t1013))->FUN_006b5060();
    t1017 = (int)(t1002 + (int)576);
    ((il2c_bc1*)((char*)((t1002)) + 572))->il2c_bc1::il2c_bc1();
    ((C_00928cd0*)(t1017))->FUN_00928cd0((unsigned int)((int)0), (unsigned int)((int)(-1)), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1021 = (int)(t1002 + (int)612);
    t1022 = (int)(t1021);
    ((il2c_bc2*)((char*)((t1002)) + 572))->il2c_bc2::il2c_bc2();
    ((C_00833790*)(t1022))->FUN_00833790();
    t1028 = (int)(t1021);
    ((il2c_vc1*)(t1028))->s0();
    t1033 = (int)(t1002);
    return (int)(t1033);
}

