// 0x00996da0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00995b20/s00995b20.cpp, src/game/UTFSpore_Win32/XHTMLFrameSet.cpp.
#include <string.h>
extern "C" unsigned char g_013f3da0[];
extern "C" unsigned char g_014467d8[];
extern "C" unsigned char g_014467dc[];
struct C_00429580 { void FUN_00429580(unsigned int, unsigned int); };
struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_004e0850(...);
struct C_00599bb0 { void FUN_00599bb0(unsigned int); };
extern "C" int __cdecl FUN_0093c440(...);
extern "C" void __cdecl FUN_0094b610(...);
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __cdecl FUN_00996da0(int a4, int a8, int a12)
{
    int t1002;
    int t1006;
    int t1009;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1019;
    int t1025;
    int t1033;
    int t1034;
    int t1035;
    int t18;
    int t1037;
    int t1042;
    int t1046;
    int t1048;
    int t1054;
    int t1059;
    int t1060;
    int t1065;
    int t1074;
    if ((int)(a4) != (int)0) {
        t1002 = (int)((int)(a4));
        t1006 = (int)wcslen((const wchar_t*)(t1002));
        if (t1006 != (int)0) {
            int v_l32[4];
            t1009 = (int)(*(int*)((char*)((int)(a12))));
            t1011 = (int)(((int)(*(int*)((char*)((int)(a12)) + 4))) - t1009);
            t1012 = (int)(t1011 >> (int)1);
            if ((unsigned short)*(unsigned short*)((char*)(t1009) + (t1012)*2 - 2) != (unsigned short)63) {
                t1013 = (int)((int)(a12));
                ((C_00599bb0*)(t1013))->FUN_00599bb0((unsigned int)((int)g_014467dc));
            }
            t1016 = (int)((int)(a4));
            t1019 = (int)wcslen((const wchar_t*)(t1016));
            FUN_0093c440((unsigned int)(((int)((int)&v_l32))), (unsigned int)((int)(a4)), (unsigned int)(t1019));
            t1025 = (int)((int)&v_l32);
            FUN_0094b610((unsigned int)(((int)((*(int*)&v_l32[0])))), (unsigned int)(t1025), (unsigned int)((int)0));
            FUN_004e0850((unsigned int)((int)(a12)), (unsigned int)((int)g_013f3da0), (unsigned int)(((int)((*(int*)&v_l32[0])))));
            t1033 = (int)((int)g_014467d8);
            do {
                t1033 = (int)(t1033 + (int)2);
            } while ((unsigned short)*(unsigned short*)((char*)(t1033)) != (unsigned short)0);
            t1034 = (int)(t1033 - (int)g_014467d8);
            t1035 = (int)(t1034 >> (int)1);
            t18 = (int)(t1035 * (int)2);
            t1037 = (int)((int)(a12));
            ((C_00429580*)(t1037))->FUN_00429580((unsigned int)((int)g_014467d8), (unsigned int)(((int)(t18 + (int)g_014467d8))));
            if ((int)(a8) != (int)0) {
                int v_l16[4];
                t1042 = (int)((int)(a8));
                t1046 = (int)wcslen((const wchar_t*)(t1042));
                t1048 = (int)FUN_0093c440((unsigned int)(((int)((int)&v_l16))), (unsigned int)((int)(a8)), (unsigned int)(t1046));
                if (t1048 != ((int)((int)&v_l32))) {
                    t1054 = (int)((int)&v_l32);
                    ((C_00454cb0*)(t1054))->FUN_00454cb0((unsigned int)(((int)(*(int*)((char*)(t1048))))), (unsigned int)(((int)(*(int*)((char*)(t1048) + 4)))));
                }
                t1059 = (int)((*(int*)&v_l16[0]));
                t1060 = (int)(((int)((*(int*)&v_l16[2]))) - t1059);
                if (t1060 > (int)1) {
                    if (t1059 != (int)0) {
                        FUN_00f47380((unsigned int)(t1059));
                    }
                }
                t1065 = (int)((int)&v_l32);
                FUN_0094b610((unsigned int)(((int)((*(int*)&v_l32[0])))), (unsigned int)(t1065), (unsigned int)((int)0));
                FUN_004e0850((unsigned int)((int)(a12)), (unsigned int)((int)g_013f3da0), (unsigned int)(((int)((*(int*)&v_l32[0])))));
            }
            t1006 = (int)((*(int*)&v_l32[0]));
            t1074 = (int)(((int)((*(int*)&v_l32[2]))) - t1006);
            if (t1074 > (int)1) {
                if (t1006 != (int)0) {
                    t1006 = (int)FUN_00f47380((unsigned int)(t1006));
                }
            }
        }
    }
    return;
}
