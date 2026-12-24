// 0x00a5dae0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a5d3c0/s00a5d3c0.cpp, src/game/SPAudio/_at_00a50000.cpp.
extern "C" unsigned char g_0167545c[];
extern "C" void __cdecl FUN_00a49260(...);
extern "C" void __cdecl FUN_00a49570(unsigned int, float);
extern "C" int __cdecl FUN_00a49650(...);

extern "C" void __cdecl FUN_00a5dae0(int a4)
{
    int t1000;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    float t1015;
    int t1016;
    int t1018;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int il2c_f1;
    t1005 = (int)(*(int*)((char*)((int)(a4)) + 12));
    t1006 = (int)(*(int*)((char*)(t1005) + 52));
    if ((++*(int*)g_0167545c) < (int)1000) {
        t1008 = (int)(*(int*)((char*)(t1006) + 8));
        if (t1008 != (int)0) {
            do {
                t1009 = (int)(*(int*)((char*)(t1008) + 4));
                FUN_00a49570((unsigned int)(t1009), (float)0);
                t1008 = (int)(*(int*)((char*)(t1008)));
            } while (t1008 != (int)0);
        }
    }
    *(int*)g_0167545c = (int)(*(int*)g_0167545c - (int)1);
    t1015 = *(float*)((char*)((int)(a4)) + 8);
    t1016 = (int)(*(int*)((char*)(t1005) + 48));
    if ((++*(int*)g_0167545c) < (int)1000) {
        t1018 = (int)(*(int*)((char*)(t1016) + 8));
        while (t1018 != (int)0) {
            t1019 = (int)(*(int*)((char*)(t1018) + 4));
            FUN_00a49570((unsigned int)(t1019), t1015);
            t1018 = (int)(*(int*)((char*)(t1018)));
        }
    }
    *(int*)g_0167545c = (int)((int)(*(int*)g_0167545c) - (int)1);
    t1023 = (int)(*(int*)((char*)(t1005) + 56));
    il2c_f1 = 0;
    if (t1023 == (int)(a4)) {
        t1024 = (int)(*(int*)((char*)((int)(a4)) + 4));
        *(int*)((char*)(t1005) + 56) = (int)(t1024);
    } else {
        if (*(int*)((char*)(t1023) + 4) != (int)0) {
            t1025 = (int)(*(int*)((char*)(t1023) + 4));
            while (t1025 != (int)(a4)) {
                t1023 = (int)(t1025);
                t1025 = (int)(*(int*)((char*)(t1025) + 4));
                if (t1025 != (int)0) {
                    continue;
                }
                il2c_f1 = 1;
                break;
            }
            if (il2c_f1 == 0) {
                t1026 = (int)(*(int*)((char*)(t1025) + 4));
                *(int*)((char*)(t1023) + 4) = (int)(t1026);
            }
        }
    }
    t1027 = (int)(*(int*)((char*)((int)(a4))));
    FUN_00a49260((unsigned int)(t1027));
    FUN_00a49650((unsigned int)((int)(a4)), (unsigned int)((int)16));
    return;
}
