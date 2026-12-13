// 0x00a4f380: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a4f1e0/s00a4f1e0.cpp, src/game/SPAudio/eapdtext.cpp.
extern "C" unsigned char g_016753e8[];
extern "C" unsigned char g_016753f4[];
extern "C" unsigned char g_016754f0[];
extern "C" unsigned char g_0167582c[];
extern "C" unsigned char g_01675830[];
extern "C" void __cdecl FUN_00a47780(...);
extern "C" void __cdecl FUN_00a478b0(...);
extern "C" int __cdecl FUN_00a49390(...);
extern "C" int __cdecl FUN_00a4a1c0(...);
extern "C" void __cdecl FUN_00a4a470(...);
extern "C" int __cdecl FUN_00a4a480(...);
extern "C" void __cdecl FUN_00a4a500(...);
extern "C" void __cdecl FUN_00a4c690(...);
extern "C" void __cdecl FUN_00a4c740(...);
extern "C" void __cdecl FUN_00a4d340(...);
extern "C" int __cdecl FUN_00a4d410(...);
extern "C" void __cdecl FUN_00a4d4d0(...);
extern "C" void __cdecl FUN_00a4d6a0(...);
extern "C" int __cdecl FUN_011838a0(...);

static void FUN_00a4f380(int t1001, int t1013, int a4, int a8, int a12)
{
    int v_l1004;
    int v_l1008;
    int t1017;
    int t1020;
    int t1021;
    int v_l1000[250];
    int t11;
    int t1025;
    int t1026;
    unsigned short t1034;
    unsigned short t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1049;
    int t1056;
    *(int*)g_016753f4 = (int)((int)0);
    FUN_00a4a470((unsigned int)(t1001));
    FUN_00a4a500((unsigned int)((int)((int)&v_l1008)), (unsigned int)((int)((int)&v_l1004)));
    FUN_00a478b0((unsigned int)(t1013), (unsigned int)((int)g_016753e8), (unsigned int)((int)(v_l1008)), (unsigned int)((int)(v_l1004)));
    t1017 = (int)FUN_011838a0((unsigned int)(t1013));
    do {
        if (t1017 != (int)0) {
            t1020 = (int)((int)(*(int*)g_016753f4));
            if (t1020 == (int)0) {
                t1021 = (int)((int)&v_l1000);
                t11 = (int)(t1021);
                FUN_00a47780((unsigned int)(t1013), (unsigned int)(t11), (unsigned int)((int)1000));
            } else {
                t1025 = (int)FUN_00a4a1c0((unsigned int)(t1020));
                if (t1025 != (int)0) {
                    break;
                }
                t1026 = (int)((int)&v_l1000);
                t11 = (int)(t1026);
                FUN_00a47780((unsigned int)(t1013), (unsigned int)(t11), (unsigned int)((int)1000));
            }
        }
        t1025 = (int)FUN_00a49390((unsigned int)((int)((int)(*(int*)g_016754f0))));
    } while (0);
    t1034 = (unsigned short)((unsigned short)(a4));
    t1035 = (unsigned short)((unsigned short)(a8));
    *(unsigned short*)((char*)(t1025) + 20) = (unsigned short)(t1034);
    t1036 = (int)(*(int*)((char*)(t1025) + 28));
    t1037 = (int)(t1036 & (int)(-3));
    t1038 = (int)((int)0);
    t1039 = (int)(t1037 | (int)1);
    *(int*)((char*)(t1025) + 8) = (int)(t1013);
    *(unsigned short*)((char*)(t1025) + 22) = (unsigned short)(t1035);
    *(unsigned short*)((char*)(t1025) + 24) = (unsigned short)((unsigned short)(t1038));
    *(int*)((char*)(t1025) + 28) = (int)(t1039);
    FUN_00a4d340((unsigned int)(t1001), (unsigned int)(t1025));
    if ((int)(a12) != (int)0) {
        FUN_00a4c740((unsigned int)(t1001), (unsigned int)(t1025));
        FUN_00a4c690((unsigned int)(t1025), (unsigned int)(t1001), (unsigned int)((int)1));
    }
    t1049 = (int)(*(int*)((char*)(t1025)));
    if (t1049 == (int)(*(int*)g_0167582c)) {
        FUN_00a4d4d0((unsigned int)(((int)FUN_00a4d410((unsigned int)(t1001)))));
    }
    t1056 = (int)(*(int*)((char*)(t1025)));
    if (t1056 == (int)(*(int*)g_01675830)) {
        FUN_00a4d6a0((unsigned int)(((int)FUN_00a4d410((unsigned int)(t1001)))));
    }
    FUN_00a4a480((unsigned int)(t1001));
    return;
}

extern "C" void __cdecl il2c_caller_00a4f380(int t1001, int t1013, int a4, int a8, int a12)
{
    FUN_00a4f380(t1001, t1013, a4, a8, a12);
}
