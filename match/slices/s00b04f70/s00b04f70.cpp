// 0x00b04f70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b047b0/s00b047b0.cpp, src/game/SPGonzago/SPPlanet.cpp.
extern "C" void __cdecl FUN_009216a0(...);
struct C_00b03820 { int FUN_00b03820(unsigned int); };

extern "C" void __fastcall FUN_00b04f70(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1004;
    int t1005;
    int t1008;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a8 = (char*)(a8);
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)(rp_self + 12));
    t1008 = (int)(t1004 + (int)4);
    if (t1005 != (int)0) {
        do {
            t1008 = (int)(t1005);
            if ((unsigned __int64)*(__int64*)(rp_a8) < (unsigned __int64)*(__int64*)((char*)(t1005) + 16)) {
                t1005 = (int)(*(int*)((char*)(t1005) + 4));
            } else {
                t1005 = (int)(*(int*)((char*)(t1005)));
            }
        } while (t1005 != (int)0);
    }
    t1011 = (int)(t1004 + (int)4);
    do {
        if (t1008 != t1011) {
            if ((unsigned __int64)*(__int64*)(rp_a8) >= (unsigned __int64)*(__int64*)((char*)(t1008) + 16)) {
                t1014 = (int)((int)1);
                break;
            }
        }
        t1014 = (int)((int)0);
    } while (0);
    t1015 = (int)(t1004);
    t1016 = (int)((C_00b03820*)(t1015))->FUN_00b03820((unsigned int)((int)(a8)));
    t1019 = (int)(t1016);
    t1020 = (int)(t1004 + (int)4);
    FUN_009216a0((unsigned int)(t1019), (unsigned int)(t1008), (unsigned int)(t1020), (unsigned int)(t1014));
    *(int*)(rp_self + 20) += (int)1;
    *(int*)(rp_a4) = (int)(t1019);
    return;
}
