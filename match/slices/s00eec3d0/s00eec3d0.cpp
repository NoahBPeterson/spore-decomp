// 0x00eec3d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00eeb770/s00eeb770.cpp, src/game/SPEditors/_at_00ee0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_016c7aa4[];
struct C_00f3bcb0 { int FUN_00f3bcb0(); };
struct C_00f3e8a0 { int FUN_00f3e8a0(unsigned int); };

extern "C" int __cdecl FUN_00eec3d0(int a4, int a8)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a8 = (char*)(a8);
    *(int*)(rp_a4) = (int)((int)0);
    *(int*)(rp_a4 + 4) = (int)((int)0);
    *(int*)(rp_a4 + 8) = (int)((int)0);
    if ((int)(a8) != (int)0) {
        t1003 = (int)(*(int*)(rp_a8));
        if (t1003 == (int)(-2)) {
            t1004 = (int)((int)(*(int*)g_016c7aa4));
            t1005 = (int)(*(int*)((char*)(t1004) + 116));
            t1006 = (int)((C_00f3bcb0*)(t1005))->FUN_00f3bcb0();
            t1009 = (int)(*(int*)((char*)(t1006)));
            t1010 = (int)(*(int*)((char*)(t1006) + 4));
            t1011 = (int)(*(int*)((char*)(t1006) + 8));
            *(int*)(rp_a4) = (int)(t1009);
            *(int*)(rp_a4 + 4) = (int)(t1010);
            *(int*)(rp_a4 + 8) = (int)(t1011);
            _ReadWriteBarrier();
            t1012 = (int)((int)(a4));
            return (int)(t1012);
        }
        t1014 = (int)((int)(*(int*)g_016c7aa4));
        t1015 = (int)(*(int*)((char*)(t1014) + 116));
        t1016 = (int)((C_00f3e8a0*)(t1015))->FUN_00f3e8a0((unsigned int)(t1003));
        if (t1016 != (int)0) {
            t1019 = (int)(*(int*)((char*)(t1016)));
            t1020 = (int)(*(int*)((char*)(t1016) + 4));
            *(int*)(rp_a4) = (int)(t1019);
            t1021 = (int)(*(int*)((char*)(t1016) + 8));
            *(int*)(rp_a4 + 4) = (int)(t1020);
            *(int*)(rp_a4 + 8) = (int)(t1021);
        }
    }
    t1022 = (int)((int)(a4));
    return (int)(t1022);
}
