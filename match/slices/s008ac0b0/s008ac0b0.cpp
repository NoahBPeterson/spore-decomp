// 0x008ac0b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008abc50/s008abc50.cpp, src/game/UTFSpore_Win32/_at_008abc50_b.cpp, src/game/UTFSpore_Win32/fnt.cpp.
extern "C" int __cdecl FUN_008ac0b0(int a4, int a8, int a12)
{
    int t1001;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    t1001 = (int)(*(int*)((char*)((int)(a4)) + 40));
    t1004 = (int)(t1001 + (int)88);
    if ((int)(a8) >= (int)0) {
        t1008 = (int)(((int)(((int)(*(short*)((char*)(t1004) + 40))) - ((int)(*(short*)((char*)(t1004) + 38))))) + (int)(a8));
        t1009 = (int)(t1008 + (int)(a12));
        t1010 = (int)(t1009 & (int)*(int*)((char*)(t1004) + 28));
        t1011 = (int)(t1010 + ((int)(*(short*)((char*)(t1004) + 38))));
    } else {
        t1012 = (int)(((int)(((int)(*(short*)((char*)(t1004) + 40))) - ((int)(*(short*)((char*)(t1004) + 38))))) - (int)(a8));
        t1013 = (int)(t1012 + (int)(a12));
        t1014 = (int)(t1013 & (int)*(int*)((char*)(t1004) + 28));
        t1015 = (int)(t1014 + ((int)(*(short*)((char*)(t1004) + 38))));
        t1011 = (int)(-t1015);
    }
    t1016 = (int)(t1011);
    t1017 = (int)(t1016 ^ (int)(a8));
    if (t1017 < (int)0) {
        if ((int)(a8) != (int)0) {
            t1011 = (int)(*(short*)((char*)(t1004) + 38));
            if ((int)(a8) <= (int)0) {
                t1011 = (int)(-t1011);
            }
        }
    }
    return (int)(t1011);
}
