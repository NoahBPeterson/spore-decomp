// 0x00c4b3d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c4a850/s00c4a850.cpp, src/game/SPGonzago/SPMission.cpp.
struct C_00970b30 { int FUN_00970b30(); };
struct C_00c4a6b0 { int FUN_00c4a6b0(unsigned int, unsigned int); };
struct C_00c4b760 { void FUN_00c4b760(); };

extern "C" void __fastcall FUN_00c4b3d0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t12;
    int t1015;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1023;
    t1004 = (int)((int)(self));
    if ((int)(a4) == (int)71247250) {
        if ((int)*(int*)((char*)(t1004) + 444) != (int)1) {
            t1015 = (int)(*(int*)((char*)((int)(a8)) + 16));
            t12 = (int)(*(int*)((char*)((int)(a8)) + 24));
            t1008 = (int)(*(int*)((char*)((int)(a8)) + 8));
            t1010 = (int)(t1004 + (int)(-52));
            t1011 = (int)(t1010);
            t1012 = (int)((C_00970b30*)(t1011))->FUN_00970b30();
            if (t1008 == (int)*(int*)((char*)(t1012) + 316)) {
                if (t1015 == (int)*(int*)((char*)(t1004) + 448)) {
                    if (t12 == (int)1) {
                        t1016 = (int)(t1010);
                        ((C_00c4b760*)(t1016))->FUN_00c4b760();
                    }
                }
            }
        }
    }
    t1023 = (int)(t1004);
    ((C_00c4a6b0*)(t1023))->FUN_00c4a6b0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    return;
}
