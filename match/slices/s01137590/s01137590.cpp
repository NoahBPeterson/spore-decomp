// 0x01137590: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011369e0/s011369e0.cpp.
#include <string.h>
extern "C" void __cdecl FUN_011373e0(...);
extern "C" unsigned char g_014ab18c[];
extern "C" unsigned char g_014ab19c[];
struct C_0112c820 { int FUN_0112c820(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" bool __cdecl FUN_01137590(int a4, int a8)
{
    int t1003;
    int t1006;
    int t1007;
    unsigned char t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    bool t1018;
    int t1023;
    int t1024;
    int t1025;
    float t1027;
    int t1028;
    int t1029;
    bool t1032;
    t1003 = (int)((int)0);
    if ((int)(a4) != t1003) {
        *(int*)((char*)((int)(a4))) = (int)((int)g_014ab18c);
        *(int*)((char*)((int)(a4)) + 40) = (int)(t1003);
    }
    *(unsigned char*)((char*)((int)(a4)) + 142) = (unsigned char)((unsigned char)(t1003));
    if ((int)(a8) != t1003) {
        t1006 = (int)(*(int*)((char*)((int)(a8))));
        t1007 = (int)((int)(a4) + (int)76);
        do {
            t1008 = (unsigned char)(*(unsigned char*)((char*)(t1006)));
            *(unsigned char*)((char*)(t1007)) = (unsigned char)(t1008);
            t1006 = (int)(t1006 + (int)1);
            t1007 = (int)(t1007 + (int)1);
        } while (t1008 != (unsigned char)(t1003));
    } else {
        *(unsigned char*)((char*)((int)(a4)) + 76) = (unsigned char)((unsigned char)(t1003));
    }
    t1009 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
    t1010 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1011 = (int)((int)0);
    *(unsigned short*)((char*)((int)(a4)) + 140) = (unsigned short)((unsigned short)(t1011));
    t1012 = (int)(t1009 * (int)1024);
    t1013 = (int)((C_0112c820*)(t1010))->FUN_0112c820((unsigned int)(t1012), (unsigned int)((int)g_014ab19c), (unsigned int)((int)128), (unsigned int)(t1003));
    *(int*)((char*)((int)(a4)) + 36) = (int)(t1013);
    if (t1013 == t1003) {
        t1018 = false;
        return (bool)(t1018);
    }
    memset((void*)((unsigned int)(t1013)), (int)((unsigned int)(t1003)), (unsigned int)((unsigned int)(t1012)));
    t1023 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1024 = (int)(*(int*)((char*)(t1023) + 180));
    t1025 = (int)(*(int*)((char*)(t1023) + 32));
    t1027 = (float)((float)0);
    t1028 = (int)(t1025 + t1024);
    t1029 = (int)(t1024 + (int)8);
    *(int*)((char*)(t1023) + 180) = (int)(t1029);
    *(int*)((char*)(t1028) + 4) = (int)((int)(a4));
    *(int*)((char*)(t1028)) = (int)((int)&FUN_011373e0);
    unsigned char* hs_p1 = (unsigned char*)((char*)((int)(a4)) + 143);
    *hs_p1 = (unsigned char)((unsigned char)(t1003));
    *(float*)((char*)((int)(a4)) + 52) = (float)(t1027);
    *(float*)((char*)((int)(a4)) + 56) = (float)(t1027);
    *(float*)((char*)((int)(a4)) + 60) = (float)(t1027);
    *(float*)((char*)((int)(a4)) + 64) = (float)(t1027);
    *(float*)((char*)((int)(a4)) + 68) = (float)(t1027);
    *(float*)((char*)((int)(a4)) + 72) = (float)(t1027);
    t1032 = true;
    return (bool)(t1032);
}
