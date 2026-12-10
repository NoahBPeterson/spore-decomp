// 0x0113eda0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113ec90/s0113ec90.cpp, src/game/cmn/ssysinit.cpp.cpp.
#include <string.h>
extern "C" unsigned char g_016e7be8[];
extern "C" unsigned char g_016e7bec[];
extern "C" unsigned char g_016e7bf0[];
extern "C" unsigned char g_016e7bf4[];
extern "C" unsigned char g_016e7bf8[];
extern "C" unsigned char g_016e7bfa[];
extern "C" unsigned char g_016e7bfb[];
extern "C" unsigned char g_016e7bfc[];
extern "C" unsigned char g_016e7bfd[];
extern "C" unsigned char g_016e7bfe[];
extern "C" unsigned char g_016e7bff[];
extern "C" unsigned char g_016e7c00[];
extern "C" unsigned char g_016e7c0c[];
extern "C" unsigned char g_016e7c10[];
extern "C" unsigned char g_016e7c14[];
extern "C" unsigned char g_016e7c18[];
extern "C" int __cdecl FUN_01140760(...);

extern "C" int __cdecl FUN_0113eda0(int a4)
{
    int t1000;
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1014;
    if ((int)(*(int*)g_016e7bec) == (int)0) {
        t1000 = (int)((int)16);
        *(unsigned char*)g_016e7bf0 = (unsigned char)((int)255);
        *(unsigned short*)g_016e7bf8 = (unsigned short)((unsigned short)(t1000));
        *(unsigned char*)g_016e7bfe = (unsigned char)((unsigned char)(t1000));
        *(unsigned char*)g_016e7bfb = (unsigned char)((int)1);
        *(unsigned char*)g_016e7bfa = (unsigned char)((int)32);
        *(unsigned char*)g_016e7bfd = (unsigned char)((int)25);
        *(unsigned char*)g_016e7bff = (unsigned char)((int)5);
        *(unsigned char*)g_016e7c00 = (unsigned char)((int)1);
        t1002 = (int)FUN_01140760();
        t1005 = (int)((int)(*(int*)g_016e7bf4));
        t1006 = (int)((int)(*(int*)g_016e7bf8));
        *(int*)g_016e7be8 = (int)(t1002);
        t1007 = (int)((int)(*(int*)g_016e7bfc));
        *(int*)g_016e7c0c = (int)(t1005);
        t1008 = (int)((int)(*(int*)g_016e7c00));
        *(int*)g_016e7c10 = (int)(t1006);
        *(int*)g_016e7c14 = (int)(t1007);
        *(int*)g_016e7c18 = (int)(t1008);
        *(int*)g_016e7bec = (int)((int)1);
    }
    t1009 = (int)((int)(*(int*)g_016e7be8));
    t1014 = (int)((int)g_016e7bf0);
    memcpy((void*)((int)(a4)), (const void*)(t1014), (unsigned int)((int)28));
    return (int)(t1009);
}

