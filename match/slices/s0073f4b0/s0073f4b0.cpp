// 0x0073f4b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0073f320/s0073f320.cpp, src/game/SPEngine/SPGraphicsModelInstance.cpp.
struct C_00537dc0 { void FUN_00537dc0(unsigned int); };
extern "C" int __cdecl FUN_006271a0(...);

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" void __fastcall FUN_0073f4b0(char* self, int edx_unused, int a4, int a8)
{
    char* il2c_v0;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t3;
    int t1006;
    unsigned char t1007;
    int t1009;
    int t1010;
    int t1011;
    float t1012;
    int t1014;
    unsigned char t6;
    int t1016;
    int v_l56[14];
    int t1017;
    int t1020;
    int t1026;
    int il2c_f1;
    if ((int)(a4) >= (int)0) {
        il2c_v0 = (char*)((int)(self)) + 20;
        t1003 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
        t1004 = (int)(t1003 >> (int)3);
        if ((int)(a4) < t1004) {
            t1005 = (int)(*(int*)((char*)((int)(self)) + 20));
            t3 = (int)((int)(a4) * (int)8);
            t1006 = (int)(t1005 + t3);
            t1007 = (unsigned char)(*(unsigned char*)((char*)(hs_bind(t1006))));
            if ((signed char)(t1007) >= (signed char)0) {
                t1009 = (int)((signed char)(t1007));
                t1010 = (int)(t1009 * (int)196);
                t1011 = (int)(t1010 + (int)*(int*)((char*)((int)(self)) + 40));
                t1012 = (float)(*(float*)((char*)(t1011) + 88));
                t1014 = (int)(t1011 + (int)72);
                il2c_f1 = 0;
                if (!(t1012 != (float)(1.0f))) {
                    t6 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1014)) & (unsigned char)6);
                    if (t6 == (unsigned char)0) {
                        il2c_f1 = 1;
                    }
                }
                if (il2c_f1 == 0) {
                    t1016 = (int)((int)&v_l56);
                    t1017 = (int)FUN_006271a0((unsigned int)(t1016), (unsigned int)(t1014), (unsigned int)((int)(a8)));
                    t1020 = (int)(t1011 + (int)128);
                    ((C_00537dc0*)(t1020))->FUN_00537dc0((unsigned int)(t1017));
                    return;
                }
                t1026 = (int)(t1011 + (int)128);
                ((C_00537dc0*)(t1026))->FUN_00537dc0((unsigned int)((int)(a8)));
            }
        }
    }
    return;
}
