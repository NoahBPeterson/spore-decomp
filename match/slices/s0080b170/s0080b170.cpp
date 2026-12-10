// 0x0080b170: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0080a700/s0080a700.cpp, src/game/Spui/_at_00800000.cpp.
struct il2c_gm0 { int m(unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_gm1 { int m(unsigned int); };
typedef int (il2c_gm1::*il2c_gp1)(unsigned int);

extern "C" bool __cdecl FUN_0080aa20(...);
extern "C" bool __cdecl FUN_0080aa90(...);
extern "C" bool __cdecl FUN_0080ab00(unsigned int, float, float, float);
extern "C" bool __cdecl FUN_0080acb0(unsigned int, float, float, float);

extern "C" bool __stdcall FUN_0080b170(int a4, int a8, float a12, float a16, float a20)
{
    int t1006;
    int t1009;
    int t1013;
    int t1016;
    bool t1018;
    bool t1023;
    bool t1028;
    bool t1033;
    do {
        if ((int)(a4) != (int)0) {
            t1006 = (int)(((il2c_gm0*)(((int)((int)(a4)))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 12))))((unsigned int)((int)253097149));
            if (t1006 != (int)0) {
                t1009 = (int)(t1006 + (int)(-524));
                break;
            }
        }
        t1009 = (int)((int)0);
    } while (0);
    do {
        if ((int)(a4) != (int)0) {
            t1013 = (int)(((il2c_gm1*)(((int)((int)(a4)))))->*(*(il2c_gp1*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 12))))((unsigned int)((int)(-1898807686)));
            if (t1013 != (int)0) {
                t1016 = (int)(t1013 + (int)(-524));
                break;
            }
        }
        t1016 = (int)((int)0);
    } while (0);
    if ((unsigned char)(a8) == (unsigned char)0) {
        if (t1009 != (int)0) {
            t1018 = (bool)FUN_0080aa20((unsigned int)(t1009));
            return (bool)((unsigned char)(t1018));
        }
        if (t1016 != (int)0) {
            t1023 = (bool)FUN_0080aa90((unsigned int)(t1016));
            return (bool)((unsigned char)(t1023));
        }
    } else {
        if (t1009 != (int)0) {
            t1028 = (bool)FUN_0080ab00((unsigned int)(t1009), (float)((float)(a12)), (float)((float)(a16)), (float)((float)(a20)));
            return (bool)((unsigned char)(t1028));
        }
        if (t1016 != (int)0) {
            t1033 = (bool)FUN_0080acb0((unsigned int)(t1016), (float)((float)(a12)), (float)((float)(a16)), (float)((float)(a20)));
            return (bool)((unsigned char)(t1033));
        }
    }
    return (bool)((true));
}

