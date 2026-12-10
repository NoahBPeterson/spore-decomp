// 0x0112f130: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112ebf0/s0112ebf0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};

extern "C" unsigned char g_016e61a8[];
struct C_0112c850 { void FUN_0112c850(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0112eb70(...);
extern "C" void __cdecl FUN_0113f750(...);
extern "C" void __cdecl FUN_0113f9b0(...);
struct C_011e7c70 { void FUN_011e7c70(unsigned int); };

extern "C" int __cdecl FUN_0112f130(int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1011;
    int t1015;
    int t1019;
    int t1020;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1035;
    int t1039;
    int t1044;
    t1003 = (int)((int)0);
    if ((int)(a4) != t1003) {
        *(int*)((char*)((int)(a4)) + 176) = (int)(t1003);
        if ((int)*(int*)((char*)((int)(a4)) + 12) != (int)2) {
            t1004 = (int)(*(int*)((char*)((int)(a4)) + 172));
            if (t1004 != t1003) {
                t1005 = (int)(*(unsigned short*)((char*)((int)(a4)) + 194));
                if ((unsigned short)(t1005) == (unsigned short)2 || (unsigned short)(t1005) == (unsigned short)3) {
                    ((il2c_vc0*)(t1004))->s3((int)((int)1));
                }
                *(int*)((char*)((int)(a4)) + 172) = (int)(t1003);
            }
            t1011 = (int)(*(int*)((char*)((int)(a4)) + 160));
            FUN_0113f9b0((unsigned int)(t1011));
            t1015 = (int)(*(int*)((char*)((int)(a4)) + 160));
            FUN_0113f750((unsigned int)(t1015));
            t1019 = (int)(*(int*)((char*)((int)(a4)) + 180));
            if (t1019 != t1003) {
                if ((int)*(int*)((char*)((int)(a4)) + 176) != t1003) {
                    t1020 = (int)(*(int*)((char*)((int)(a4)) + 148));
                    ((C_011e7c70*)(t1020))->FUN_011e7c70((unsigned int)(t1019));
                    *(int*)((char*)((int)(a4)) + 180) = (int)(t1003);
                }
            }
            t1026 = (int)((int)(a4) + (int)232);
            t1027 = (int)((int)4);
            do {
                if ((int)*(int*)((char*)(t1026)) == (int)1) {
                    t1028 = (int)(*(int*)((char*)(t1026) - 32));
                    FUN_0112eb70((unsigned int)(t1028), (unsigned int)((int)(a4)));
                    *(int*)((char*)(t1026)) = (int)(t1003);
                }
                t1026 = (int)(t1026 + (int)4);
                t1027 = (int)(t1027 - (int)1);
            } while (t1027 != (int)0);
            t1032 = (int)(*(int*)((char*)((int)(a4)) + 200));
            if (t1032 != t1003) {
                t1035 = (int)((int)(*(int*)g_016e61a8));
                ((C_0112c850*)(t1035))->FUN_0112c850((unsigned int)(t1032), (unsigned int)(t1003));
                *(int*)((char*)((int)(a4)) + 200) = (int)(t1003);
                *(int*)((char*)((int)(a4)) + 204) = (int)(t1003);
                *(int*)((char*)((int)(a4)) + 208) = (int)(t1003);
                *(int*)((char*)((int)(a4)) + 212) = (int)(t1003);
            }
            *(int*)((char*)((int)(a4)) + 12) = (int)((int)2);
        }
        t1039 = (int)((int)(*(int*)g_016e61a8));
        ((C_0112c850*)(t1039))->FUN_0112c850((unsigned int)((int)(a4)), (unsigned int)(t1003));
    }
    t1044 = (int)((int)0);
    return (int)(t1044);
}
