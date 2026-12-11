// 0x0113c620: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113baf0/s0113baf0.cpp.
extern "C" unsigned char g_014bc0fc[];
struct C_0114f4f0 { void FUN_0114f4f0(); };

extern "C" void __cdecl FUN_0113c620(int a4, int a8)
{
    int t1004;
    int t1005;
    int t1006;
    int t1013;
    if ((int)(a4) != (int)0) {
        *(int*)((char*)((int)(a4))) = (int)((int)g_014bc0fc);
        t1004 = (int)((int)(a4) + (int)56);
        t1005 = (int)((int)5);
        do {
            t1006 = (int)(t1004);
            ((C_0114f4f0*)(t1006))->FUN_0114f4f0();
            t1004 = (int)(t1004 + (int)16);
            t1005 = (int)(t1005 - (int)1);
        } while (t1005 >= (int)0);
    }
    if ((int)(a8) != (int)0) {
        t1013 = (int)((int)(a8) + (int)(a4));
        *(int*)((char*)((int)(a4)) + 12) = (int)(t1013);
    }
    return;
}
