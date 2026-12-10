// 0x010534c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010527f0/s010527f0.cpp, src/game/SPGonzago/SPToolStrategies.cpp.
extern "C" void __cdecl FUN_01053150(...);
struct il2c_bv12 { int d[3]; };

extern "C" unsigned char g_016e0d08[];
struct C_006b55c0 { int FUN_006b55c0(); };
extern "C" int __cdecl FUN_00b3d420(...);
struct C_00b8f860 { void FUN_00b8f860(); };
struct C_00b90410 { int FUN_00b90410(unsigned int); };
struct C_00c73ea0 { int FUN_00c73ea0(unsigned int); };
struct C_00c74690 { void FUN_00c74690(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01021260(...);
extern "C" int __cdecl FUN_01021300(...);
extern "C" void __cdecl FUN_010531b0(il2c_bv12, unsigned int, unsigned int);
extern "C" int __cdecl FUN_010666a0(...);

extern "C" bool __cdecl FUN_010534c0(int a4)
{
    int t1004;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1021;
    int t1023;
    int t1034;
    int t1038;
    int t1039;
    int t13;
    bool t1049;
    int t1053;
    int t1057;
    int t1058;
    int t18;
    bool t1070;
    t1004 = (int)FUN_01021260();
    t1013 = (int)((C_00b90410*)(int)FUN_00b3d420())->FUN_00b90410((unsigned int)a4);
    *(int*)((char*)*(int*)g_016e0d08 + 20) = t1013;
    t1018 = (int)FUN_01021300();
    *(int*)((char*)*(int*)g_016e0d08 + 28) = t1018;
    if ((unsigned char)(int)((C_00c73ea0*)t1004)->FUN_00c73ea0((unsigned int)a4) == (unsigned char)0) {
        if (t1013 != 0) {
            ((C_00b8f860*)t1013)->FUN_00b8f860();
        }
        ((C_00c74690*)t1004)->FUN_00c74690((unsigned int)a4, (unsigned int)1, (unsigned int)1);
        t1039 = (int)((C_006b55c0*)((int)FUN_010666a0() + 28))->FUN_006b55c0();
        FUN_010531b0((*(il2c_bv12*)(((int)((int)(a4) + (int)0)))), (unsigned int)((int)&FUN_01053150), (unsigned int)(t1039));
        return (bool)true;
    }
    t1058 = (int)((C_006b55c0*)((int)FUN_010666a0() + 48))->FUN_006b55c0();
    FUN_010531b0((*(il2c_bv12*)(((int)((int)(a4) + (int)0)))), (unsigned int)((int)0), (unsigned int)(t1058));
    return (bool)false;
}
