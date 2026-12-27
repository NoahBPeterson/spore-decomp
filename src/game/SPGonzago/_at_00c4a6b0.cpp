// src/game/SPGonzago/_at_00c4a6b0.cpp -- SP::cSPMission::HandleMessage, lifted from retail. It runs on the message
// handler subobject (mission + 0x34). A file of its own: SPMission.cpp's SP::cSPMissionManager lacks FUN_00febf20.
#include "game/types.h"
#include "SP/cSPMissionManager.h"
#include "SP/cCivData.h"
#include "SP/cEmpire.h"

namespace SP {
void* GetMissionManager();                  // 0x00feb9f0
void* GetActivePlanet();                    // 0x01021260
}
int GetUniverseContext();                   // 0x01021080
struct E12Vec { void FUN_00aeb5b0(void* value); };   // 0x00aeb5b0
struct C_00ae9670 { void FUN_00ae9670(); };          // 0x00ae9670
struct il2c_vc0_s00c4a6b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
    virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71();
    virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76();
    virtual int s77(int, int);
};
struct il2c_gm1_s00c4a6b0 { int m(unsigned int, unsigned int); };
typedef int (il2c_gm1_s00c4a6b0::*il2c_gp1_s00c4a6b0)(unsigned int, unsigned int);
struct il2c_vc2_s00c4a6b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
    virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67();
    virtual int s68(int, int);
};
struct il2c_gm3_s00c4a6b0 { int m(unsigned int, unsigned int); };
typedef int (il2c_gm3_s00c4a6b0::*il2c_gp3_s00c4a6b0)(unsigned int, unsigned int);
struct il2c_vc4_s00c4a6b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40();
    virtual int s41();
};
struct il2c_vc5_s00c4a6b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
    virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71();
    virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87();
    virtual void s88(); virtual void s89(); virtual void s90(); virtual void s91(); virtual void s92(); virtual void s93(); virtual void s94(); virtual void s95();
    virtual void s96(); virtual void s97(); virtual void s98(); virtual void s99();
    virtual void s100(int);
};


namespace Ns00ae9490 { struct E12 { E12* Init(unsigned int a_, unsigned int b_, void* p_); }; }   // 0x00ae9640
// @ 0x00c4a6b0
extern "C" bool __fastcall FUN_00c4a6b0(char* self, int edx_unused, int msg, int m)
{
    int a4 = msg;
    int a8 = m;
    int t1004;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    bool t1023;
    int t1025;
    int t1028;
    int t1029;
    bool t1041;
    int t1044;
    int t1048;
    int t1049;
    int t1054;
    int t1055;
    int t1060;
    int t1065;
    int t1066;
    int t1071;
    int t1072;
    int t1075;
    int v_l12[3];
    int t1080;
    int t1084;
    bool t1090;
    bool t1093;
    int t1096;
    int t1097;
    int t1098;
    bool t1107;
    t1004 = (int)((int)(self));
    switch ((unsigned int)((int)(a4))) {
      case 38311776:
        t1007 = (int)SP::GetMissionManager();
        t1010 = (int)(t1007);
        t1011 = (int)((SP::cEmpire*)t1010)->GetEmpireMoney();
        t1014 = (int)(t1004 + (int)(-52));
        if (t1011 != t1014) {
            t1107 = true;
            return (bool)(t1107);
        }
        ((SP::cSPMissionManager*)SP::GetMissionManager())->FUN_00febf20((void*)0);
        t1023 = true;
        return (bool)(t1023);
      case 38311775:
        t1025 = (int)GetUniverseContext();
        if (t1025 != (int)0 || (t1028 = (int)(*(int*)((char*)(t1004) + 436)), t1029 = (int)SP::GetActivePlanet(), t1028 != t1029)) {
            t1107 = true;
            return (bool)(t1107);
        }
        ((SP::cSPMissionManager*)SP::GetMissionManager())->FUN_00febf20((void*)(t1004 - 52));
        *(int*)((char*)(t1004) + 252) |= (int)64;
        t1041 = true;
        return (bool)(t1041);
      case 56542174:
        if (((((int)*(int*)((char*)(t1004) + 328) != (int)0 || (t1044 = (int)(*(int*)((char*)((int)(a8)) + 8)), t1044 == (int)0)) || (int)*(int*)((char*)(t1044) + 12) != (int)0) || (int)*(int*)((char*)(t1044) + 56) != (int)(-923011113)) || (int)*(int*)((char*)(t1044) + 60) != (int)1235892820) {
            t1107 = true;
            return (bool)(t1107);
        }
        t1048 = (int)(t1004 + (int)(-52));
        t1049 = (int)(t1044);
        t1054 = (int)(t1048);
        t1055 = (int)((il2c_vc0_s00c4a6b0*)(t1054))->s77((int)((int)((SP::cCivData*)(t1049))->GetColorID()), (int)((int)(*(int*)((char*)(t1044) + 52))));
        if ((unsigned char)(t1055) != (unsigned char)0) {
            t1060 = (int)(t1044);
            t1065 = (int)(t1048);
            t1066 = (int)((il2c_vc2_s00c4a6b0*)(t1065))->s68((int)((int)((SP::cCivData*)(t1060))->GetColorID()), (int)((int)(*(int*)((char*)(t1044) + 52))));
            if (t1066 != (int)(-1)) {
                t1071 = (int)(t1048);
                t1075 = (int)((int)&v_l12);
                ((Ns00ae9490::E12*)t1075)->Init((unsigned int)(((il2c_vc4_s00c4a6b0*)(t1071))->s41()), (unsigned int)(t1066), (void*)t1048);
                t1080 = (int)(t1044 + (int)80);
                ((E12Vec*)t1080)->FUN_00aeb5b0((void*)&v_l12);
                t1084 = (int)((int)&v_l12);
                ((C_00ae9670*)t1084)->FUN_00ae9670();
            }
        }
        t1090 = true;
        return (bool)(t1090);
      case 69506131:
        t1096 = (int)(*(int*)((char*)((int)(a8)) + 24));
        t1097 = (int)(*(int*)((char*)((int)(a8)) + 8));
        t1098 = (int)(*(int*)((char*)((int)(a8)) + 16));
        (*(int*)&v_l12[0]) = (int)(t1096);
        (*(int*)&v_l12[1]) = (int)(t1097);
        (*(int*)&v_l12[2]) = (int)(t1098);
        ((il2c_vc5_s00c4a6b0*)((t1004 + (int)(-52))))->s100((int)((int)((int)&v_l12)));
        t1107 = true;
        return (bool)(t1107);
    }
    t1093 = false;
    return (bool)(t1093);
}
