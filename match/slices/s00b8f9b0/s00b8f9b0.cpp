// 0x00b8f9b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b8f230/s00b8f230.cpp, src/game/SPGonzago/_at_00b80000.cpp.
struct il2c_sc3 { int m0; int m1; int m2; };
extern "C" unsigned char g_0156bd14[];
extern "C" unsigned char g_0156bd18[];
extern "C" unsigned char g_0156bd1c[];
extern "C" unsigned char g_0156bd20[];
extern "C" unsigned char g_0156bd24[];
extern "C" unsigned char g_0156bd28[];
extern "C" unsigned char g_0156bd2c[];
extern "C" unsigned char g_0156bd30[];
extern "C" unsigned char g_0156bd34[];

extern "C" int __fastcall FUN_00b8f9b0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int il2c_f1;
    int il2c_f2;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a4 = (char*)(a4);
    t1002 = (int)(*(int*)(rp_self + 160));
    t1003 = (int)((int)0);
    *(int*)(rp_a4) = (int)(t1003);
    *(int*)(rp_a4 + 4) = (int)(t1003);
    *(int*)(rp_a4 + 8) = (int)(t1003);
    il2c_f1 = 0;
    il2c_f2 = 0;
    if (t1002 != t1003) {
        t1004 = (int)(*(int*)((char*)(t1002) + 1404));
        if (t1004 == (int)(-1201234231)) {
            il2c_f2 = 1;
        }
        if (il2c_f2 == 0) {
            if (t1004 != (int)(-1126744439)) {
                if (t1004 == (int)924090689) {
                    il2c_f1 = 1;
                }
            }
        }
    }
    if (il2c_f2 == 0) {
        if (il2c_f1 == 0) {
            *(il2c_sc3*)(rp_a4) = *(il2c_sc3*)g_0156bd2c;
            return (int)((int)(a4));
        }
        *(il2c_sc3*)(rp_a4) = *(il2c_sc3*)g_0156bd14;
        return (int)((int)(a4));
    }
    *(il2c_sc3*)(rp_a4) = *(il2c_sc3*)g_0156bd20;
    return (int)((int)(a4));
}
