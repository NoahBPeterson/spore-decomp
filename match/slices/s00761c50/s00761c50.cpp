// 0x00761c50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/_at_00760000.cpp.
extern "C" unsigned char g_016c8b44[];
struct C_00928a30 { int FUN_00928a30(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __stdcall FUN_00761c50(int a4, int a8, int a12)
{
    int t1001;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(a8));
    *(volatile int*)((char*)(t1001)) = (int)((int)0);
    *(int*)((char*)(t1001) + 4) = (int)((int)0);
    *(int*)((char*)(t1001) + 8) = (int)((int)0);
    *(int*)((char*)(t1001) + 12) = (int)((int)0);
    *(int*)((char*)(t1001)) = (int)((int)0);
    t1005 = (int)((int)0);
    do {
        t1006 = (int)(*(int*)((char*)(t1004)));
        t1007 = (int)(*(int*)((char*)(t1004) + 4));
        if ((unsigned int)(t1006) > (unsigned int)0) {
            t1009 = (int)((C_00928a30*)(((int)((int)(*(int*)g_016c8b44)))))->FUN_00928a30((unsigned int)(t1006), (unsigned int)(t1007), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            *(int*)((char*)(t1001) + (t1005)*4) = (int)(t1009);
        }
        t1005 = (int)(t1005 + (int)1);
        t1004 = (int)(t1004 + (int)8);
    } while ((unsigned int)(t1005) < (unsigned int)4);
    return (int)(((int)(t1001)));
}

