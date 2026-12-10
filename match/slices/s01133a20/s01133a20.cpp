// 0x01133a20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01132ad0/s01132ad0.cpp, src/game/cmn/_at_01130000.cpp.
extern "C" unsigned char g_016e7c1c[];
extern "C" void __cdecl FUN_01133450(...);
extern "C" void __cdecl FUN_01133460(...);
extern "C" int __cdecl FUN_01141270(...);

extern "C" int __cdecl FUN_01133a20(int a4, int a8)
{
    int t1001;
    int t1002;
    int t1009;
    int t1012;
    int t1016;
    t1001 = (int)((int)(-8));
    if ((unsigned char)(*(unsigned char*)g_016e7c1c) == (unsigned char)0) {
        t1002 = (int)(t1001 + (int)(-2));
        return (int)(t1002);
    }
    FUN_01133450();
    t1009 = (int)FUN_01141270((unsigned int)((int)(a4)));
    if (t1009 != (int)0) {
        t1012 = (int)((short)(a8));
        *(int*)((char*)(t1009) + 32) = (int)(t1012);
        t1001 = (int)((int)0);
    }
    FUN_01133460();
    t1016 = (int)(t1001);
    return (int)(t1016);
}
