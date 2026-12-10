// 0x00f6a3a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f69a30/s00f69a30.cpp, src/game/SPTerrain/SPTerrainEditor.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13(int);
};

extern "C" int __cdecl FUN_0067dd60(...);
struct C_00f68650 { int FUN_00f68650(unsigned int, unsigned int, unsigned int); };
struct C_011ef750 { int FUN_011ef750(unsigned int, unsigned int, unsigned int); };
struct C_011ef880 { void FUN_011ef880(unsigned int); };

extern "C" bool __fastcall FUN_00f6a3a0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1007;
    int t27;
    int t1037;
    int t1013;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    unsigned char t4;
    int t5;
    int t1021;
    int t1022;
    int t1026;
    int t1031;
    int t1032;
    int v_l28[7];
    int t1033;
    int t1034;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1045;
    int t1046;
    int t1051;
    int t1052;
    bool t1058;
    bool t1063;
    bool t1065;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 116));
    if (t1003 != (int)0) {
        t1007 = (int)((il2c_vc0*)(t1003))->s3();
        t27 = (int)(*(int*)((char*)(t1007) + 8));
        t1037 = (int)(*(int*)((char*)(t27) + 8));
        t1013 = (int)((int)0);
        for (;;) {
            if ((unsigned char)*(unsigned char*)((char*)(t1002) + t1013 + 120) != (unsigned char)0) {
                t1015 = (int)(*(int*)((char*)(t27) + 8));
                t1016 = (int)(*(int*)((char*)(t1002) + 380));
                t1017 = (int)(t1015);
                t1018 = (int)(t1017 * t1015);
                t1019 = (int)(*(int*)((char*)(t27) + 16));
                t1020 = (int)(t1018 * t1013);
                t4 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1016) + 4) & (unsigned char)1);
                t5 = (int)(t1020 * (int)2);
                t1021 = (int)(t1019 + t5);
                if (t4 == (unsigned char)0) {
                    t1022 = (int)FUN_0067dd60();
                    t1026 = (int)(t1022);
                    ((il2c_vc1*)(t1026))->s13((int)(t1016));
                }
                t1031 = (int)(*(int*)((char*)(t1016)));
                t1032 = (int)((int)&v_l28);
                t1033 = (int)(t1031);
                t1034 = (int)((C_011ef750*)(t1033))->FUN_011ef750((unsigned int)((int)2), (unsigned int)((int)0), (unsigned int)(t1032));
                if (t1034 == (int)0) {
                    break;
                }
                t1038 = (int)(t1037);
                t1039 = (int)(t1038 * t1037);
                t1040 = (int)((*(int*)&v_l28));
                t1041 = (int)(t1039 + t1039);
                memcpy((void*)((unsigned int)(t1040)), (const void*)((unsigned int)(t1021)), (unsigned int)((unsigned int)(t1041)));
                t1045 = (int)((int)&v_l28);
                t1046 = (int)(t1031);
                ((C_011ef880*)(t1046))->FUN_011ef880((unsigned int)(t1045));
                t1051 = (int)(t1002);
                t1052 = (int)((C_00f68650*)(t1051))->FUN_00f68650((unsigned int)(t1013), (unsigned int)(t1031), (unsigned int)((int)(a4)));
                if ((unsigned char)(t1052) == (unsigned char)0) {
                    break;
                }
                if (t1013 < (int)0) {
                    *(unsigned char*)((char*)(t1002) + 120) = (unsigned char)((int)0);
                    *(unsigned char*)((char*)(t1002) + 121) = (unsigned char)((int)0);
                    *(unsigned char*)((char*)(t1002) + 122) = (unsigned char)((int)0);
                    *(unsigned char*)((char*)(t1002) + 123) = (unsigned char)((int)0);
                    *(unsigned char*)((char*)(t1002) + 124) = (unsigned char)((int)0);
                    *(unsigned char*)((char*)(t1002) + 125) = (unsigned char)((int)0);
                } else {
                    *(unsigned char*)((char*)(t1002) + t1013 + 120) = (unsigned char)((int)0);
                }
            }
            t1013 = (int)(t1013 + (int)1);
            if (t1013 >= (int)6) {
                t1058 = true;
                return (bool)(t1058);
                break;
            }
        }
        t1063 = false;
        return (bool)(t1063);
    }
    t1065 = false;
    return (bool)(t1065);
}
