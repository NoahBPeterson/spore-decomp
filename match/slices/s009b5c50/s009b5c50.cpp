// 0x009b5c50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009b4e00/s009b4e00.cpp, src/game/SPCreatureAnim/creature.cpp.
extern "C" unsigned char g_01550b04[];
extern "C" float __cdecl FUN_009f9c60(...);
extern "C" int __cdecl FUN_009f9ce0(...);

extern "C" void __cdecl FUN_009b5c50(int a4)
{
    int t1002;
    int t1003;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    float t3;
    int t1021;
    float t1024;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 904));
    t1003 = (int)(t1002 - (int)*(int*)((char*)((int)(a4)) + 900));
    t1010 = (int)(t1003 / (int)1128);
    if (t1010 > (int)0) {
        t1014 = (int)((int)0);
        t1015 = (int)(t1010);
        do {
            t1016 = (int)(*(int*)((char*)((int)(a4)) + 900));
            t1017 = (int)(t1016 + t1014);
            t3 = (float)FUN_009f9c60((unsigned int)(t1017));
            *(float*)((char*)(t1017) + 884) = (float)(t3);
            if ((int)(*(int*)g_01550b04) == (int)0) {
                t1021 = (int)FUN_009f9ce0((unsigned int)(t1017));
                *(unsigned char*)((char*)(t1017) + 880) = (unsigned char)((unsigned char)(t1021));
            }
            t1024 = (float)((float)(0.001f));
            if (t1024 > (float)*(float*)((char*)(t1017) + 872)) {
                *(unsigned char*)((char*)(t1017) + 880) = (unsigned char)((int)0);
            }
            t1014 = (int)(t1014 + (int)1128);
            t1015 = (int)(t1015 - (int)1);
        } while (t1015 != (int)0);
    }
    return;
}
