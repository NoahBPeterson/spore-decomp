// src/game/plugins/aiffwriter.cpp -- migrated from slice(s) s0113ebe0, s0113e7f0 by tools/migrate/rewrite.py
// Object file: plugins/aiffwriter.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#define STANDIN_TIMERMANAGER_0112D8E0
#define STANDIN_TIMER_HANDLE_0112dbb0
#define STANDIN_SELF_GUARDED_ONLY
#include "SPGonzago/StandInCallees.h"

// unnamed retail callees and globals (address in the comment)
extern "C" unsigned char g_013cc49c[];
#include <string.h>

// ---- items of slice s0113e7f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned char g_013cc49c[];
// ---- items of slice s0113e7f0 end

// ---- items of slice s0113ebe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int __cdecl FUN_0113e890(int);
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

extern "C" unsigned char g_014ca66c[];
extern "C" unsigned char g_014ca67c[];
namespace EA { namespace Allocator { class ICoreAllocator; } }
namespace rw { namespace audio { namespace core {
class System {                                                                  // cmn/system.cpp
public:
    void* Alloc(unsigned int size, char const* flags, unsigned int align, EA::Allocator::ICoreAllocator* a);   // 0x0112c820
};
struct AiffWriter { static bool CreateInstance(AiffWriter* self); };
// @ 0x0113e840
bool AiffWriter::CreateInstance(AiffWriter* self)
{
    int a4 = (int)self;
    int t1006;
    int t1007;
    int t1009;
    bool t1012;
    if ((int)(a4) != (int)0) {
        *(int*)((char*)((int)(a4))) = (int)((int)g_014ca66c);
        ((TimerHandle_01138ec0*)(a4 + 36))->Initialize_SndPlayer1();
    }
    t1006 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
    t1007 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)((int)(a4)) + 60) = (int)((int)0);
    *(unsigned char*)((char*)((int)(a4)) + 76) = (unsigned char)((int)0);
    *(unsigned char*)((char*)((int)(a4)) + 77) = (unsigned char)((int)0);
    t1009 = (int)((System*)t1007)->Alloc((unsigned int)(t1006 << 9), (const char*)g_014ca67c, 16, 0);
    *(int*)((char*)((int)(a4)) + 64) = (int)(t1009);
    t1012 = ((int)(t1009) != (int)((int)0));
    return t1012;
}
}}}  // namespace rw::audio::core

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

extern "C" unsigned char g_013cc498[];
extern "C" unsigned char g_014ca65c[];
extern "C" unsigned char g_013ef060[];
extern "C" unsigned char g_014ca6a0[];
extern "C" unsigned char g_014ca6a4[];
extern "C" unsigned char g_014ca6a8[];
struct il2c_fr0_s0113e890 {
    int v_l84[3];
    int v_l72[18];
};
// @ 0x0113e890
extern "C" int __cdecl FUN_0113e890(int a4)
{
    il2c_fr0_s0113e890 fr0;
    int a = *(int*)g_014ca6a0;
    int b = *(int*)g_014ca6a4;
    int c = *(int*)g_014ca6a8;
    int writer = *(int*)((char*)a4 + 4);
    fr0.v_l84[0] = a;
    fr0.v_l84[1] = b;
    fr0.v_l84[2] = c;
    memset(&fr0.v_l72, 0, 70);
    if (*(int*)((char*)writer + 60) == 0) {
        *(unsigned char*)((char*)writer + 77) = 0;
        *(int*)((char*)writer + 68) = 0;
        *(int*)((char*)writer + 72) = 0;
        int file = ((int (__cdecl*)(...))(*(int*)g_013cc498))(a4 + 12, (int)g_013ef060);
        *(int*)((char*)writer + 60) = file;
        if (file != 0) {
            ((void (__cdecl*)(...))(*(int*)g_013cc49c))((int)&fr0.v_l84, 1, 82, file);
            int system = *(int*)((char*)writer + 4);
            int ok = ((rw::audio::core::TimerManager_s00a168c0*)(system + 96))->AddTimer((TimerHandle_0113cbf0*)(writer + 36), (void*)&FUN_0113e7f0, (void*)writer, (const char*)g_014ca65c, 0, 1);
            if ((unsigned char)ok == 0) {
                *(unsigned char*)((char*)writer + 77) = 1;
            }
        }
    }
    return *(int*)((char*)a4 + 8);
}
