// 0x007f2590: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPArithmetica.cpp.
struct C_007f2340 { int FUN_007f2340(unsigned int); };

extern "C" float __fastcall FUN_007f2590(char* self, int edx_unused, int a4)
{
    char* il2c_v0;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    t1003 = (int)((int)(self));
    t1004 = (int)((C_007f2340*)((int)(self)))->FUN_007f2340((unsigned int)((int)(a4)));
    il2c_v0 = (char*)(t1003) + 44;
    t1008 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1009 = (int)(t1008 >> (int)2);
    if ((unsigned int)(t1004) <= (unsigned int)(t1009)) {
        t1010 = (int)(*(int*)((char*)(t1003) + 44));
        return (float)(*(float*)((char*)(t1010) + (t1004)*4));
    }
    return (float)((float)0);
}

