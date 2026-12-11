// 0x009873a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009873a0/s009873a0.cpp, src/game/UTFSpore_Win32/Spinner.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
extern "C" unsigned char g_01444e90[];
extern "C" unsigned char g_01444ee8[];
extern "C" unsigned char g_01444f40[];
extern "C" unsigned char g_01445060[];
struct C_0093a1a0 { void FUN_0093a1a0(unsigned int); };
struct C_0093a560 { void FUN_0093a560(unsigned int, unsigned int); };
struct C_00961760 { void FUN_00961760(unsigned int, unsigned int); };
struct C_00962a10 { void FUN_00962a10(); };

extern "C" int __fastcall FUN_009873a0(char* self, int edx_unused)
{
    int t1004;
    unsigned char t1008;
    int t1011;
    int t1019;
    int t1023;
    int t1028;
    t1004 = (int)((int)(self));
    ((C_00962a10*)((int)(self)))->FUN_00962a10();
    *(volatile int*)((char*)(t1004) + 524) = (int)((int)g_01444e90);
    _ReadWriteBarrier();
    t1008 = (unsigned char)((int)255);
    t1011 = (int)(((int)(t1004 + (int)560)));
    *(int*)((char*)(t1004)) = (int)((int)g_01445060);
    *(int*)((char*)(((int)(t1004 + (int)4)))) = (int)((int)g_01444f40);
    *(int*)((char*)(t1004) + 524) = (int)((int)g_01444ee8);
    *(int*)((char*)(t1004) + 528) = (int)((int)0);
    *(int*)((char*)(t1004) + 532) = (int)((int)0);
    *(int*)((char*)(t1004) + 536) = (int)((int)256);
    *(int*)((char*)(t1004) + 540) = (int)((int)1);
    *(int*)((char*)(t1004) + 544) = (int)((int)100);
    *(unsigned char*)((char*)(t1004) + 548) = (unsigned char)(t1008);
    *(unsigned char*)((char*)(t1004) + 549) = (unsigned char)(t1008);
    *(int*)((char*)(t1004) + 552) = (int)((int)2);
    *(unsigned char*)((char*)(t1004) + 556) = (unsigned char)((int)1);
    ((C_0093a560*)(t1011))->FUN_0093a560((unsigned int)((int)0), (unsigned int)((int)0));
    *(int*)((char*)(t1004) + 584) = (int)((int)0);
    memset((void*)((unsigned int)(((int)(t1004 + (int)588)))), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)48)));
    t1019 = (int)(((int)(t1004 + (int)560)));
    ((C_0093a1a0*)(t1019))->FUN_0093a1a0((unsigned int)((int)4));
    t1023 = (int)(((int)(t1004 + (int)4)));
    ((C_00961760*)(t1023))->FUN_00961760((unsigned int)((int)8), (unsigned int)((int)1));
    t1028 = (int)(t1004);
    return (int)(t1028);
}
