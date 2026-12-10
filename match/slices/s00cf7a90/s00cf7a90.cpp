// 0x00cf7a90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cf6df0/s00cf6df0.cpp, src/game/SPGonzago/SPCityModeStrategy.cpp.
extern "C" int __cdecl FUN_00b3d4d0(...);

extern "C" bool __cdecl FUN_00cf7a90(void)
{
    int t1001;
    int t1004;
    int t1005;
    int t1008;
    bool t1011;
    bool t1012;
    int il2c_f1;
    int il2c_f2;
    t1001 = (int)FUN_00b3d4d0();
    t1004 = (int)(*(int*)((char*)(t1001) + 44));
    il2c_f1 = 0;
    if (t1004 != (int)1) {
        if (t1004 != (int)2) {
            il2c_f1 = 1;
        }
    }
    il2c_f2 = 0;
    if (il2c_f1 == 0) {
        t1005 = (int)FUN_00b3d4d0();
        if ((int)*(int*)((char*)(t1005) + 328) != (int)1608296354) {
            t1008 = (int)FUN_00b3d4d0();
            if ((int)*(int*)((char*)(t1008) + 328) != (int)(-1310034070)) {
                il2c_f2 = 1;
            }
        }
        if (il2c_f2 == 0) {
            t1011 = true;
            return (bool)(t1011);
        }
    }
    t1012 = false;
    return (bool)(t1012);
}

