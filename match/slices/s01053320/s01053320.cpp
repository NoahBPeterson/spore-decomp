// 0x01053320: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010527f0/s010527f0.cpp, src/game/SPGonzago/SPToolStrategies.cpp.
extern "C" void __cdecl FUN_01053090(...);
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_bv12 { int d[3]; };

extern "C" unsigned char g_016e0d08[];
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_00c741a0 { int FUN_00c741a0(unsigned int); };
struct C_00c74210 { void FUN_00c74210(unsigned int); };
extern "C" int __cdecl FUN_01021260(...);
extern "C" void __cdecl FUN_010531b0(il2c_bv12, unsigned int, unsigned int);
extern "C" int __cdecl FUN_010666a0(...);

extern "C" bool __cdecl FUN_01053320(int a4)
{
    int t1003;
    int t1012;
    int t1017;
    int t1024;
    int t1029;
    int t1042;
    int t1047;
    t1003 = (int)FUN_01021260();
    *(int*)((char*)*(int*)g_016e0d08 + 44) = a4;
    t1012 = (int)(((il2c_gm0*)(((int)((int)(a4) + (int)52))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 52)))) + 152))))();
    if ((unsigned char)(int)((C_00c741a0*)t1003)->FUN_00c741a0((unsigned int)t1012) == (unsigned char)0) {
        ((C_00c74210*)t1003)->FUN_00c74210((unsigned int)t1012);
        t1029 = (int)((C_006b55c0*)((int)FUN_010666a0() + 148))->FUN_006b55c0();
        FUN_010531b0((*(il2c_bv12*)(((int)(t1012 + (int)0)))), (unsigned int)((int)&FUN_01053090), (unsigned int)(t1029));
        return (bool)true;
    }
    t1047 = (int)((C_006b55c0*)((int)FUN_010666a0() + 168))->FUN_006b55c0();
    FUN_010531b0((*(il2c_bv12*)(((int)(t1012 + (int)0)))), (unsigned int)((int)&FUN_01053090), (unsigned int)(t1047));
    return (bool)false;
}
