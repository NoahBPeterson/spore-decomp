// 0x00cb8cd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cb7e50/s00cb7e50.cpp, src/game/SPGonzago/SPWeapons.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0145dca8[];
extern "C" unsigned char g_014751b4[];
extern "C" unsigned char g_014751e0[];
extern "C" unsigned char g_014752a4[];
extern "C" unsigned char g_014752b8[];
extern "C" unsigned char g_0169a414[];
extern "C" unsigned char g_0169a418[];
extern "C" unsigned char g_0169a41c[];
struct C_00b18660 { void FUN_00b18660(); };
struct C_00b63890 { void FUN_00b63890(); };
struct C_00c89630 { void FUN_00c89630(); };

extern "C" int __fastcall FUN_00cb8cd0(char* self, int edx_unused)
{
    int t1004;
    int t1008;
    int t1009;
    float t1014;
    int t1015;
    float t1016;
    float t1017;
    float t1018;
    int t1019;
    int t1024;
    t1004 = (int)((int)(self));
    ((C_00b18660*)((int)(self)))->FUN_00b18660();
    t1008 = (int)(t1004 + (int)52);
    t1009 = (int)(t1008);
    ((C_00c89630*)(t1009))->FUN_00c89630();
    t1014 = (float)((float)0);
    *(volatile int*)((char*)(t1004) + 264) = (int)((int)g_0145dca8);
    *(float*)((char*)(t1004) + 268) = (float)(t1014);
    *(float*)((char*)(t1004) + 272) = (float)(t1014);
    *(float*)((char*)(t1004) + 276) = (float)(t1014);
    t1015 = (int)((int)0);
    *(unsigned char*)((char*)(t1004) + 280) = (unsigned char)((unsigned char)(t1015));
    *(int*)((char*)(t1004)) = (int)((int)g_014752b8);
    *(int*)((char*)(t1004) + 4) = (int)((int)g_014752a4);
    *(int*)((char*)(t1008)) = (int)((int)g_014751e0);
    *(int*)((char*)(t1004) + 264) = (int)((int)g_014751b4);
    *(int*)((char*)(t1004) + 284) = (int)(t1015);
    t1016 = (float)((float)(*(float*)g_0169a414));
    *(float*)((char*)(t1004) + 288) = (float)(t1016);
    t1017 = (float)((float)(*(float*)g_0169a418));
    *(float*)((char*)(t1004) + 292) = (float)(t1017);
    t1018 = (float)((float)(*(float*)g_0169a41c));
    *(float*)((char*)(t1004) + 296) = (float)(t1018);
    _ReadWriteBarrier();
    t1019 = (int)(t1004 + (int)312);
    *(float*)((char*)(t1004) + 300) = (float)(t1014);
    *(unsigned char*)((char*)(t1004) + 304) = (unsigned char)((unsigned char)(t1015));
    ((C_00b63890*)(t1019))->FUN_00b63890();
    *(int*)((char*)(t1004) + 344) = (int)(t1015);
    *(int*)((char*)(t1004) + 348) = (int)(t1015);
    *(int*)((char*)(t1004) + 352) = (int)(t1015);
    *(int*)((char*)(t1004) + 356) = (int)(t1015);
    *(int*)((char*)(t1004) + 360) = (int)(t1015);
    *(int*)((char*)(t1004) + 364) = (int)(t1015);
    t1024 = (int)(t1004);
    return (int)(t1024);
}

