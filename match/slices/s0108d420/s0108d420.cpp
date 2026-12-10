// 0x0108d420: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0108d0b0/s0108d0b0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8(int);
};

extern "C" unsigned char g_013cc2dc[];
struct C_0107f820 { void FUN_0107f820(); };
extern "C" void __cdecl FUN_0109e8e0(...);
extern "C" void __cdecl FUN_0109f160(...);
extern "C" void __cdecl FUN_0109fa10(...);
struct C_010a4420 { void FUN_010a4420(unsigned int); };

struct il2c_m1_0108d420 {
    __forceinline void f(int a4, int t1004, int (&v_l24)[6], int& v_l28) {
        int t1;
        int t1005;
        int t1006;
        int t1007;
        int t1011;
        int t1012;
        int t1013;
        int t1014;
        int t1015;
        int t1016;
        int t1018;
        int t1019;
        int t1022;
        int t1023;
        int t1024;
        int t1028;
        int t1029;
        int t1033;
        int t1034;
        int t1035;
        int t2;
        t1005 = (int)(*(int*)((char*)this + 12));
        t1006 = (int)(*(int*)((char*)(t1004) + 136));
        t1007 = (int)(*(int*)((char*)(t1004) + 132));
        t1011 = (int)((unsigned short)(a4));
        t1012 = (int)(*(unsigned char*)((char*)(t1005) + t1011));
        t1013 = (int)(*(int*)((char*)((int)this) + 56));
        t1 = (int)(t1012 * (int)4);
        t1014 = (int)(t1012 + t1);
        t2 = (int)(t1014 * (int)4);
        t1015 = (int)(t1013 + t2);
        v_l28 = (int)(t1006);
        if (t1015 != (int)0) {
            t1016 = (int)(t1015 + (int)8);
        } else {
            t1016 = (int)((int)0);
        }
        *(unsigned short*)&v_l24[0] = (unsigned short)((unsigned short)(a4));
        (*(int*)&v_l24[1]) = (int)(t1016);
        (*(int*)&v_l24[2]) = (int)(t1007);
        (*(int*)&v_l24[3]) = (int)(t1006);
        (*(int*)&v_l24[5]) = (int)(t1004);
        if ((unsigned short)(a4) != (unsigned short)65535) {
            t1018 = (int)(t1004);
            t1019 = (int)((il2c_vc0*)(t1018))->s8((int)((int)(a4)));
            if (t1019 != (int)0) {
                t1022 = (int)(t1019 + (int)8);
                (*(int*)&v_l24[1]) = (int)(t1022);
            } else {
                (*(int*)&v_l24[1]) = (int)((int)0);
            }
        }
        t1023 = (int)(*(int*)((char*)(t1004) + 8));
        t1024 = (int)((int)&v_l24);
        FUN_0109f160((unsigned int)(t1023), (unsigned int)(t1024));
        t1028 = (int)(*(int*)((char*)(t1007) + 160));
        if (t1028 != (int)0) {
            t1029 = (int)((int)&v_l24);
            FUN_0109e8e0((unsigned int)(t1007), (unsigned int)(t1029));
        }
        t1033 = (int)(v_l28);
        t1034 = (int)(*(int*)((char*)(t1033) + 160));
        if (t1034 != (int)0) {
            t1035 = (int)((int)&v_l24);
            FUN_0109e8e0((unsigned int)(t1033), (unsigned int)(t1035));
        }
        ((C_010a4420*)((int)this))->FUN_010a4420((unsigned int)((int)(a4)));
    }
};

extern "C" void __fastcall FUN_0108d420(char* self, int edx_unused, int a4)
{
    int v_l24[6];
    int t1004;
    int v_l28;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1057;
    int t1058;
    int t1062;
    int t1063;
    int t1064;
    t1004 = (int)((int)(self));
    ((il2c_m1_0108d420*)((int)(t1004 + (int)16)))->f(a4, t1004, v_l24, v_l28);
    t1043 = (int)(*(int*)((char*)(t1004) + 76));
    if (t1043 == (int)0) {
        t1044 = (int)(*(int*)((char*)(t1004) + 8));
        t1045 = (int)(*(int*)((char*)(t1044) + 172));
        if (t1045 == (int)0) {
            t1046 = (int)(t1004 + (int)116);
            FUN_0109fa10((unsigned int)(t1044), (unsigned int)(t1046), (unsigned int)((int)1));
            return;
        }
        ((C_0107f820*)(t1045))->FUN_0107f820();
        t1057 = (int)(*(int*)((char*)(t1004) + 8));
        t1058 = (int)(t1004 + (int)116);
        FUN_0109fa10((unsigned int)(t1057), (unsigned int)(t1058), (unsigned int)((int)1));
        t1062 = (int)(*(int*)((char*)(t1004) + 8));
        t1063 = (int)(*(int*)((char*)(t1062) + 172));
        t1064 = (int)((int)(-1));
        *(int*)((char*)(t1063) + 24) = (int)(t1064);
        *(int*)((char*)(t1063) + 28) = (int)(t1064);
        ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1063));
    }
    return;
}
