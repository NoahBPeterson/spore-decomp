// 0x00e0ab30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e0a4c0/s00e0a4c0.cpp, src/game/SPGonzago/SPUIMinimapWin.cpp.
struct C_00e0aa80 { float FUN_00e0aa80(float, float); };

extern "C" bool __fastcall FUN_00e0ab30(char* self, int edx_unused, float a4, float a8, int a12)
{
    int t1002;
    float t4;
    float t1006;
    int t1007;
    float t9;
    int t1012;
    bool t1013;
    int t1016;
    bool t1017;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a12 = (char*)(a12);
    t1002 = (int)((int)(self));
    t4 = (float)((C_00e0aa80*)((int)(self)))->FUN_00e0aa80((float)0, a8);
    if (a4 >= t4 && (t1006 = (float)(*(int*)(rp_self + 572)), t1007 = (int)(t1002), t9 = (float)((C_00e0aa80*)(t1007))->FUN_00e0aa80(t1006, a8), t9 > a4)) {
        t1012 = (int)((int)1);
    } else {
        t1012 = (int)((int)0);
    }
    *(unsigned char*)(rp_a12) = (unsigned char)((unsigned char)(t1012));
    t1013 = false;
    return (bool)(t1013);
}
