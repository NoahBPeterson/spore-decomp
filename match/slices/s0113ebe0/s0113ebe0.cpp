// 0x0113ebe0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113dc00/s0113dc00.cpp.
extern "C" void __cdecl FUN_0113e890(...);
extern "C" void __cdecl FUN_0113e940(...);
#include <string.h>

extern "C" void __fastcall FUN_0113ebe0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1018;
    unsigned char t1020;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 4));
    if ((int)(a4) == (int)0) {
        t1005 = (int)(*(int*)((char*)((int)(a8))));
        t1009 = (int)strlen((const char*)(t1005));
        t1010 = (int)(*(int*)((char*)(t1002) + 180));
        t1011 = (int)(t1009 + (int)16);
        t1014 = (int)(t1011 & (int)(-4));
        t1012 = (int)(*(int*)((char*)(t1002) + 32));
        t1013 = (int)(t1012 + t1010);
        t1015 = (int)(t1010 + t1014);
        *(int*)((char*)(t1002) + 180) = (int)(t1015);
        *(int*)((char*)(t1013)) = (int)((int)&FUN_0113e890);
        *(int*)((char*)(t1013) + 4) = (int)((int)(self));
        *(int*)((char*)(t1013) + 8) = (int)(t1014);
        t1016 = (int)(*(int*)((char*)((int)(a8))));
        t1018 = (int)(t1013 + (int)12);
        do {
            t1020 = (unsigned char)(*(unsigned char*)((char*)(t1016)));
            *(unsigned char*)((char*)(t1018)) = (unsigned char)(t1020);
            t1016 = (int)(t1016 + (int)1);
            t1018 = (int)(t1018 + (int)1);
        } while (t1020 != (unsigned char)0);
        return;
    }
    t1022 = (int)(*(int*)((char*)(t1002) + 180));
    t1023 = (int)(*(int*)((char*)(t1002) + 32));
    t1024 = (int)(t1023 + t1022);
    t1025 = (int)(t1022 + (int)8);
    *(int*)((char*)(t1002) + 180) = (int)(t1025);
    *(int*)((char*)(t1024)) = (int)((int)&FUN_0113e940);
    *(int*)((char*)(t1024) + 4) = (int)((int)(self));
    return;
}
