// 0x00afa380: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPFormationUtilities.cpp.
struct il2c_vc0 {
    virtual void s0();
};


extern "C" int __cdecl FUN_00afa380(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    unsigned char t1008;
    int t1009;
    int t1015;
    int t1018;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a12 + (int)20);
        t1007 = (int)(a4 + (int)20);
        do {
            if (a12 != (int)0) {
                t1008 = (unsigned char)(*(unsigned char*)((char*)(a4)));
                *(unsigned char*)((char*)(a12)) = (unsigned char)(t1008);
                t1009 = (int)(*(int*)((char*)(t1007) - 16));
                *(int*)((char*)(t1006) - 16) = (int)(t1009);
                if (t1009 != (int)0) {
                    ((il2c_vc0*)(t1009))->s0();
                }
                t1015 = (int)(*(int*)((char*)(t1007) - 12));
                *(int*)((char*)(t1006) - 12) = (int)(t1015);
                *(float*)((char*)(t1006) - 8) = (float)(*(float*)((char*)(t1007) - 8));
                *(float*)((char*)(t1006) - 4) = (float)(*(float*)((char*)(t1007) - 4));
                *(float*)((char*)(t1006)) = (float)(*(float*)((char*)(t1007)));
            }
            a4 = (int)(a4 + (int)24);
            t1007 = (int)(t1007 + (int)24);
            a12 = (int)(a12 + (int)24);
            t1006 = (int)(t1006 + (int)24);
        } while (a4 != (int)(a8));
        t1018 = (int)(a12);
        return (int)(t1018);
    }
    return (int)(a12);
}
