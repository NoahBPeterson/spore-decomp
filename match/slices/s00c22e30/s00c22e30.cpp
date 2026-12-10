// 0x00c22e30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c22010/s00c22010.cpp, src/game/SPGonzago/SPCreatureCitizen.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_01581344[];
struct C_00cee330 { int FUN_00cee330(); };

extern "C" bool __cdecl FUN_00c22e30(int a4, float a8)
{
    int t1003;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1016;
    int t1015;
    int t1017;
    int t1018;
    float t1019;
    float t1020;
    bool t1022;
    float t1024;
    bool t1026;
    bool t1029;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 60));
    if (t1003 != (int)0) {
        t1006 = (int)((il2c_vc0*)(t1003))->s3((int)((int)1326933570));
        t1009 = (int)(t1006);
        if (t1009 != (int)0) {
            t1010 = (int)(t1009 + (int)52);
            t1011 = (int)((C_00cee330*)(t1010))->FUN_00cee330();
            t1014 = (int)(*(int*)((char*)(t1009) + 2892));
            t1016 = (int)(t1014 + (int)464);
            t1015 = (int)(*(int*)((char*)(t1016) + 12));
            t1017 = (int)((int)0);
            if ((unsigned int)(t1015) > (unsigned int)1) {
                t1018 = (int)(t1015 * (int)172);
                t1017 = (int)(*(int*)((char*)(t1018) + t1016 - 328));
            }
            if (t1011 == (int)0 || (int)*(int*)((char*)(t1011) + 300) != (int)5) {
                if ((int)*(int*)((char*)(t1016) + 8) != (int)73565534) {
                    if (t1017 != (int)(-177490511)) {
                        t1019 = (float)(*(float*)((char*)((int)(a4))));
                        t1020 = (float)(t1019 - (float)(a8));
                        *(float*)((char*)((int)(a4))) = (float)(t1020);
                        if (!(t1020 > (float)(1.5258789e-5f))) {
                            t1029 = false;
                            return (bool)(t1029);
                        }
                        t1022 = true;
                        return (bool)(t1022);
                    }
                }
            }
            t1024 = (float)((float)(*(float*)g_01581344));
            *(float*)((char*)((int)(a4))) = (float)(t1024);
            t1026 = true;
            return (bool)(t1026);
        }
    }
    t1029 = false;
    return (bool)(t1029);
}

