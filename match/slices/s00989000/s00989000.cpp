// 0x00989000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009886d0/s009886d0.cpp, src/game/UTFSpore_Win32/text1.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_014085f0[];
extern "C" unsigned char g_014453d0[];
extern "C" unsigned char g_01445410[];
extern "C" unsigned char g_01445530[];
struct C_00830150 { void FUN_00830150(unsigned int); };
struct C_00898bd0 { void FUN_00898bd0(unsigned int); };
struct C_0089d820 { void FUN_0089d820(unsigned int); };
struct C_00962a10 { void FUN_00962a10(); };

extern "C" int __fastcall FUN_00989000(char* self, int edx_unused)
{
    int t1002;
    float t1007;
    int t1008;
    int t1012;
    float t1016;
    int t1017;
    int t1021;
    t1002 = (int)((int)(self));
    ((C_00962a10*)((int)(self)))->FUN_00962a10();
    t1007 = (float)((float)0);
    *(volatile int*)((char*)(t1002) + 524) = (int)((int)g_014085f0);
    *(int*)((char*)(t1002)) = (int)((int)g_01445530);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_01445410);
    *(int*)((char*)(t1002) + 524) = (int)((int)g_014453d0);
    *(int*)((char*)(t1002) + 528) = (int)((int)(-1));
    *(float*)((char*)(t1002) + 532) = (float)(t1007);
    _ReadWriteBarrier();
    t1008 = (int)(t1002 + (int)552);
    *(float*)((char*)(t1002) + 536) = (float)(t1007);
    *(float*)((char*)(t1002) + 540) = (float)(t1007);
    *(float*)((char*)(t1002) + 544) = (float)(t1007);
    *(float*)((char*)(t1002) + 548) = (float)(t1007);
    ((C_0089d820*)(t1008))->FUN_0089d820((unsigned int)((int)0));
    t1012 = (int)(t1002 + (int)1880);
    ((C_00898bd0*)(t1012))->FUN_00898bd0((unsigned int)((int)0));
    t1016 = (float)((float)0);
    t1017 = (int)(t1002 + (int)2060);
    *(int*)((char*)(t1002) + 2056) = (int)((int)0);
    *(int*)((char*)(t1017)) = (int)((int)0);
    *(int*)((char*)(t1017) + 4) = (int)((int)2);
    *(int*)((char*)(t1017) + 8) = (int)((int)3);
    *(float*)((char*)(t1017) + 20) = (float)(t1016);
    *(float*)((char*)(t1017) + 24) = (float)(t1016);
    *(float*)((char*)(t1017) + 12) = (float)(t1016);
    *(float*)((char*)(t1017) + 16) = (float)(t1016);
    *(int*)((char*)(t1017) + 36) = (int)((int)0);
    ((C_00830150*)(t1017))->FUN_00830150((unsigned int)((int)2));
    t1021 = (int)(t1002);
    return (int)(t1021);
}

