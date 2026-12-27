// src/game/SPGonzago/_at_01062ff0.cpp
// A UI panel's notification handler (class not named yet).

#include <new>
#include "game/types.h"
#include "cSPUILayout.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Allocator/GlobalOperators.h"
#define STANDIN_FEEDLIST_00663040
#include "SPGonzago/StandInCallees.h"

extern "C" unsigned char g_014802c4[];
extern "C" unsigned char g_0149c038[];

struct IWin;
struct cPaletteGrid;
bool __fastcall FUN_00e0a4c0(cPaletteGrid* grid, void* edx, IWin* win, const EA::ResourceMan::Key* key);  // 0x00e0a4c0
namespace SP {
struct cUIMissionCardPanel {                 // SPGonzago/SPUITools.cpp
    void OnNotify(unsigned int a, unsigned int b, unsigned int c, unsigned int d);   // 0x00e186d0
};
}
class cUITimedTooltip {                      // SPGonzago/_at_00e30000.cpp
public:
    void* FindWindow(uint32_t nId, bool bFlag);                                            // 0x00e36650
    bool Init(EA::ResourceMan::Key nKey, uint32_t nId, uint32_t nTimeoutA, uint32_t nTimeoutB);   // 0x00e36b30
};
struct SFV_0082a040 { SFV_0082a040(); };     // 0x0082a040, Spui/SPUIHelpers.cpp
struct SFV {                                 // Spui/SPUIHelpers.cpp
    bool Create(int a, bool b, unsigned c);  // 0x0082a140
    float GetScrollOffset();                 // 0x0082a4e0
};
struct FeedList {                            // SPEditors/SPUIFeedList.cpp
    void FUN_00662920(bool v);               // 0x00662920
};

struct il2c_k3_s01062ff0 { int m0, m1, m2; };
struct il2c_vc1_s01062ff0 {
    virtual void s0();
};
struct il2c_vc2_s01062ff0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s01062ff0 {
    virtual void s0();
};
struct il2c_vc4_s01062ff0 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc6_s01062ff0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc7_s01062ff0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26();
    virtual void s27(int);
};
struct il2c_vc9_s01062ff0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
    virtual void s54(int);
};
struct il2c_vc10_s01062ff0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(float, float);
};
struct il2c_vc11_s01062ff0 {
    virtual void s0();
};
struct il2c_vc12_s01062ff0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc13_s01062ff0 {
    virtual void s0();
    virtual int s1();
};

struct S1_01062ff0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual int v14();
};
struct cSPUIPanel_s01062ff0 {
    void FUN_01062ff0(int a4, int a8, int a12, int a16);
    char pad_0[24];
    cSPUILayout* mLayout;          // +0x18
    char pad_1c[36];
    unsigned char f_40;
    char pad_41[231];
    cUITimedTooltip mTooltip;      // +0x128
    char pad_129[95];
    float f_188;
    int f_18c;                     // the SFV
    char pad_190[20];
    int f_1a4;                     // the feed list
};
struct S6_01062ff0 {
    float f_0;
    char pad_4[4];
    float f_8;
};
struct S7_01062ff0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(int);
    virtual void v55(int);
};
struct S8_01062ff0 {
    float f_0;
    float f_4;
    float f_8;
    float f_c;
};
typedef bool (__thiscall* PaletteFn_00e0a4c0)(cPaletteGrid*, IWin*, const EA::ResourceMan::Key*);
typedef bool (cUITimedTooltip::*InitFn_00e36b30)(il2c_k3_s01062ff0, unsigned int, unsigned int, unsigned int);

