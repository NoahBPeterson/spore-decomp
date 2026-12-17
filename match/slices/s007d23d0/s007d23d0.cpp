// 0x007d23d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007d19c0/s007d19c0.cpp, src/game/SPEngine/SPAppGameModelDescription.cpp.
extern "C" unsigned char g_014121fc[];
extern "C" unsigned char g_014f9174[];
extern "C" unsigned char g_0153d7c8[];
extern "C" unsigned char g_0153d7e8[];
extern "C" void __cdecl FUN_0052df30(...);
struct C_007e1340 { void FUN_007e1340(unsigned int, unsigned int); };
struct C_00838320 { int FUN_00838320(unsigned int); };
extern "C" int __cdecl FUN_00840bb0(...);
struct C_00a6ebd0 { int FUN_00a6ebd0(unsigned int, unsigned int); };
extern "C" __declspec(noreturn) void __cdecl FUN_011e0912(...);

extern "C" void __fastcall FUN_007d23d0(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1006;
    int t1011;
    int t1013;
    int t1016;
    int v_l16[4];
    int t1027;
    int t1031;
    int t1035;
    int t1036;
    int t1038;
    t1004 = (int)((int)(self));
    t1006 = (int)((C_00838320*)((int)(a4)))->FUN_00838320((unsigned int)((int)3));
    t1011 = (int)(t1006);
    t1013 = (int)((C_00a6ebd0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 12)))) + 144)))))->FUN_00a6ebd0((unsigned int)(((int)(*(int*)((char*)(t1011))))), (unsigned int)((int)16));
    t1016 = (int)(t1013);
    (*(int*)&v_l16[0]) = (int)(t1016);
    if (t1016 < (int)0) {
        FUN_0052df30((unsigned int)(((int)((int)&v_l16))), (unsigned int)((int)g_014121fc), (unsigned int)(((int)(*(int*)((char*)(t1011))))));
        FUN_011e0912((unsigned int)(((int)((int)&v_l16))), (unsigned int)((int)g_014f9174));
    }
    t1027 = (int)FUN_00840bb0((unsigned int)(((int)(*(int*)((char*)(t1011) + 4)))), (unsigned int)((int)g_0153d7c8));
    *(unsigned char*)&v_l16[1] = (unsigned char)((unsigned char)(t1027));
    t1031 = (int)FUN_00840bb0((unsigned int)(((int)(*(int*)((char*)(t1011) + 8)))), (unsigned int)((int)g_0153d7e8));
    t1035 = (int)(((int)(*(int*)((char*)(t1004) + 12))) + (int)72);
    *(unsigned char*)((char*)&v_l16[1] + 1) = (unsigned char)((unsigned char)(t1031));
    t1036 = (int)(*(int*)((char*)(t1035) + 4));
    if ((unsigned int)(t1036) < (unsigned int)*(int*)((char*)(t1035) + 8)) {
        *(int*)((char*)(t1035) + 4) = (int)(((int)(t1036 + (int)8)));
        if (t1036 == (int)0) {
            return;
        }
        t1038 = (int)((*(int*)&v_l16[1]));
        *(int*)((char*)(t1036)) = (int)(t1016);
        *(int*)((char*)(t1036) + 4) = (int)(t1038);
        return;
    }
    ((C_007e1340*)(t1035))->FUN_007e1340((unsigned int)(t1036), (unsigned int)(((int)((int)&v_l16))));
    return;
}
