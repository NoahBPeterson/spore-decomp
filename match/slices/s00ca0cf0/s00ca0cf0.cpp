// 0x00ca0cf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c9ffd0/s00c9ffd0.cpp, src/game/SPGonzago/SPVehicle.cpp.
struct il2c_vc0 {
    virtual void s0();
};


extern "C" int __cdecl FUN_00ca0cf0(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1008;
    int t1014;
    int t1015;
    int t1017;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a12 + (int)12);
        t1007 = (int)(a4 + (int)12);
        do {
            if (a12 != (int)0) {
                t1008 = (int)(*(int*)((char*)(a4)));
                *(int*)((char*)(a12)) = (int)(t1008);
                if (t1008 != (int)0) {
                    ((il2c_vc0*)(t1008))->s0();
                }
                *(float*)((char*)(t1006) - 8) = (float)(*(float*)((char*)(t1007) - 8));
                *(float*)((char*)(t1006) - 4) = (float)(*(float*)((char*)(t1007) - 4));
                *(float*)((char*)(t1006)) = (float)(*(float*)((char*)(t1007)));
                t1014 = (int)(*(int*)((char*)(t1007) + 4));
                *(int*)((char*)(t1006) + 4) = (int)(t1014);
                t1015 = (int)(*(int*)((char*)(t1007) + 8));
                *(int*)((char*)(t1006) + 8) = (int)(t1015);
            }
            a4 = (int)(a4 + (int)24);
            t1007 = (int)(t1007 + (int)24);
            a12 = (int)(a12 + (int)24);
            t1006 = (int)(t1006 + (int)24);
        } while (a4 != (int)(a8));
        t1017 = (int)(a12);
        return (int)(t1017);
    }
    return (int)(a12);
}

