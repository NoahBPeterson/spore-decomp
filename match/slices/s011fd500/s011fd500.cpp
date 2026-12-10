// 0x011fd500: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011fd3a0/s011fd3a0.cpp.
extern "C" unsigned char g_016f65b0[];
extern "C" unsigned char g_016f89f8[];
struct C_011fd1f0 { void FUN_011fd1f0(); };
struct C_011fd3a0 { void FUN_011fd3a0(); };
struct C_011fd730 { void FUN_011fd730(); };

extern "C" void __cdecl FUN_011fd500(void)
{
    unsigned char t1;
    int t1001;
    int t1002;
    int t1006;
    int t1008;
    t1 = (unsigned char)((unsigned char)(*(unsigned char*)g_016f89f8) & (unsigned char)4);
    t1001 = (int)((int)(*(int*)g_016f65b0));
    if (t1 != (unsigned char)0) {
        t1002 = (int)(*(int*)((char*)(t1001)));
        ((C_011fd730*)(t1002))->FUN_011fd730();
        t1006 = (int)(t1001);
        ((C_011fd3a0*)(t1006))->FUN_011fd3a0();
        return;
    }
    t1008 = (int)(t1001);
    ((C_011fd1f0*)(t1008))->FUN_011fd1f0();
    return;
}

