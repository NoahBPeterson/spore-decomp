// 0x009768e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00975ea0/s00975ea0.cpp, src/game/UTFSpore_Win32/Grid.cpp.
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };

extern "C" void __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_00921880(...);
struct C_00976770 { void FUN_00976770(unsigned int, il2c_bi_i); };
struct C_00e39fb0 { void FUN_00e39fb0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" bool __fastcall FUN_009768e0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int t1007;
    int v_l4;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    int t1036;
    int t1037;
    bool t1041;
    bool t1050;
    t1005 = (int)((int)(self));
    t1006 = (int)((int)&a8);
    t1007 = (int)((int)&v_l4);
    t1008 = (int)(t1005);
    ((C_00e39fb0*)(t1008))->FUN_00e39fb0((unsigned int)(t1007), (unsigned int)(t1006));
    t1012 = (int)(v_l4);
    t1013 = (int)(t1005 + (int)4);
    if (t1012 != t1013) {
        t1014 = (int)((int)&a4);
        t1015 = (int)((int)&a8);
        t1016 = (int)(t1012 + (int)24);
        t1017 = (int)(t1016);
        ((C_00e39fb0*)(t1017))->FUN_00e39fb0((unsigned int)(t1015), (unsigned int)(t1014));
        t1021 = (int)((int)(a8));
        t1022 = (int)(t1012 + (int)28);
        if (t1021 != t1022) {
            t1023 = (int)((int)(a12));
            if (t1023 != (int)0) {
                t1024 = (int)(*(int*)((char*)(t1021) + 24));
                *(int*)((char*)(t1023)) = (int)(t1024);
            }
            *(int*)((char*)(t1016) + 20) -= (int)1;
            FUN_00921580((unsigned int)(t1021));
            t1028 = (int)(t1016 + (int)4);
            FUN_00921880((unsigned int)(t1021), (unsigned int)(t1028));
            FUN_00f47380((unsigned int)(t1021));
            *(int*)((char*)(t1005) + 28) -= (int)1;
            if ((int)*(int*)((char*)(t1012) + 44) == (int)0) {
                t1036 = (int)((int)&a8);
                t1037 = (int)(t1005);
                ((C_00976770*)(t1037))->FUN_00976770((unsigned int)(t1036), (il2c_bi_i((int)(t1012))));
            }
            t1041 = true;
            return (bool)(t1041);
        }
    }
    t1050 = false;
    return (bool)(t1050);
}

