// 0x0099ece0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0099e110/s0099e110.cpp, src/game/SPCreatureAnim/animation.cpp.
#include <string.h>
extern "C" void __cdecl FUN_0099cf50(...);
extern "C" unsigned char g_015504dc[];
extern "C" void __stdcall FUN_00401930(unsigned int, unsigned int, unsigned int, unsigned int);

extern "C" int __fastcall FUN_0099ece0(char* self, int edx_unused)
{
    float t1001;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1023;
    int t1026;
    t1001 = (float)((float)0);
    t1005 = (int)((int)(self));
    t1008 = (int)(t1005 + (int)36);
    t1009 = (int)((int)3);
    t1010 = (int)((int)0);
    do {
        t1011 = (int)((int)0);
        *(float*)((char*)(t1008)) = (float)(t1001);
        *(float*)((char*)(t1008) + 4) = (float)(t1001);
        *(unsigned char*)((char*)(t1008) + 8) = (unsigned char)((unsigned char)(t1010));
        *(unsigned char*)((char*)(t1008) + 9) = (unsigned char)((unsigned char)(t1010));
        *(unsigned short*)((char*)(t1008) + 10) = (unsigned short)((unsigned short)(t1011));
        t1008 = (int)(t1008 + (int)16);
        t1009 = (int)(t1009 - (int)1);
    } while (t1009 >= (int)0);
    t1012 = (int)(t1005 + (int)120);
    t1013 = (int)(t1011 + (int)4);
    do {
        t1014 = (int)((int)0);
        *(float*)((char*)(t1012)) = (float)(t1001);
        *(float*)((char*)(t1012) + 4) = (float)(t1001);
        *(unsigned char*)((char*)(t1012) + 8) = (unsigned char)((unsigned char)(t1010));
        *(unsigned char*)((char*)(t1012) + 9) = (unsigned char)((unsigned char)(t1010));
        *(unsigned short*)((char*)(t1012) + 10) = (unsigned short)((unsigned short)(t1014));
        t1012 = (int)(t1012 + (int)16);
        t1013 = (int)(t1013 - (int)1);
    } while (t1013 >= (int)0);
    t1015 = (int)(t1014 + (int)5);
    t1016 = (int)(t1005 + (int)208);
    do {
        FUN_00401930((unsigned int)(t1016), (unsigned int)((int)16), (unsigned int)((int)2), (unsigned int)((int)&FUN_0099cf50));
        t1016 = (int)(t1016 + (int)40);
        t1015 = (int)(t1015 - (int)1);
    } while (t1015 >= (int)0);
    memset((void*)((unsigned int)(t1005)), (int)((unsigned int)(t1010)), (unsigned int)((unsigned int)((int)440)));
    t1023 = (int)((int)(*(int*)g_015504dc));
    *(int*)((char*)(t1005) + 4) = (int)(t1023);
    *(int*)g_015504dc = (int)((int)(*(int*)g_015504dc) + (int)1);
    t1026 = (int)(t1005);
    return (int)(t1026);
}

