// 0x0112b050: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112adf0/s0112adf0.cpp.
extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_016e4174[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };
struct C_0107de50 { void FUN_0107de50(); };

struct il2c_m1_0112b050 {
    __forceinline void f(int t1002) {
        int t1007;
        int t1008;
        int t1009;
        int t1014;
        int t1015;
        int t1016;
        int t3;
        t1007 = (int)(*(int*)((char*)this));
        t3 = (int)(t1007 & (int)(-2147483648));
        if (t3 == (int)0) {
            t1008 = (int)((int)(*(int*)g_016e4174));
            t1009 = (int)((int (__stdcall*)(unsigned int))(*(int*)g_013cc2bc))((unsigned int)(t1008));
            t1014 = (int)(((int)(*(int*)((char*)this))) & (int)1073741823);
            t1015 = (int)(t1014 * (int)8);
            t1016 = (int)(t1009);
            ((C_0107db10*)(t1016))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002))))), (unsigned int)(t1015), (unsigned int)((int)20));
        }
    }
};

extern "C" void __fastcall FUN_0112b050(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    t1002 = (int)((int)(self));
    t1003 = (int)(t1002 + (int)12);
    ((C_0107de50*)(t1003))->FUN_0107de50();
    ((il2c_m1_0112b050*)((int)(t1002 + (int)8)))->f(t1002);
    return;
}
