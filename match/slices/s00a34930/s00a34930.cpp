// 0x00a34930: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a33ee0/s00a33ee0.cpp, src/game/SPAudio/AudioVoiceContainer.cpp.
#include <string.h>
extern "C" int __cdecl FUN_00a33d90(...);

extern "C" void __fastcall FUN_00a34930(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1004;
    int t1006;
    int t1010;
    int t1015;
    int t1016;
    int t1018;
    int t1019;
    int t1024;
    int t1033;
    int t1034;
    int t1041;
    int t1042;
    int t1044;
    int t1049;
    int t1053;
    int t1054;
    int t1056;
    int t27;
    int t1059;
    int t1061;
    int t1063;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1006 != (int)*(int*)((char*)(t1004) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1006)) {
                pa8 = (int)(pa8 + (int)36);
            }
        }
        if (t1006 != (int)0) {
            t1010 = (int)(t1006 + (int)(-36));
            memcpy((void*)(t1006), (const void*)(t1010), (unsigned int)((int)36));
        }
        t1015 = (int)(*(int*)((char*)(t1004) + 4));
        t1016 = (int)(t1015 + (int)(-36));
        if (t1016 != (int)(a4)) {
            do {
                t1016 = (int)(t1016 - (int)36);
                t1015 = (int)(t1015 - (int)36);
                t1018 = (int)(t1016);
                t1019 = (int)(t1015);
                memcpy((void*)(t1019), (const void*)(t1018), (unsigned int)((int)36));
            } while (t1016 != (int)(a4));
        }
        t1024 = (int)((int)(a4));
        memcpy((void*)(t1024), (const void*)(pa8), (unsigned int)((int)36));
        *(int*)((char*)(t1004) + 4) += (int)36;
        return;
    }
    t1033 = (int)(*(int*)((char*)(t1004)));
    t1034 = (int)(t1006 - t1033);
    t1041 = (int)(t1034 / (int)36);
    t1042 = (int)(t1041 + t1041);
    if (t1041 == (int)0) {
        t1042 = (int)((int)1);
    }
    t1044 = (int)FUN_00a33d90((unsigned int)(t1033), (unsigned int)((int)(a4)), (unsigned int)((int)0));
    if (t1044 != (int)0) {
        t1049 = (int)(t1044);
        memcpy((void*)(t1049), (const void*)(a8), (unsigned int)((int)36));
    }
    t1054 = (int)(t1044 + (int)36);
    t1053 = (int)(*(int*)((char*)(t1004) + 4));
    t1056 = (int)FUN_00a33d90((unsigned int)((int)(a4)), (unsigned int)(t1053), (unsigned int)(t1054));
    t27 = (int)(t1042 * (int)8);
    t1059 = (int)(t1042 + t27);
    t1061 = (int)(t1059 + t1059);
    t1063 = (int)(t1061 + t1061);
    *(int*)((char*)(t1004)) = (int)((int)0);
    *(int*)((char*)(t1004) + 4) = (int)(t1056);
    *(int*)((char*)(t1004) + 8) = (int)(t1063);
    return;
}
