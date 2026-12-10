// 0x00b63d50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b634d0/s00b634d0.cpp, src/game/SPGonzago/_at_00b60000.cpp.
extern "C" unsigned char g_013cc588[];
extern "C" unsigned char g_013cc58c[];
extern "C" unsigned char g_013cc590[];
extern "C" unsigned char g_0146446c[];
struct C_00645ed0 { int FUN_00645ed0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093c5a0(...);
struct C_00b474c0 { int FUN_00b474c0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00b63d50 {
    __forceinline void f(int a12, int a16, int a20, int a24, int& a4, int a8, int t1003, int (&v_l16)[4], int (&v_l24)[2]) {
        int t1008;
        int t1012;
        int t1022;
        int t1027;
        int t1028;
        int t1036;
        int t1045;
        int t1046;
        t1008 = (int)(*(int*)((char*)(((int)(*(int*)((char*)this + 4)))) + (((int)(*(int*)((char*)this + 8))))*4));
        t1012 = (int)((C_00645ed0*)((int)this))->FUN_00645ed0((unsigned int)(((int)((int)&v_l24))), (unsigned int)(((int)((int)&a4))));
        if ((int)*(int*)((char*)(t1012)) == t1008) {
            FUN_0093c5a0((unsigned int)(((int)((int)&v_l16))), (unsigned int)(((int)((int)(a24)))), (unsigned int)((int)(-1)));
            t1022 = (int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)g_013cc590))((unsigned int)(((int)(*(int*)((char*)(t1003) + 4)))), (unsigned int)((int)(-6)));
            t1027 = (int)((int)(a12));
            t1028 = (int)((int)(a16));
            t1036 = (int)(((int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc588))((unsigned int)((int)512), (unsigned int)((int)g_0146446c), (unsigned int)(((int)((*(int*)&v_l16[0])))), (unsigned int)((int)1342177283), (unsigned int)(((int)((int)(a8)))), (unsigned int)(t1027), (unsigned int)(t1028), (unsigned int)(t1027), (unsigned int)(((int)(*(int*)((char*)(t1003) + 4)))), (unsigned int)(((int)((int)(a4)))), (unsigned int)(t1022), (unsigned int)((int)0))));
            *(int*)((char*)(((int)((C_00b474c0*)((int)this))->FUN_00b474c0((unsigned int)(((int)((int)&a4))))))) = (int)(t1036);
            ((void (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc58c))((unsigned int)(t1036), (unsigned int)((int)(-1)), (unsigned int)(((int)((int)(a8)))), (unsigned int)(t1027), (unsigned int)(t1028), (unsigned int)(((int)((int)(a20)))), (unsigned int)((int)20));
            t1045 = (int)((*(int*)&v_l16[2]));
            t1046 = (int)((*(int*)&v_l16[0]));
            if (((int)(((int)(t1045 - t1046)) & (int)(-2))) > (int)2) {
                if (t1046 != (int)0) {
                    FUN_00f47380((unsigned int)(t1046));
                }
            }
        }
    }
};

extern "C" void __fastcall FUN_00b63d50(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1003;
    int v_l24[2];
    int v_l16[4];
    t1003 = (int)((int)(self));
    ((il2c_m1_00b63d50*)((int)(t1003 + (int)4408)))->f(a12, a16, a20, a24, a4, a8, t1003, v_l16, v_l24);
    return;
}
