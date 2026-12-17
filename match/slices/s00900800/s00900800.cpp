// 0x00900800: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00900410/s00900410.cpp, src/game/UTFSpore_Win32/XmlReader.cpp.
#include <string.h>
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};

extern "C" unsigned char g_0141a154[];
struct C_00928ba0 { int FUN_00928ba0(unsigned int); };

extern "C" int __fastcall FUN_00900800(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1011;
    int t1016;
    int t1018;
    int t1019;
    int t1020;
    int t1022;
    int t1023;
    int t1039;
    int t1043;
    int t1045;
    int t1047;
    int t1048;
    int t1054;
    int t1055;
    int t1057;
    t1002 = (int)((int)(self));
    if (((int)(*(int*)((char*)(t1002) + 64))) == (int)0) {
        t1004 = (int)((int)0);
        return (int)(t1004);
    }
    if ((int)*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 64)))) + 4) == (int)1) {
        if ((unsigned char)(((int)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1002))))) + 12))))())) == (unsigned char)0) {
            t1004 = (int)((int)0);
            return (int)(t1004);
        }
    }
    t1011 = (int)(*(int*)((char*)(t1002) + 64));
    while (t1011 != (int)0) {
        if ((int)*(int*)((char*)(t1011) + 4) != (int)4) {
            break;
        }
        t1016 = (int)(*(volatile int*)((char*)(t1002) + 64));
        t1018 = (int)(*(int*)((char*)(t1016) + 12));
        t1019 = (int)(*(int*)((char*)((int)(a4)) + 16));
        t1020 = (int)(((int)(*(int*)((char*)(t1016) + 20))) + ((int)(*(int*)((char*)(t1016) + 20))));
        if ((unsigned int)(((int)(t1019 + t1020))) <= (unsigned int)*(int*)((char*)((int)(a4)) + 8) || (t1022 = (int)((int)(a4)), t1023 = (int)((C_00928ba0*)(t1022))->FUN_00928ba0((unsigned int)(t1020)), (unsigned char)(t1023) != (unsigned char)0)) {
            memcpy((void*)((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 16))))), (const void*)((unsigned int)(t1018)), (unsigned int)((unsigned int)(t1020)));
            *(int*)((char*)((int)(a4)) + 16) += t1020;
        }
        if ((unsigned char)(((int)((il2c_vc1*)(((int)(t1002))))->s3())) == (unsigned char)0) {
            t1043 = (int)((int)0);
            return (int)(t1043);
        }
        t1011 = (int)(*(int*)((char*)(t1002) + 64));
    }
    t1039 = (int)((unsigned int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 16))) - (int)*(int*)((char*)((int)(a4)) + 12)))) >> (int)1);
    *(int*)((char*)((int)(a8))) = (int)(t1039);
    if (t1039 == (int)0) {
        t1043 = (int)((int)0);
        return (int)(t1043);
    }
    t1045 = (int)(*(int*)((char*)((int)(a4)) + 16));
    if ((unsigned int)(((int)(t1045 + (int)2))) <= (unsigned int)*(int*)((char*)((int)(a4)) + 8) || (t1047 = (int)((int)(a4)), t1048 = (int)((C_00928ba0*)(t1047))->FUN_00928ba0((unsigned int)((int)2)), (unsigned char)(t1048) != (unsigned char)0)) {
        *(unsigned short*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 16))))) = (unsigned short)(((unsigned short)((unsigned short)(*(unsigned short*)g_0141a154))));
        *(int*)((char*)((int)(a4)) + 16) += (int)2;
    }
    t1054 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1055 = (int)(*(int*)((char*)((int)(a4)) + 12));
    t1057 = (int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 16))) + (int)7)) & (int)(-8));
    *(int*)((char*)((int)(a4)) + 16) = (int)(t1057);
    if ((unsigned int)(t1057) > (unsigned int)(t1054)) {
        *(int*)((char*)((int)(a4)) + 16) = (int)(t1054);
    }
    *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(volatile int*)((char*)((int)(a4)) + 16))));
    return (int)(t1055);
}
