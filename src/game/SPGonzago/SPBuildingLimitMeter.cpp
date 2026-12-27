// src/game/SPGonzago/SPBuildingLimitMeter.cpp -- migrated from slice(s) s00d06710 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPBuildingLimitMeter.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#define STANDIN_ROLLOVERHALL   // cCity_s00bd_81d0
#include "SPGonzago/StandInCallees.h"
#include "cSPUILayout.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/ResourceMan/Key.h"
#include "EA/RectT.h"
#include <new>
#include "SP/cRelationshipManager.h"
#include "SP/cSPIdentity.h"
extern "C" char const kEditorAllocName[];
unsigned int ColorRGBToU32(float const *);
#pragma warning(disable : 4100)

using EA::UTFWin::IWindow;
using EA::ResourceMan::Key;


// The vehicle-specialty city of the meter; the specialty picks which two of the three icon rows show.
class cCityVehicles {
public:
    int FUN_00bd81d0();        // 0x00bd81d0 (GetVehicleSpecialty)
};

static __forceinline void TintWindow(cSPUILayout* pLayout, unsigned id, unsigned color)
{
    IWindow* pWin = pLayout->FindWindowByID(id, true);
    if (pWin)
        pWin->SetShadeColor(color);
}
static __forceinline void ShowWindow(cSPUILayout* pLayout, unsigned id, bool animate)
{
    IWindow* pWin = pLayout->FindWindowByID(id, true);
    if (pWin)
        pWin->SetFlag(1, animate);
}

namespace SP {
class cBuildingLimitMeter {
public:
    void*          mpVtbl;      // +0x00
    cSPUILayout*   mpLayout;    // +0x04
    cCityVehicles* mpCity;      // +0x08

    bool Init(IWindow* pParent);   // 0x00d070f0
};
}  // namespace SP

struct il2c_vc0_s00d070f0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
struct il2c_vc3_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(float, float);
};
struct il2c_vc4_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc5_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc6_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc7_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc8_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc9_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc10_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc11_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc12_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc13_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc14_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc15_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc16_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc17_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc18_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc19_s00d070f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
unsigned int ColorRGBToU32(float const *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
extern "C" unsigned char g_013eb430[];
// @ 0x00d070f0
bool SP::cBuildingLimitMeter::Init(IWindow* pParent)
{
    int t1011;
    int v_l12[3];
    int t1192;
    int t122;
    int t1222;
    int t1202;
    int t1003 = (int)this;
    int t1004 = (int)operator new[](24, (char const *)g_013eb430, 0, 0, (char const *)0, 0);
    if (t1004 != 0) {
        t1011 = ((int)(int)&((cSPUILayout*)t1004)->cSPUILayout::cSPUILayout());
    } else {
        t1011 = 0;
    }
    int t1013 = *(int*)&mpLayout;
    if (t1011 != t1013) {
        if (t1011 != 0) {
            ((il2c_vc0_s00d070f0*)t1011)->s1();
        }
        *(int*)&mpLayout = t1011;
        if (t1013 != 0) {
            ((il2c_vc1_s00d070f0*)t1013)->s2();
        }
    }
    (v_l12[2]) = 1078345984;
    (v_l12[1]) = 84978011;
    (v_l12[0]) = 1749288592;
    int t1028 = (int)((cSPUILayout*)(*(int*)&mpLayout))->Init(*(EA::ResourceMan::Key const*)(((int)((int)&v_l12))), true, 95787258);
    if ((unsigned char)t1028 != (unsigned char)0) {
        ((cSPUILayout*)mpLayout)->SetParentWin((EA::UTFWin::IWindow *)pParent, true, 95787258);
        int t1038 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(87308752, true);
        if (t1038 != 0) {
            int t1045 = (int)((il2c_vc2_s00d070f0*)t1038)->s13();
            ((il2c_vc3_s00d070f0*)t1038)->s25((float)-(*(float*)((char*)t1045 + 8) - *(float*)t1045), (float)((float)0));
        }
        int t1060 = (int)ColorRGBToU32((float const *)((unsigned int)(int)&SP::cSPIdentity::GetIDColor(87932145)));
        int t1065 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(103114577, true);
        if (t1065 != 0) {
            ((il2c_vc4_s00d070f0*)t1065)->s23(t1060);
        }
        int t1075 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(103114578, true);
        if (t1075 != 0) {
            ((il2c_vc5_s00d070f0*)t1075)->s23(t1060);
        }
        int t1085 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(103114581, true);
        if (t1085 != 0) {
            ((il2c_vc6_s00d070f0*)t1085)->s23(t1060);
        }
        int t1095 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(103114582, true);
        if (t1095 != 0) {
            ((il2c_vc7_s00d070f0*)t1095)->s23(t1060);
        }
        int t1105 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(103114579, true);
        if (t1105 != 0) {
            ((il2c_vc8_s00d070f0*)t1105)->s23(t1060);
        }
        int t1115 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(103114580, true);
        if (t1115 != 0) {
            ((il2c_vc9_s00d070f0*)t1115)->s23(t1060);
        }
        int t1125 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(103121856, true);
        if (t1125 != 0) {
            ((il2c_vc10_s00d070f0*)t1125)->s31(1, 1);
        }
        int t1135 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(103121857, true);
        if (t1135 != 0) {
            ((il2c_vc11_s00d070f0*)t1135)->s31(1, 0);
        }
        int t1145 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(103121860, true);
        if (t1145 != 0) {
            ((il2c_vc12_s00d070f0*)t1145)->s31(1, 1);
        }
        int t1155 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(103121861, true);
        if (t1155 != 0) {
            ((il2c_vc13_s00d070f0*)t1155)->s31(1, 0);
        }
        int t1165 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(103121858, true);
        if (t1165 != 0) {
            ((il2c_vc14_s00d070f0*)t1165)->s31(1, 1);
        }
        int t1175 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(103121859, true);
        if (t1175 != 0) {
            ((il2c_vc15_s00d070f0*)t1175)->s31(1, 0);
        }
        switch ((unsigned int)(((int)((cCity_s00bd_81d0*)mpCity)->GetVehicleSpecialty()))) {
          case 2:
            t1192 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(103121858, true);
            if (t1192 != 0) {
                ((il2c_vc16_s00d070f0*)t1192)->s31(1, 0);
            }
            t122 = 103121859;
            t1222 = (int)((cSPUILayout*)mpLayout)->FindWindowByID((unsigned int)t122, true);
            do {
                break;
              case 1:
                t1202 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(103121860, true);
                if (t1202 != 0) {
                    ((il2c_vc17_s00d070f0*)t1202)->s31(1, 0);
                }
                t122 = 103121861;
                t1222 = (int)((cSPUILayout*)mpLayout)->FindWindowByID((unsigned int)t122, true);
                break;
              case 0:
                int t1212 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(103121856, true);
                if (t1212 != 0) {
                    ((il2c_vc18_s00d070f0*)t1212)->s31(1, 0);
                }
                t122 = 103121857;
                t1222 = (int)((cSPUILayout*)mpLayout)->FindWindowByID((unsigned int)t122, true);
            } while (0);
            if (t1222 != 0) {
                ((il2c_vc19_s00d070f0*)t1222)->s31(1, 1);
            }
        }
        return true;
    }
    return false;
}
