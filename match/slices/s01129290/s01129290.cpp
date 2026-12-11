// 0x01129290: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01128b30/s01128b30.cpp.
struct il2c_vc0 {
    virtual ~il2c_vc0();
};
struct il2c_vc1 {
    virtual ~il2c_vc1();
};

extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_014a6f48[];
extern "C" unsigned char g_016e4174[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };

struct il2c_m1_01129290 {
    __forceinline void f(int t1002) {
        int t1018;
        int t1020;
        int t1021;
        int t1026;
        int t1027;
        int t1028;
        int t13;
        t1018 = (int)(*(int*)((char*)this));
        t13 = (int)(t1018 & (int)(-2147483648));
        if (t13 == (int)0) {
            t1020 = (int)((int)(*(int*)g_016e4174));
            t1021 = (int)((int (__stdcall*)(unsigned int))(*(int*)g_013cc2bc))((unsigned int)(t1020));
            t1026 = (int)(((int)(*(int*)((char*)this))) & (int)1073741823);
            t1027 = (int)(t1026 * (int)4);
            t1028 = (int)(t1021);
            ((C_0107db10*)(t1028))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 12)))), (unsigned int)(t1027), (unsigned int)((int)20));
        }
    }
};

extern "C" void __fastcall FUN_01129290(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1008;
    int t1010;
    int t1012;
    int t1017;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 8));
    *(int*)((char*)(t1002)) = (int)((int)g_014a6f48);
    if (t1003 != (int)0) {
        if ((unsigned short)*(unsigned short*)((char*)(t1003) + 4) != (unsigned short)0) {
            *(unsigned short*)((char*)(t1003) + 6) -= (unsigned short)1;
            if ((unsigned short)*(unsigned short*)((char*)(t1003) + 6) == (unsigned short)0) {
                delete (il2c_vc0*)(t1003);
            }
        }
    }
    t1008 = (int)(*(int*)((char*)(t1002) + 16));
    t1010 = (int)((int)0);
    if (t1008 > (int)0) {
        do {
            t1012 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 12)))) + (t1010)*4));
            if ((unsigned short)*(unsigned short*)((char*)(t1012) + 4) != (unsigned short)0) {
                *(unsigned short*)((char*)(t1012) + 6) -= (unsigned short)1;
                if ((unsigned short)*(unsigned short*)((char*)(t1012) + 6) == (unsigned short)0) {
                    delete (il2c_vc1*)(t1012);
                }
            }
            t1017 = (int)(*(int*)((char*)(t1002) + 16));
            t1010 = (int)(t1010 + (int)1);
        } while (t1010 < t1017);
    }
    ((il2c_m1_01129290*)((int)(t1002 + (int)20)))->f(t1002);
    *(int*)((char*)(t1002)) = (int)((int)g_013ef094);
    return;
}
