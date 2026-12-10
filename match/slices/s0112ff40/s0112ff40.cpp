// 0x0112ff40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112fc10/s0112fc10.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};

extern "C" unsigned char g_016e61a8[];
struct C_0112c850 { void FUN_0112c850(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0112fc10(...);
extern "C" void __cdecl FUN_0113f750(...);
extern "C" void __cdecl FUN_0113f9b0(...);
struct C_011e7c70 { void FUN_011e7c70(unsigned int); };

extern "C" int __cdecl FUN_0112ff40(int a4)
{
    int t1003;
    int t1004;
    int t1010;
    int t1011;
    int t1017;
    int t1021;
    int t1025;
    int t1026;
    int t1032;
    int t1033;
    int t1034;
    int t1038;
    int t1041;
    int t1045;
    int t1050;
    t1003 = (int)((int)0);
    if ((int)(a4) != t1003) {
        *(int*)((char*)((int)(a4)) + 152) = (int)(t1003);
        if ((int)*(int*)((char*)((int)(a4)) + 12) != (int)2) {
            t1004 = (int)(*(int*)((char*)((int)(a4)) + 172));
            if (t1004 != t1003) {
                if ((unsigned short)*(unsigned short*)((char*)((int)(a4)) + 186) == (unsigned short)1) {
                    ((il2c_vc0*)(t1004))->s3((int)((int)1));
                }
                t1010 = (int)(*(unsigned short*)((char*)((int)(a4)) + 186));
                if ((unsigned short)(t1010) == (unsigned short)2 || (unsigned short)(t1010) == (unsigned short)3) {
                    t1011 = (int)(*(int*)((char*)((int)(a4)) + 172));
                    if (t1011 != t1003) {
                        ((il2c_vc1*)(t1011))->s3((int)((int)1));
                    }
                }
                *(int*)((char*)((int)(a4)) + 172) = (int)(t1003);
            }
            t1017 = (int)(*(int*)((char*)((int)(a4)) + 164));
            FUN_0113f9b0((unsigned int)(t1017));
            t1021 = (int)(*(int*)((char*)((int)(a4)) + 164));
            FUN_0113f750((unsigned int)(t1021));
            t1025 = (int)(*(int*)((char*)((int)(a4)) + 196));
            if (t1025 != t1003) {
                if ((int)*(int*)((char*)((int)(a4)) + 152) != t1003) {
                    t1026 = (int)(*(int*)((char*)((int)(a4)) + 148));
                    ((C_011e7c70*)(t1026))->FUN_011e7c70((unsigned int)(t1025));
                    *(int*)((char*)((int)(a4)) + 196) = (int)(t1003);
                }
            }
            t1032 = (int)((int)(a4) + (int)232);
            t1033 = (int)((int)4);
            do {
                if ((int)*(int*)((char*)(t1032)) == (int)1) {
                    t1034 = (int)(*(int*)((char*)(t1032) - 32));
                    FUN_0112fc10((unsigned int)(t1034), (unsigned int)((int)(a4)));
                    *(int*)((char*)(t1032)) = (int)(t1003);
                }
                t1032 = (int)(t1032 + (int)4);
                t1033 = (int)(t1033 - (int)1);
            } while (t1033 != (int)0);
            t1038 = (int)(*(int*)((char*)((int)(a4)) + 200));
            if (t1038 != t1003) {
                t1041 = (int)((int)(*(int*)g_016e61a8));
                ((C_0112c850*)(t1041))->FUN_0112c850((unsigned int)(t1038), (unsigned int)(t1003));
                *(int*)((char*)((int)(a4)) + 200) = (int)(t1003);
                *(int*)((char*)((int)(a4)) + 204) = (int)(t1003);
                *(int*)((char*)((int)(a4)) + 208) = (int)(t1003);
                *(int*)((char*)((int)(a4)) + 212) = (int)(t1003);
            }
            *(int*)((char*)((int)(a4)) + 12) = (int)((int)2);
        }
        t1045 = (int)((int)(*(int*)g_016e61a8));
        ((C_0112c850*)(t1045))->FUN_0112c850((unsigned int)((int)(a4)), (unsigned int)(t1003));
    }
    t1050 = (int)((int)0);
    return (int)(t1050);
}

