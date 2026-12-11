// 0x007ff9f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007fed20/s007fed20.cpp, src/game/Spui/_at_007f0000.cpp.
extern "C" unsigned char g_014165a0[];
extern "C" unsigned char g_014165b0[];
struct C_007fbb20 { void FUN_007fbb20(); };

extern "C" int __fastcall FUN_007ff9f0(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    t1002 = (int)((int)(self));
    ((C_007fbb20*)((int)(self)))->FUN_007fbb20();
    t1006 = (int)((int)0);
    t1007 = (int)((int)2147483647);
    *(int*)((char*)(t1002)) = (int)((int)g_014165b0);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_014165a0);
    *(int*)((char*)(t1002) + 24) = (int)((int)1);
    *(int*)((char*)(t1002) + 28) = (int)(t1006);
    char* op1 = (char*)(t1002) + 32;
    *(int*)(op1) = (int)(t1007);
    *(int*)((char*)(t1002) + 36) = (int)(t1007);
    *(int*)((char*)(t1002) + 40) = (int)(t1006);
    t1008 = (int)(t1002);
    return (int)(t1008);
}
