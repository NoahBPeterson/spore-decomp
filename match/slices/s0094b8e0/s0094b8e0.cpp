// 0x0094b8e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0094abe0/s0094abe0.cpp, src/game/UTFSpore_Win32/URL.cpp.
extern "C" unsigned char g_013cc4f8[];
extern "C" unsigned char g_0142ef10[];
extern "C" unsigned char g_0142ef12[];
struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };
struct C_00455d60 { void FUN_00455d60(unsigned int, unsigned int); };
struct C_005306c0 { void FUN_005306c0(unsigned int); };
struct C_0057cb10 { void FUN_0057cb10(unsigned int); };
struct C_0094b760 { void FUN_0094b760(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" bool __fastcall FUN_0094b8e0(char* self, int edx_unused)
{
    int t1002;
    int v_l16[4];
    int t1015;
    int t1020;
    int t1021;
    int t1038;
    int t1039;
    int t1068;
    int t1069;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 8) == (unsigned char)0) {
        ((C_0057cb10*)(((int)((int)&v_l16))))->FUN_0057cb10((unsigned int)(((int)(t1002 + (int)16))));
        ((C_0094b760*)(((int)(t1002))))->FUN_0094b760((unsigned int)(((int)((int)&v_l16))));
        t1015 = (int)((*(int*)&v_l16[0]));
        if (((int)(((int)((*(int*)&v_l16[2]))) - t1015)) > (int)1) {
            if (t1015 != (int)0) {
                FUN_00f47380((unsigned int)(t1015));
            }
        }
    }
    t1020 = (int)(t1002 + (int)32);
    t1021 = (int)(t1002 + (int)16);
    if (t1020 != t1021) {
        ((C_00454cb0*)(((int)(t1021))))->FUN_00454cb0((unsigned int)(((int)(*(int*)((char*)(t1020))))), (unsigned int)(((int)(*(int*)((char*)(t1020) + 4)))));
    }
    ((C_005306c0*)(((int)(t1021))))->FUN_005306c0((unsigned int)((int)58));
    if ((int)*(int*)((char*)(t1002) + 12) != (int)6) {
        ((C_00455d60*)(((int)(t1021))))->FUN_00455d60((unsigned int)((int)g_0142ef10), (unsigned int)((int)g_0142ef12));
    }
    if (((int)(((int)(*(int*)((char*)(t1002) + 52))) - (int)*(int*)((char*)(t1002) + 48))) != (int)0 || (t1038 = (int)(*(int*)((char*)(t1002) + 68)), t1039 = (int)(t1038 - (int)*(int*)((char*)(t1002) + 64)), t1039 != (int)0)) {
        ((C_00455d60*)(((int)(t1021))))->FUN_00455d60((unsigned int)(((int)(*(volatile int*)((char*)(t1002) + 48)))), (unsigned int)(((int)(*(volatile int*)((char*)(t1002) + 52)))));
        if (((int)(((int)(*(int*)((char*)(t1002) + 68))) - (int)*(int*)((char*)(t1002) + 64))) != (int)0) {
            ((C_005306c0*)(((int)(t1021))))->FUN_005306c0((unsigned int)((int)58));
            ((C_00455d60*)(((int)(t1021))))->FUN_00455d60((unsigned int)(((int)(*(int*)((char*)(t1002) + 48)))), (unsigned int)(((int)(*(int*)((char*)(t1002) + 52)))));
        }
        ((C_005306c0*)(((int)(t1021))))->FUN_005306c0((unsigned int)((int)64));
    }
    ((C_00455d60*)(((int)(t1021))))->FUN_00455d60((unsigned int)(((int)(*(int*)((char*)(t1002) + 80)))), (unsigned int)(((int)(*(int*)((char*)(t1002) + 84)))));
    t1068 = (int)(*(int*)((char*)(t1002) + 96));
    t1069 = (int)((int (__cdecl*)(...))(*(int*)g_013cc4f8))(t1068, (int)0, (int)10);
    if (t1069 != (int)0) {
        ((C_00455d60*)(((int)(t1021))))->FUN_00455d60((unsigned int)(((int)(*(int*)((char*)(t1002) + 96)))), (unsigned int)(((int)(*(int*)((char*)(t1002) + 100)))));
    }
    ((C_00455d60*)(((int)(t1021))))->FUN_00455d60((unsigned int)(((int)(*(int*)((char*)(t1002) + 112)))), (unsigned int)(((int)(*(int*)((char*)(t1002) + 116)))));
    ((C_00455d60*)(((int)(t1021))))->FUN_00455d60((unsigned int)(((int)(*(int*)((char*)(t1002) + 128)))), (unsigned int)(((int)(*(int*)((char*)(t1002) + 132)))));
    ((C_00455d60*)(((int)(t1021))))->FUN_00455d60((unsigned int)(((int)(*(int*)((char*)(t1002) + 144)))), (unsigned int)(((int)(*(int*)((char*)(t1002) + 148)))));
    ((C_00455d60*)(((int)(t1021))))->FUN_00455d60((unsigned int)(((int)(*(int*)((char*)(t1002) + 160)))), (unsigned int)(((int)(*(int*)((char*)(t1002) + 164)))));
    return (bool)((true));
}

