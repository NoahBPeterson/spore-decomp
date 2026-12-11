// 0x00848bb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00848210/s00848210.cpp, src/game/UTFSpore_Win32/EACanvas.cpp.
struct il2c_S4 { int m[4]; };
extern "C" unsigned char g_013cc618[];

extern "C" void __fastcall FUN_00848bb0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int v_l16[4];
    int t1007;
    int t1014;
    int t1016;
    int t1017;
    int t1018;
    int t1020;
    int t1021;
    int t1023;
    int t1024;
    t1002 = (int)((int)(self));
    *(il2c_S4*)((int*)&v_l16 + 0) = *(il2c_S4*)((char*)(t1002) + 60);
    ((void (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc618))((unsigned int)(((int)((int)&v_l16))), (unsigned int)(((int)(*(int*)((char*)(t1002) + 132)))), (unsigned int)((int)0), (unsigned int)(((int)(*(int*)((char*)(t1002) + 136)))));
    t1014 = (int)(((int)(*(int*)((char*)(t1002) + 52))) - (int)*(int*)((char*)(t1002) + 68));
    t1016 = (int)(t1014 - (*(int*)&v_l16[0]));
    t1017 = (int)(t1016 + (int)*(int*)((char*)(t1002) + 60));
    t1018 = (int)(t1017 + (*(int*)&v_l16[2]));
    *(int*)((char*)((int)(a8)) + 24) = (int)(t1018);
    t1020 = (int)(((int)(*(int*)((char*)(t1002) + 64))) - (int)*(int*)((char*)(t1002) + 72));
    t1021 = (int)(t1020 + (int)*(int*)((char*)(t1002) + 56));
    t1023 = (int)(t1021 - (*(int*)&v_l16[1]));
    t1024 = (int)(t1023 + (*(int*)&v_l16[3]));
    *(int*)((char*)((int)(a8)) + 28) = (int)(t1024);
    return;
}
