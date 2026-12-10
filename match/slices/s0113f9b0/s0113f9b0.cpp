// 0x0113f9b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113ec90/s0113ec90.cpp, src/game/cmn/spktplay.cpp.cpp.
extern "C" unsigned char g_016e61a8[];
extern "C" unsigned char g_016e7c1c[];
extern "C" unsigned char g_016e7fcc[];
struct C_0112c850 { void FUN_0112c850(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0113f940(...);
extern "C" void __cdecl FUN_011432a0(...);

extern "C" int __cdecl FUN_0113f9b0(int a4)
{
    int t1000;
    int t1003;
    int t1004;
    int t1006;
    int t1015;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1026;
    if ((unsigned char)(*(unsigned char*)g_016e7c1c) == (unsigned char)0) {
        t1000 = (int)((int)(-10));
        return (int)(t1000);
    }
    t1003 = (int)(*(int*)((char*)(((int)(a4))*4) + (int)g_016e7fcc));
    if (t1003 == (int)0) {
        t1004 = (int)((int)(-1));
        return (int)(t1004);
    }
    t1006 = (int)(*(int*)((char*)(t1003)));
    FUN_011432a0((unsigned int)(t1006));
    FUN_0113f940();
    if ((int)*(volatile int*)((char*)(t1003)) >= (int)0) {
        t1015 = (int)((int)0);
        *(int*)((char*)(t1003)) = (int)((int)(-1));
        if ((unsigned char)*(unsigned char*)((char*)(t1003) + 94) > (unsigned char)(t1015)) {
            t1017 = (int)(t1003 + (int)96);
            do {
                t1018 = (int)(*(int*)((char*)(t1017)));
                if (t1018 != (int)0) {
                    t1019 = (int)((int)(*(int*)g_016e61a8));
                    ((C_0112c850*)(t1019))->FUN_0112c850((unsigned int)(t1018), (unsigned int)((int)0));
                    *(int*)((char*)(t1017)) = (int)((int)0);
                }
                t1023 = (int)(*(unsigned char*)((char*)(t1003) + 94));
                t1015 = (int)(t1015 + (int)1);
                t1017 = (int)(t1017 + (int)4);
            } while (t1015 < t1023);
        }
    }
    t1026 = (int)((int)0);
    return (int)(t1026);
}
