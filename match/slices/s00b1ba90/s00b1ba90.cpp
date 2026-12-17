// 0x00b1ba90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b1b980/s00b1b980.cpp.
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };

extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_00b1ad00 { void FUN_00b1ad00(unsigned int, il2c_bi_i, unsigned int, unsigned int); };
struct C_00b209f0 { int FUN_00b209f0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_00b1ba90(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1011;
    int v_l36[4];
    int t1012;
    int t1013;
    int v_l20[5];
    int t1014;
    int t1024;
    int t1025;
    int t1031;
    t1000 = (int)((int)(a4));
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 12));
    t1008 = (int)(((int)(t1005 + (int)4)));
    if (t1006 != (int)0) {
        t1009 = (int)(*(int*)((char*)(t1000)));
        do {
            if ((unsigned int)*(int*)((char*)(t1006) + 16) >= (unsigned int)(t1009)) {
                t1008 = (int)(t1006);
                t1006 = (int)(*(int*)((char*)(t1006) + 4));
            } else {
                t1006 = (int)(*(int*)((char*)(t1006)));
            }
        } while (t1006 != (int)0);
    }
    if (t1008 != ((int)(t1005 + (int)4))) {
        if ((unsigned int)(((int)(*(int*)((char*)(t1000))))) >= (unsigned int)*(int*)((char*)(t1008) + 16)) {
            t1031 = (int)(t1008 + (int)20);
            return (int)(t1031);
        }
    }
    t1011 = (int)((int)&v_l36);
    t1012 = (int)((int)g_01667bac);
    t1013 = (int)((int)&v_l20);
    (*(int*)&v_l36[0]) = (int)(t1012);
    (*(int*)&v_l36[1]) = (int)(t1012);
    (*(int*)&v_l36[2]) = (int)((int)g_01667bad);
    t1014 = (int)((C_00b209f0*)(t1013))->FUN_00b209f0((unsigned int)(t1000), (unsigned int)(t1011));
    *(unsigned char*)&(a4) = (unsigned char)((int)0);
    ((C_00b1ad00*)(((int)(t1005))))->FUN_00b1ad00((unsigned int)(((int)((int)&a4))), (il2c_bi_i((int)(t1008))), (unsigned int)(t1014), (unsigned int)(((int)((int)(a4)))));
    t1024 = (int)((*(int*)&v_l20[3]));
    t1025 = (int)((*(int*)&v_l20[1]));
    t1008 = (int)((int)(a4));
    if (((int)(t1024 - t1025)) > (int)1) {
        if (t1025 != (int)0) {
            FUN_00f47380((unsigned int)(t1025));
        }
    }
    t1031 = (int)(t1008 + (int)20);
    return (int)(t1031);
}