// @ 0x01062ff0
void cSPUIPanel_s01062ff0::FUN_01062ff0(int arg1, int arg2, int arg3, int arg4)
{
    il2c_k3_s01062ff0 il2c_kv0;
    int buf1[4];
    int r1;
    int r2;
    ((SP::cUIMissionCardPanel*)this)->OnNotify(arg1, arg2, arg3, arg4);
    cSPUILayout* obj1 = this->mLayout;
    int n1 = (int)&buf1;
    int n2 = 0;
    this->f_40 = n2;
    *&buf1[0] = n2;
    *&buf1[1] = n2;
    *&buf1[2] = n2;
    ((PaletteFn_00e0a4c0)&FUN_00e0a4c0)((cPaletteGrid*)((int)this + 68), (IWin*)obj1->FindWindowByID(99617064, 1), (const EA::ResourceMan::Key*)n1);
    cSPUILayout* obj2 = this->mLayout;
    int n3 = (int)&buf1;
    *&buf1[0] = n2;
    *&buf1[1] = n2;
    *&buf1[2] = n2;
    ((PaletteFn_00e0a4c0)&FUN_00e0a4c0)((cPaletteGrid*)((int)this + 180), (IWin*)obj2->FindWindowByID(100440576, 1), (const EA::ResourceMan::Key*)n3);
    cUITimedTooltip* obj3 = &this->mTooltip;
    il2c_kv0.m0 = 60315849;
    il2c_kv0.m1 = 84978011;
    il2c_kv0.m2 = 1078345984;
    (obj3->*reinterpret_cast<InitFn_00e36b30>(&cUITimedTooltip::Init))(il2c_kv0, 100486368, 200, 250);
    S6_01062ff0* obj4 = (S6_01062ff0*)((S1_01062ff0*)obj3->FindWindow(85604280, 1))->v14();
    this->f_188 = obj4->f_8 - obj4->f_0;
    int r3 = (int)operator new[](72, (const char*)g_014802c4, n2, n2, (const char*)n2, n2);
    if (r3 != n2) {
        r1 = (int)new ((void*)r3) SFV_0082a040;
    } else {
        r1 = 0;
    }
    int n4 = this->f_18c;
    if (r1 != n4) {
        if (r1 != n2) {
            ((il2c_vc1_s01062ff0*)r1)->s0();
        }
        this->f_18c = r1;
        if (n4 != n2) {
            ((il2c_vc2_s01062ff0*)n4)->s1();
        }
    }
    ((SFV*)this->f_18c)->Create(-1359489350, 1, n2);
    int r4 = (int)this->mLayout->FindWindowByID(85604281, 1);
    if (r4 != n2) {
        ((il2c_vc3_s01062ff0*)r4)->s0();
        int n5 = *(int*)((char*)this->f_18c + 0x18);
        *&arg4 = *(int*)((char*)this->f_18c + 0x10);
        *&arg3 = n5;
        S7_01062ff0* obj5 = (S7_01062ff0*)((il2c_vc4_s01062ff0*)r4)->s4();
        obj5->v54(arg4);
        S8_01062ff0* obj6 = (S8_01062ff0*)((il2c_vc6_s01062ff0*)r4)->s14();
        SFV* obj7 = (SFV*)this->f_18c;
        *(float*)&buf1[0] = obj6->f_0;
        *(float*)&buf1[1] = obj6->f_4;
        *(float*)&buf1[2] = obj6->f_8;
        *(float*)&buf1[3] = obj6->f_c;
        il2c_vc7_s01062ff0* obj8 = (il2c_vc7_s01062ff0*)arg4;
        int n6 = (int)&buf1;
        *(float*)&buf1[2] = obj7->GetScrollOffset() + *(float*)&buf1[2];
        obj8->s27(n6);
        obj5->v55(r4);
        ((il2c_vc9_s01062ff0*)arg3)->s54(r4);
        ((il2c_vc10_s01062ff0*)r4)->s28(0.0f, 0.0f);
    }
    int r5 = (int)operator new[](108, (const char*)g_0149c038, n2, n2, (const char*)n2, n2);
    if (r5 != n2) {
        r2 = (int)((cSPUIFeedList*)r5)->Ctor();
    } else {
        r2 = 0;
    }
    int n7 = this->f_1a4;
    *&arg4 = n7;
    if (r2 != n7) {
        if (r2 != n2) {
            ((il2c_vc11_s01062ff0*)r2)->s0();
            n7 = arg4;
        }
        this->f_1a4 = r2;
        if (n7 != n2) {
            ((il2c_vc12_s01062ff0*)n7)->s1();
        }
    }
    cSPUILayout* obj9 = this->mLayout;
    cSPUIFeedList* obj10 = (cSPUIFeedList*)this->f_1a4;
    obj10->ReloadCallback(obj9->FindWindowByID(99616352, 1), 1650075100, n2, (void*)n2);
    ((cSPUIFeedList*)this->f_1a4)->FUN_00663350(n2);
    ((FeedList*)this->f_1a4)->FUN_00662920(n2 != 0);
    if (r4 != n2) {
        ((il2c_vc13_s01062ff0*)r4)->s1();
    }
}
