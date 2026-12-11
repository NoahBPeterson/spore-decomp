// 0x00672120: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00671840/s00671840.cpp, src/game/SPEditors/SPUISearchBox.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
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
    virtual void s13();
    virtual void s14();
    virtual int s15();
};
struct il2c_vc2 {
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
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};

struct C_00571e80 { void FUN_00571e80(); };
struct C_006720e0 { void FUN_006720e0(); };
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00672120(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    int t1013;
    bool t1018;
    int t1021;
    int t1025;
    int t1028;
    int t1034;
    int t1036;
    int t1039;
    int t1042;
    bool t1046;
    bool t1049;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 52) != (int)0) {
        if ((int)*(int*)((char*)(t1002) + 64) != (int)0) {
            t1003 = (int)((int)(a8));
            t1004 = (int)(*(int*)((char*)(t1003) + 8));
            if (t1004 != (int)24) {
                if (t1004 == (int)678582774) {
                    if ((int)*(int*)((char*)(t1003) + 12) == (int)(-1265411465)) {
                        t1005 = (int)(t1002);
                        ((C_006720e0*)(t1005))->FUN_006720e0();
                        t1009 = (int)FUN_0067dcc0();
                        t1013 = (int)(t1009);
                        ((il2c_vc0*)(t1013))->s5((int)((int)(-728534650)), (int)((int)0), (int)((int)0));
                    }
                    t1018 = true;
                    return (bool)(t1018);
                }
            } else {
                if ((int)*(int*)((char*)(t1003) + 12) == (int)(-728540529)) {
                    t1021 = (int)(t1002 + (int)24);
                    ((C_00571e80*)(t1021))->FUN_00571e80();
                    t1025 = (int)(*(int*)((char*)(t1002) + 64));
                    *(unsigned char*)((char*)(t1002) + 48) = (unsigned char)((int)0);
                    *(unsigned char*)&(a8) = (unsigned char)((int)0);
                    t1028 = (int)((il2c_vc1*)(t1025))->s15();
                    if (t1028 != (int)0) {
                        t1034 = (int)wcslen((const wchar_t*)(t1028));
                        if (t1034 != (int)0) {
                            *(unsigned char*)&(a8) = (unsigned char)((int)1);
                        }
                    }
                    t1036 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1002) + 52)))))->FUN_008105b0((unsigned int)((int)(-1265411465)), (unsigned int)((int)1));
                    if (t1036 != (int)0) {
                        t1039 = (int)((int)(a8));
                        t1042 = (int)(t1036);
                        ((il2c_vc2*)(t1042))->s31((int)((int)1), (int)(t1039));
                    }
                }
                t1046 = true;
                return (bool)(t1046);
            }
        }
    }
    t1049 = false;
    return (bool)(t1049);
}
