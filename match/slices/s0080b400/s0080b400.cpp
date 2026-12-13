// 0x0080b400: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0080a700/s0080a700.cpp, src/game/Spui/_at_00800000.cpp.
#include <string.h>
struct il2c_vc0 {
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
    virtual void s13();
    virtual void s14();
    virtual int s15();
};


struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_0080b400(char* self, int edx_unused)
{
    int t1002;
    bool t1003;
    int t1005;
    int t1006;
    int t1016;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    unsigned char t4;
    int t1026;
    int t1032;
    int t1033;
    int t1034;
    unsigned char t10;
    int t1035;
    int t1036;
    int t1043;
    bool t1047;
    bool t1052;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 1052) == (unsigned char)0) {
        t1003 = false;
        return (bool)(t1003);
    }
    t1006 = (int)(((il2c_vr*)((char*)(t1002) + 452))->d4());
    t1016 = (int)(t1006 / (int)52);
    t1015 = (int)((int)0);
    if (t1016 != (int)0) {
        t1018 = (int)((int)0);
        do {
            t1019 = (int)(*(int*)((char*)(t1002) + 452));
            t1021 = (int)(t1019 + t1018);
            t1020 = (int)(*(int*)((char*)(t1021) + 44));
            if (t1020 != (int)0) {
                t1022 = (int)(*(int*)((char*)(t1021) + 48));
                t1023 = (int)((unsigned int)(t1022) >> (int)10);
                t4 = (unsigned char)((unsigned char)(t1023) & (unsigned char)1);
                do {
                    if (t4 != (unsigned char)0) {
                        t1026 = (int)((il2c_vc0*)(t1020))->s15();
                        if (t1026 == (int)0) {
                            continue;
                        }
                        t1032 = (int)wcslen((const wchar_t*)(t1026));
                        if ((unsigned int)(t1032) < (unsigned int)1) {
                            break;
                        }
                    }
                    t1033 = (int)(*(int*)((char*)(t1021) + 48));
                    t1034 = (int)((unsigned int)(t1033) >> (int)8);
                    t10 = (unsigned char)((unsigned char)(t1034) & (unsigned char)1);
                    if (t10 == (unsigned char)0) {
                        t1052 = true;
                        return (bool)(t1052);
                    }
                } while (0);
            }
            t1036 = (int)(((il2c_vr*)((char*)(t1002) + 452))->d4());
            t1043 = (int)(t1036 / (int)52);
            t1015 = (int)(t1015 + (int)1);
            t1018 = (int)(t1018 + (int)52);
        } while ((unsigned int)(t1015) < (unsigned int)(t1043));
    }
    t1047 = false;
    return (bool)(t1047);
}
