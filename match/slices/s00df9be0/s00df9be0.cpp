// 0x00df9be0: C++ lifted from retail's machine code by vs2005-cpp lift2il; byte-exact.
// The store through the block-local pointer `q` (c2force oracle: one issue order; schedwant lever alias) is what makes it so.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPGalaxyGameEntry.cpp.

extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" unsigned char g_013cc2b8[];
extern "C" unsigned char g_016a1344[];
struct C_00b3d360 { int FUN_00b3d360(); };
struct C_00b7dec0 { void FUN_00b7dec0(); };
extern "C" int __stdcall FUN_00dd9190(unsigned int);
struct C_00ddbad0 { int FUN_00ddbad0(); };
struct C_00de9dc0 { void FUN_00de9dc0(unsigned int); };

extern "C" void __fastcall FUN_00df9be0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    unsigned __int64 t10;
    unsigned int t1022;
    unsigned __int64 t11;
    unsigned int t1023;
    int t1024;
    int v_l8[2];
    int t1028;
    int t1029;
    int t1030;
    int t1033;
    t1002 = (int)((int)(self));
    t1003 = (int)((C_00b3d360*)((int)(self)))->FUN_00b3d360();
    t1006 = (int)(t1003);
    ((C_00b7dec0*)(t1006))->FUN_00b7dec0();
    if ((int)*(int*)((char*)(t1002) + 32) == (int)10) {
        t1010 = (int)((int)(*(int*)g_016a1344));
        t1011 = (int)(t1002 + (int)140);
        t1012 = (int)(t1010 + (int)60);
        ((C_00de9dc0*)(t1012))->FUN_00de9dc0((unsigned int)(t1011));
    }
    if ((int)*(int*)((char*)(t1002) + 32) == (int)9) {
        t1016 = (int)(t1002 + (int)176);
        t1017 = (int)((int)(*(int*)g_016a1344));
        t1018 = (int)(t1017 + (int)60);
        ((C_00de9dc0*)(t1018))->FUN_00de9dc0((unsigned int)(t1016));
    }
    { int* q = (int*)((char*)(t1002) + 120); *q = (int)((int)0); }
    if ((int)*(int*)((char*)(t1002) + 112) == (int)1) {
        t10 = (unsigned __int64)__rdtsc();
        t1022 = (unsigned int)((unsigned int)(t10));
        t11 = (unsigned __int64)(t10 >> (int)32);
        t1023 = (unsigned int)((unsigned int)(t11));
        *(int*)((char*)(t1002) + 100) = (int)((int)(t1023));
    } else {
        t1024 = (int)((int)&v_l8);
        ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2b8))((unsigned int)(t1024));
        t1028 = (int)((*(int*)&v_l8[1]));
        *(int*)&(t1022) = (int)((*(int*)&v_l8[0]));
        *(int*)((char*)(t1002) + 100) = (int)(t1028);
    }
    *(int*)((char*)(t1002) + 96) = (int)((int)(t1022));
    *(int*)((char*)(t1002) + 104) = (int)((int)0);
    *(int*)((char*)(t1002) + 108) = (int)((int)0);
    t1029 = (int)(t1002 + (int)140);
    t1030 = (int)FUN_00dd9190((unsigned int)(t1029));
    t1033 = (int)(t1030);
    ((C_00ddbad0*)(t1033))->FUN_00ddbad0();
    return;
}

