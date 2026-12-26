// src/game/plugins/aiffwriter.cpp -- migrated from slice(s) s0113ebe0, s0113e7f0 by tools/migrate/rewrite.py
// Object file: plugins/aiffwriter.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" unsigned char g_013cc49c[];
#include <string.h>

// ---- items of slice s0113e7f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned char g_013cc49c[];
// ---- items of slice s0113e7f0 end

// ---- items of slice s0113ebe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl FUN_0113e890(...);
extern "C" void __cdecl FUN_0113e940(...);
// ---- items of slice s0113ebe0 end

// @ 0x0113e7f0
extern "C" void __cdecl FUN_0113e7f0(int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1010;
    int t1011;
    t1003 = (int)(*(unsigned char*)((char*)((int)(a4)) + 32));
    t1004 = (int)(t1003 * (int)512);
    if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 76) == (unsigned char)0) {
        t1005 = (int)(*(int*)((char*)((int)(a4)) + 64));
        memset((void*)((unsigned int)(t1005)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1004)));
    }
    t1010 = (int)(*(int*)((char*)((int)(a4)) + 60));
    t1011 = (int)(*(int*)((char*)((int)(a4)) + 64));
    ((int (__cdecl*)(...))(*(int*)g_013cc49c))(t1011, (int)1, t1004, t1010);
    *(int*)((char*)((int)(a4)) + 68) += (int)256;
    *(unsigned char*)((char*)((int)(a4)) + 76) = (unsigned char)((int)0);
    return;
}

// @ 0x0113ebe0
extern "C" void __fastcall FUN_0113ebe0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1018;
    unsigned char t1020;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 4));
    if ((int)(a4) == (int)0) {
        t1005 = (int)(*(int*)((char*)((int)(a8))));
        t1009 = (int)strlen((const char*)(t1005));
        t1010 = (int)(*(int*)((char*)(t1002) + 180));
        t1011 = (int)(t1009 + (int)16);
        t1014 = (int)(t1011 & (int)(-4));
        t1012 = (int)(*(int*)((char*)(t1002) + 32));
        t1013 = (int)(t1012 + t1010);
        t1015 = (int)(t1010 + t1014);
        *(int*)((char*)(t1002) + 180) = (int)(t1015);
        *(int*)((char*)(t1013)) = (int)((int)&FUN_0113e890);
        *(int*)((char*)(t1013) + 4) = (int)((int)(self));
        *(int*)((char*)(t1013) + 8) = (int)(t1014);
        t1016 = (int)(*(int*)((char*)((int)(a8))));
        t1018 = (int)(t1013 + (int)12);
        do {
            t1020 = (unsigned char)(*(unsigned char*)((char*)(t1016)));
            *(unsigned char*)((char*)(t1018)) = (unsigned char)(t1020);
            t1016 = (int)(t1016 + (int)1);
            t1018 = (int)(t1018 + (int)1);
        } while (t1020 != (unsigned char)0);
        return;
    }
    t1022 = (int)(*(int*)((char*)(t1002) + 180));
    t1023 = (int)(*(int*)((char*)(t1002) + 32));
    t1024 = (int)(t1023 + t1022);
    t1025 = (int)(t1022 + (int)8);
    *(int*)((char*)(t1002) + 180) = (int)(t1025);
    *(int*)((char*)(t1024)) = (int)((int)&FUN_0113e940);
    *(int*)((char*)(t1024) + 4) = (int)((int)(self));
    return;
}
