// 0x0112b740: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112adf0/s0112adf0.cpp.
struct il2c_vc0 {
    virtual ~il2c_vc0();
};
struct il2c_vc1 {
    virtual ~il2c_vc1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_014a7134[];
extern "C" unsigned char g_016e4174[];
extern "C" unsigned char g_016e4178[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_0112b740(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1010;
    int t1015;
    int t1016;
    int t1019;
    int t1037;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 8));
    *(int*)((char*)(t1003)) = (int)((int)g_014a7134);
    if ((unsigned short)*(unsigned short*)((char*)(t1004) + 4) != (unsigned short)0) {
        *(unsigned short*)((char*)(t1004) + 6) -= (unsigned short)1;
        if ((unsigned short)*(unsigned short*)((char*)(t1004) + 6) == (unsigned short)0) {
            delete (il2c_vc0*)(t1004);
        }
    }
    t1010 = (int)(*(int*)((char*)(t1003) + 104));
    if (t1010 != (int)0) {
        delete (il2c_vc1*)(t1010);
    }
    t1015 = (int)(*(int*)((char*)(t1003) + 100));
    t1016 = (int)((int)(*(int*)g_013cc2bc));
    if (t1015 != (int)0) {
        if (((int)(((int)(*(int*)((char*)(t1015) + 8))) & (int)(-2147483648))) == (int)0) {
            t1019 = (int)((int (__stdcall*)(unsigned int))(t1016))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
            ((C_0107db10*)(((int)(t1019))))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1015))))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1015) + 8))) & (int)1073741823)) * (int)8))), (unsigned int)((int)20));
        }
        ((il2c_vc2*)(((int)((int)(*(int*)g_016e4178)))))->s5((int)(t1015), (int)((int)12), (int)((int)20));
    }
    if (((int)(((int)(*(int*)((char*)(t1003) + 28))) & (int)(-2147483648))) == (int)0) {
        t1037 = (int)((int (__stdcall*)(unsigned int))(t1016))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        ((C_0107db10*)(((int)(t1037))))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 20)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1003) + 28))) & (int)1073741823)) * (int)4))), (unsigned int)((int)20));
    }
    *(int*)((char*)(t1003)) = (int)((int)g_013ef094);
    return;
}
