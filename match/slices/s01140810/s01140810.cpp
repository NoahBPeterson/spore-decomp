// 0x01140810: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113fc50/s0113fc50.cpp, src/game/cmn/sdriver.cpp.cpp.
extern "C" unsigned char g_014cb07c[];
extern "C" unsigned char g_016e61a8[];
extern "C" unsigned char g_016e7c20[];
extern "C" unsigned char g_016e804c[];
struct C_0112c820 { int FUN_0112c820(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_01133450(...);
extern "C" void __cdecl FUN_01133460(...);
extern "C" void __cdecl FUN_0113ec90(...);

extern "C" int __cdecl FUN_01140810(void)
{
    int t1004;
    int t1005;
    int t1009;
    int t1010;
    int t1013;
    int t1017;
    int t1024;
    FUN_01133450();
    t1004 = (int)((short)(*(short*)g_016e7c20));
    t1005 = (int)((int)(*(int*)g_016e61a8));
    t1009 = (int)(t1004 * 24);
    t1010 = (int)((C_0112c820*)(t1005))->FUN_0112c820((unsigned int)(t1009), (unsigned int)((int)g_014cb07c), (unsigned int)((int)16), (unsigned int)((int)0));
    t1013 = (int)((short)(*(short*)g_016e7c20));
    t1017 = (int)(t1013 * 24);
    *(int*)g_016e804c = (int)(t1010);
    FUN_0113ec90((unsigned int)(t1010), (unsigned int)(t1017));
    FUN_01133460();
    t1024 = (int)((int)0);
    return (int)(t1024);
}
