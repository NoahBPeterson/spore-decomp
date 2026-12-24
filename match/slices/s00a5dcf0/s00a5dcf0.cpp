// 0x00a5dcf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a5d3c0/s00a5d3c0.cpp, src/game/SPAudio/_at_00a50000.cpp.
extern "C" unsigned char g_0167545c[];
extern "C" void __cdecl FUN_00a49260(...);
extern "C" void __cdecl FUN_00a49570(unsigned int, float);
extern "C" int __cdecl FUN_00a49650(...);

extern "C" void __cdecl FUN_00a5dcf0(int a4)
{
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1014;
    float t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 56));
    if (t1003 != (int)0) {
        do {
            t1006 = (int)(*(int*)((char*)((int)(a4)) + 52));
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
            t1015 = *(float*)((char*)(t1003) + 8);
            t1016 = (int)(*(int*)((char*)((int)(a4)) + 48));
            if ((++*(int*)g_0167545c) < (int)1000) {
                t1018 = (int)(*(int*)((char*)(t1016) + 8));
                if (t1018 != (int)0) {
                    do {
                        t1019 = (int)(*(int*)((char*)(t1018) + 4));
                        FUN_00a49570((unsigned int)(t1019), t1015);
                        t1018 = (int)(*(int*)((char*)(t1018)));
                    } while (t1018 != (int)0);
                }
            }
            *(int*)g_0167545c = (int)((int)(*(int*)g_0167545c) - (int)1);
            *(int*)((char*)((int)(a4)) + 56) = (int)(((int)(*(int*)((char*)(t1003) + 4))));
            FUN_00a49260((unsigned int)(((int)(*(int*)((char*)(t1003))))));
            FUN_00a49650((unsigned int)(t1003), (unsigned int)((int)16));
            t1003 = (int)(*(int*)((char*)((int)(a4)) + 56));
        } while (t1003 != (int)0);
    }
    return;
}
