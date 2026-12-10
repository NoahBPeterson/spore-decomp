// 0x011e2240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e0560/s011e0560.cpp.
struct il2c_s16 { int d[4]; };
extern "C" int __fastcall FUN_011e2240(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    t1000 = (int)((int)(a4));
    t1002 = (int)((int)(self) + (int)48);
    t1005 = (int)(t1000);
    *(il2c_s16*)((char*)(t1005)) = *(il2c_s16*)((char*)(t1002));
    return (int)(t1000);
}

