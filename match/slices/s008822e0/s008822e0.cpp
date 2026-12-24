// 0x008822e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00881730/s00881730.cpp, src/game/UTFSpore_Win32/EALocale.cpp.
extern "C" unsigned char g_013cc52c[];
extern "C" int __cdecl FUN_00881f30(...);
extern "C" void __cdecl FUN_0092d9b0(double, unsigned int, unsigned int, unsigned int, unsigned int);

extern "C" void __cdecl FUN_008822e0(double a4, int a12, int a16, int a20, int a24)
{
    int t1002;
    int v_l256[64];
    int t1003;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1016;
    t1002 = (int)((int)&v_l256);
    t1003 = (int)(t1002);
    FUN_0092d9b0(a4, (unsigned int)(t1003), (unsigned int)((int)128), (unsigned int)((int)10), (unsigned int)((int)0));
    t1008 = (int)((int)(*(int*)g_013cc52c));
    for (;;) {
        t1009 = (int)(*(unsigned short*)((char*)(t1002)));
        if (!((unsigned short)(t1009) == (unsigned short)45 || !((unsigned short)(t1009) != (unsigned short)43 && (t1010 = (int)((int (__cdecl*)(int, int))(t1008))((int)(t1009), (int)((int)4)), t1010 == (int)0)))) {
            break;
        }
        t1002 = (int)(t1002 + (int)2);
    }
    if (!((unsigned short)*(unsigned short*)((char*)(t1002)) == (unsigned short)0)) {
        t1013 = (int)(t1002 + (int)2);
    } else {
        t1013 = (int)(t1002);
    }
    t1016 = (int)((int)0);
    *(unsigned short*)((char*)(t1002)) = (unsigned short)((unsigned short)(t1016));
    FUN_00881f30((unsigned int)(((int)((int)&v_l256))), (unsigned int)(t1013), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)), (unsigned int)((int)(a24)));
    return;
}
