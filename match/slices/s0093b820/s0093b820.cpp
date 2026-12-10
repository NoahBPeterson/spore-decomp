// 0x0093b820: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0093a9d0/s0093a9d0.cpp, src/game/UTFSpore_Win32/EAStreamEncoding.cpp.
struct il2c_gm0 { int m(unsigned int, unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int);

extern "C" int __cdecl FUN_0093c950(...);

extern "C" bool __cdecl FUN_0093b820(int a4, int a8, int a12, int a16)
{
    int t1008;
    int v_l260;
    int t1009;
    int v_l256[64];
    int t1010;
    int t1013;
    int t8;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    bool t1024;
    bool t1029;
    if ((unsigned int)(a12) > (unsigned int)0) {
        do {
            t1008 = (int)((int)&v_l260);
            t1009 = (int)((int)&v_l256);
            v_l260 = (int)((int)256);
            t1010 = (int)FUN_0093c950((unsigned int)(a8), (unsigned int)(a12), (unsigned int)((int)16), (unsigned int)(t1009), (unsigned int)(t1008), (unsigned int)((int)(a16)));
            t1013 = (int)(*(int*)((char*)((int)(a4))));
            a12 = (int)(a12 - t1010);
            t8 = (int)(t1010 * (int)2);
            a8 = (int)(a8 + t8);
            t1015 = (int)(v_l260);
            t1016 = (int)((int)&v_l256);
            t1017 = (int)((int)(a4));
            t1018 = (int)(((il2c_gm0*)(t1017))->*(*(il2c_gp0*)&(*(int*)((char*)(t1013) + 56))))((unsigned int)(t1016), (unsigned int)(t1015));
            if ((unsigned char)(t1018) == (unsigned char)0) {
                t1029 = false;
                return (bool)(t1029);
            }
        } while ((unsigned int)(a12) > (unsigned int)0);
    }
    t1024 = true;
    return (bool)(t1024);
}

