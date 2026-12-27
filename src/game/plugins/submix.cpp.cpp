// src/game/plugins/submix.cpp.cpp -- migrated from slice(s) s011369e0 by tools/migrate/rewrite.py
// Object file: plugins/submix.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_014ab18c[];  // 0x014ab18c rw::audio::core::SubMix vtable

#include "game/types.h"
#include "rw/audio/core/SubMix.h"
#include "rw/audio/core/System.h"
#include <string.h>

// unnamed retail callees (address in the comment)
extern "C" int  FUN_011373e0(int);                              // 0x011373e0


extern "C" unsigned char g_014ab19c[];
// @ 0x01137590  rw::audio::core::SubMix::CreateInstance
bool __cdecl FUN_01137590(int* param_1, int* param_2)
{
    unsigned char t1008;
    int t1003 = 0;
    if ((int)param_1 != t1003) {
        *(int*)(char*)param_1 = (int)((int)(*(unsigned char(*)[1])&g_014ab18c));
        *(int*)((char*)param_1 + 40) = t1003;
    }
    *(unsigned char*)((char*)param_1 + 142) = (unsigned char)((unsigned char)t1003);
    if ((int)param_2 != t1003) {
        int t1006 = *(int*)(char*)param_2;
        int t1007 = (int)param_1 + 76;
        do {
            t1008 = (unsigned char)(*(unsigned char*)t1006);
            *(unsigned char*)t1007 = (unsigned char)t1008;
            t1006 = t1006 + 1;
            t1007 = t1007 + 1;
        } while (t1008 != (unsigned char)t1003);
    } else {
        *(unsigned char*)((char*)param_1 + 76) = (unsigned char)((unsigned char)t1003);
    }
    int t1010 = *(int*)((char*)param_1 + 4);
    *(unsigned short*)((char*)param_1 + 140) = (unsigned short)(0);
    int t1012 = *(unsigned char*)((char*)param_1 + 33) * 1024;
    int t1013 = (int)((rw::audio::core::System*)t1010)->Alloc((unsigned int)t1012, (char const *)g_014ab19c, 128, (EA::Allocator::ICoreAllocator *)t1003);
    *(int*)((char*)param_1 + 36) = t1013;
    if (t1013 == t1003) {
        return false;
    }
    memset((void*)t1013, (int)t1003, t1012);
    int t1023 = *(int*)((char*)param_1 + 4);
    int t1024 = *(int*)((char*)t1023 + 180);
    int t1028 = *(int*)((char*)t1023 + 32) + t1024;
    *(int*)((char*)t1023 + 180) = (t1024 + 8);
    *(int*)((char*)t1028 + 4) = (int)param_1;
    *(int*)t1028 = (int)((int)&FUN_011373e0);
    unsigned char* hs_p1 = (unsigned char*)((char*)param_1 + 143);
    *hs_p1 = (unsigned char)((unsigned char)t1003);
    *(float*)((char*)param_1 + 52) = (float)(float)0;
    *(float*)((char*)param_1 + 56) = (float)(float)0;
    *(float*)((char*)param_1 + 60) = (float)(float)0;
    *(float*)((char*)param_1 + 64) = (float)(float)0;
    *(float*)((char*)param_1 + 68) = (float)(float)0;
    *(float*)((char*)param_1 + 72) = (float)(float)0;
    return true;
}
