// 0x00f47430: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/MemoryMan.cpp.
extern "C" unsigned char g_013cc1b8[];
extern "C" unsigned char g_013cc1bc[];
extern "C" unsigned char g_016c8b40[];
struct C_009289e0 { void FUN_009289e0(); };
extern "C" int __cdecl FUN_00935ad0(...);

extern "C" void __cdecl FUN_00f47430(void)
{
    int t1000;
    int t1002;
    int t1005;
    int t1007;
    int t1008;
    int t1012;
    t1000 = (int)((int)(*(int*)g_016c8b40));
    if (t1000 != (int)0) {
        t1002 = (int)FUN_00935ad0((unsigned int)(t1000));
        if ((unsigned char)(t1002) != (unsigned char)0) {
            t1005 = (int)((int)(*(int*)g_016c8b40));
            t1007 = (int)(((int)((int)(*(int*)g_016c8b40))));
            if (t1005 != (int)0) {
                t1008 = (int)(t1005 + (int)24);
                ((C_009289e0*)(t1008))->FUN_009289e0();
                t1012 = (int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)g_013cc1b8))((unsigned int)((int)0), (unsigned int)(t1007));
                ((void (__stdcall*)(unsigned int))(*(int*)g_013cc1bc))((unsigned int)(t1012));
            }
        }
        *(int*)g_016c8b40 = (int)((int)0);
    }
    return;
}
