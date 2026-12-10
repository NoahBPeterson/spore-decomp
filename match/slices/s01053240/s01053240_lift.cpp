// 0x01053240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010527f0/s010527f0.cpp, src/game/SPGonzago/SPToolStrategies.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_01053030(...);
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_bv12 { int d[3]; };

extern "C" unsigned char g_016e0d08[];
struct C_006b5240 { void FUN_006b5240(); };
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_006b56f0 { void FUN_006b56f0(unsigned int); };
struct C_00c73f10 { int FUN_00c73f10(unsigned int); };
struct C_00c73f80 { void FUN_00c73f80(unsigned int); };
extern "C" int __cdecl FUN_01021260(...);
extern "C" void __cdecl FUN_010531b0(il2c_bv12, unsigned int, unsigned int);
extern "C" int __cdecl FUN_010666a0(...);

extern "C" bool __cdecl FUN_01053240(int a4)
{
    int t1003;
    int t1006;
    int t1009;
    int t1010;
    int t1012;
    int t1017;
    int t1024;
    int t1027;
    int t1028;
    int v_l20[5];
    int t1032;
    int t1036;
    int t1040;
    int t1041;
    int t11;
    int t1051;
    bool t1055;
    int t1058;
    int t1062;
    int t1063;
    int t17;
    bool t1074;
    char* __restrict rp_a4 = (char*)(a4);
    t1003 = (int)FUN_01021260();
    *(int*)((char*)(((int)((int)(*(int*)g_016e0d08)))) + 40) = (int)((int)(a4));
    _ReadWriteBarrier();
    t1012 = (int)(((il2c_gm0*)(((int)((int)(a4) + (int)52))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)(rp_a4 + 52)))) + 152))))();
    t1017 = (int)((C_00c73f10*)(t1003))->FUN_00c73f10((unsigned int)(t1012));
    if ((unsigned char)(t1017) == (unsigned char)0) {
        ((C_00c73f80*)(t1003))->FUN_00c73f80((unsigned int)(t1012));
        t1024 = (int)FUN_010666a0();
        ((C_006b56f0*)(((int)((int)&v_l20))))->FUN_006b56f0((unsigned int)(((int)(t1024 + (int)108))));
        ((C_006b55c0*)(((int)((int)&v_l20))))->FUN_006b55c0();
        t1041 = (int)((C_006b55c0*)(((int)(((int)FUN_010666a0()) + (int)108))))->FUN_006b55c0();
        FUN_010531b0((*(il2c_bv12*)(((int)(t1012 + (int)0)))), (unsigned int)((int)&FUN_01053030), (unsigned int)(t1041));
        ((C_006b5240*)(((int)((int)&v_l20))))->FUN_006b5240();
        return (bool)((true));
    }
    t1063 = (int)((C_006b55c0*)(((int)(((int)FUN_010666a0()) - (int)(-128)))))->FUN_006b55c0();
    FUN_010531b0((*(il2c_bv12*)(((int)(t1012 + (int)0)))), (unsigned int)((int)&FUN_01053030), (unsigned int)(t1063));
    return (bool)((false));
}
