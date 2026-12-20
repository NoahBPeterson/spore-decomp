// src/game/SPEditors/_at_00650000.cpp -- migrated from slice(s) s00656310 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00650000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
#include "SP/EastlStandIns.h"
#include <intrin.h>

// ---- items of slice s00656310 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct C563c0 {
    int   f0;      // +0x0
    char  f4;      // +0x4
    char  f5;      // +0x5
    char  f6;      // +0x6
    int   f8;      // +0x8
    char  fc;      // +0xc
    C563c0();
};
// ---- items of slice s00656310 end

// ---- items of slice s0065c3c0 begin
extern "C" unsigned char g_013ffec8[];
extern "C" unsigned char g_01526598[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" void __cdecl FUN_006214c0(...);
extern "C" int __cdecl FUN_00f47380(...);
// ---- items of slice s0065c3c0 end

// @ 0x0065c3c0
extern "C" bool __fastcall FUN_0065c3c0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1012;
    int v_l16[4];
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1029;
    bool t1030;
    int t1031;
    int t1032;
    int t1033;
    bool t1037;
    bool t1040;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 156));
    if (t1003 != (int)0) {
        t1004 = (int)((int)(*(int*)g_01526598));
        t1007 = (int)(t1002 + (int)32);
        t1008 = (int)(t1007);
        ((EA::UTFWinExtras::cXHTMLFrameSet*)(t1008))->HandleLocationChange((EA::UTFWin::IWindow*)t1003, (const wchar_t*)t1004, 0, false);
        t1012 = (int)((int)&v_l16);
        t1013 = (int)((int)g_01667bac);
        (*(int*)&v_l16[0]) = (int)(t1013);
        (*(int*)&v_l16[1]) = (int)(t1013);
        (*(int*)&v_l16[2]) = (int)((int)g_01667bae);
        FUN_006214c0((unsigned int)((int)103728234), (unsigned int)(t1012));
        t1017 = (int)((int)(a8));
        t1018 = (int)((int)(a4));
        t1019 = (int)((int)&v_l16);
        ((SP::string*)t1019)->sprintf((const char*)g_013ffec8, t1018, t1017);
        t1023 = (int)((*(int*)&v_l16[0]));
        t1024 = (int)(*(int*)((char*)(t1002) + 156));
        t1025 = (int)(t1007);
        t1030 = ((EA::UTFWinExtras::cXHTMLFrameSet*)(t1025))->HandleLocationChange((EA::UTFWin::IWindow*)t1024, (const wchar_t*)t1023, 0, false);
        t1029 = (int)((*(int*)&v_l16[2]));
        t1031 = (int)((*(int*)&v_l16[0]));
        t1032 = (int)(t1029 - t1031);
        t1033 = (int)(t1032 & (int)(-2));
        if (t1033 > (int)2) {
            if (t1031 != (int)0) {
                t1031 = (int)FUN_00f47380((unsigned int)(t1031));
            }
        }
        t1037 = t1030;
        return t1037;
    }
    t1040 = false;
    return (bool)(t1040);
}

// @ 0x006563c0
C563c0::C563c0()
{
    f0 = 0;
    f4 = 0;
    f5 = 0;
    f6 = 0;
    f8 = 1;
    fc = 0;
}

// ---- items of slice s0065e9e0 begin
struct cSPUIFeedEdit_s0065e9e0 {
    void LoadLayout();     // 0x0065e8d0
    void UnloadLayout();   // 0x0065e0a0
};
// ---- items of slice s0065e9e0 end

// @ 0x0065e9e0
void __cdecl FUN_0065e9e0(cSPUIFeedEdit_s0065e9e0* pEdit, int unused, bool bLoad)
{
    if (!bLoad)
        pEdit->UnloadLayout();
    else
        pEdit->LoadLayout();
}
