// 0x00d509f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d50380/s00d50380.cpp, src/game/SPGonzago/SPDramaManager.cpp.
extern "C" unsigned char g_01601760[];
struct C_00564a10 { int FUN_00564a10(unsigned int); };
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
struct C_00d4af80 { int FUN_00d4af80(unsigned int); };

extern "C" void __fastcall FUN_00d509f0(char* self, int edx_unused, int a4)
{
    int hs_a4;
    int t1001;
    int t1004;
    int t1005;
    int t1009;
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1005 = (int)((C_00d4af80*)((int)(self)))->FUN_00d4af80((unsigned int)(t1001));
    if ((int)*(int*)((char*)(t1004) + 64) != (int)0) {
        if ((unsigned char)(t1001) == (unsigned char)0) {
            t1009 = (int)(*(float*)((char*)(t1004) + 32));
            t1010 = (int)(((int)(*(float*)((char*)(t1004) + 32))));
            t1013 = (int)((int)g_01601760);
            *(int*)&(hs_a4) = (int)((int)99683553);
            t1014 = (int)((C_00a68fb0*)(t1013))->FUN_00a68fb0((unsigned int)(((int)(t1010 - t1009))));
            t1017 = (int)((int)&hs_a4);
            t1018 = (int)(t1014);
            t1019 = (int)(t1004 + (int)68);
            t1020 = (int)(t1018 + t1009);
            t1005 = (int)((C_00564a10*)(t1019))->FUN_00564a10((unsigned int)(t1017));
            *(int*)((char*)(t1005)) = (int)(t1020);
        }
    }
    return;
}
