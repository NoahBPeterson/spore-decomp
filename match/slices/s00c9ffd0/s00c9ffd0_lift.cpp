// 0x00c9ffd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c9ffd0/s00c9ffd0.cpp, src/game/SPGonzago/SPVehicle.cpp.
struct C_00c9ff40 { int FUN_00c9ff40(unsigned int, unsigned int, unsigned int); };

extern "C" float __fastcall FUN_00c9ffd0(char* self, int edx_unused, float a4)
{
    int t1001;
    int v_l4;
    int t1002;
    int t1003;
    t1001 = (int)((int)&v_l4);
    t1002 = (int)((int)(*(int*)&a4));
    t1003 = (int)((int)&a4);
    ((C_00c9ff40*)((int)(self)))->FUN_00c9ff40((unsigned int)(t1002), (unsigned int)(t1003), (unsigned int)(t1001));
    return (float)((float)(a4));
}
