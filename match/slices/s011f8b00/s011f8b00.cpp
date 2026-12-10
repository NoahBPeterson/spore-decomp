// 0x011f8b00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011f7c70/s011f7c70.cpp.
#include <string.h>
extern "C" unsigned char g_013cc0e0[];
extern "C" unsigned char g_015d0930[];

extern "C" void __cdecl FUN_011f8b00(void)
{
    int t1006;
    int v_l164[39];
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    unsigned short t1022;
    int t1023;
    unsigned short t1024;
    int t1025;
    int t1026;
    int t1028;
    t1006 = (int)((int)&v_l164);
    memset((void*)(t1006), (int)((int)0), (unsigned int)((int)156));
    t1009 = (int)((int)&v_l164);
    (*(int*)&v_l164[0]) = (int)((int)156);
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc0e0))((unsigned int)(t1009));
    t1013 = (int)((int)(*(int*)g_015d0930));
    t1014 = (int)((*(int*)&v_l164[1]));
    *(int*)((char*)(t1013) + 360) = (int)(t1014);
    t1015 = (int)((int)(*(int*)g_015d0930));
    t1016 = (int)((*(int*)&v_l164[2]));
    *(int*)((char*)(t1015) + 364) = (int)(t1016);
    t1017 = (int)((int)(*(int*)g_015d0930));
    t1018 = (int)((*(int*)&v_l164[3]));
    *(int*)((char*)(t1017) + 368) = (int)(t1018);
    t1019 = (int)((int)(*(int*)g_015d0930));
    t1020 = (int)((*(int*)&v_l164[4]));
    *(int*)((char*)(t1019) + 372) = (int)(t1020);
    t1021 = (int)((int)(*(int*)g_015d0930));
    t1022 = (unsigned short)((*(unsigned short*)&v_l164[37]));
    *(unsigned short*)((char*)(t1021) + 376) = (unsigned short)(t1022);
    t1023 = (int)((int)(*(int*)g_015d0930));
    t1024 = (unsigned short)((*(unsigned short*)((char*)&v_l164[0] + 150)));
    *(unsigned short*)((char*)(t1023) + 378) = (unsigned short)(t1024);
    t1025 = (int)((int)(*(int*)g_015d0930));
    t1026 = (int)(t1025 + (int)380);
    t1028 = (int)((int)&v_l164[5]);
    memcpy((void*)(t1026), (const void*)(t1028), (unsigned int)((int)128));
    return;
}
