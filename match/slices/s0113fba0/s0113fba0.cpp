// 0x0113fba0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113ec90/s0113ec90.cpp, src/game/cmn/_at_01130000.cpp.
extern "C" unsigned char g_016e7c1c[];
extern "C" unsigned char g_016e7c78[];
extern "C" void __cdecl FUN_01140890(...);
extern "C" int __cdecl FUN_01141150(...);
extern "C" void __cdecl FUN_011433b0(...);
extern "C" int __cdecl FUN_01156660(...);

extern "C" int __cdecl FUN_0113fba0(int a4, int a8)
{
    int t1001;
    int t1006;
    int t1009;
    int t1010;
    int v_l4;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1027;
    int t1028;
    int t1031;
    int t1036;
    if ((unsigned char)(*(unsigned char*)g_016e7c1c) == (unsigned char)0) {
        t1001 = (int)((int)(-10));
        return (int)(t1001);
    }
    t1006 = (int)FUN_01141150((unsigned int)((int)(a4)));
    t1009 = (int)(t1006);
    if (t1009 >= (int)0) {
        t1010 = (int)((int)&v_l4);
        v_l4 = (int)((int)(-1));
        t1011 = (int)FUN_01156660((unsigned int)(t1009), (unsigned int)(t1010));
        if (t1011 != (int)0) {
            do {
                t1015 = (int)(v_l4);
                t1016 = (int)(t1015 * (int)132);
                t1017 = (int)(t1016 + (int)(*(int*)g_016e7c78));
                t1018 = (int)(*(unsigned short*)((char*)(t1017) + 128));
                if (t1018 == (int)(a8)) {
                    t1036 = (int)((int)0);
                    return (int)(t1036);
                }
                *(unsigned short*)((char*)(t1017) + 128) = (unsigned short)((unsigned short)(a8));
                t1019 = (int)(v_l4);
                FUN_011433b0((unsigned int)(t1019));
                t1023 = (int)(v_l4);
                FUN_01140890((unsigned int)(t1023));
                t1027 = (int)((int)&v_l4);
                t1028 = (int)FUN_01156660((unsigned int)(t1009), (unsigned int)(t1027));
            } while (t1028 != (int)0);
        }
    }
    t1031 = (int)(t1009);
    return (int)(t1031);
}
