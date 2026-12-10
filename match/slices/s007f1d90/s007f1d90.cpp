// 0x007f1d90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPArithmetica.cpp.
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_014782b4[];
struct C_006a4950 { int FUN_006a4950(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_007f1d90(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1008;
    int t1012;
    int t1016;
    int t1020;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1031;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_014782b4);
    int* lq1 = (int*)((char*)(t1002) + 128);
    t1003 = (int)(*lq1);
    if (t1003 != (int)0) {
        if ((int)*(int*)((char*)(t1003) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1003));
        }
    }
    t1008 = (int)(*(int*)((char*)(t1002) + 108));
    if (t1008 != (int)0) {
        if ((int)*(int*)((char*)(t1008) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1008));
        }
    }
    t1012 = (int)(*(int*)((char*)(t1002) + 88));
    if (t1012 != (int)0) {
        if ((int)*(int*)((char*)(t1012) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1012));
        }
    }
    t1016 = (int)(*(int*)((char*)(t1002) + 64));
    if (t1016 != (int)0) {
        if ((int)*(int*)((char*)(t1016) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1016));
        }
    }
    t1020 = (int)(*(int*)((char*)(t1002) + 44));
    if (t1020 != (int)0) {
        if ((int)*(int*)((char*)(t1020) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1020));
        }
    }
    t1024 = (int)(*(int*)((char*)(t1002) + 28));
    t1025 = (int)(*(int*)((char*)(t1002) + 24));
    t1026 = (int)(t1002 + (int)24);
    t1027 = (int)(t1026);
    ((C_006a4950*)(t1027))->FUN_006a4950((unsigned int)(t1025), (unsigned int)(t1024));
    t1031 = (int)(*(int*)((char*)(t1026)));
    if (t1031 != (int)0) {
        if ((int)*(int*)((char*)(t1031) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1031));
        }
    }
    *(int*)((char*)(t1002)) = (int)((int)g_013eb938);
    return;
}

