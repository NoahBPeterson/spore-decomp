// 0x0108c950: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0108c140/s0108c140.cpp.
extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_016e4174[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };
struct C_0108db40 { void FUN_0108db40(); };

struct il2c_m1_0108c950 {
    __forceinline void f(int t1002) {
        int t1004;
        int t1005;
        int t1006;
        int t1011;
        int t1012;
        int t1013;
        int t3;
        t1004 = (int)(*(int*)((char*)this));
        t3 = (int)(t1004 & (int)(-2147483648));
        if (t3 == (int)0) {
            t1005 = (int)((int)(*(int*)g_016e4174));
            t1006 = (int)((int (__stdcall*)(unsigned int))(*(int*)g_013cc2bc))((unsigned int)(t1005));
            t1011 = (int)(((int)(*(int*)((char*)this))) & (int)1073741823);
            t1012 = (int)(t1011 * (int)4);
            t1013 = (int)(t1006);
            ((C_0107db10*)(t1013))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 288)))), (unsigned int)(t1012), (unsigned int)((int)20));
        }
    }
};

extern "C" void __fastcall FUN_0108c950(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1018;
    int t1019;
    int t1020;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 292));
    if (t1003 == (int)0) {
        ((il2c_m1_0108c950*)((int)(t1002 + (int)296)))->f(t1002);
        t1018 = (int)(((int)(*(int*)((char*)(t1002) + 296))) & (int)(-1073741824));
        t1019 = (int)(t1018 | (int)(-2147483648));
        *(int*)((char*)(t1002) + 288) = (int)((int)0);
        *(int*)((char*)(t1002) + 292) = (int)((int)0);
        *(int*)((char*)(t1002) + 296) = (int)(t1019);
    }
    t1020 = (int)(t1002);
    ((C_0108db40*)(t1020))->FUN_0108db40();
    return;
}
