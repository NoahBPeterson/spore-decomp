// 0x01133290: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01132ad0/s01132ad0.cpp, match/slices/s01133290/s01133290.cpp, src/game/cmn/_at_01130000.cpp.
extern "C" unsigned char g_016e6268[];

extern "C" void __cdecl FUN_01133290(void)
{
    int t1000;
    int t1002;
    int t1003;
    int t1004;
    t1000 = (int)((int)(*(int*)g_016e6268));
    if (t1000 != (int)0) {
        do {
            t1002 = (int)(*(int*)((char*)(t1000) + 12));
            t1003 = (int)(*(int*)((char*)(t1000) + 8));
            t1004 = (int)(*(int*)((char*)(t1000)));
            ((void (__cdecl*)(int))(t1003))((int)(t1002));
            t1000 = (int)(t1004);
        } while (t1004 != (int)0);
    }
    return;
}
