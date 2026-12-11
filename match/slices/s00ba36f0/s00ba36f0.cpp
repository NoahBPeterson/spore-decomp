// 0x00ba36f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ba2590/s00ba2590.cpp, src/game/SPGonzago/_at_00ba0000.cpp.
extern "C" unsigned char g_01465d64[];
struct C_00b638b0 { void FUN_00b638b0(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __cdecl FUN_00ba36f0(int a4, int a8, int a12)
{
    int t1007;
    int t1008;
    int t1012;
    int t1016;
    int t1020;
    int t1024;
    int t1028;
    int t1033;
    if (a4 != (int)(a8)) {
        t1007 = (int)(a4 + (int)112);
        do {
            t1008 = (int)(t1007 + (int)24);
            *(int*)((char*)(t1007) - 104) = (int)((int)g_01465d64);
            ((C_00b638b0*)(t1008))->FUN_00b638b0();
            t1012 = (int)(*(int*)((char*)(t1007)));
            if (t1012 != (int)0) {
                FUN_00f47380((unsigned int)(t1012));
            }
            t1016 = (int)(*(int*)((char*)(t1007) - 24));
            if (t1016 != (int)0) {
                FUN_00f47380((unsigned int)(t1016));
            }
            t1020 = (int)(*(int*)((char*)(t1007) - 48));
            if (t1020 != (int)0) {
                FUN_00f47380((unsigned int)(t1020));
            }
            t1024 = (int)(*(int*)((char*)(t1007) - 72));
            if (t1024 != (int)0) {
                FUN_00f47380((unsigned int)(t1024));
            }
            t1028 = (int)(*(int*)((char*)(t1007) - 96));
            if (t1028 != (int)0) {
                FUN_00f47380((unsigned int)(t1028));
            }
            a4 = (int)(a4 + (int)176);
            t1007 = (int)(t1007 + (int)176);
            a12 = (int)(a12 + (int)176);
        } while (a4 != (int)(a8));
        t1033 = (int)(a12);
        return (int)(t1033);
    }
    return (int)(a12);
}
