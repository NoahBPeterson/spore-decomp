// 0x008141b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008133f0/s008133f0.cpp, src/game/Spui/SPUIMainWin.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_006abeb0(...);
extern "C" void __cdecl FUN_00900b10(...);
extern "C" void __cdecl FUN_00f47410(...);
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" unsigned char g_013cc2b8[];
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014186f8[];
extern "C" unsigned char g_01418708[];
extern "C" unsigned char g_01418718[];
extern "C" unsigned char g_01418838[];
extern "C" int __cdecl FUN_00805510(...);
extern "C" void __cdecl FUN_008859e0(...);
extern "C" void __cdecl FUN_008a7790(...);
struct C_0093a560 { void FUN_0093a560(unsigned int, unsigned int); };
struct C_00962a10 { void FUN_00962a10(); };

extern "C" int __fastcall FUN_008141b0(char* self, int edx_unused)
{
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    unsigned __int64 t10;
    unsigned int t1021;
    unsigned __int64 t11;
    unsigned int t1022;
    int t1023;
    int v_l8[2];
    int t1027;
    int t1028;
    int t1029;
    int t1036;
    t1004 = (int)((int)(self));
    ((C_00962a10*)((int)(self)))->FUN_00962a10();
    char* op2 = (char*)(t1004) + 524;
    *(int*)(op2) = (int)((int)g_013ec458);
    t1008 = (int)((int)0);
    *(int*)((char*)(t1004) + 528) = (int)(t1008);
    char* op1 = (char*)(t1004) + 532;
    *(int*)(op1) = (int)((int)g_013eb384);
    _ReadWriteBarrier();
    t1009 = (int)(t1004 + (int)552);
    t1010 = (int)(t1009);
    *(int*)((char*)(t1004)) = (int)((int)g_01418838);
    *(int*)((char*)(t1004) + 4) = (int)((int)g_01418718);
    *(int*)((char*)(t1004) + 524) = (int)((int)g_01418708);
    *(int*)((char*)(t1004) + 532) = (int)((int)g_014186f8);
    *(unsigned char*)((char*)(t1004) + 536) = (unsigned char)((unsigned char)(t1008));
    *(int*)((char*)(t1004) + 540) = (int)(t1008);
    *(unsigned char*)((char*)(t1004) + 544) = (unsigned char)((int)1);
    *(unsigned char*)((char*)(t1004) + 545) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1004) + 546) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1004) + 547) = (unsigned char)((int)1);
    ((C_0093a560*)(t1010))->FUN_0093a560((unsigned int)((int)5), (unsigned int)(t1008));
    *(int*)((char*)(t1004) + 576) = (int)(t1008);
    *(int*)((char*)(t1004) + 580) = (int)(t1008);
    *(int*)((char*)(t1004) + 584) = (int)(t1008);
    *(int*)((char*)(t1004) + 588) = (int)(t1008);
    *(int*)((char*)(t1004) + 592) = (int)(t1008);
    *(int*)((char*)(t1004) + 596) = (int)(t1008);
    *(int*)((char*)(t1004) + 600) = (int)(t1008);
    *(int*)((char*)(t1004) + 604) = (int)(t1008);
    *(int*)((char*)(t1004) + 608) = (int)(t1008);
    *(int*)((char*)(t1004) + 612) = (int)(t1008);
    *(int*)((char*)(t1004) + 616) = (int)(t1008);
    *(int*)((char*)(t1004) + 620) = (int)(t1008);
    *(int*)((char*)(t1004) + 624) = (int)(t1008);
    *(int*)((char*)(t1004) + 628) = (int)(t1008);
    *(int*)((char*)(t1004) + 632) = (int)(t1008);
    *(int*)((char*)(t1004) + 636) = (int)(t1008);
    *(int*)((char*)(t1004) + 640) = (int)(t1008);
    *(unsigned char*)((char*)(t1004) + 644) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1004) + 645) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1004) + 646) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1004) + 653) = (unsigned char)((unsigned char)(t1008));
    *(int*)((char*)(t1004) + 656) = (int)(t1008);
    *(int*)((char*)(t1004) + 660) = (int)(t1008);
    *(int*)((char*)(t1004) + 664) = (int)(t1008);
    *(int*)((char*)(t1004) + 668) = (int)(t1008);
    *(int*)((char*)(t1004) + 672) = (int)(t1008);
    char* op3 = (char*)(t1004) + 676;
    *(int*)(op3) = (int)(t1008);
    _ReadWriteBarrier();
    t1014 = (int)(t1004 + (int)704);
    *(int*)(op3 + 20) = (int)(t1014);
    *(int*)(op3 + 8) = (int)(t1014);
    *(int*)(op3 + 4) = (int)(t1014);
    _ReadWriteBarrier();
    t1015 = (int)(t1014 + (int)16);
    *(int*)(op3 + 12) = (int)(t1015);
    char* op5 = (char*)(t1004) + 720;
    *(int*)(op5) = (int)(t1008);
    char* op4 = (char*)(t1004) + 724;
    *(volatile unsigned char*)(op4) = (unsigned char)((unsigned char)(t1008));
    *(volatile int*)((char*)(t1004) + 728) = (int)(t1008);
    *(volatile unsigned char*)((char*)(t1004) + 732) = (unsigned char)((unsigned char)(t1008));
    FUN_008a7790((unsigned int)((int)&FUN_006abeb0), (unsigned int)((int)&FUN_00f47410), (unsigned int)((int)&FUN_00900b10));
    if (*(__int64*)((char*)(t1009)) == 0) {
        if ((int)*(int*)((char*)(t1009) + 16) == (int)1) {
            t10 = (unsigned __int64)__rdtsc();
            t1021 = (unsigned int)((unsigned int)(t10));
            t11 = (unsigned __int64)(t10 >> (int)32);
            t1022 = (unsigned int)((unsigned int)(t11));
            *(int*)((char*)(t1009)) = (int)((int)(t1021));
            *(int*)((char*)(t1009) + 4) = (int)((int)(t1022));
        } else {
            t1023 = (int)((int)&v_l8);
            ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2b8))((unsigned int)(t1023));
            t1027 = (int)((*(int*)&v_l8[0]));
            t1028 = (int)((*(int*)&v_l8[1]));
            *(int*)((char*)(t1009)) = (int)(t1027);
            *(int*)((char*)(t1009) + 4) = (int)(t1028);
        }
    }
    *(int*)((char*)(t1004) + 647) = (int)(t1008);
    _ReadWriteBarrier();
    *(unsigned char*)((char*)(t1004) + 651) = (unsigned char)((unsigned char)(t1008));
    t1029 = (int)FUN_00805510((unsigned int)((int)1));
    FUN_008859e0((unsigned int)(t1029));
    t1036 = (int)(t1004);
    return (int)(t1036);
}
