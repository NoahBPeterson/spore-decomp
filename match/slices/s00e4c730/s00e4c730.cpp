// 0x00e4c730: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4ba40/s00e4ba40.cpp, src/game/SPGonzago/SPAppData.cpp.
struct il2c_fr0 {
    int v_l12[2];
    int v_l4;
};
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
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35(int);
};

extern "C" unsigned char g_016ad060[];
extern "C" unsigned char g_016c8b44[];
struct C_00838020 { int FUN_00838020(unsigned int, unsigned int, unsigned int); };
struct C_009289f0 { int FUN_009289f0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00a80dd0 { void FUN_00a80dd0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00e4a8a0(...);
extern "C" int __cdecl FUN_00e4b730(...);
extern "C" void __cdecl FUN_00e4c520(...);
extern "C" void __cdecl FUN_00e4c670(...);

extern "C" void __fastcall FUN_00e4c730(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1006;
    int t1007;
    int t1018;
    int t1035;
    int t1036;
    int t1037;
    int t1041;
    int t1044;
    int t1045;
    int t1046;
    unsigned char v_l13;
    il2c_fr0 fr0;
    t1003 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 8)))) - 4));
    t1007 = (int)(*(int*)((char*)(t1006) + 16));
    (*(int*)&fr0.v_l12[1]) = (int)(t1007);
    if (t1007 < (int)12) {
        FUN_00e4c670((unsigned int)(t1006), (unsigned int)((int)(a4)), (unsigned int)(((int)(*(int*)((char*)(t1003) + 24)))));
        *(int*)((char*)(t1003) + 8) += (int)(-4);
        return;
    }
    if (((unsigned char)((unsigned char)*(unsigned char*)((char*)(t1007) + 16) & (unsigned char)1)) != (unsigned char)0) {
        t1018 = (int)((C_00838020*)((int)(a4)))->FUN_00838020((unsigned int)(((int)((int)&fr0.v_l4))), (unsigned int)((int)1), (unsigned int)((int)2147483647));
        *(int*)((char*)(t1003) + 24) = (int)(((int)FUN_00e4b730((unsigned int)(((int)(*(int*)((char*)(t1018))))), (unsigned int)(t1007), (unsigned int)(((int)(t1003 + (int)28))))));
    }
    if ((int)*(int*)((char*)(t1006) + 20) == (int)4) {
        t1018 = (int)(((int)FUN_00e4a8a0((unsigned int)(((int)(*(int*)((char*)(t1006) + 16)))))));
        t1035 = (int)(((int)(*(int*)((char*)(t1006) + 12))) + ((int)(*(int*)((char*)(t1003) + 24))));
        t1036 = (int)(((int)(*(int*)((char*)(t1006) + 8))) + ((int)(*(int*)((char*)(t1003) + 24))));
        t1037 = (int)(*(int*)((char*)(t1035)));
        do {
            if (t1037 == (int)0) {
                t1041 = (int)((C_009289f0*)(((int)((int)(*(int*)g_016c8b44)))))->FUN_009289f0((unsigned int)(((int)(((int)(t1018)) << (int)8))), (unsigned int)(t1037), (unsigned int)(t1037), (unsigned int)(t1037), (unsigned int)(t1037), (unsigned int)(t1037));
                t1044 = (int)((int)(*(int*)g_016ad060));
                *(int*)((char*)(t1036)) = (int)(t1041);
                t1045 = (int)(t1044 + (int)68);
                t1046 = (int)(t1041);
                t1041 = (int)(*(int*)((char*)(t1045) + 4));
                (*(int*)&fr0.v_l12[0]) = (int)(t1046);
                if ((unsigned int)(t1041) < (unsigned int)*(int*)((char*)(t1045) + 8)) {
                    *(int*)((char*)(t1045) + 4) = (int)(((int)(t1041 + (int)4)));
                    if (t1041 == (int)0) {
                        break;
                    }
                    *(int*)((char*)(t1041)) = (int)(t1046);
                    break;
                }
                ((C_00a80dd0*)(t1045))->FUN_00a80dd0((unsigned int)(t1041), (unsigned int)(((int)((int)&fr0.v_l12))));
                t1046 = (int)((*(int*)&fr0.v_l12[0]));
                break;
            }
            t1046 = (int)(((int)(((int)(t1037 * t1018)) + (int)*(int*)((char*)(t1036)))));
        } while (0);
        memset((void*)((unsigned int)(t1046)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1018)));
        t1007 = (int)((*(int*)&fr0.v_l12[1]));
        *(int*)((char*)(t1035)) += (int)1;
    } else {
        t1046 = (int)(((int)(*(int*)((char*)(t1006) + 8))) + (int)*(int*)((char*)(t1003) + 24));
    }
    t1006 = (int)(*(int*)((char*)(t1007) + 4));
    v_l13 = (unsigned char)((int)0);
    if ((int)*(int*)((char*)(t1006) + 8) != (int)(-1)) {
        t1018 = (int)((int)0);
        do {
            t1035 = (int)(*(int*)((char*)(t1006) + 32));
            if (((unsigned char)((unsigned char)(t1035) & (unsigned char)4)) != (unsigned char)0) {
                if (((unsigned char)((unsigned char)(t1035) & (unsigned char)2)) != (unsigned char)0) {
                    FUN_00e4c520((unsigned int)(t1046), (unsigned int)(*(int*)((char*)(t1006) + 28)), (unsigned int)(t1006));
                }
                v_l13 = (unsigned char)((int)1);
            } else {
                FUN_00e4c670((unsigned int)(t1006), (unsigned int)((int)(a4)), (unsigned int)(t1046));
            }
            t1018 = (int)(t1018 + (int)40);
            t1006 = (int)(((int)(*(int*)((char*)(t1007) + 4))) + t1018);
        } while ((int)*(int*)((char*)(t1006) + 8) != (int)(-1));
        if (v_l13 != (unsigned char)0) {
            ((il2c_vc0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016ad060)))) + 32)))))->s35((int)(t1003));
            return;
        }
    }
    *(int*)((char*)(t1003) + 8) += (int)(-4);
    return;
}
