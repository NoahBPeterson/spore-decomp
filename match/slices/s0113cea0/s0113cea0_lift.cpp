// 0x0113cea0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113cea0/s0113cea0.cpp.
extern "C" unsigned char g_016e6300[];
extern "C" unsigned char g_016e6307[];
extern "C" unsigned char g_016e7b9c[];
extern "C" unsigned char g_016e7ba4[];
extern "C" unsigned char g_016e7ba8[];
struct C_0112c560 { void FUN_0112c560(); };
struct C_0112c570 { void FUN_0112c570(); };
struct C_0112c6e0 { void FUN_0112c6e0(); };
struct C_0113ce00 { void FUN_0113ce00(); };
struct C_01154fa0 { void FUN_01154fa0(); };
struct C_01154fb0 { void FUN_01154fb0(); };

extern "C" void __fastcall FUN_0113cea0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    int t1013;
    int t1017;
    int t1021;
    int t1022;
    int t1023;
    int t1028;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    t1005 = (int)(t1004);
    ((C_0112c560*)(t1005))->FUN_0112c560();
    if ((unsigned char)(*(unsigned char*)g_016e6307) != (unsigned char)0) {
        t1009 = (int)((int)(*(int*)g_016e6300));
        ((C_01154fa0*)(t1009))->FUN_01154fa0();
        t1013 = (int)(t1004);
        *(int*)g_016e7ba8 = (int)((int)1);
        ((C_0112c6e0*)(t1013))->FUN_0112c6e0();
        if ((unsigned char)(*(unsigned char*)g_016e6307) != (unsigned char)0) {
            if ((int)(*(int*)g_016e7b9c) != (int)0) {
                t1017 = (int)(t1003);
                ((C_0113ce00*)(t1017))->FUN_0113ce00();
                t1021 = (int)((int)1);
                t1022 = (int)(t1021 - (int)(*(int*)g_016e7ba8));
                *(int*)g_016e7ba4 = (int)((int)(*(int*)g_016e7ba4) + t1022);
            }
            t1023 = (int)((int)(*(int*)g_016e6300));
            ((C_01154fb0*)(t1023))->FUN_01154fb0();
        }
    }
    t1028 = (int)(t1004);
    ((C_0112c570*)(t1028))->FUN_0112c570();
    return;
}
