// 0x00991380: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00990450/s00990450.cpp, src/game/UTFSpore_Win32/TreeView.cpp.
extern "C" unsigned char g_013fa72c[];
extern "C" unsigned char g_01445bec[];
extern "C" unsigned char g_01445c04[];
extern "C" unsigned char g_01445c24[];
extern "C" int __cdecl FUN_009512c0(...);
extern "C" int __cdecl FUN_009512d0(...);

extern "C" int __stdcall FUN_00991380(int a4, int a8)
{
    int t7;
    int t1004;
    int t1007;
    t7 = (int)((int)(a8));
    if (t7 == (int)0) {
        t7 = (int)FUN_009512c0();
    }
    t1004 = (int)FUN_009512d0((unsigned int)((int)12), (unsigned int)((int)4), (unsigned int)((int)g_01445c24), (unsigned int)(t7));
    if (t1004 != (int)0) {
        *(volatile int*)((char*)(t1004) + 4) = (int)((int)g_013fa72c);
        *(int*)((char*)(t1004) + 8) = (int)((int)0);
        *(int*)((char*)(t1004)) = (int)((int)g_01445c04);
        *(int*)((char*)(t1004) + 4) = (int)((int)g_01445bec);
        return (int)(t1004);
    }
    t1007 = (int)((int)0);
    return (int)(t1007);
}
