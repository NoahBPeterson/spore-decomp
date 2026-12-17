// 0x00d2e720: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d2dd20/s00d2dd20.cpp, src/game/SPGonzago/SPCreatureModeStrategy.cpp.
extern "C" unsigned char g_0169e370[];
extern "C" unsigned char g_0169e374[];
extern "C" int __cdecl FUN_00401090(...);
struct C_004df420 { int FUN_004df420(); };
extern "C" int __cdecl FUN_006a0920(...);
struct C_00b1fdb0 { void FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00d38840(...);

extern "C" int __cdecl FUN_00d2e720(void)
{
    float t1000;
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    float t1018;
    int t1019;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    float t1031;
    float t1032;
    float t1033;
    int t11;
    float t1034;
    float t1036;
    t1000 = 1.0f;
    *(float*)g_0169e374 = t1000;
    t1003 = (int)FUN_00401090();
    t1006 = (int)(t1003);
    t1007 = (int)((C_004df420*)(t1006))->FUN_004df420();
    t1010 = (int)(t1007);
    if (t1010 != (int)0) {
        int v_l8;
        int v_l12;
        float v_l4;
        t1011 = (int)FUN_00b3d300();
        t1014 = (int)(t1011);
        ((C_00b1fdb0*)(t1014))->FUN_00b1fdb0();
        t1018 = *(float*)((char*)(t1010) + 1372);
        v_l4 = t1018;
        v_l12 = (int)((int)0);
        t1019 = (int)FUN_00d38840();
        t1024 = (int)(t1019 + (int)180);
        t1007 = (int)FUN_006a0920((unsigned int)(((int)(*(int*)((char*)(t1024))))), (unsigned int)((int)(-1251886613)), (unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&v_l8))));
        if ((unsigned char)(t1007) != (unsigned char)0) {
            t1007 = (int)(v_l12);
            if (t1007 != (int)0) {
                if ((int)(*(int*)g_0169e370) < t1007) {
                    t1028 = (int)((int)g_0169e370);
                } else {
                    t1028 = (int)((int)&v_l12);
                }
                t1029 = (int)(*(volatile int*)((char*)(t1028)));
                t1030 = (int)(v_l8);
                t11 = (int)(t1029 * (int)8);
                t1007 = (int)(t1030 + t11);
                t1031 = *(float*)((char*)(t1007));
                t1032 = v_l4;
                t1033 = *(float*)((char*)(t1007) + 4);
                if (t1031 > t1032) {
                    *(float*)g_0169e374 = t1031 / t1032;
                } else if (t1032 > t1033) {
                    *(float*)g_0169e374 = t1033 / t1032;
                }
            }
        }
    }
    return (int)(t1007);
}
