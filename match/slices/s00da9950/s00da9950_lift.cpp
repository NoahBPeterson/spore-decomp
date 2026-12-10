// 0x00da9950: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00da9950/s00da9950.cpp.
struct C_00af0bd0 { int FUN_00af0bd0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00af13b0(...);
struct C_00c22f50 { int FUN_00c22f50(); };
struct C_00cee380 { double FUN_00cee380(); };
struct C_00d997e0 { int FUN_00d997e0(); };
extern "C" float __cdecl FUN_00da82f0(...);

extern "C" float __cdecl FUN_00da9950(int a4, int a8, int a12, int a16, int a20, int a24)
{
    float v_l4;
    int t1006;
    double t5;
    double t8;
    int t1018;
    int t1015;
    int t1026;
    float t18;
    v_l4 = (float)(((float)((float)0)));
    if (((unsigned char)((unsigned char)(a16) & (unsigned char)1)) == (unsigned char)0) {
        t5 = (double)((C_00cee380*)(((int)(((int)(((int)((C_00c22f50*)(((int)((int)(a4)))))->FUN_00c22f50()))) + (int)524))))->FUN_00cee380();
        if (!(t5 > (double)0)) {
            t8 = (double)((C_00cee380*)(((int)((int)(a4) + (int)52))))->FUN_00cee380();
            if (!(t8 > (double)0)) {
                return (float)((float)0);
            }
        }
        t1015 = (int)((C_00af0bd0*)((int)FUN_00af13b0()))->FUN_00af0bd0((unsigned int)((int)(a4)), (unsigned int)((int)1), (unsigned int)(((int)((int)&v_l4))));
        if ((unsigned char)(t1015) != (unsigned char)0) {
            t1026 = (int)((C_00c22f50*)(((int)((int)(a4)))))->FUN_00c22f50();
            t18 = (float)FUN_00da82f0((unsigned int)(t1026), (unsigned int)((int)73478159));
            if (v_l4 > t18) {
                if ((int)(a20) != (int)0) {
                    t1015 = (int)((C_00d997e0*)(((int)((int)(a20)))))->FUN_00d997e0();
                }
                *(int*)((char*)((int)(a20)) + 24) = (int)((int)1);
                *(unsigned char*)((char*)((int)(a24))) = (unsigned char)((int)1);
                return (float)((float)1);
            }
        }
    }
    return (float)((float)0);
}
