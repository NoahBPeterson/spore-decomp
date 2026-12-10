// 0x0105bd20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0105b960/s0105b960.cpp, src/game/SPGonzago/SPToolStrategies.cpp.
extern "C" void __cdecl FUN_00acdff0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
extern "C" unsigned char g_018c43e8[];
extern "C" int __cdecl FUN_00ac9310(...);
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bdf3e0 { void FUN_00bdf3e0(); };
struct C_0104bdb0 { float FUN_0104bdb0(); };
extern "C" int __stdcall FUN_0105a050(unsigned int, unsigned int, unsigned int, unsigned int);

extern "C" bool __stdcall FUN_0105bd20(int a4, float a8, int a12, int a16)
{
    int t1004;
    int t1006;
    int t1009;
    float t8;
    int t1013;
    int t1016;
    int t1017;
    int t1022;
    int t1025;
    int t1026;
    int t1030;
    int t1031;
    float t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    bool t1038;
    t1004 = (int)((int)(*(int*)&a8));
    t1006 = (int)FUN_0105a050((unsigned int)((int)(a4)), (unsigned int)(t1004), (unsigned int)((int)((int)(a12))), (unsigned int)((int)0));
    if ((unsigned char)(t1006) != (unsigned char)0) {
        if ((int)*(int*)((char*)((int)(a4)) + 292) != (int)0) {
            t1009 = (int)((int)(a4));
            t8 = (float)((C_0104bdb0*)(t1009))->FUN_0104bdb0();
            *(float*)&(a8) = (float)(t8);
            t1013 = (int)FUN_00b3d300();
            t1016 = (int)(t1013);
            t1017 = (int)((C_00b21340*)(t1016))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00acdff0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c43e8));
            *(unsigned char*)&(a12) = (unsigned char)((int)0);
            t1022 = (int)FUN_00ac9310((unsigned int)((int)(t1017 + (int)4)), (unsigned int)(t1004), (unsigned int)((int)((int)(a12))));
            t1025 = (int)(t1022);
            if (t1025 != (int)0) {
                t1026 = (int)(t1025 + (int)696);
                ((C_00bdf3e0*)(t1026))->FUN_00bdf3e0();
                t1030 = (int)(*(int*)((char*)(t1025) + 700));
                t1031 = (int)(*(int*)((char*)(t1004)));
                t1032 = (float)((float)(a8));
                t1033 = (int)(t1030 - (int)20);
                *(int*)((char*)(t1033)) = (int)(t1031);
                t1034 = (int)(*(int*)((char*)(t1004) + 4));
                *(int*)((char*)(t1033) + 4) = (int)(t1034);
                t1035 = (int)(*(int*)((char*)(t1004) + 8));
                *(int*)((char*)(t1033) + 8) = (int)(t1035);
                t1036 = (int)(*(int*)((char*)(t1025) + 700));
                *(float*)((char*)(t1036) - 8) = (float)(t1032);
            }
        }
    }
    t1038 = true;
    return (bool)(t1038);
}
