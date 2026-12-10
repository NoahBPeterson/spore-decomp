// 0x006b5770: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005a6e60/s005a6e60.cpp, match/slices/s006b5770/s006b5770.cpp, src/game/SPEditors/SPEditorComplexityMeter.cpp, src/game/SPEngine/SPString.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1(int);
};

extern "C" unsigned char g_01409b1c[];
int __cdecl FUN_0067de50(...);
struct C_006b54b0 { void FUN_006b54b0(unsigned int, unsigned int, unsigned int); };
struct S0_006b5770 { char pad[4]; __forceinline S0_006b5770(char* self, int a4, int a8, int a12) {

        *(int*)((char*)((int)(self))) = (int)((int)(0));
    } ~S0_006b5770(); };
struct FUN_006b5770 { S0_006b5770 m0; FUN_006b5770(int a4, int a8, int a12); };

FUN_006b5770::FUN_006b5770(int a4, int a8, int a12) : m0((char*)this, a4, a8, a12)
{
    char* self = (char*)this;
    int t1004;
    int t1005;
    int t1008;
    int t1012;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1025;
    *(int*)((char*)((int)(self)) + 4) = (int)((int)(0));
    *(int*)((char*)((int)(self)) + 8) = (int)((int)g_01409b1c);
    *(int*)((char*)((int)(self)) + 12) = (int)((int)(0));
    *(unsigned char*)((char*)((int)(self)) + 16) = (unsigned char)((unsigned char)((int)(0)));
    *(unsigned char*)((char*)((int)(self)) + 17) = (unsigned char)((unsigned char)((int)(0)));
    t1005 = (int)FUN_0067de50();
    if (t1005 != (int)0) {
        t1008 = (int)FUN_0067de50();
        ((il2c_vc0*)(t1008))->s1((int)((int)(self)));
    }
    ((C_006b54b0*)((int)(self)))->FUN_006b54b0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
    return;
}

