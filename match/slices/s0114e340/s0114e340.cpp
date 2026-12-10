// 0x0114e340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0114da70/s0114da70.cpp, src/game/cmn/_at_01140000.cpp.
extern "C" unsigned char g_016e61a8[];
struct C_0112c850 { void FUN_0112c850(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0115e3c0(...);

extern "C" void __fastcall FUN_0114e340(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1008;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002)));
    if (t1003 != (int)0) {
        t1004 = (int)((int)(*(int*)g_016e61a8));
        ((C_0112c850*)(t1004))->FUN_0112c850((unsigned int)(t1003), (unsigned int)((int)0));
    }
    t1008 = (int)(t1002 + (int)108);
    if ((int)*(int*)((char*)(t1002) + 108) != (int)0) {
        FUN_0115e3c0((unsigned int)(t1008));
    }
    return;
}
