// 0x00881ae0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
extern "C" int __cdecl FUN_0087d6d0(...);
struct C_0087e080 { void FUN_0087e080(unsigned int); };
extern "C" int __cdecl FUN_008804d0(...);
extern "C" void __cdecl FUN_0092d060(...);
extern "C" void __cdecl FUN_00f47380(...);

// @ 0x00881ae0
extern "C" int __cdecl FUN_00881ae0(int a4, int a8, int a12, int a16)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1014;
    int t1016;
    int t1018;
    int t1021;
    int t1024;
    int t1029;
    int t1031;
    int t1037;
    int t1045;
    int t1049;
    int t1050;
    int t1051;
    int t1053;
    int t1054;
    int t1060;
    t1003 = (int)((int)(-1));
    if ((int)(a12) != (int)0) {
        int v_l256[64];
        int v_l420;
        int v_l416[2];
        int v_l280[6];
        int v_l356[11];
        int v_l408[5];
        int v_l428[2];
        int v_l388[8];
        int v_l312[8];
        t1004 = (int)((int)0);
        t1005 = (int)((int)37);
        *(unsigned short*)&v_l428[0] = (unsigned short)((unsigned short)(t1005));
        t1006 = (int)((int)&v_l388);
        t1007 = (int)((int)78);
        *(unsigned short*)((char*)&v_l428 + 2) = (unsigned short)((unsigned short)(t1007));
        t1008 = (int)(t1006);
        (*(unsigned short*)&v_l428[1]) = (unsigned short)((unsigned short)(t1004));
        t1009 = (int)(t1006);
        (*(int*)&v_l408[1]) = (int)(t1008);
        (*(int*)&v_l408[4]) = (int)(t1006);
        t1010 = (int)((int)0);
        (*(int*)&v_l408[0]) = (int)(t1009);
        t1011 = (int)((int)&v_l312);
        *(unsigned short*)&((*(int*)&v_l388[0])) = (unsigned short)((unsigned short)(t1010));
        t1012 = (int)(t1011);
        (*(int*)&v_l408[2]) = (int)(((int)((int)&v_l356)));
        t1014 = (int)(t1011);
        (*(int*)&v_l356[10]) = (int)(t1011);
        (*(int*)&v_l356[6]) = (int)(t1012);
        (*(int*)&v_l356[7]) = (int)(t1014);
        t1016 = (int)((int)0);
        (*(int*)&v_l356[8]) = (int)(((int)((int)&v_l280)));
        t1018 = (int)((int)&v_l420);
        *(unsigned short*)&((*(int*)&v_l312[0])) = (unsigned short)((unsigned short)(t1016));
        v_l420 = (int)((int)2);
        t1021 = (int)FUN_0087d6d0((unsigned int)(((int)((int)&v_l428))), (unsigned int)(((int)((int)&v_l408))), (unsigned int)(t1018), (unsigned int)(((int)((int)&v_l416))));
        if ((unsigned char)(t1021) != (unsigned char)0) {
            if ((*(int*)&v_l416[0]) == (int)0) {
                t1024 = (int)((int)&v_l428);
                t1029 = (int)wcslen((const wchar_t*)(t1024));
                (*(int*)&v_l416[1]) = (int)(t1029);
                t1031 = (int)((int)&v_l428);
                (*(int*)&v_l416[0]) = (int)(t1031);
                FUN_0092d060((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(((int)((int)&v_l256))), (unsigned int)((int)10));
                t1037 = (int)((int)&v_l408);
                ((C_0087e080*)(t1037))->FUN_0087e080((unsigned int)(((int)((int)&v_l256))));
                t1045 = (int)FUN_008804d0((unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned int)(((int)((int)&v_l416))), (unsigned int)(((int)((int)&v_l408))), (unsigned int)(((int)(v_l420))));
                t1003 = (int)(t1045);
            }
        }
        t1049 = (int)((int)&v_l256);
        t1050 = (int)((int)1);
        do {
            t1049 = (int)(t1049 - (int)76);
            t1051 = (int)(*(int*)((char*)(t1049)));
            t1053 = (int)(((int)(*(int*)((char*)(t1049) + 8))) - t1051);
            t1054 = (int)(t1053 & (int)(-2));
            if (t1054 > (int)2) {
                if (t1051 != (int)0) {
                    if (t1051 != (int)*(int*)((char*)(t1049) + 16)) {
                        FUN_00f47380((unsigned int)(t1051));
                    }
                }
            }
            t1050 = (int)(t1050 - (int)1);
        } while (t1050 >= (int)0);
    }
    t1060 = (int)(t1003);
    return (int)(t1060);
}
