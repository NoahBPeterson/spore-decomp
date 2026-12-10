// 0x00956870: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009559a0/s009559a0.cpp, src/game/UTFSpore_Win32/Draw2D.cpp.
extern "C" unsigned char g_0166aac0[];
struct C_009558c0 { void FUN_009558c0(); };
struct C_00a80dd0 { void FUN_00a80dd0(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00956870(int a4)
{
    int x4;
    int t1001;
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    t1001 = (int)((int)(*(int*)g_0166aac0));
    t1003 = (int)((int)(a4));
    t1004 = (int)(t1003);
    *(int*)&(x4) = (int)(t1003);
    ((C_009558c0*)(t1004))->FUN_009558c0();
    t1008 = (int)(*(int*)((char*)(t1001) + 4));
    if ((unsigned int)(t1008) < (unsigned int)*(int*)((char*)(t1001) + 8)) {
        t1009 = (int)(t1008 + (int)4);
        *(int*)((char*)(t1001) + 4) = (int)(t1009);
        if (t1008 != (int)0) {
            *(int*)((char*)(t1008)) = (int)(t1003);
            *(int*)((char*)(t1001) + 20) -= (int)1;
            return;
        }
    } else {
        t1012 = (int)((int)&x4);
        t1013 = (int)(t1001);
        ((C_00a80dd0*)(t1013))->FUN_00a80dd0((unsigned int)(t1008), (unsigned int)(t1012));
    }
    *(int*)((char*)(t1001) + 20) -= (int)1;
    return;
}
