// 0x0089cdf0: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
#include <intrin.h>
struct C_0089b080 { void FUN_0089b080(); };
struct C_0089c5d0 { int FUN_0089c5d0(unsigned int); };
struct C_0089cb60 { void FUN_0089cb60(unsigned int); };
struct C_009e0480 { void FUN_009e0480(unsigned int, unsigned int); };
struct C_00fea240 { void FUN_00fea240(unsigned int, unsigned int); };

// @ 0x0089cdf0
extern "C" void __fastcall FUN_0089cdf0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1037;
    int t1038;
    t1001 = (int)((int)0);
    t1004 = (int)((int)(self));
    if ((unsigned char)(a4) != (unsigned char)(t1001)) {
        t1006 = (int)(t1004 + (int)1048);
        *(int*)((char*)(t1006) + 172) = (int)(t1001);
        *(int*)((char*)(t1006) + 168) = (int)(t1001);
        _ReadWriteBarrier();
        _ReadWriteBarrier();
        t1007 = (int)(*(int*)((char*)(t1006) + 4));
        if (t1007 != (int)*(int*)((char*)(t1006) + 8)) {
            t1008 = (int)((int)0);
            *(unsigned short*)((char*)(t1007)) = (unsigned short)((unsigned short)(t1008));
            t1009 = (int)(*(int*)((char*)(t1006) + 4));
            *(int*)((char*)(t1006) + 8) = (int)(t1009);
        }
        t1010 = (int)(*(int*)((char*)(t1006) + 28));
        t1011 = (int)(*(int*)((char*)(t1006) + 24));
        t1012 = (int)(t1006 + (int)24);
        ((C_009e0480*)(t1012))->FUN_009e0480((unsigned int)(t1011), (unsigned int)(t1010));
        t1016 = (int)(t1006);
        ((C_0089b080*)(t1016))->FUN_0089b080();
        t1020 = (int)(*(int*)((char*)(t1004) + 980));
        t1021 = (int)(*(int*)((char*)(t1004) + 976));
        t1022 = (int)(t1004 + (int)976);
        ((C_00fea240*)(t1022))->FUN_00fea240((unsigned int)(t1021), (unsigned int)(t1020));
        t1026 = (int)(t1001);
        t1027 = (int)(t1001);
        *(int*)((char*)(t1004) + 996) = (int)(t1026);
        t1028 = (int)(t1001);
        *(int*)((char*)(t1004) + 1020) = (int)(t1026);
        *(int*)((char*)(t1004) + 1000) = (int)(t1027);
        *(int*)((char*)(t1004) + 1024) = (int)(t1027);
        _ReadWriteBarrier();
        *(int*)((char*)(t1004) + 1032) = (int)(t1001);
        *(int*)((char*)(t1004) + 1040) = (int)(t1001);
        *(int*)((char*)(t1004) + 1036) = (int)(t1001);
        *(int*)((char*)(t1004) + 1004) = (int)(t1028);
        *(int*)((char*)(t1004) + 1028) = (int)(t1028);
        *(int*)((char*)(t1004) + 1224) = (int)(t1001);
    }
    t1030 = (int)(*(int*)((char*)(t1004) + 996));
    t1031 = (int)(*(int*)((char*)(t1004) + 1000));
    t1032 = (int)(*(int*)((char*)(t1004) + 1004));
    _ReadWriteBarrier();
    *(int*)((char*)(t1004) + 1008) = (int)(t1030);
    _ReadWriteBarrier();
    *(int*)((char*)(t1004) + 1020) = (int)(t1030);
    _ReadWriteBarrier();
    *(int*)((char*)(t1004) + 1012) = (int)(t1031);
    _ReadWriteBarrier();
    *(int*)((char*)(t1004) + 1024) = (int)(t1031);
    t1033 = (int)(t1004 + (int)900);
    *(int*)((char*)(t1004) + 1016) = (int)(t1032);
    *(int*)((char*)(t1004) + 1028) = (int)(t1032);
    ((C_0089cb60*)(t1033))->FUN_0089cb60((unsigned int)((int)1));
    t1037 = (int)(t1004 + (int)252);
    t1038 = (int)(t1004);
    *(int*)((char*)(t1004) + 956) = (int)(t1037);
    *(unsigned char*)((char*)(t1004) + 1316) = (unsigned char)((unsigned char)(t1001));
    *(int*)((char*)(t1004) + 1044) = (int)((int)2);
    ((C_0089c5d0*)(t1038))->FUN_0089c5d0((unsigned int)(t1001));
    *(int*)((char*)(t1004) + 1220) = (int)(t1001);
    return;
}
