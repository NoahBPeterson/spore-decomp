// 0x00ae2e20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ae2e20/s00ae2e20.cpp.
struct C_00d00a70 { int FUN_00d00a70(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00ae2e20(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    bool t1008;
    t1003 = (int)((C_00d00a70*)((int)(self)))->FUN_00d00a70((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)1));
    return ((((int)(t1003) <= (int)((int)1))));
}

