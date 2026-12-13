// 0x011fe100: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011fd3a0/s011fd3a0.cpp.
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();

struct C_011fd860 { int FUN_011fd860(unsigned int); };

extern "C" int __fastcall FUN_011fe100(char* self, int edx_unused, int a4)
{
    float t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1015;
    int t1018;
    int t1021;
    int t1022;
    int t1026;
    int t1031;
    int t1032;
    int t1033;
    int t1037;
    t1002 = (float)0;
    t1006 = (int)((int)(self));
    *(int*)((char*)(t1006) + 28) = (int)((int)(a4));
    int* lq1 = (int*)((char*)(t1006));
    t1007 = (int)(*lq1);
    t1008 = (int)((int)0);
    *(float*)((char*)(t1006) + 32) = t1002;
    if (t1007 != t1008) {
        if ((int)*(int*)((char*)(t1007)) != t1008) {
            t1011 = (int)(t1006);
            (((il2c_gm0*)(t1011))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1006) + 4)))) + 40))))();
        }
    }
    t1015 = (int)(*(int*)((char*)(t1006) + 40));
    *(int*)((char*)(t1006) + 24) = (int)(t1008);
    if ((unsigned int)*(int*)((char*)(t1006) + 20) > (unsigned int)(t1008)) {
        do {
            t1018 = (int)((C_011fd860*)((int)(a4)))->FUN_011fd860((unsigned int)(t1008));
            t1021 = (int)(t1018);
            t1022 = (int)(*(int*)((char*)(t1006) + 28));
            t1026 = (int)((int (__cdecl*)(int, int, int))(*(int*)((char*)(t1006) + 48)))((int)(((int)(*(int*)((char*)(t1021) + 8)))), (int)(((int)(*(int*)((char*)(t1022) + 28)))), (int)(((int)(*(int*)((char*)(t1022) + 12)))));
            t1031 = (int)(((int)(*(int*)((char*)(t1021)))) + (int)(a4));
            *(int*)((char*)(t1015)) = (int)(t1031);
            t1032 = (int)((int)(*(int*)((char*)(t1015))) + t1026);
            *(int*)((char*)(t1015) + 4) = (int)(t1032);
            t1033 = (int)(*(int*)((char*)(t1006) + 20));
            t1015 = (int)(t1015 + (int)8);
            t1008 = (int)(t1008 + (int)1);
        } while ((unsigned int)(t1008) < (unsigned int)(t1033));
    }
    t1037 = (int)((int)1);
    return (int)(t1037);
}
