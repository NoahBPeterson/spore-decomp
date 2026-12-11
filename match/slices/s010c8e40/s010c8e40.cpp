// 0x010c8e40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010c8130/s010c8130.cpp.
struct il2c_vc0 {
    virtual ~il2c_vc0();
};

extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_014a4030[];
extern "C" unsigned char g_016e4174[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };

struct il2c_m1_010c8e40 {
    __forceinline void f(int t1002) {
        int t1013;
        int t1014;
        int t1015;
        int t1020;
        int t1021;
        int t1022;
        int t8;
        t1013 = (int)(*(int*)((char*)this));
        t8 = (int)(t1013 & (int)(-2147483648));
        if (t8 == (int)0) {
            t1014 = (int)((int)(*(int*)g_016e4174));
            t1015 = (int)((int (__stdcall*)(unsigned int))(*(int*)g_013cc2bc))((unsigned int)(t1014));
            t1020 = (int)(((int)(*(int*)((char*)this))) & (int)1073741823);
            t1021 = (int)(t1020 * (int)8);
            t1022 = (int)(t1015);
            ((C_0107db10*)(t1022))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 16)))), (unsigned int)(t1021), (unsigned int)((int)20));
        }
    }
};

extern "C" void __fastcall FUN_010c8e40(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1012;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 20));
    t1005 = (int)((int)0);
    *(int*)((char*)(t1002)) = (int)((int)g_014a4030);
    if (t1003 > (int)0) {
        do {
            t1006 = (int)(*(int*)((char*)(t1002) + 16));
            t1007 = (int)(*(int*)((char*)(t1006) + (t1005)*8));
            if ((unsigned short)*(unsigned short*)((char*)(t1007) + 4) != (unsigned short)0) {
                *(unsigned short*)((char*)(t1007) + 6) -= (unsigned short)1;
                if ((unsigned short)*(unsigned short*)((char*)(t1007) + 6) == (unsigned short)0) {
                    delete (il2c_vc0*)(t1007);
                }
            }
            t1012 = (int)(*(int*)((char*)(t1002) + 20));
            t1005 = (int)(t1005 + (int)1);
        } while (t1005 < t1012);
    }
    ((il2c_m1_010c8e40*)((int)(t1002 + (int)24)))->f(t1002);
    *(int*)((char*)(t1002)) = (int)((int)g_013ef094);
    return;
}
